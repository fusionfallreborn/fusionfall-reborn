
/* F13600   WASM index 13600  Address 0x80fd9e41 */

/* WARNING: Removing unreachable block (ram,0x80fda0b6) */
/* WARNING: Removing unreachable block (ram,0x80fda0c5) */
/* WARNING: Removing unreachable block (ram,0x80fda0db) */
/* WARNING: Removing unreachable block (ram,0x80fda0d8) */

undefined1 * unnamed_function_13600(int *param1,undefined1 (*param2) [16])

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  uint uVar11;
  int *piVar12;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x4924924 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar5 = 0x4924924;
  if ((uint)param1[2] < 0x2492492) {
    uVar5 = uVar11;
  }
  if (0x4924924 < uVar5) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = export::_Znwm(uVar5 * 0x38);
  pauVar6 = (undefined1 (*) [16])(iVar3 + iVar4 * 0x38);
  *pauVar6 = *param2;
  auVar10 = param2[1];
  param2[1] = ZEXT816(0);
  pauVar6[1] = auVar10;
  auVar10 = param2[2];
  param2[2] = ZEXT816(0);
  pauVar6[2] = auVar10;
  uVar9 = *(undefined8 *)param2[3];
  *(undefined8 *)param2[3] = 0;
  *(undefined8 *)pauVar6[3] = uVar9;
  piVar12 = param1 + 1;
  iVar4 = *piVar12;
  pauVar7 = (undefined1 (*) [16])((int)pauVar6 + iVar4 * -0x38);
  if (iVar4 != 0) {
    param1_00 = (undefined1 (*) [16])*param1;
    pauVar8 = (undefined1 (*) [16])((int)param1_00 + iVar4 * 0x38);
    pauVar1 = param1_00;
    pauVar2 = pauVar7;
    do {
      *pauVar2 = *pauVar1;
      pauVar2[1] = pauVar1[1];
      pauVar1[1] = ZEXT816(0);
      pauVar2[2] = pauVar1[2];
      pauVar1[2] = ZEXT816(0);
      *(undefined4 *)(pauVar2[3] + 4) = *(undefined4 *)(pauVar1[3] + 4);
      *(undefined4 *)pauVar2[3] = *(undefined4 *)pauVar1[3];
      *(undefined4 *)(pauVar1[3] + 4) = 0;
      *(undefined4 *)pauVar1[3] = 0;
      pauVar2 = (undefined1 (*) [16])(pauVar2[3] + 8);
      pauVar1 = (undefined1 (*) [16])(pauVar1[3] + 8);
    } while (pauVar1 != pauVar8);
    do {
      iVar4 = unnamed_function_3138(param1_00);
      param1_00 = (undefined1 (*) [16])(param1_00[3] + 8);
    } while ((undefined1 (*) [16])(iVar4 + 0x38) != pauVar8);
  }
  *piVar12 = 0;
  iVar4 = *param1;
  *piVar12 = ((int)pauVar6 + (0x38 - (int)pauVar7)) / 0x38;
  *param1 = (int)pauVar7;
  param1[2] = uVar5;
  if (iVar4 != 0) {
    unnamed_function_14769(iVar4);
  }
  return pauVar6[3] + 8;
}



/* F13601   WASM index 13601  Address 0x80fda11a */

void unnamed_function_13601(undefined4 *param1,undefined4 *param2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int **param1_00;
  undefined8 uVar9;
  int iVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  char cStack_1d;
  int *piStack_1c;
  int aiStack_18 [3];
  undefined4 *puStack_c;
  int **ppiStack_8;
  int *piStack_4;
  
  piVar6 = (int *)param2[2];
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  piStack_1c = aiStack_18;
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(undefined1 *)(piVar4 + 4) = 1;
  uStack_28 = (int **)((uint)uStack_28._3_1_ << 0x18);
  uStack_28 = (int **)CONCAT22(uStack_28._2_2_,0x5475);
  cStack_1d = '\x02';
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(undefined1 *)(piVar4 + 4) = 1;
  cStack_1d = '\x06';
  uStack_28 = (int **)uRam001484aa;
  piStack_24._0_3_ = (uint3)uRam001484ae;
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(undefined1 *)(piVar4 + 4) = 1;
  cStack_1d = '\x06';
  uStack_28 = (int **)uRam0013d6f9;
  piStack_24._0_3_ = (uint3)uRam0013d6fd;
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  uVar9 = *(undefined8 *)*param2;
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(undefined8 *)(piVar4 + 6) = uVar9;
  *(undefined1 *)(piVar4 + 4) = 1;
  cStack_1d = '\x05';
  uStack_28 = (int **)uRam00147197;
  piStack_24._0_2_ = (ushort)bRam0014719b;
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  uStack_2c = 5;
  uStack_30 = 0x137288;
  uStack_50 = 0x500137288;
  dVar1 = 1.0;
  dVar3 = 1.0;
  dVar2 = 1.0;
  pcVar5 = (char *)unnamed_function_7014(param2[1],&uStack_50);
  if (*pcVar5 == '\x04') {
    uVar8 = unnamed_function_7012(pcVar5,0);
    dVar1 = unnamed_function_5753(uVar8);
    uVar8 = unnamed_function_7012(pcVar5,1);
    dVar3 = unnamed_function_5753(uVar8);
    uVar8 = unnamed_function_7012(pcVar5,2);
    dVar2 = unnamed_function_5753(uVar8);
  }
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(double *)(piVar4 + 10) = dVar2;
  *(double *)(piVar4 + 8) = dVar3;
  *(double *)(piVar4 + 6) = dVar1;
  *(undefined1 *)(piVar4 + 4) = 7;
  cStack_1d = '\x06';
  uStack_28 = (int **)uRam001372fc;
  piStack_24._0_3_ = (uint3)uRam00137300;
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  uStack_38 = 0x142ab7;
  uStack_34 = 4;
  uStack_58 = 0x400142ab7;
  dVar1 = 1.0;
  dVar3 = 1.0;
  dVar2 = 1.0;
  pcVar5 = (char *)unnamed_function_7014(param2[1],&uStack_58);
  if (*pcVar5 == '\x04') {
    uVar8 = unnamed_function_7012(pcVar5,0);
    dVar1 = unnamed_function_5753(uVar8);
    uVar8 = unnamed_function_7012(pcVar5,1);
    dVar3 = unnamed_function_5753(uVar8);
    uVar8 = unnamed_function_7012(pcVar5,2);
    dVar2 = unnamed_function_5753(uVar8);
  }
  piVar4 = (int *)export::_Znwm(0xd0);
  *piVar4 = 0x175b6c;
  piVar4[1] = 0;
  piVar4[2] = 0;
  memory_fill(0,0xc0,0,piVar4 + 4);
  *(double *)(piVar4 + 10) = dVar2;
  *(double *)(piVar4 + 8) = dVar3;
  *(double *)(piVar4 + 6) = dVar1;
  *(undefined1 *)(piVar4 + 4) = 7;
  cStack_1d = '\x05';
  uStack_28 = (int **)uRam00142ac8;
  piStack_24._0_2_ = (ushort)bRam00142acc;
  puStack_c = &uStack_28;
  unnamed_function_945(&ppiStack_8,&piStack_1c,&puStack_c);
  ppiStack_8[7] = piVar4 + 4;
  piVar7 = ppiStack_8[8];
  ppiStack_8[8] = piVar4;
  if ((piVar7 != (int *)0x0) && (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  piStack_44 = piStack_1c;
  iStack_40 = aiStack_18[0];
  iStack_3c = aiStack_18[1];
  uVar8 = param2[1];
  piVar4 = &iStack_40;
  if (aiStack_18[1] != 0) {
    *(int **)(aiStack_18[0] + 8) = &iStack_40;
    aiStack_18[0] = 0;
    aiStack_18[1] = 0;
    piVar4 = piStack_44;
    piStack_1c = aiStack_18;
  }
  piStack_44 = piVar4;
  unnamed_function_13599(&uStack_28,uVar8,&piStack_44);
  ppiStack_8 = &piStack_44;
  unnamed_function_947(&ppiStack_8,iStack_40);
  piVar4 = (int *)export::_Znwm(0x3b8);
  *piVar4 = 0x1758f8;
  piVar4[1] = 0;
  piVar4[2] = 0;
  param1_00 = (int **)(piVar4 + 4);
  unnamed_function_689(param1_00,piVar6 + 4,&uStack_28);
  piVar7 = (int *)piVar4[6];
  if (piVar7 == (int *)0x0) {
    piVar4[5] = (int)param1_00;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
  }
  else {
    if (piVar7[1] != -1) goto code_r0x80fda9b0;
    piVar4[5] = (int)param1_00;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
    iVar10 = piVar7[2];
    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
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
code_r0x80fda9b0:
  piVar4[0x82] = 0;
  piVar4[0x83] = 0x40080000;
  *(undefined1 *)((int)piVar4 + 0x203) = 0;
  uVar8 = *(undefined4 *)(*piVar6 + 0xf0);
  piVar4[1] = piVar4[1] + 1;
  ppiStack_8 = param1_00;
  piStack_4 = piVar4;
  unnamed_function_6805(uVar8,&ppiStack_8);
  piVar6 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  param1[1] = piVar4;
  *param1 = param1_00;
  param1[2] = uStack_28;
  param1[3] = piStack_24;
  piVar4[1] = piVar4[1] + 1;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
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
  piVar4 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uStack_28 = &piStack_1c;
  unnamed_function_947(&uStack_28,aiStack_18[0]);
  return;
}



/* F13602   WASM index 13602  Address 0x80fdab54 */

uint unnamed_function_13602(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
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
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined3 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [8];
  ulonglong uVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  undefined4 uVar50;
  longlong lVar51;
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  undefined4 uVar52;
  undefined4 param2_00;
  int iVar53;
  char *pcVar54;
  undefined4 uVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  undefined1 (*pauVar60) [16];
  undefined4 *param3;
  undefined4 *puVar61;
  double *pdVar62;
  undefined8 *puVar63;
  int ******ppppppiVar64;
  byte *pbVar65;
  int iVar66;
  int iVar67;
  int *piVar68;
  int *piVar69;
  double *pdVar70;
  undefined4 uVar71;
  double param1_00;
  undefined8 uVar72;
  undefined8 uVar73;
  undefined1 unaff_s0o [16];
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
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  double dVar157;
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  int iVar158;
  int iVar159;
  double dVar160;
  undefined8 uVar266;
  undefined1 auVar161 [16];
  undefined1 auVar162 [16];
  undefined1 auVar163 [16];
  undefined1 auVar164 [16];
  undefined1 auVar165 [16];
  undefined1 auVar166 [16];
  undefined1 auVar167 [16];
  undefined1 auVar168 [16];
  undefined1 auVar169 [16];
  undefined1 auVar170 [16];
  undefined1 auVar171 [16];
  undefined1 auVar172 [16];
  undefined1 auVar173 [16];
  undefined1 auVar174 [16];
  undefined1 auVar175 [16];
  undefined1 auVar176 [16];
  undefined1 auVar177 [16];
  undefined1 auVar178 [16];
  undefined1 auVar179 [16];
  undefined1 auVar180 [16];
  undefined1 auVar181 [16];
  undefined1 auVar182 [16];
  undefined1 auVar183 [16];
  undefined1 auVar184 [16];
  undefined1 auVar185 [16];
  undefined1 auVar186 [16];
  undefined1 auVar187 [16];
  undefined1 auVar188 [16];
  undefined1 auVar189 [16];
  undefined1 auVar190 [16];
  undefined1 auVar191 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  undefined1 auVar198 [16];
  undefined1 auVar199 [16];
  undefined1 auVar200 [16];
  undefined1 auVar201 [16];
  undefined1 auVar202 [16];
  undefined1 auVar203 [16];
  undefined1 auVar204 [16];
  undefined1 auVar205 [16];
  undefined1 auVar206 [16];
  undefined1 auVar207 [16];
  undefined1 auVar208 [16];
  undefined1 auVar209 [16];
  undefined1 auVar210 [16];
  undefined1 auVar211 [16];
  undefined1 auVar212 [16];
  undefined1 auVar213 [16];
  undefined1 auVar214 [16];
  undefined1 auVar215 [16];
  undefined1 auVar216 [16];
  undefined1 auVar217 [16];
  undefined1 auVar218 [16];
  undefined1 auVar219 [16];
  undefined1 auVar220 [16];
  undefined1 auVar221 [16];
  undefined1 auVar222 [16];
  undefined1 auVar223 [16];
  undefined1 auVar224 [16];
  undefined1 auVar225 [16];
  undefined1 auVar226 [16];
  undefined1 auVar227 [16];
  undefined1 auVar228 [16];
  undefined1 auVar229 [16];
  undefined1 auVar230 [16];
  undefined1 auVar231 [16];
  undefined1 auVar232 [16];
  undefined1 auVar233 [16];
  undefined1 auVar234 [16];
  undefined1 auVar235 [16];
  undefined1 auVar236 [16];
  undefined1 auVar237 [16];
  undefined1 auVar238 [16];
  undefined1 auVar239 [16];
  undefined1 auVar240 [16];
  undefined1 auVar241 [16];
  undefined1 auVar242 [16];
  undefined1 auVar243 [16];
  undefined1 auVar244 [16];
  undefined1 auVar245 [16];
  undefined1 auVar246 [16];
  undefined1 auVar247 [16];
  undefined1 auVar248 [16];
  undefined1 auVar249 [16];
  undefined1 auVar250 [16];
  undefined1 auVar251 [16];
  undefined1 auVar252 [16];
  undefined1 auVar253 [16];
  undefined1 auVar254 [16];
  undefined1 auVar255 [16];
  undefined1 auVar256 [16];
  undefined1 auVar257 [16];
  undefined1 auVar258 [16];
  undefined1 auVar259 [16];
  undefined1 auVar260 [16];
  undefined1 auVar261 [16];
  undefined1 auVar262 [16];
  undefined1 auVar263 [16];
  undefined1 auVar264 [16];
  undefined1 auVar265 [16];
  uint uVar267;
  uint uVar268;
  uint uVar269;
  double dVar270;
  undefined1 auVar272 [16];
  undefined1 auVar273 [16];
  undefined1 auVar279 [12];
  undefined1 auVar274 [16];
  double dVar271;
  undefined1 auVar275 [16];
  undefined1 auVar276 [16];
  undefined1 auVar277 [16];
  undefined1 auVar278 [16];
  double dVar280;
  double dVar281;
  double dVar282;
  double dVar283;
  double dVar284;
  double dVar285;
  double dVar286;
  double dVar287;
  double dVar288;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  undefined1 uStack_148;
  undefined2 uStack_147;
  undefined4 uStack_145;
  undefined1 uStack_141;
  undefined4 uStack_140;
  int iStack_13c;
  undefined8 uStack_138;
  byte bStack_130;
  undefined2 uStack_12f;
  char cStack_12d;
  undefined4 uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined1 uStack_110;
  undefined2 uStack_10f;
  undefined4 uStack_10d;
  undefined1 uStack_109;
  int iStack_108;
  undefined4 uStack_104;
  int *****pppppiStack_100;
  int iStack_fc;
  char cStack_f8;
  undefined2 uStack_f7;
  char cStack_f5;
  int iStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  double dStack_90;
  double dStack_88;
  undefined1 auStack_80 [16];
  double dStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  double dStack_28;
  undefined1 auStack_20 [16];
  double dStack_10;
  byte bStack_8;
  
  uVar72 = CONCAT44(in_register_20000004,auStack_20);
  uVar73 = CONCAT44(in_register_20000014,param2 + 0x28);
  (**(code **)((ulonglong)*(uint *)(param2 + 0x30) * 4))(uVar72,uVar73);
  if (bStack_8 == 1) {
    dStack_28 = dStack_10;
    auStack_38 = auStack_20;
    auVar179._4_12_ = auStack_20._4_12_;
    uVar266 = auStack_20._8_8_;
    uVar52 = (undefined4)((ulonglong)uVar72 >> 0x20);
    uVar55 = (undefined4)((ulonglong)uVar73 >> 0x20);
    unnamed_function_13598(param1,param2,auStack_38);
    auVar74._8_8_ = unaff_s0o._8_8_;
    auVar74._0_8_ = *(double *)(param2 + 0x88);
    auVar75._4_12_ = auVar74._4_12_;
    if (*(int *)(param2 + 0x1c0) != 0) {
      iVar66 = *(int *)(param2 + 0x1c0) * 0x14;
      auVar91._0_4_ = *(int **)(param2 + 0x1bc);
      do {
        bVar1 = -1 < *(char *)((int)auVar91._0_4_ + 0xb);
        iVar159 = auVar91._0_4_[1];
        if (bVar1) {
          iVar159 = (int)*(char *)((int)auVar91._0_4_ + 0xb);
        }
        if (iVar159 == 4) {
          piVar68 = (int *)*auVar91._0_4_;
          if (bVar1) {
            piVar68 = auVar91._0_4_;
          }
          if (*piVar68 == 0x74656566) {
            pauVar60 = &auStack_38;
          }
          else {
            piVar68 = (int *)*auVar91._0_4_;
            if (bVar1) {
              piVar68 = auVar91._0_4_;
            }
            pauVar60 = (undefined1 (*) [16])(param2 + 0x170);
            if (*piVar68 != 0x6c6c6177) {
              if (*piVar68 != 0x746c6f62) goto code_r0x80fdadf4;
              iVar159 = 0x1f8;
              if (*(char *)(param2 + 0x210) == '\0') {
                iVar159 = 0x170;
              }
              pauVar60 = (undefined1 (*) [16])(param2 + iVar159);
            }
          }
code_r0x80fdac97:
          memory_copy(0,0,0x80,0x1d5cd0,auStack_b8);
          uStack_50 = 0;
          uStack_48 = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          auStack_a8 = ZEXT816(0);
          auStack_b8 = ZEXT816(0x3ff0000000000000);
          uStack_98 = 0;
          uStack_40 = 0x3ff0000000000000;
          auStack_80 = ZEXT816(0);
          dStack_90 = unnamed_function_14698(-1.5707963267948966);
          uVar52 = 0xbff921fb;
          dStack_68 = dStack_90;
          dStack_88 = unnamed_function_14710(-1.5707963267948966);
          dStack_70 = -dStack_88;
          auVar75 = *pauVar60;
          uStack_48 = *(undefined8 *)pauVar60[1];
          uStack_58 = auVar75._0_8_;
          uStack_50 = auVar75._8_8_;
          uVar72 = uStack_50;
          uStack_bc = 5;
          uStack_c0 = 0x143884;
          iVar159 = auVar91._0_4_[3];
          uStack_d0 = 0x500143884;
          auVar161._8_8_ = uStack_50;
          auVar161._0_8_ = 0x3f847ae147ae147b;
          dVar57 = 0.01;
          auVar179._4_12_ = auVar161._4_12_;
          pcVar54 = (char *)unnamed_function_7014(param2,&uStack_d0);
          if (*pcVar54 == '\x02') {
            auVar163._0_8_ = *(double *)(pcVar54 + 8);
            auVar162._0_8_ = (longlong)auVar163._0_8_ << 1;
            auVar162._8_8_ = uVar72;
            auVar179._4_12_ = auVar162._4_12_;
            dVar57 = 0.01;
            if (auVar162._0_8_ < 0xffe0000000000000) {
              auVar163._8_8_ = uVar72;
              auVar179._4_12_ = auVar163._4_12_;
              dVar57 = auVar163._0_8_;
            }
          }
          unnamed_function_1674(iVar159,auStack_b8,dVar57);
        }
        else if ((iVar159 != 5) && (iVar159 == 6)) {
          piVar68 = (int *)*auVar91._0_4_;
          if (bVar1) {
            piVar68 = auVar91._0_4_;
          }
          if ((*piVar68 == 0x67726174 && (short)piVar68[1] == 0x7465) &&
             (pauVar60 = (undefined1 (*) [16])(param2 + 0x1a0), *(char *)(param2 + 0x1b8) != '\0'))
          goto code_r0x80fdac97;
        }
code_r0x80fdadf4:
        uVar266 = auVar179._8_8_;
        auVar91._0_4_ = auVar91._0_4_ + 5;
        iVar66 = iVar66 + -0x14;
      } while (iVar66 != 0);
    }
    uStack_c4 = 6;
    uStack_c8 = 0x135e49;
    uStack_d8 = 0x600135e49;
    auVar164._8_8_ = uVar266;
    auVar164._0_8_ = 0x600135e49;
    auVar179._4_12_ = auVar164._4_12_;
    dVar57 = (double)CONCAT44(uVar52,param2);
    dVar160 = (double)CONCAT44(uVar55,&uStack_d8);
    uVar52 = unnamed_function_7014(param2,&uStack_d8);
    if (*(int *)(param2 + 0x1cc) != 0) {
      dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uVar52);
      iVar66 = unnamed_function_5754(uVar52);
      if (iVar66 != 0) {
        iStack_e4 = 8;
        uStack_e8 = 0x1402dc;
        auVar165._8_8_ = uVar266;
        auVar165._0_8_ = 0x8001402dc;
        pppppiStack_100 = (int *****)0x1402dc;
        iStack_fc = 8;
        auVar76._8_8_ = auVar75._8_8_;
        auVar76._0_8_ = 0x3fa1eb851eb851ec;
        auVar147._0_8_ = 0.035;
        auVar77._4_12_ = auVar76._4_12_;
        auVar166._4_12_ = auVar165._4_12_;
        uVar55 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar71 = (undefined4)((ulonglong)dVar160 >> 0x20);
        pcVar54 = (char *)unnamed_function_7014(uVar52,&pppppiStack_100);
        auVar166._0_4_ = 2;
        auVar77._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar77._0_4_ == 0) {
          auVar79._0_8_ = *(double *)(pcVar54 + 8);
          auVar78._0_8_ = (longlong)auVar79._0_8_ << 1;
          auVar78._8_8_ = auVar76._8_8_;
          auVar166._8_8_ = uVar266;
          auVar166._0_8_ = 0xffdfffffffffffff;
          auVar77._4_12_ = auVar78._4_12_;
          auVar77._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar78._0_8_);
          auVar147._0_8_ = 0.035;
          if (auVar77._0_4_ == 0) {
            auVar79._8_8_ = auVar76._8_8_;
            auVar147._0_8_ = auVar79._0_8_;
            auVar77 = auVar79;
          }
        }
        uStack_ec = 10;
        uStack_f0 = 0x1484b1;
        auVar167._8_8_ = auVar166._8_8_;
        auVar167._0_8_ = 0xa001484b1;
        iStack_108 = 0x1484b1;
        uStack_104 = 10;
        auVar80._8_8_ = auVar77._8_8_;
        auVar80._0_8_ = 0x3fdccccccccccccd;
        auVar225._0_8_ = 0.45;
        auVar75._4_12_ = auVar80._4_12_;
        auVar179._4_12_ = auVar167._4_12_;
        dVar57 = (double)CONCAT44(uVar55,uVar52);
        dVar160 = (double)CONCAT44(uVar71,&iStack_108);
        pcVar54 = (char *)unnamed_function_7014(uVar52,&iStack_108);
        if (*pcVar54 == '\x02') {
          auVar82._0_8_ = *(double *)(pcVar54 + 8);
          auVar81._0_8_ = (longlong)auVar82._0_8_ << 1;
          auVar81._8_8_ = auVar80._8_8_;
          auVar168._8_8_ = auVar167._8_8_;
          auVar168._0_8_ = 0xffdfffffffffffff;
          auVar179._4_12_ = auVar168._4_12_;
          auVar75._4_12_ = auVar81._4_12_;
          auVar225._0_8_ = 0.45;
          if (auVar81._0_8_ < 0xffe0000000000000) {
            auVar82._8_8_ = auVar80._8_8_;
            auVar75._4_12_ = auVar82._4_12_;
            auVar225._0_8_ = auVar82._0_8_;
          }
        }
        if (*(int *)(param2 + 0x1cc) != 0) {
          param3 = *(undefined4 **)(param2 + 0x1c8);
          puVar61 = param3 + *(int *)(param2 + 0x1cc) * 0x14;
          auVar83._8_8_ = auVar75._8_8_;
          auVar83._0_8_ = -auVar147._0_8_;
          auVar94 = auVar83;
          do {
            uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
            auVar147._0_8_ = unnamed_function_13613(param2,uVar52,param3,auVar74._0_8_,*param3);
            auVar84._8_8_ = auVar94._8_8_;
            auVar169._4_12_ = auVar179._4_12_;
            auVar169._0_4_ = 0x1b4;
            piVar68 = (int *)(param3[2] + 0x1b4);
            auVar91._0_4_ = *(int **)(param3[2] + 0x1b4);
joined_r0x80fdaf45:
            auVar75 = auVar169;
            if (auVar91._0_4_ != (int *)0x0) {
              do {
                auVar169._4_12_ = auVar75._4_12_;
                uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                auVar119._0_4_ = (int *)auVar91._0_4_[4];
                if (-1 < (int)uVar269) {
                  auVar119._0_4_ = auVar91._0_4_ + 4;
                }
                uVar267 = auVar91._0_4_[5];
                if (-1 < (int)uVar269) {
                  uVar267 = uVar269;
                }
                uVar269 = uVar267;
                if (1 < uVar267) {
                  uVar269 = 2;
                }
                iVar66 = unnamed_function_14743(auVar119._0_4_,0x150448,uVar269);
                if (iVar66 == 0) {
                  auVar169._0_4_ = 2;
                  if (uVar267 == 2) {
                    auVar169._0_4_ = piVar68;
                    if (auVar91._0_4_ != piVar68) {
                      auVar169._8_8_ = auVar75._8_8_;
                      auVar169._0_8_ = auVar74._0_8_;
                      *(double *)(auVar91._0_4_[7] + 8) = auVar74._0_8_;
                    }
                    break;
                  }
                  if (1 < uVar267) goto code_r0x80fdafa0;
                }
                else {
                  auVar7._12_4_ = 0;
                  auVar7._0_12_ = auVar169._4_12_;
                  auVar169 = auVar7 << 0x20;
                  if (0 < iVar66) goto code_r0x80fdafa0;
                }
                auVar91._0_4_ = (int *)auVar91._0_4_[1];
                auVar75 = auVar169;
                if (auVar91._0_4_ == (int *)0x0) break;
              } while( true );
            }
            iStack_f4 = 6;
            cStack_f8 = 'R';
            uStack_f7 = 0x133b;
            cStack_f5 = '\0';
            auVar170._8_8_ = auVar169._8_8_;
            auVar170._0_8_ = 0x600133b52;
            uStack_110 = 0x52;
            uStack_10f = 0x133b;
            uStack_10d = 0x600;
            uStack_109 = 0;
            auVar84._0_8_ = 0x3fd0000000000000;
            dVar57 = 0.25;
            auVar85._4_12_ = auVar84._4_12_;
            auVar171._4_12_ = auVar170._4_12_;
            dVar160 = (double)CONCAT44(uVar55,&uStack_110);
            pcVar54 = (char *)unnamed_function_7014(uVar52,&uStack_110);
            auVar171._0_4_ = 2;
            auVar85._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
            if (auVar85._0_4_ == 0) {
              auVar87._0_8_ = *(double *)(pcVar54 + 8);
              auVar86._0_8_ = (longlong)auVar87._0_8_ << 1;
              auVar86._8_8_ = auVar84._8_8_;
              auVar171._8_8_ = auVar170._8_8_;
              auVar171._0_8_ = 0xffdfffffffffffff;
              auVar85._4_12_ = auVar86._4_12_;
              auVar85._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar86._0_8_);
              dVar57 = 0.25;
              if (auVar85._0_4_ == 0) {
                auVar87._8_8_ = auVar84._8_8_;
                dVar57 = auVar87._0_8_;
                auVar85 = auVar87;
              }
            }
            auVar91._0_4_ = (int *)*piVar68;
            auVar88._8_8_ = auVar85._8_8_;
            auVar172._8_8_ = auVar171._8_8_;
            dVar57 = (auVar74._0_8_ - dVar57) / 0.07;
            auVar172._0_8_ = -dVar57;
            dVar57 = dVar57 * auVar172._0_8_;
            dVar59 = unnamed_function_14699(dVar57);
            auVar88._0_8_ = dVar59;
            auVar75._4_12_ = auVar88._4_12_;
joined_r0x80fdb046:
            auVar161 = auVar172;
            if (auVar91._0_4_ != (int *)0x0) {
              do {
                auVar172._4_12_ = auVar161._4_12_;
                uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                auVar119._0_4_ = (int *)auVar91._0_4_[4];
                if (-1 < (int)uVar269) {
                  auVar119._0_4_ = auVar91._0_4_ + 4;
                }
                uVar267 = auVar91._0_4_[5];
                if (-1 < (int)uVar269) {
                  uVar267 = uVar269;
                }
                uVar269 = uVar267;
                if (5 < uVar267) {
                  uVar269 = 6;
                }
                dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar119._0_4_);
                dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x13d6f9);
                iVar66 = unnamed_function_14743(auVar119._0_4_,0x13d6f9,uVar269);
                if (iVar66 == 0) {
                  auVar172._0_4_ = 6;
                  if (uVar267 == 6) {
                    auVar172._0_4_ = (uint)piVar68;
                    if (auVar91._0_4_ != piVar68) {
                      auVar172._8_8_ = auVar161._8_8_;
                      auVar172._0_8_ = dVar59;
                      *(double *)(auVar91._0_4_[7] + 8) = dVar59;
                    }
                    break;
                  }
                  if (5 < uVar267) goto code_r0x80fdb0a1;
                }
                else {
                  auVar8._12_4_ = 0;
                  auVar8._0_12_ = auVar172._4_12_;
                  auVar172 = auVar8 << 0x20;
                  if (0 < iVar66) goto code_r0x80fdb0a1;
                }
                auVar91._0_4_ = (int *)auVar91._0_4_[1];
                auVar161 = auVar172;
                if (auVar91._0_4_ == (int *)0x0) break;
              } while( true );
            }
            auVar91._0_4_ = *(int **)(param3[2] + 0x1b4);
            if (auVar91._0_4_ != (int *)0x0) {
              auVar173._4_12_ = auVar172._4_12_;
              auVar173._0_4_ = 0x1b4;
              piVar68 = (int *)(param3[2] + 0x1b4);
              do {
                while( true ) {
                  auVar172._4_12_ = auVar173._4_12_;
                  uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                  auVar119._0_4_ = (int *)auVar91._0_4_[4];
                  if (-1 < (int)uVar269) {
                    auVar119._0_4_ = auVar91._0_4_ + 4;
                  }
                  uVar267 = auVar91._0_4_[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (5 < uVar267) {
                    uVar269 = 6;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar119._0_4_);
                  dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
                  iVar66 = unnamed_function_14743(auVar119._0_4_,0x1484aa,uVar269);
                  if (iVar66 != 0) break;
                  auVar172._0_4_ = 6;
                  if (uVar267 == 6) {
                    auVar172._0_4_ = (uint)piVar68;
                    if (auVar91._0_4_ != piVar68) {
                      auVar172._8_8_ = auVar173._8_8_;
                      auVar172._0_8_ = auVar147._0_8_;
                      *(double *)(auVar91._0_4_[7] + 8) = auVar147._0_8_;
                    }
                    goto code_r0x80fdb16a;
                  }
                  if (5 < uVar267) goto code_r0x80fdb13f;
code_r0x80fdb15f:
                  auVar91._0_4_ = (int *)auVar91._0_4_[1];
                  auVar173 = auVar172;
                  if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fdb16a;
                }
                auVar9._12_4_ = 0;
                auVar9._0_12_ = auVar172._4_12_;
                auVar172 = auVar9 << 0x20;
                if (iVar66 < 1) goto code_r0x80fdb15f;
code_r0x80fdb13f:
                auVar91._0_4_ = (int *)*auVar91._0_4_;
                auVar173 = auVar172;
              } while (auVar91._0_4_ != (int *)0x0);
            }
code_r0x80fdb16a:
            auVar179._4_12_ = auVar172._4_12_;
            if (param3[5] != 0) {
              uVar269 = 0;
              do {
                auVar91._0_4_ = (int *)(param3[4] + uVar269 * 0x10);
                iVar66 = *auVar91._0_4_;
                uVar269 = uVar269 + 1;
                auVar147._0_8_ = (double)uVar269;
                auVar176._0_8_ = auVar83._0_8_ * auVar147._0_8_ + auVar74._0_8_;
                *(bool *)(iVar66 + 0x1f0) = 0.0 < auVar176._0_8_;
                auVar89._8_8_ = auVar75._8_8_;
                auVar89._0_8_ = auVar176._0_8_;
                auVar3._8_8_ = 0;
                auVar3._0_8_ = auVar172._8_8_;
                auVar174._4_12_ = SUB1612(auVar3 << 0x40,4);
                auVar75._4_12_ = auVar89._4_12_;
                auVar179._4_12_ = auVar174._4_12_;
                if (0.0 < auVar176._0_8_) {
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),param2);
                  dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),uVar52);
                  dVar59 = unnamed_function_13613(param2,uVar52,param3,auVar176._0_8_,iVar66);
                  auVar90._8_8_ = auVar89._8_8_;
                  auVar90._0_8_ = dVar59;
                  auVar91._4_12_ = auVar90._4_12_;
                  iVar66 = auVar91._0_4_[2];
                  auVar91._0_4_ = *(int **)(iVar66 + 0x1b4);
                  auVar75._4_12_ = auVar91._4_12_;
                  if (auVar91._0_4_ != (int *)0x0) {
                    auVar174._0_4_ = 0x1b4;
                    auVar119._0_4_ = (int *)(iVar66 + 0x1b4);
                    piVar68 = auVar91._0_4_;
                    do {
                      while( true ) {
                        auVar175._4_12_ = auVar174._4_12_;
                        uVar267 = (uint)*(char *)((int)piVar68 + 0x1b);
                        piVar69 = (int *)piVar68[4];
                        if (-1 < (int)uVar267) {
                          piVar69 = piVar68 + 4;
                        }
                        uVar268 = piVar68[5];
                        if (-1 < (int)uVar267) {
                          uVar268 = uVar267;
                        }
                        uVar267 = uVar268;
                        if (1 < uVar268) {
                          uVar267 = 2;
                        }
                        iVar66 = unnamed_function_14743(piVar69,0x150448,uVar267);
                        if (iVar66 != 0) break;
                        auVar175._0_4_ = 2;
                        if (uVar268 == 2) {
                          auVar175._0_4_ = auVar119._0_4_;
                          if (piVar68 != auVar119._0_4_) {
                            auVar176._8_8_ = auVar174._8_8_;
                            *(double *)(piVar68[7] + 8) = auVar176._0_8_;
                            auVar175 = auVar176;
                          }
                          goto code_r0x80fdb26a;
                        }
                        if (1 < uVar268) goto code_r0x80fdb23f;
code_r0x80fdb25f:
                        piVar68 = (int *)piVar68[1];
                        auVar174 = auVar175;
                        if (piVar68 == (int *)0x0) goto code_r0x80fdb26a;
                      }
                      auVar10._12_4_ = 0;
                      auVar10._0_12_ = auVar175._4_12_;
                      auVar175 = auVar10 << 0x20;
                      if (iVar66 < 1) goto code_r0x80fdb25f;
code_r0x80fdb23f:
                      piVar68 = (int *)*piVar68;
                      auVar174 = auVar175;
                    } while (piVar68 != (int *)0x0);
code_r0x80fdb26a:
                    piVar68 = auVar91._0_4_;
                    auVar92 = auVar91;
                    do {
                      while( true ) {
                        auVar177._4_12_ = auVar175._4_12_;
                        uVar267 = (uint)*(char *)((int)piVar68 + 0x1b);
                        piVar69 = (int *)piVar68[4];
                        if (-1 < (int)uVar267) {
                          piVar69 = piVar68 + 4;
                        }
                        uVar268 = piVar68[5];
                        if (-1 < (int)uVar267) {
                          uVar268 = uVar267;
                        }
                        uVar267 = uVar268;
                        if (5 < uVar268) {
                          uVar267 = 6;
                        }
                        iVar66 = unnamed_function_14743(piVar69,0x13d6f9,uVar267);
                        if (iVar66 != 0) break;
                        auVar177._0_4_ = 6;
                        if (uVar268 == 6) {
                          auVar177._0_4_ = auVar119._0_4_;
                          auVar92._0_4_ = (int *)CONCAT31(0,piVar68 == auVar119._0_4_);
                          if (auVar92._0_4_ == (int *)0x0) {
                            auVar92._0_4_ = (int *)piVar68[7];
                            auVar4._8_8_ = 0;
                            auVar4._0_8_ = auVar175._8_8_;
                            auVar177 = auVar4 << 0x40;
                            *(undefined8 *)((int)auVar92._0_4_ + 8) = 0;
                          }
                          goto code_r0x80fdb2f4;
                        }
                        if (5 < uVar268) goto code_r0x80fdb2c9;
code_r0x80fdb2e9:
                        auVar92._0_4_ = (int *)piVar68[1];
                        piVar68 = auVar92._0_4_;
                        auVar175 = auVar177;
                        if (auVar92._0_4_ == (int *)0x0) goto code_r0x80fdb2f4;
                      }
                      auVar11._12_4_ = 0;
                      auVar11._0_12_ = auVar177._4_12_;
                      auVar177 = auVar11 << 0x20;
                      if (iVar66 < 1) goto code_r0x80fdb2e9;
code_r0x80fdb2c9:
                      auVar92._0_4_ = (int *)*piVar68;
                      piVar68 = auVar92._0_4_;
                      auVar175 = auVar177;
                    } while (auVar92._0_4_ != (int *)0x0);
code_r0x80fdb2f4:
                    auVar93._8_8_ = auVar92._8_8_;
                    auVar178._8_8_ = auVar177._8_8_;
                    dVar57 = auVar225._0_8_;
                    dVar160 = unnamed_function_14706(auVar225._0_8_,auVar147._0_8_);
                    auVar178._0_8_ = dVar59;
                    auVar93._0_8_ = dVar160 * dVar59;
                    dVar160 = auVar147._0_8_;
                    auVar75 = auVar93;
                    do {
                      while( true ) {
                        auVar179._4_12_ = auVar178._4_12_;
                        uVar267 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                        piVar68 = (int *)auVar91._0_4_[4];
                        if (-1 < (int)uVar267) {
                          piVar68 = auVar91._0_4_ + 4;
                        }
                        uVar268 = auVar91._0_4_[5];
                        if (-1 < (int)uVar267) {
                          uVar268 = uVar267;
                        }
                        uVar267 = uVar268;
                        if (5 < uVar268) {
                          uVar267 = 6;
                        }
                        dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar68);
                        dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
                        iVar66 = unnamed_function_14743(piVar68,0x1484aa,uVar267);
                        if (iVar66 != 0) break;
                        auVar179._0_4_ = 6;
                        if (uVar268 == 6) {
                          if (auVar91._0_4_ != auVar119._0_4_) {
                            auVar180._8_8_ = auVar178._8_8_;
                            auVar180._0_8_ = auVar93._0_8_;
                            auVar179._4_12_ = auVar180._4_12_;
                            *(double *)(auVar91._0_4_[7] + 8) = auVar93._0_8_;
                          }
                          goto code_r0x80fdb384;
                        }
                        if (5 < uVar268) goto code_r0x80fdb359;
code_r0x80fdb379:
                        auVar75._0_4_ = (int *)auVar91._0_4_[1];
                        auVar91._0_4_ = auVar75._0_4_;
                        auVar178 = auVar179;
                        if (auVar75._0_4_ == (int *)0x0) goto code_r0x80fdb384;
                      }
                      auVar12._12_4_ = 0;
                      auVar12._0_12_ = auVar179._4_12_;
                      auVar179 = auVar12 << 0x20;
                      if (iVar66 < 1) goto code_r0x80fdb379;
code_r0x80fdb359:
                      auVar75._0_4_ = (int *)*auVar91._0_4_;
                      auVar91._0_4_ = auVar75._0_4_;
                      auVar178 = auVar179;
                    } while (auVar75._0_4_ != (int *)0x0);
                  }
                }
code_r0x80fdb384:
                auVar172._0_4_ = param3[5];
                auVar172._4_12_ = auVar179._4_12_;
              } while (uVar269 < auVar172._0_4_);
            }
            param3 = param3 + 0x14;
            auVar94._0_4_ = CONCAT31(0,param3 != puVar61);
            auVar94._4_12_ = auVar75._4_12_;
            if (auVar94._0_4_ == 0) break;
          } while( true );
        }
      }
    }
    if (*(int *)(param2 + 0x1d8) != 0) {
      iVar159 = *(int *)(param2 + 0x1d8) * 0x38;
      iVar66 = *(int *)(param2 + 0x1d4);
      do {
        bVar1 = false;
        iStack_e4 = 4;
        uStack_e8 = 0x144f79;
        auVar181._8_8_ = auVar179._8_8_;
        uStack_180 = 0x400144f79;
        auVar181._0_8_ = 0x400144f79;
        auVar95._8_8_ = auVar75._8_8_;
        auVar95._0_8_ = 0x3fd3333333333333;
        auVar147._0_8_ = 0.3;
        auVar96._4_12_ = auVar95._4_12_;
        auVar182._4_12_ = auVar181._4_12_;
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_180);
        auVar182._0_4_ = 2;
        auVar96._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar96._0_4_ == 0) {
          auVar98._0_8_ = *(double *)(pcVar54 + 8);
          auVar97._0_8_ = (longlong)auVar98._0_8_ << 1;
          auVar97._8_8_ = auVar95._8_8_;
          auVar182._8_8_ = auVar181._8_8_;
          auVar182._0_8_ = 0xffdfffffffffffff;
          auVar96._4_12_ = auVar97._4_12_;
          auVar96._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar97._0_8_);
          auVar147._0_8_ = 0.3;
          if (auVar96._0_4_ == 0) {
            auVar98._8_8_ = auVar95._8_8_;
            auVar147._0_8_ = auVar98._0_8_;
            auVar96 = auVar98;
          }
        }
        uStack_ec = 4;
        uStack_f0 = 0x145584;
        auVar183._8_8_ = auVar182._8_8_;
        dStack_188 = 8.48864156166953e-314;
        auVar99._8_8_ = auVar96._8_8_;
        auVar183._0_8_ = 0x3fa999999999999a;
        auVar99._0_8_ = 0x3fd0000000000000;
        auVar225._0_8_ = 0.25;
        auVar100._4_12_ = auVar99._4_12_;
        auVar184._4_12_ = auVar183._4_12_;
        pcVar54 = (char *)unnamed_function_7014(iVar66,&dStack_188);
        auVar184._0_4_ = 2;
        auVar100._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar100._0_4_ == 0) {
          auVar102._0_8_ = *(double *)(pcVar54 + 8);
          auVar101._0_8_ = (longlong)auVar102._0_8_ << 1;
          auVar101._8_8_ = auVar99._8_8_;
          auVar184._8_8_ = auVar183._8_8_;
          auVar184._0_8_ = 0xffdfffffffffffff;
          auVar100._4_12_ = auVar101._4_12_;
          auVar100._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar101._0_8_);
          auVar225._0_8_ = 0.25;
          if (auVar100._0_4_ == 0) {
            auVar102._8_8_ = auVar99._8_8_;
            auVar225._0_8_ = auVar102._0_8_;
            auVar100 = auVar102;
          }
        }
        auVar103._8_8_ = auVar100._8_8_;
        auVar185._8_8_ = auVar184._8_8_;
        if (auVar147._0_8_ <= 0.05) {
          auVar147._0_8_ = 0.05;
        }
        cStack_f8 = -0x19;
        uStack_f7 = 0x133d;
        cStack_f5 = '\0';
        iStack_f4 = 2;
        uStack_190 = 4.24461461402599e-314;
        auVar185._0_8_ = 0x200133de7;
        auVar103._0_8_ = 0x3fd3333333333333;
        dVar59 = 0.3;
        auVar104._4_12_ = auVar103._4_12_;
        auVar186._4_12_ = auVar185._4_12_;
        dVar57 = (double)CONCAT44(uVar52,iVar66);
        dVar160 = (double)CONCAT44(uVar55,&uStack_190);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_190);
        auVar186._0_4_ = 2;
        auVar104._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar104._0_4_ == 0) {
          auVar106._0_8_ = *(double *)(pcVar54 + 8);
          auVar105._0_8_ = (longlong)auVar106._0_8_ << 1;
          auVar105._8_8_ = auVar103._8_8_;
          auVar186._8_8_ = auVar185._8_8_;
          auVar186._0_8_ = 0xffdfffffffffffff;
          auVar104._4_12_ = auVar105._4_12_;
          auVar104._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar105._0_8_);
          dVar59 = 0.3;
          if (auVar104._0_4_ == 0) {
            auVar106._8_8_ = auVar103._8_8_;
            dVar59 = auVar106._0_8_;
            auVar104 = auVar106;
          }
        }
        iVar67 = *(int *)(iVar66 + 0x28);
        *(undefined1 *)(iVar67 + 0x1f0) = 0;
        auVar107._8_8_ = auVar104._8_8_;
        auVar187._8_8_ = auVar186._8_8_;
        auVar107._0_8_ = (auVar74._0_8_ - dVar59) / auVar147._0_8_;
        auVar13._8_8_ = 0;
        auVar13._0_8_ = auVar187._8_8_;
        auVar179._4_12_ = SUB1612(auVar13 << 0x40,4);
        auVar75._4_12_ = auVar107._4_12_;
        if (0.0 <= auVar107._0_8_) {
          auVar108._8_8_ = auVar107._8_8_;
          auVar108._0_8_ = auVar107._0_8_;
          if (auVar225._0_8_ <= 0.01) {
            auVar225._0_8_ = 0.01;
          }
          auVar187._0_8_ = auVar225._0_8_ / auVar147._0_8_ + 1.0;
          auVar179._4_12_ = auVar187._4_12_;
          auVar75._4_12_ = auVar108._4_12_;
          if ((auVar107._0_8_ < auVar187._0_8_) && (*(char *)(param2 + 0x1b8) == '\x01')) {
            iStack_fc = 4;
            pppppiStack_100 = (int *****)0x13b14c;
            uStack_198 = 8.48862079114977e-314;
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),iVar66);
            dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),&uStack_198);
            pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_198);
            if (*pcVar54 == '\x03') {
              uStack_104 = 4;
              iStack_108 = 0x13b14c;
              dStack_1a0 = 8.48862079114977e-314;
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),iVar66);
              dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),&dStack_1a0);
              pcVar54 = (char *)unnamed_function_7014(iVar66,&dStack_1a0);
              auVar91._0_4_ = (int *)0x1c0b90;
              if (*pcVar54 == '\x03') {
                auVar91._0_4_ = *(int **)(pcVar54 + 0x10);
              }
              iVar158 = (int)*(char *)((int)auVar91._0_4_ + 0xb);
              iVar53 = auVar91._0_4_[1];
              if (-1 < iVar158) {
                iVar53 = iVar158;
              }
              if (iVar53 != 6) goto code_r0x80fdb5e6;
              pdVar70 = (double *)(param2 + 0x170);
              piVar68 = (int *)*auVar91._0_4_;
              if (-1 < iVar158) {
                piVar68 = auVar91._0_4_;
              }
              if (*piVar68 == 0x67726174 && (short)piVar68[1] == 0x7465) {
                bVar1 = true;
                iVar158 = 0x1a8;
                iVar53 = 0x1b0;
                pdVar62 = pdVar70;
                pdVar70 = (double *)(param2 + 0x1a0);
              }
              else {
                iVar158 = 0x178;
                iVar53 = 0x180;
                pdVar62 = (double *)(param2 + 0x1a0);
              }
            }
            else {
code_r0x80fdb5e6:
              iVar158 = 0x178;
              iVar53 = 0x180;
              pdVar62 = (double *)(param2 + 0x1a0);
              pdVar70 = (double *)(param2 + 0x170);
              bVar1 = false;
            }
            auVar144._0_8_ = *(double *)(param2 + iVar53);
            dVar59 = pdVar62[2] - auVar144._0_8_;
            dVar281 = *pdVar70;
            dVar58 = *pdVar62 - dVar281;
            dVar280 = *(double *)(param2 + iVar158);
            dVar270 = pdVar62[1] - dVar280;
            auVar109._0_8_ = SQRT(dVar59 * dVar59 + dVar58 * dVar58 + dVar270 * dVar270);
            auVar109._8_8_ = auVar107._8_8_;
            auVar188._8_8_ = auVar187._8_8_;
            auVar188._0_8_ = 0x3fa999999999999a;
            auVar179._4_12_ = auVar188._4_12_;
            auVar75._4_12_ = auVar109._4_12_;
            if (0.05 <= auVar109._0_8_) {
              *(undefined1 *)(iVar67 + 0x1f0) = 1;
              *(double *)(iVar67 + 0x40) = auVar144._0_8_;
              *(double *)(iVar67 + 0x38) = dVar280;
              *(double *)(iVar67 + 0x30) = dVar281;
              dVar157 = 1.0 / auVar109._0_8_;
              dVar59 = dVar59 * dVar157;
              uStack_110 = SUB81(dVar59,0);
              uStack_10f = (undefined2)((ulonglong)dVar59 >> 8);
              uStack_10d = (undefined4)((ulonglong)dVar59 >> 0x18);
              uStack_109 = (undefined1)((ulonglong)dVar59 >> 0x38);
              auStack_118 = (undefined1  [8])(dVar270 * dVar157);
              auVar189._0_8_ = dVar58 * dVar157;
              auVar189._8_8_ = auVar187._8_8_;
              auVar190._4_12_ = auVar189._4_12_;
              auVar190._0_4_ = 0x1d5ca0;
              uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
              uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
              uStack_120 = auVar189._0_8_;
              unnamed_function_4132(iVar67 + 0x48,0x1d5ca0,&uStack_120);
              iVar53 = *(int *)(*param1 + 0xf8);
              if (iVar53 != 0) {
                dVar160 = *(double *)(iVar53 + 0x30) - dVar281;
                dVar58 = *(double *)(iVar53 + 0x38) - dVar280;
                dVar59 = dVar160 * (double)auStack_118 - dVar58 * uStack_120;
                dVar57 = (double)CONCAT17(uStack_109,
                                          CONCAT43(uStack_10d,CONCAT21(uStack_10f,uStack_110)));
                dVar270 = *(double *)(iVar53 + 0x40) - auVar144._0_8_;
                dVar58 = dVar58 * dVar57 - dVar270 * (double)auStack_118;
                dVar160 = dVar270 * uStack_120 - dVar160 * dVar57;
                dVar57 = dVar59 * dVar59 + dVar58 * dVar58 + dVar160 * dVar160;
                auVar190._8_8_ = (double)auVar187._8_8_;
                auVar190._0_8_ = 1e-06;
                if (1e-06 < dVar57) {
                  uStack_138 = 1.0 / SQRT(dVar57);
                  uStack_128 = dVar59 * uStack_138;
                  dVar160 = dVar160 * uStack_138;
                  bStack_130 = SUB81(dVar160,0);
                  uStack_12f = (undefined2)((ulonglong)dVar160 >> 8);
                  cStack_12d = (char)((ulonglong)dVar160 >> 0x18);
                  uStack_12c = (undefined4)((ulonglong)dVar160 >> 0x20);
                  uStack_138 = dVar58 * uStack_138;
                  uVar72 = *(undefined8 *)(iVar67 + 0x60);
                  uStack_148 = (undefined1)uVar72;
                  uStack_147 = (undefined2)((ulonglong)uVar72 >> 8);
                  uStack_145 = (undefined4)((ulonglong)uVar72 >> 0x18);
                  uStack_141 = (undefined1)((ulonglong)uVar72 >> 0x38);
                  auStack_150 = (undefined1  [8])-*(double *)(iVar67 + 0x58);
                  uStack_160 = -SUB168(*(undefined1 (*) [16])(iVar67 + 0x48),0);
                  auVar190._8_8_ = -SUB168(*(undefined1 (*) [16])(iVar67 + 0x48),8);
                  uStack_158 = auVar190._8_8_;
                  unnamed_function_4128(&uStack_138,&uStack_160);
                  dVar57 = uStack_138;
                  dVar160 = unnamed_function_14693(-uStack_128,uStack_138);
                  uVar55 = (undefined4)((ulonglong)dVar57 >> 0x20);
                  dVar270 = *(double *)(iVar67 + 0x60);
                  dVar160 = dVar160 * 0.5;
                  dVar57 = unnamed_function_14710(dVar160);
                  dVar58 = *(double *)(iVar67 + 0x50);
                  dVar59 = unnamed_function_14698(dVar160);
                  uVar52 = (undefined4)((ulonglong)dVar160 >> 0x20);
                  dVar160 = *(double *)(iVar67 + 0x58);
                  dVar157 = dVar57 * 0.0;
                  dVar271 = *(double *)(iVar67 + 0x48);
                  *(double *)(iVar67 + 0x50) =
                       (dVar160 * dVar157 + dVar58 * dVar59 + dVar57 * dVar270) - dVar271 * dVar157;
                  *(double *)(iVar67 + 0x60) =
                       ((dVar270 * dVar59 - dVar271 * dVar157) - dVar58 * dVar57) -
                       dVar160 * dVar157;
                  *(double *)(iVar67 + 0x58) =
                       (dVar271 * dVar57 + dVar160 * dVar59 + dVar157 * dVar270) - dVar58 * dVar157;
                  auVar190._0_8_ =
                       (dVar58 * dVar157 + dVar271 * dVar59 + dVar157 * dVar270) - dVar160 * dVar57;
                  *(double *)(iVar67 + 0x48) = auVar190._0_8_;
                }
              }
              uStack_168 = 0x50013d3fa;
              auVar191._8_8_ = auVar190._8_8_;
              auVar191._0_8_ = 0x50013d3fa;
              dStack_1a8 = 1.06106209684298e-313;
              auVar110._8_8_ = auVar107._8_8_;
              auVar110._0_8_ = 0x3fd999999999999a;
              lVar51 = 0x3fd999999999999a;
              auVar111._4_12_ = auVar110._4_12_;
              auVar192._4_12_ = auVar191._4_12_;
              pcVar54 = (char *)unnamed_function_7014(iVar66,&dStack_1a8);
              auVar192._0_4_ = 2;
              auVar111._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
              if (auVar111._0_4_ == 0) {
                auVar113._0_8_ = *(longlong *)(pcVar54 + 8);
                auVar112._0_8_ = auVar113._0_8_ << 1;
                auVar112._8_8_ = auVar107._8_8_;
                auVar192._8_8_ = auVar191._8_8_;
                auVar192._0_8_ = 0xffdfffffffffffff;
                auVar111._4_12_ = auVar112._4_12_;
                auVar111._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar112._0_8_);
                lVar51 = 0x3fd999999999999a;
                if (auVar111._0_4_ == 0) {
                  auVar113._8_8_ = auVar107._8_8_;
                  lVar51 = auVar113._0_8_;
                  auVar111 = auVar113;
                }
              }
              auVar193._8_8_ = auVar192._8_8_;
              *(undefined8 *)(iVar67 + 0x78) = 0x3ff0000000000000;
              *(double *)(iVar67 + 0x70) = auVar109._0_8_;
              *(longlong *)(iVar67 + 0x68) = lVar51;
              auVar114._8_8_ = auVar111._8_8_;
              dVar57 = auVar107._0_8_;
              if (1.0 <= auVar107._0_8_) {
                dVar57 = 1.0;
              }
              auVar193._0_8_ = 3.0 - (dVar57 + dVar57);
              dVar59 = dVar57 * dVar57 * auVar193._0_8_;
              auVar194._4_12_ = auVar193._4_12_;
              auVar194._0_4_ = 0x1b4;
              piVar68 = (int *)(*(int *)(iVar66 + 0x30) + 0x1b4);
              auVar91._0_4_ = *(int **)(*(int *)(iVar66 + 0x30) + 0x1b4);
joined_r0x80fdb95a:
              auVar75 = auVar194;
              if (auVar91._0_4_ != (int *)0x0) {
                do {
                  auVar194._4_12_ = auVar75._4_12_;
                  uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                  auVar119._0_4_ = (int *)auVar91._0_4_[4];
                  if (-1 < (int)uVar269) {
                    auVar119._0_4_ = auVar91._0_4_ + 4;
                  }
                  uVar267 = auVar91._0_4_[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (4 < uVar267) {
                    uVar269 = 5;
                  }
                  iVar67 = unnamed_function_14743(auVar119._0_4_,0x147788,uVar269);
                  if (iVar67 == 0) {
                    auVar194._0_4_ = 5;
                    if (uVar267 == 5) {
                      auVar194._0_4_ = piVar68;
                      if (auVar91._0_4_ != piVar68) {
                        auVar194._8_8_ = auVar75._8_8_;
                        auVar194._0_8_ = dVar59;
                        *(double *)(auVar91._0_4_[7] + 8) = dVar59;
                      }
                      break;
                    }
                    if (4 < uVar267) goto code_r0x80fdb9b5;
                  }
                  else {
                    auVar14._12_4_ = 0;
                    auVar14._0_12_ = auVar194._4_12_;
                    auVar194 = auVar14 << 0x20;
                    if (0 < iVar67) goto code_r0x80fdb9b5;
                  }
                  auVar91._0_4_ = (int *)auVar91._0_4_[1];
                  auVar75 = auVar194;
                  if (auVar91._0_4_ == (int *)0x0) break;
                } while( true );
              }
              uStack_170 = 0x50013bdcb;
              auVar195._8_8_ = auVar194._8_8_;
              auVar195._0_8_ = 0x50013bdcb;
              dStack_1b0 = 1.0610618162631e-313;
              auVar114._0_8_ = 0x3fd3333333333333;
              dVar58 = 0.3;
              auVar75._4_12_ = auVar114._4_12_;
              auVar196._4_12_ = auVar195._4_12_;
              dVar57 = (double)CONCAT44(uVar52,iVar66);
              dVar160 = (double)CONCAT44(uVar55,&dStack_1b0);
              pcVar54 = (char *)unnamed_function_7014(iVar66,&dStack_1b0);
              auVar196._0_4_ = 2;
              if (*pcVar54 == '\x02') {
                auVar116._0_8_ = *(double *)(pcVar54 + 8);
                auVar115._0_8_ = (longlong)auVar116._0_8_ << 1;
                auVar115._8_8_ = auVar114._8_8_;
                auVar196._8_8_ = auVar195._8_8_;
                auVar196._0_8_ = 0xffdfffffffffffff;
                auVar75._4_12_ = auVar115._4_12_;
                dVar58 = 0.3;
                if (auVar115._0_8_ < 0xffe0000000000000) {
                  auVar116._8_8_ = auVar114._8_8_;
                  auVar75._4_12_ = auVar116._4_12_;
                  dVar58 = auVar116._0_8_;
                }
              }
              auVar119._0_4_ = (int *)*piVar68;
              auVar117._0_4_ = (int *)CONCAT31(0,auVar119._0_4_ == (int *)0x0);
              auVar117._4_12_ = auVar75._4_12_;
              if (auVar117._0_4_ == (int *)0x0) {
                auVar118._8_8_ = auVar75._8_8_;
                auVar197._8_8_ = auVar196._8_8_;
                dVar270 = auVar109._0_8_;
                if (auVar109._0_8_ <= 0.5) {
                  dVar270 = 0.5;
                }
                auVar197._0_8_ = dVar270;
                auVar118._0_8_ = dVar58 / dVar270;
                auVar117 = auVar118;
                do {
                  while( true ) {
                    auVar119._4_12_ = auVar117._4_12_;
                    auVar196._4_12_ = auVar197._4_12_;
                    uVar269 = (uint)*(char *)((int)auVar119._0_4_ + 0x1b);
                    auVar91._0_4_ = (int *)auVar119._0_4_[4];
                    if (-1 < (int)uVar269) {
                      auVar91._0_4_ = auVar119._0_4_ + 4;
                    }
                    uVar267 = auVar119._0_4_[5];
                    if (-1 < (int)uVar269) {
                      uVar267 = uVar269;
                    }
                    uVar269 = uVar267;
                    if (5 < uVar267) {
                      uVar269 = 6;
                    }
                    dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
                    dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x13bdda);
                    iVar67 = unnamed_function_14743(auVar91._0_4_,0x13bdda,uVar269);
                    if (iVar67 != 0) break;
                    auVar196._0_4_ = 6;
                    if (uVar267 == 6) {
                      auVar196._0_4_ = piVar68;
                      auVar117._0_4_ = (int *)CONCAT31(0,auVar119._0_4_ == piVar68);
                      auVar117._4_12_ = auVar119._4_12_;
                      if (auVar117._0_4_ == (int *)0x0) {
                        auVar117._0_4_ = (int *)auVar119._0_4_[7];
                        auVar196._8_8_ = auVar197._8_8_;
                        auVar196._0_8_ = auVar118._0_8_;
                        *(double *)((int)auVar117._0_4_ + 8) = auVar118._0_8_;
                      }
                      goto code_r0x80fdbae5;
                    }
                    if (5 < uVar267) goto code_r0x80fdbaba;
code_r0x80fdbada:
                    auVar117._0_4_ = (int *)auVar119._0_4_[1];
                    auVar117._4_12_ = auVar119._4_12_;
                    auVar119._0_4_ = auVar117._0_4_;
                    auVar197 = auVar196;
                    if (auVar117._0_4_ == (int *)0x0) goto code_r0x80fdbae5;
                  }
                  auVar15._12_4_ = 0;
                  auVar15._0_12_ = auVar196._4_12_;
                  auVar196 = auVar15 << 0x20;
                  if (iVar67 < 1) goto code_r0x80fdbada;
code_r0x80fdbaba:
                  auVar119._0_4_ = (int *)*auVar119._0_4_;
                  auVar117 = auVar119;
                  auVar197 = auVar196;
                } while (auVar119._0_4_ != (int *)0x0);
              }
code_r0x80fdbae5:
              auVar120._8_8_ = auVar117._8_8_;
              dVar58 = 1.0;
              iVar67 = *(int *)(iVar66 + 0x30);
              auVar120._0_8_ = auVar107._0_8_;
              auVar198._8_8_ = auVar196._8_8_;
              auVar198._0_8_ = 0x3ff0000000000000;
              auVar179._4_12_ = auVar198._4_12_;
              auVar75._4_12_ = auVar120._4_12_;
              if (1.0 < auVar107._0_8_) {
                uStack_178 = 0x200133de7;
                auVar199._8_8_ = auVar198._8_8_;
                auVar199._0_8_ = 0x200133de7;
                dStack_1b8 = 4.24461461402599e-314;
                auVar121._8_8_ = auVar120._8_8_;
                auVar121._0_8_ = 0x3fd3333333333333;
                dVar58 = 0.3;
                auVar122._4_12_ = auVar121._4_12_;
                auVar200._4_12_ = auVar199._4_12_;
                dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),iVar66);
                dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),&dStack_1b8);
                pcVar54 = (char *)unnamed_function_7014(iVar66,&dStack_1b8);
                auVar200._0_4_ = 2;
                auVar122._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
                if (auVar122._0_4_ == 0) {
                  auVar124._0_8_ = *(double *)(pcVar54 + 8);
                  auVar123._0_8_ = (longlong)auVar124._0_8_ << 1;
                  auVar123._8_8_ = auVar120._8_8_;
                  auVar200._8_8_ = auVar198._8_8_;
                  auVar200._0_8_ = 0xffdfffffffffffff;
                  auVar122._4_12_ = auVar123._4_12_;
                  auVar122._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar123._0_8_);
                  dVar58 = 0.3;
                  if (auVar122._0_4_ == 0) {
                    auVar124._8_8_ = auVar120._8_8_;
                    dVar58 = auVar124._0_8_;
                    auVar122 = auVar124;
                  }
                }
                auVar125._8_8_ = auVar122._8_8_;
                dVar58 = 1.0 - ((auVar74._0_8_ - dVar58) - auVar147._0_8_) / auVar225._0_8_;
                auVar16._8_8_ = 0;
                auVar16._0_8_ = auVar200._8_8_;
                auVar179._4_12_ = SUB1612(auVar16 << 0x40,4);
                if (dVar58 <= 0.0) {
                  dVar58 = 0.0;
                }
                auVar125._0_8_ = dVar58;
                auVar75._4_12_ = auVar125._4_12_;
              }
              auVar91._0_4_ = *(int **)(iVar67 + 0x1b4);
              if (auVar91._0_4_ != (int *)0x0) {
                auVar201._4_12_ = auVar179._4_12_;
                auVar201._0_4_ = 0x1b4;
                do {
                  while( true ) {
                    auVar202._4_12_ = auVar201._4_12_;
                    uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                    piVar68 = (int *)auVar91._0_4_[4];
                    if (-1 < (int)uVar269) {
                      piVar68 = auVar91._0_4_ + 4;
                    }
                    uVar267 = auVar91._0_4_[5];
                    if (-1 < (int)uVar269) {
                      uVar267 = uVar269;
                    }
                    uVar269 = uVar267;
                    if (5 < uVar267) {
                      uVar269 = 6;
                    }
                    dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar68);
                    dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
                    iVar53 = unnamed_function_14743(piVar68,0x1484aa,uVar269);
                    if (iVar53 != 0) break;
                    auVar202._0_4_ = 6;
                    if (uVar267 == 6) {
                      auVar179._4_12_ = auVar202._4_12_;
                      if (auVar91._0_4_ != (int *)(iVar67 + 0x1b4)) {
                        auVar203._8_8_ = auVar201._8_8_;
                        auVar203._0_8_ = dVar58;
                        auVar179._4_12_ = auVar203._4_12_;
                        *(double *)(auVar91._0_4_[7] + 8) = dVar58;
                      }
                      goto code_r0x80fdbc27;
                    }
                    if (5 < uVar267) goto code_r0x80fdbbfc;
code_r0x80fdbc1c:
                    auVar179._4_12_ = auVar202._4_12_;
                    auVar91._0_4_ = (int *)auVar91._0_4_[1];
                    auVar201 = auVar202;
                    if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fdbc27;
                  }
                  auVar17._12_4_ = 0;
                  auVar17._0_12_ = auVar202._4_12_;
                  auVar202 = auVar17 << 0x20;
                  if (iVar53 < 1) goto code_r0x80fdbc1c;
code_r0x80fdbbfc:
                  auVar179._4_12_ = auVar202._4_12_;
                  auVar91._0_4_ = (int *)*auVar91._0_4_;
                  auVar201 = auVar202;
                } while (auVar91._0_4_ != (int *)0x0);
              }
code_r0x80fdbc27:
              if (!bVar1) {
                auVar204._8_8_ = auVar179._8_8_;
                *(bool *)(param2 + 0x210) = auVar107._0_8_ <= 1.0;
                dVar59 = dVar59 * auVar109._0_8_;
                *(double *)(param2 + 0x208) =
                     auVar144._0_8_ +
                     dVar59 * (double)CONCAT17(uStack_109,
                                               CONCAT43(uStack_10d,CONCAT21(uStack_10f,uStack_110)))
                ;
                *(double *)(param2 + 0x200) = dVar280 + dVar59 * (double)auStack_118;
                auVar204._0_8_ = dVar281 + dVar59 * uStack_120;
                auVar179._4_12_ = auVar204._4_12_;
                *(double *)(param2 + 0x1f8) = auVar204._0_8_;
              }
            }
          }
        }
        iVar66 = iVar66 + 0x38;
        iVar159 = iVar159 + -0x38;
      } while (iVar159 != 0);
    }
    if (*(int *)(param2 + 0x1e4) != 0) {
      iVar159 = *(int *)(param2 + 0x1e4) * 0x58;
      iVar66 = *(int *)(param2 + 0x1e0);
      do {
        pdVar70 = (double *)auStack_38;
        uStack_104 = 4;
        iStack_108 = 0x13d444;
        uStack_128._0_4_ = 0x13d444;
        uStack_128._4_4_ = 4;
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        uVar71 = unnamed_function_7014(iVar66,&uStack_128);
        unnamed_function_13614(&pppppiStack_100,uVar71,auVar74._0_8_);
        uStack_109 = 0;
        uStack_110 = 0x8a;
        uStack_10f = 0x1384;
        uStack_10d = 0x100;
        bStack_130 = 0x8a;
        uStack_12f = 0x1384;
        cStack_12d = '\0';
        uStack_12c = 1;
        dVar57 = 0.1;
        pcVar54 = (char *)unnamed_function_7014(iVar66,&bStack_130);
        if ((*pcVar54 == '\x02') &&
           (dVar57 = *(double *)(pcVar54 + 8),
           0xffdfffffffffffff < (ulonglong)((longlong)dVar57 << 1))) {
          dVar57 = 0.1;
        }
        iVar67 = *(int *)(iVar66 + 0x28);
        *(undefined1 *)(iVar67 + 0x1f0) = 1;
        auVar126._8_8_ = auStack_38._8_8_;
        if (dVar57 <= 0.01) {
          dVar57 = 0.01;
        }
        *(double *)(iVar67 + 0x78) = dVar57;
        *(double *)(iVar67 + 0x70) = dVar57;
        *(double *)(iVar67 + 0x68) = dVar57;
        *(double *)(iVar67 + 0x40) = dStack_28 + (double)CONCAT44(uStack_ec,uStack_f0);
        auVar43[8] = cStack_f8;
        auVar43._0_8_ = CONCAT44(iStack_fc,pppppiStack_100);
        auVar43._9_2_ = uStack_f7;
        auVar43[0xb] = cStack_f5;
        auVar43._12_4_ = iStack_f4;
        auVar205._0_8_ = auStack_38._0_8_ + (double)CONCAT44(iStack_fc,pppppiStack_100);
        auVar272._8_8_ = auVar43._8_8_;
        auVar205._8_8_ = auVar126._8_8_ + auVar272._8_8_;
        *(undefined1 (*) [16])(iVar67 + 0x30) = auVar205;
        auStack_118._0_4_ = 0x13a735;
        auStack_118._4_4_ = 2;
        auVar206._8_8_ = auVar205._8_8_;
        auVar206._0_8_ = 0x20013a735;
        uStack_138._0_4_ = 0x13a735;
        uStack_138._4_4_ = 2;
        auVar126._0_8_ = 0x3fdccccccccccccd;
        auVar147._0_8_ = 0.45;
        auVar127._4_12_ = auVar126._4_12_;
        auVar207._4_12_ = auVar206._4_12_;
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_138);
        auVar207._0_4_ = 2;
        auVar127._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar127._0_4_ == 0) {
          auVar129._0_8_ = *(double *)(pcVar54 + 8);
          auVar128._0_8_ = (longlong)auVar129._0_8_ << 1;
          auVar128._8_8_ = auVar126._8_8_;
          auVar207._8_8_ = auVar205._8_8_;
          auVar207._0_8_ = 0xffdfffffffffffff;
          auVar127._4_12_ = auVar128._4_12_;
          auVar127._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar128._0_8_);
          auVar147._0_8_ = 0.45;
          if (auVar127._0_4_ == 0) {
            auVar129._8_8_ = auVar126._8_8_;
            auVar147._0_8_ = auVar129._0_8_;
            auVar127 = auVar129;
          }
        }
        auVar130._8_8_ = auVar127._8_8_;
        auVar208._8_8_ = auVar207._8_8_;
        auVar272._0_8_ = 0x3fa999999999999a;
        if (auVar147._0_8_ <= 0.05) {
          auVar147._0_8_ = 0.05;
        }
        auVar147._0_8_ = auVar74._0_8_ / auVar147._0_8_;
        auVar208._0_8_ = 0x3ff0000000000000;
        auVar209._4_12_ = auVar208._4_12_;
        auVar209._0_4_ = 0x1b4;
        piVar68 = (int *)(*(int *)(iVar66 + 0x30) + 0x1b4);
        auVar91._0_4_ = *(int **)(*(int *)(iVar66 + 0x30) + 0x1b4);
        auVar179._4_12_ = auVar272._4_12_;
joined_r0x80fdbe48:
        auVar75 = auVar209;
        if (auVar91._0_4_ != (int *)0x0) {
          do {
            auVar209._4_12_ = auVar75._4_12_;
            uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
            auVar119._0_4_ = (int *)auVar91._0_4_[4];
            if (-1 < (int)uVar269) {
              auVar119._0_4_ = auVar91._0_4_ + 4;
            }
            uVar267 = auVar91._0_4_[5];
            if (-1 < (int)uVar269) {
              uVar267 = uVar269;
            }
            uVar269 = uVar267;
            if (1 < uVar267) {
              uVar269 = 2;
            }
            auVar272._0_4_ = uVar269;
            iVar67 = unnamed_function_14743(auVar119._0_4_,0x150448,uVar269);
            auVar179._4_12_ = auVar272._4_12_;
            if (iVar67 == 0) {
              auVar209._0_4_ = 2;
              if (uVar267 == 2) {
                auVar209._0_4_ = piVar68;
                if (auVar91._0_4_ != piVar68) {
                  auVar209._8_8_ = auVar75._8_8_;
                  auVar209._0_8_ = auVar74._0_8_;
                  *(double *)(auVar91._0_4_[7] + 8) = auVar74._0_8_;
                }
                break;
              }
              if (1 < uVar267) goto code_r0x80fdbea3;
            }
            else {
              auVar18._12_4_ = 0;
              auVar18._0_12_ = auVar209._4_12_;
              auVar209 = auVar18 << 0x20;
              if (0 < iVar67) goto code_r0x80fdbea3;
            }
            auVar91._0_4_ = (int *)auVar91._0_4_[1];
            auVar75 = auVar209;
            if (auVar91._0_4_ == (int *)0x0) break;
          } while( true );
        }
        uStack_120._4_4_ = 5;
        uStack_120._0_4_ = 0x14848b;
        auVar210._8_8_ = auVar209._8_8_;
        uStack_140 = 0x14848b;
        iStack_13c = 5;
        auVar210._0_8_ = 0x3ff0000000000000;
        if (1.0 <= auVar147._0_8_) {
          auVar147._0_8_ = 1.0;
        }
        auVar211._4_12_ = auVar210._4_12_;
        dVar57 = (double)CONCAT44(uVar52,iVar66);
        dVar160 = (double)CONCAT44(uVar55,&uStack_140);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_140);
        auVar273._4_12_ = auVar179._4_12_;
        auVar273._0_4_ = 2;
        auVar211._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar211._0_4_ == 0) {
          auVar211._0_8_ = *(double *)(pcVar54 + 8);
          auVar273._8_8_ = auVar179._8_8_;
          auVar212._0_8_ = (longlong)auVar211._0_8_ << 1;
          auVar212._8_8_ = auVar210._8_8_;
          auVar273._0_8_ = 0xffdfffffffffffff;
          auVar213._4_12_ = auVar212._4_12_;
          auVar213._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar212._0_8_);
          if (auVar213._0_4_ == 0) {
            auVar211._8_8_ = auVar210._8_8_;
            auVar130._0_8_ = auVar147._0_8_ * auVar211._0_8_;
          }
          else {
            auVar130._0_8_ = auVar147._0_8_;
            auVar211 = auVar213;
          }
        }
        else {
          auVar130._0_8_ = auVar147._0_8_;
        }
        auVar179._4_12_ = auVar211._4_12_;
        auVar75._4_12_ = auVar130._4_12_;
        auVar91._0_4_ = (int *)*piVar68;
        auVar279 = auVar273._4_12_;
joined_r0x80fdbf39:
        auVar161 = auVar211;
        if (auVar91._0_4_ != (int *)0x0) {
          do {
            auVar211._4_12_ = auVar161._4_12_;
            uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
            auVar119._0_4_ = (int *)auVar91._0_4_[4];
            if (-1 < (int)uVar269) {
              auVar119._0_4_ = auVar91._0_4_ + 4;
            }
            uVar267 = auVar91._0_4_[5];
            if (-1 < (int)uVar269) {
              uVar267 = uVar269;
            }
            uVar269 = uVar267;
            if (5 < uVar267) {
              uVar269 = 6;
            }
            auVar273._0_4_ = uVar269;
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar119._0_4_);
            dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
            iVar67 = unnamed_function_14743(auVar119._0_4_,0x1484aa,uVar269);
            auVar279 = auVar273._4_12_;
            if (iVar67 == 0) {
              auVar211._0_4_ = 6;
              if (uVar267 == 6) {
                auVar179._4_12_ = auVar211._4_12_;
                if (auVar91._0_4_ != piVar68) {
                  auVar214._8_8_ = auVar161._8_8_;
                  auVar214._0_8_ = auVar130._0_8_;
                  auVar179._4_12_ = auVar214._4_12_;
                  *(longlong *)(auVar91._0_4_[7] + 8) = auVar130._0_8_;
                }
                break;
              }
              if (5 < uVar267) goto code_r0x80fdbf94;
            }
            else {
              auVar19._12_4_ = 0;
              auVar19._0_12_ = auVar211._4_12_;
              auVar211 = auVar19 << 0x20;
              if (0 < iVar67) goto code_r0x80fdbf94;
            }
            auVar179._4_12_ = auVar211._4_12_;
            auVar91._0_4_ = (int *)auVar91._0_4_[1];
            auVar161 = auVar211;
            if (auVar91._0_4_ == (int *)0x0) break;
          } while( true );
        }
        if (*(char *)(iVar66 + 0x54) == '\x01') {
          uStack_141 = 0;
          uStack_148 = 0xcb;
          uStack_147 = 0x13bd;
          uStack_145 = 0x500;
          auVar215._8_8_ = auVar179._8_8_;
          uStack_1d8 = 0x50013bdcb;
          uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
          uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
          uVar71 = unnamed_function_7014(iVar66,&uStack_1d8);
          auStack_150._4_4_ = 4;
          auStack_150._0_4_ = 0x13d444;
          uStack_1e0 = 0x40013d444;
          param2_00 = unnamed_function_7014(iVar66,&uStack_1e0);
          dVar57 = uStack_190;
          uStack_190._0_3_ = SUB83(uStack_190,0) & 0xffff00;
          auVar215._0_8_ = 0x6e6f697469736f70;
          uStack_198 = 9.083672166914754e+223;
          auVar179._4_12_ = auVar215._4_12_;
          uStack_190._4_4_ = SUB84(dVar57,4);
          uStack_190._0_4_ = CONCAT13(8,(uint3)uStack_190);
          unnamed_function_6757(&uStack_158,*(undefined4 *)(iVar66 + 0x38),&uStack_198);
          if (uStack_190._3_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_198);
          }
          uStack_190._0_4_ = CONCAT13(6,(uint3)uStack_190);
          uVar46 = (ulonglong)uStack_198 >> 0x30;
          uStack_198._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
          uStack_198 = (double)(CONCAT26((short)uVar46,(undefined6)uStack_198) & 0xff00ffffffffffff)
          ;
          dVar57 = (double)CONCAT44(uVar52,&uStack_160);
          dVar160 = (double)CONCAT44(uVar55,*(undefined4 *)(iVar66 + 0x38));
          unnamed_function_6757(&uStack_160,*(undefined4 *)(iVar66 + 0x38),&uStack_198);
          if (uStack_190._3_1_ < '\0') {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),(undefined4)uStack_198);
            unnamed_function_14769((undefined4)uStack_198);
          }
          auVar225._0_8_ = uStack_160;
          if (((int)uStack_158 != 0) && ((int)uStack_160 != 0)) {
            uStack_168 = 0x3001402b7;
            uStack_1e8 = 0x3001402b7;
            auVar131._8_8_ = auVar130._8_8_;
            auVar131._0_8_ = 0x3f9eb851eb851eb8;
            auVar225._0_8_ = 0.03;
            auVar132._4_12_ = auVar131._4_12_;
            uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
            uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
            pcVar54 = (char *)unnamed_function_7014(uVar71,&uStack_1e8);
            auVar132._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
            if (auVar132._0_4_ == 0) {
              auVar134._0_8_ = *(double *)(pcVar54 + 8);
              auVar133._0_8_ = (longlong)auVar134._0_8_ << 1;
              auVar133._8_8_ = auVar131._8_8_;
              auVar132._4_12_ = auVar133._4_12_;
              auVar132._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar133._0_8_);
              auVar225._0_8_ = 0.03;
              if (auVar132._0_4_ == 0) {
                auVar134._8_8_ = auVar131._8_8_;
                auVar225._0_8_ = auVar134._0_8_;
                auVar132 = auVar134;
              }
            }
            uStack_170 = 0x50013d3fa;
            uStack_1f0 = 0x50013d3fa;
            auVar135._8_8_ = auVar132._8_8_;
            auVar135._0_8_ = 0x3fb47ae147ae147b;
            dVar57 = 0.08;
            auVar136._4_12_ = auVar135._4_12_;
            pcVar54 = (char *)unnamed_function_7014(uVar71,&uStack_1f0);
            auVar136._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
            if (auVar136._0_4_ == 0) {
              auVar138._0_8_ = *(double *)(pcVar54 + 8);
              auVar137._0_8_ = (longlong)auVar138._0_8_ << 1;
              auVar137._8_8_ = auVar135._8_8_;
              auVar136._4_12_ = auVar137._4_12_;
              auVar136._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar137._0_8_);
              dVar57 = 0.08;
              if (auVar136._0_4_ == 0) {
                auVar138._8_8_ = auVar135._8_8_;
                dVar57 = auVar138._0_8_;
                auVar136 = auVar138;
              }
            }
            uStack_178 = 0x40013bdc6;
            uStack_1f8 = 0x40013bdc6;
            auVar139._8_8_ = auVar136._8_8_;
            auVar139._0_8_ = 0x3fd0000000000000;
            dVar160 = 0.25;
            auVar140._4_12_ = auVar139._4_12_;
            pcVar54 = (char *)unnamed_function_7014(uVar71,&uStack_1f8);
            auVar140._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
            if (auVar140._0_4_ == 0) {
              auVar142._0_8_ = *(double *)(pcVar54 + 8);
              auVar141._0_8_ = (longlong)auVar142._0_8_ << 1;
              auVar141._8_8_ = auVar139._8_8_;
              auVar140._4_12_ = auVar141._4_12_;
              auVar140._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar141._0_8_);
              dVar160 = 0.25;
              if (auVar140._0_4_ == 0) {
                auVar142._8_8_ = auVar139._8_8_;
                dVar160 = auVar142._0_8_;
                auVar140 = auVar142;
              }
            }
            uStack_180 = 0x400147772;
            uStack_200 = 0x400147772;
            auVar143._8_8_ = auVar140._8_8_;
            pcVar54 = (char *)unnamed_function_7014(uVar71,&uStack_200);
            auVar274._4_12_ = auVar279;
            auVar274._0_4_ = 2;
            if (*pcVar54 == '\x02') {
              dVar59 = *(double *)(pcVar54 + 8);
              auVar274._8_8_ = auVar279._4_8_;
              auVar274._0_8_ = 0xffdfffffffffffff;
              if (0xffdfffffffffffff < (ulonglong)((longlong)dVar59 << 1)) {
                dVar59 = 0.0;
              }
            }
            else {
              dVar59 = 0.0;
            }
            iVar67 = *(int *)(*param1 + 0xf8);
            if (iVar67 == 0) {
              pdVar62 = &dStack_28;
              auVar144._0_8_ = (double)auStack_38._8_8_ + 8.0;
              auVar144._8_8_ = auVar143._8_8_;
              auVar75._4_12_ = auVar144._4_12_;
            }
            else {
              pdVar62 = (double *)(iVar67 + 0x40);
              auVar143._0_8_ = *(double *)(iVar67 + 0x38);
              auVar75._4_12_ = auVar143._4_12_;
              pdVar70 = (double *)(iVar67 + 0x30);
              auVar144._0_8_ = auVar143._0_8_;
            }
            iVar67 = *(int *)(iVar66 + 0x50);
            if (-1 < iVar67) {
              if (auVar225._0_8_ <= 0.004) {
                auVar225._0_8_ = 0.004;
              }
              if (dVar57 <= 0.002) {
                dVar57 = 0.002;
              }
              if (1.0 <= dVar160) {
                dVar160 = 1.0;
              }
              if (dVar160 <= 0.0) {
                dVar160 = 0.0;
              }
              auVar39._8_8_ = 0;
              auVar39._0_8_ = auVar274._8_8_;
              auVar278 = auVar39 << 0x40;
              if (dVar59 <= 0.0) {
                dVar59 = 0.0;
              }
              dVar58 = *pdVar62;
              dVar157 = *pdVar70;
              uVar269 = 0xffffffff;
              iVar53 = 0;
              dVar281 = 0.0;
              dVar270 = 1.0;
              dVar280 = 0.0;
              do {
                auVar275._8_8_ = auVar278._8_8_;
                uVar269 = uVar269 + 1;
                dVar271 = (auVar74._0_8_ - dVar59) - (double)uVar269 * auVar225._0_8_;
                unnamed_function_13614(&uStack_198,param2_00,dVar271);
                unnamed_function_13614(&dStack_1b0,param2_00,dVar271 + 0.012);
                auVar275._0_8_ = dVar271 + -0.012;
                unnamed_function_13614(&dStack_1c8,param2_00,auVar275._0_8_);
                dVar287 = dStack_28;
                dVar49 = dStack_188;
                dVar48 = uStack_190;
                dVar47 = uStack_198;
                dVar283 = dStack_1a0;
                dVar286 = dStack_1a8;
                dVar285 = dStack_1b0;
                dVar284 = dStack_1b8;
                dVar282 = dStack_1c0;
                dVar271 = dStack_1c8;
                uVar72 = auStack_38._0_8_;
                uVar73 = auStack_38._8_8_;
                auVar276._4_12_ = auVar275._4_12_;
                auVar276._0_4_ = 1;
                if (1 < iVar67) {
                  auVar276._0_4_ = iVar67;
                }
                auVar277._8_8_ = auVar276._8_8_;
                auVar277._0_8_ = (double)auVar276._0_4_;
                param1_00 = 1.0 - (double)uVar269 / auVar277._0_8_;
                uVar55 = 0x3fe99999;
                dVar56 = unnamed_function_14706(param1_00,0.8);
                uVar50 = (int)uStack_158;
                auVar145._8_8_ = dVar283;
                auVar145._0_8_ = dVar56;
                auVar75._4_12_ = auVar145._4_12_;
                auVar278._4_12_ = auVar277._4_12_;
                dVar56 = dVar57 * ((1.0 - dVar160) * dVar56 + dVar160);
                dVar283 = dVar283 - dVar284;
                dVar284 = dVar58 - (dVar287 + dVar49);
                dVar287 = dVar157 - ((double)uVar72 + dVar47);
                dVar288 = auVar144._0_8_ - ((double)uVar73 + dVar48);
                auVar2[8] = SUB81(dVar284,0);
                auVar2._0_8_ = dVar288;
                auVar2[9] = (char)((ulonglong)dVar284 >> 8);
                auVar2[10] = (char)((ulonglong)dVar284 >> 0x10);
                auVar2[0xb] = (char)((ulonglong)dVar284 >> 0x18);
                auVar2[0xc] = (char)((ulonglong)dVar284 >> 0x20);
                auVar2[0xd] = (char)((ulonglong)dVar284 >> 0x28);
                auVar2[0xe] = (char)((ulonglong)dVar284 >> 0x30);
                auVar2[0xf] = (char)((ulonglong)dVar284 >> 0x38);
                dVar284 = (dVar286 - dVar282) * dVar284 - dVar283 * dVar288;
                dVar283 = dVar283 * dVar287 - (dVar285 - dVar271) * auVar2._8_8_;
                dVar285 = (dVar285 - dVar271) * dVar288 - (dVar286 - dVar282) * dVar287;
                bVar1 = 1e-09 <= dVar285 * dVar285 + dVar284 * dVar284 + dVar283 * dVar283;
                dVar271 = dVar281;
                dVar282 = dVar280;
                if (bVar1) {
                  dVar271 = dVar285;
                  dVar282 = dVar284;
                }
                dVar284 = dVar270;
                if (bVar1) {
                  dVar284 = dVar283;
                }
                dVar286 = dVar271 * dVar271 + dVar282 * dVar282 + dVar284 * dVar284;
                dVar285 = 1.0 / SQRT(dVar286);
                if (dVar286 == 0.0) {
                  dVar285 = 1.0;
                }
                dVar282 = dVar282 * dVar285;
                dVar271 = dVar271 * dVar285;
                dVar284 = dVar284 * dVar285;
                bVar1 = 0.0 <= dVar271 * dVar281 + dVar282 * dVar280 + dVar270 * dVar284;
                dVar280 = -dVar282;
                if (bVar1) {
                  dVar280 = dVar282;
                }
                uVar52 = (undefined4)((ulonglong)param1_00 >> 0x20);
                unnamed_function_6750((int)uStack_158,iVar53,0,dVar47 + dVar56 * dVar280);
                dVar270 = -dVar284;
                if (bVar1) {
                  dVar270 = dVar284;
                }
                unnamed_function_6750(uVar50,iVar53,1,dVar48 + dVar56 * dVar270);
                dVar281 = -dVar271;
                if (bVar1) {
                  dVar281 = dVar271;
                }
                unnamed_function_6750(uVar50,iVar53,2,dVar49 + dVar56 * dVar281);
                uVar50 = (int)uStack_160;
                unnamed_function_6750((int)uStack_160,iVar53,0,dVar280);
                unnamed_function_6750(uVar50,iVar53,1,dVar270);
                unnamed_function_6750(uVar50,iVar53,2,dVar281);
                uVar50 = (int)uStack_158;
                iVar67 = iVar53 + 1;
                unnamed_function_6750((int)uStack_158,iVar67,0,dVar47 - dVar56 * dVar280);
                unnamed_function_6750(uVar50,iVar67,1,dVar48 - dVar56 * dVar270);
                unnamed_function_6750(uVar50,iVar67,2,dVar49 - dVar56 * dVar281);
                uVar50 = (int)uStack_160;
                unnamed_function_6750((int)uStack_160,iVar67,0,-dVar280);
                unnamed_function_6750(uVar50,iVar67,1,-dVar270);
                auVar278._0_4_ = 2;
                unnamed_function_6750(uVar50,iVar67,2,-dVar281);
                iVar53 = iVar53 + 2;
                iVar67 = *(int *)(iVar66 + 0x50);
              } while ((int)uVar269 < iVar67);
            }
            *(int *)((int)uStack_158 + 0x24) = *(int *)((int)uStack_158 + 0x24) + 1;
            *(int *)((int)uStack_160 + 0x24) = *(int *)((int)uStack_160 + 0x24) + 1;
            iVar67 = *(int *)(iVar66 + 0x40);
            *(double *)(iVar67 + 0x40) = dStack_28;
            *(undefined1 (*) [16])(iVar67 + 0x30) = auStack_38;
            auVar216._4_12_ = auStack_38._4_12_;
            *(undefined1 *)(*(int *)(iVar66 + 0x40) + 0x1f0) = 1;
            auVar216._0_4_ = 0x1b4;
            piVar68 = (int *)(*(int *)(iVar66 + 0x48) + 0x1b4);
            auVar91._0_4_ = *(int **)(*(int *)(iVar66 + 0x48) + 0x1b4);
joined_r0x80fdc6a3:
            auVar161 = auVar216;
            if (auVar91._0_4_ != (int *)0x0) {
              do {
                auVar216._4_12_ = auVar161._4_12_;
                uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                auVar119._0_4_ = (int *)auVar91._0_4_[4];
                if (-1 < (int)uVar269) {
                  auVar119._0_4_ = auVar91._0_4_ + 4;
                }
                uVar267 = auVar91._0_4_[5];
                if (-1 < (int)uVar269) {
                  uVar267 = uVar269;
                }
                uVar269 = uVar267;
                if (1 < uVar267) {
                  uVar269 = 2;
                }
                iVar67 = unnamed_function_14743(auVar119._0_4_,0x150448,uVar269);
                if (iVar67 == 0) {
                  auVar216._0_4_ = 2;
                  if (uVar267 == 2) {
                    auVar216._0_4_ = auVar91._0_4_;
                    if (piVar68 != auVar91._0_4_) {
                      auVar216._8_8_ = auVar161._8_8_;
                      auVar216._0_8_ = auVar74._0_8_;
                      *(double *)(auVar91._0_4_[7] + 8) = auVar74._0_8_;
                    }
                    break;
                  }
                  if (1 < uVar267) goto code_r0x80fdc6fe;
                }
                else {
                  auVar20._12_4_ = 0;
                  auVar20._0_12_ = auVar216._4_12_;
                  auVar216 = auVar20 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdc6fe;
                }
                auVar91._0_4_ = (int *)auVar91._0_4_[1];
                auVar161 = auVar216;
                if (auVar91._0_4_ == (int *)0x0) break;
              } while( true );
            }
            uStack_1cc = 5;
            uStack_1d0 = 0x14848b;
            auVar217._8_8_ = auVar216._8_8_;
            uStack_208 = 0x50014848b;
            auVar217._0_8_ = 0x50014848b;
            auVar218._4_12_ = auVar217._4_12_;
            dVar57 = (double)CONCAT44(uVar52,uVar71);
            dVar160 = (double)CONCAT44(uVar55,&uStack_208);
            pcVar54 = (char *)unnamed_function_7014(uVar71,&uStack_208);
            auVar218._0_4_ = 2;
            if (*pcVar54 == '\x02') {
              auVar146._8_8_ = auVar75._8_8_;
              auVar225._0_8_ = *(double *)(pcVar54 + 8);
              auVar146._0_8_ = (longlong)auVar225._0_8_ << 1;
              auVar218._8_8_ = auVar217._8_8_;
              auVar218._0_8_ = 0xffdfffffffffffff;
              auVar75._4_12_ = auVar146._4_12_;
              if (auVar146._0_8_ < 0xffe0000000000000) {
                auVar218._0_8_ = auVar225._0_8_;
                auVar147._0_8_ = auVar147._0_8_ * auVar225._0_8_;
                auVar147._8_8_ = auVar146._8_8_;
                auVar75._4_12_ = auVar147._4_12_;
              }
            }
            auVar179._4_12_ = auVar218._4_12_;
            auVar91._0_4_ = (int *)*piVar68;
joined_r0x80fdc781:
            auVar161 = auVar218;
            auVar225._0_8_ = uStack_160;
            if (auVar91._0_4_ != (int *)0x0) {
              do {
                auVar218._4_12_ = auVar161._4_12_;
                uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                auVar119._0_4_ = (int *)auVar91._0_4_[4];
                if (-1 < (int)uVar269) {
                  auVar119._0_4_ = auVar91._0_4_ + 4;
                }
                uVar267 = auVar91._0_4_[5];
                if (-1 < (int)uVar269) {
                  uVar267 = uVar269;
                }
                uVar269 = uVar267;
                if (5 < uVar267) {
                  uVar269 = 6;
                }
                dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar119._0_4_);
                dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
                iVar67 = unnamed_function_14743(auVar119._0_4_,0x1484aa,uVar269);
                auVar225._0_8_ = uStack_160;
                if (iVar67 == 0) {
                  auVar218._0_4_ = 6;
                  if (uVar267 == 6) {
                    auVar179._4_12_ = auVar218._4_12_;
                    if (piVar68 != auVar91._0_4_) {
                      auVar219._8_8_ = auVar161._8_8_;
                      auVar219._0_8_ = auVar147._0_8_;
                      auVar179._4_12_ = auVar219._4_12_;
                      *(double *)(auVar91._0_4_[7] + 8) = auVar147._0_8_;
                    }
                    break;
                  }
                  if (5 < uVar267) goto code_r0x80fdc7dc;
                }
                else {
                  auVar21._12_4_ = 0;
                  auVar21._0_12_ = auVar218._4_12_;
                  auVar218 = auVar21 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdc7dc;
                }
                auVar179._4_12_ = auVar218._4_12_;
                auVar91._0_4_ = (int *)auVar91._0_4_[1];
                auVar161 = auVar218;
                if (auVar91._0_4_ == (int *)0x0) break;
              } while( true );
            }
          }
          uStack_160._4_4_ = (int *)((ulonglong)auVar225._0_8_ >> 0x20);
          auVar91._0_4_ = uStack_160._4_4_;
          auVar147._0_8_ = uStack_158;
          if ((uStack_160._4_4_ != (int *)0x0) &&
             (iVar67 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar67 + -1, iVar67 == 0)) {
            iVar67 = *uStack_160._4_4_;
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uStack_160._4_4_);
            uStack_160 = auVar225._0_8_;
            (**(code **)((ulonglong)*(uint *)(iVar67 + 8) * 4))(dVar57);
            iVar67 = auVar91._0_4_[2];
            if ((iVar67 == 0) ||
               (auVar91._0_4_[2] = iVar67 + -1, auVar225._0_8_ = uStack_160,
               auVar147._0_8_ = uStack_158, iVar67 == 0)) {
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
              (**(code **)((ulonglong)*(uint *)(*auVar91._0_4_ + 0x10) * 4))(dVar57);
              auVar225._0_8_ = uStack_160;
              auVar147._0_8_ = uStack_158;
            }
          }
          uStack_158._4_4_ = (int *)((ulonglong)auVar147._0_8_ >> 0x20);
          auVar91._0_4_ = uStack_158._4_4_;
          uStack_160 = auVar225._0_8_;
          if ((uStack_158._4_4_ != (int *)0x0) &&
             (iVar67 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar67 + -1, iVar67 == 0)) {
            iVar67 = *uStack_158._4_4_;
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uStack_158._4_4_);
            uStack_158 = auVar147._0_8_;
            (**(code **)((ulonglong)*(uint *)(iVar67 + 8) * 4))(dVar57);
            iVar67 = auVar91._0_4_[2];
            if ((iVar67 == 0) ||
               (auVar91._0_4_[2] = iVar67 + -1, auVar147._0_8_ = uStack_158, iVar67 == 0)) {
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
              (**(code **)((ulonglong)*(uint *)(*auVar91._0_4_ + 0x10) * 4))(dVar57);
              auVar147._0_8_ = uStack_158;
            }
          }
          uStack_158 = auVar147._0_8_;
        }
        iVar66 = iVar66 + 0x58;
        iVar159 = iVar159 + -0x58;
        if (iVar159 == 0) break;
      } while( true );
    }
    if (*(int *)(param2 + 0x1f0) != 0) {
      iVar159 = *(int *)(param2 + 0x1f0) * 0x38;
      iVar66 = *(int *)(param2 + 0x1ec);
      do {
        iStack_e4 = 4;
        uStack_e8 = 0x144f79;
        auVar220._8_8_ = auVar179._8_8_;
        auVar220._0_8_ = 0x400144f79;
        auStack_150._0_4_ = 0x144f79;
        auStack_150._4_4_ = 4;
        auVar148._8_8_ = auVar75._8_8_;
        auVar148._0_8_ = 0x3fe0000000000000;
        auVar147._0_8_ = 0.5;
        auVar149._4_12_ = auVar148._4_12_;
        auVar221._4_12_ = auVar220._4_12_;
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        pcVar54 = (char *)unnamed_function_7014(iVar66,auStack_150);
        auVar221._0_4_ = 2;
        auVar149._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
        if (auVar149._0_4_ == 0) {
          auVar151._0_8_ = *(double *)(pcVar54 + 8);
          auVar150._0_8_ = (longlong)auVar151._0_8_ << 1;
          auVar150._8_8_ = auVar148._8_8_;
          auVar221._8_8_ = auVar220._8_8_;
          auVar221._0_8_ = 0xffdfffffffffffff;
          auVar149._4_12_ = auVar150._4_12_;
          auVar149._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar150._0_8_);
          auVar147._0_8_ = 0.5;
          if (auVar149._0_4_ == 0) {
            auVar151._8_8_ = auVar148._8_8_;
            auVar147._0_8_ = auVar151._0_8_;
            auVar149 = auVar151;
          }
        }
        uStack_f0 = 0x133de7;
        uStack_ec = 2;
        auVar222._8_8_ = auVar221._8_8_;
        uStack_158._0_4_ = 0x133de7;
        uStack_158._4_4_ = (int *)0x2;
        auVar152._8_8_ = auVar149._8_8_;
        auVar222._0_8_ = 0x3fa999999999999a;
        if (auVar147._0_8_ <= 0.05) {
          auVar147._0_8_ = 0.05;
        }
        dVar57 = (double)CONCAT44(uVar52,iVar66);
        dVar160 = (double)CONCAT44(uVar55,&uStack_158);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_158);
        auVar223._12_4_ = 0;
        auVar223._0_12_ = auVar222._4_12_;
        auVar223 = auVar223 << 0x20;
        if (*pcVar54 == '\x02') {
          auVar224._0_8_ = *(longlong *)(pcVar54 + 8) << 1;
          auVar224._8_8_ = auVar222._8_8_;
          auVar44._12_4_ = 0;
          auVar44._0_12_ = auVar224._4_12_;
          auVar223 = auVar44 << 0x20;
          if (auVar224._0_8_ < 0xffe0000000000000) {
            auVar152._0_8_ = *(longlong *)(pcVar54 + 8);
          }
          else {
            auVar41._8_8_ = 0;
            auVar41._0_8_ = auVar152._8_8_;
            auVar152 = auVar41 << 0x40;
          }
        }
        else {
          auVar40._8_8_ = 0;
          auVar40._0_8_ = auVar152._8_8_;
          auVar152 = auVar40 << 0x40;
        }
        auVar75._4_12_ = auVar152._4_12_;
        auVar154._8_8_ = auVar152._8_8_;
        iVar67 = *(int *)(iVar66 + 0x28);
        auVar225._8_8_ = auVar223._8_8_;
        auVar225._0_8_ = (auVar74._0_8_ - auVar152._0_8_) / auVar147._0_8_;
        auVar179._4_12_ = auVar225._4_12_;
        *(bool *)(iVar67 + 0x1f0) = 0.0 <= auVar225._0_8_ && auVar225._0_8_ < 1.0;
        if (0.0 <= auVar225._0_8_ && auVar225._0_8_ < 1.0) {
          uStack_104 = 6;
          iStack_108 = 0x137620;
          auVar226._8_8_ = auVar225._8_8_;
          auVar226._0_8_ = 0x600137620;
          uStack_160._0_4_ = 0x137620;
          uStack_160._4_4_ = (int *)0x6;
          auVar179._4_12_ = auVar226._4_12_;
          dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),iVar66);
          dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),&uStack_160);
          pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_160);
          uStack_109 = 0;
          auStack_118._4_4_ = auStack_118._4_4_ & 0xffffff00;
          puVar63 = *(undefined8 **)(pcVar54 + 0x10);
          if (*pcVar54 != '\x03') {
            puVar63 = (undefined8 *)(auStack_118 + 4);
          }
          if (*(char *)((int)puVar63 + 0xb) < '\0') {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),&pppppiStack_100);
            dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),*(undefined4 *)puVar63);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&pppppiStack_100,*(undefined4 *)puVar63,*(undefined4 *)((int)puVar63 + 4));
            auVar147._0_8_ = uStack_120;
          }
          else {
            uVar52 = *(undefined4 *)(puVar63 + 1);
            cStack_f8 = (char)uVar52;
            uStack_f7 = (undefined2)((uint)uVar52 >> 8);
            cStack_f5 = (char)((uint)uVar52 >> 0x18);
            auVar227._0_8_ = *puVar63;
            auVar227._8_8_ = auVar225._8_8_;
            auVar179._4_12_ = auVar227._4_12_;
            pppppiStack_100 = (int *****)auVar227._0_8_;
            iStack_fc = (int)((ulonglong)auVar227._0_8_ >> 0x20);
            auVar147._0_8_ = uStack_120;
          }
          uStack_120._4_4_ = (undefined4)((ulonglong)auVar147._0_8_ >> 0x20);
          uStack_120._0_4_ = SUB84(auVar147._0_8_,0);
          uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
          bVar1 = -1 < cStack_f5;
          iVar53 = iStack_fc;
          if (bVar1) {
            iVar53 = (int)cStack_f5;
          }
          auVar229._8_8_ = auVar179._8_8_;
          if (iVar53 == 4) {
            ppppppiVar64 = (int ******)pppppiStack_100;
            if (bVar1) {
              ppppppiVar64 = &pppppiStack_100;
            }
            if (*ppppppiVar64 != (int *****)0x6c6c6177) goto code_r0x80fdcb55;
            *(undefined8 *)(iVar67 + 0x40) = *(undefined8 *)(param2 + 0x180);
            auVar228 = *(undefined1 (*) [16])(param2 + 0x170);
            *(undefined1 (*) [16])(iVar67 + 0x30) = auVar228;
          }
          else {
            if ((iVar53 != 5) && (iVar53 == 6)) {
              ppppppiVar64 = (int ******)pppppiStack_100;
              if (bVar1) {
                ppppppiVar64 = &pppppiStack_100;
              }
              if (*ppppppiVar64 == (int *****)0x67726174 && *(short *)(ppppppiVar64 + 1) == 0x7465)
              {
                if (*(char *)(param2 + 0x1b8) != '\0') {
                  *(undefined8 *)(iVar67 + 0x40) = *(undefined8 *)(param2 + 0x1b0);
                  auVar228 = *(undefined1 (*) [16])(param2 + 0x1a0);
                  *(undefined1 (*) [16])(iVar67 + 0x30) = auVar228;
                  goto code_r0x80fdcbd7;
                }
                *(undefined1 *)(iVar67 + 0x1f0) = 0;
                dVar59 = uStack_128;
                auVar144._0_8_ = uStack_138;
code_r0x80fdcfee:
                uStack_138 = auVar144._0_8_;
                uStack_128 = dVar59;
                uStack_120 = auVar147._0_8_;
                if (cStack_f5 < '\0') {
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),pppppiStack_100);
                  unnamed_function_14769(pppppiStack_100);
                }
                goto code_r0x80fdd00a;
              }
            }
code_r0x80fdcb55:
            auStack_118._0_4_ = 4;
            uStack_120._4_4_ = 0x133151;
            uVar73 = auStack_38._8_8_;
            uVar72 = auStack_38._0_8_;
            uStack_168 = 0x400133151;
            auVar229._0_8_ = 0x400133151;
            dVar57 = 0.03;
            auVar230._4_12_ = auVar229._4_12_;
            pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_168);
            auVar230._0_4_ = 2;
            if (*pcVar54 == '\x02') {
              dVar57 = *(double *)(pcVar54 + 8);
              auVar230._8_8_ = auVar229._8_8_;
              auVar230._0_8_ = 0xffdfffffffffffff;
              if (0xffdfffffffffffff < (ulonglong)((longlong)dVar57 << 1)) {
                dVar57 = 0.03;
              }
            }
            auVar228._8_8_ = auVar230._8_8_;
            *(undefined8 *)(iVar67 + 0x30) = uVar72;
            *(double *)(iVar67 + 0x40) = dStack_28;
            auVar228._0_8_ = (double)uVar73 + dVar57;
            *(double *)(iVar67 + 0x38) = auVar228._0_8_;
          }
code_r0x80fdcbd7:
          uStack_120._0_4_ = 4;
          uStack_128._4_4_ = 0x13a209;
          auVar231._8_8_ = auVar228._8_8_;
          uStack_170 = 0x40013a209;
          auVar231._0_8_ = 0x40013a209;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = auVar154._8_8_;
          dVar57 = 0.0;
          auVar153._4_12_ = SUB1612(auVar5 << 0x40,4);
          auVar232._4_12_ = auVar231._4_12_;
          pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_170);
          auVar232._0_4_ = 2;
          auVar153._0_4_ = CONCAT31(0,*pcVar54 != '\x02');
          if (auVar153._0_4_ == 0) {
            auVar155._0_8_ = *(double *)(pcVar54 + 8);
            auVar154._0_8_ = (longlong)auVar155._0_8_ << 1;
            auVar232._8_8_ = auVar231._8_8_;
            auVar232._0_8_ = 0xffdfffffffffffff;
            auVar153._4_12_ = auVar154._4_12_;
            auVar153._0_4_ = CONCAT31(0,0xffdfffffffffffff < auVar154._0_8_);
            if (auVar153._0_4_ == 0) {
              auVar155._8_8_ = auVar154._8_8_;
              dVar57 = auVar155._0_8_;
              auVar153 = auVar155;
            }
          }
          uStack_128._0_4_ = 6;
          uStack_12c = 0x132485;
          auVar233._8_8_ = auVar232._8_8_;
          uStack_178 = 0x600132485;
          auVar156._8_8_ = auVar153._8_8_;
          pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_178);
          if (*pcVar54 == '\x03') {
            bStack_130 = 6;
            uStack_12f = 0;
            cStack_12d = '\0';
            uStack_138._4_4_ = 0x132485;
            uStack_180 = 0x600132485;
            pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_180);
            auVar91._0_4_ = (int *)0x1c0b90;
            if (*pcVar54 == '\x03') {
              auVar91._0_4_ = *(int **)(pcVar54 + 0x10);
            }
            iVar158 = (int)*(char *)((int)auVar91._0_4_ + 0xb);
            iVar53 = auVar91._0_4_[1];
            if (-1 < iVar158) {
              iVar53 = iVar158;
            }
            uStack_138 = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
            if (iVar53 == 4) {
              piVar68 = (int *)*auVar91._0_4_;
              if (-1 < iVar158) {
                piVar68 = auVar91._0_4_;
              }
              uStack_138 = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
              if (*piVar68 == 0x65636166) {
                unnamed_function_4132(iVar67 + 0x48,0x1d5cb8,param2 + 0x138);
                dVar57 = auVar74._0_8_ * dVar57 * 0.5;
                dVar160 = unnamed_function_14710(dVar57);
                dVar59 = *(double *)(iVar67 + 0x48);
                auVar144._0_8_ = *(double *)(iVar67 + 0x60);
                auVar147._0_8_ = unnamed_function_14698(dVar57);
                uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
                dVar57 = *(double *)(iVar67 + 0x50);
                dVar58 = dVar160 * 0.0;
                dVar281 = *(double *)(iVar67 + 0x58);
                *(double *)(iVar67 + 0x60) =
                     (-dVar57 * dVar58 + (auVar144._0_8_ * auVar147._0_8_ - dVar59 * dVar58)) -
                     dVar160 * dVar281;
                *(double *)(iVar67 + 0x58) =
                     -dVar57 * dVar58 +
                     dVar59 * dVar58 + dVar281 * auVar147._0_8_ + dVar160 * auVar144._0_8_;
                *(double *)(iVar67 + 0x50) =
                     (dVar281 * dVar58 + dVar57 * auVar147._0_8_ + dVar58 * auVar144._0_8_) -
                     dVar59 * dVar160;
                *(double *)(iVar67 + 0x48) =
                     (dVar57 * dVar160 + dVar59 * auVar147._0_8_ + dVar58 * auVar144._0_8_) -
                     dVar281 * dVar58;
                goto code_r0x80fdcdb1;
              }
            }
          }
          unnamed_function_4133(iVar67 + 0x48,-1.5707963267948966,0.0,auVar74._0_8_ * dVar57,0);
code_r0x80fdcdb1:
          uStack_138._0_4_ = 5;
          iStack_13c = 0x144a02;
          dStack_188 = 1.06106358971174e-313;
          uVar55 = unnamed_function_7014(iVar66,&dStack_188);
          dVar57 = unnamed_function_13612(uVar55,auVar225._0_8_,1.0);
          *(undefined8 *)(iVar67 + 0x78) = 0x3ff0000000000000;
          *(double *)(iVar67 + 0x70) = dVar57;
          auVar233._0_8_ = dVar57;
          *(double *)(iVar67 + 0x68) = dVar57;
          auVar234._4_12_ = auVar233._4_12_;
          auVar234._0_4_ = 0x1b4;
          auVar119._0_4_ = (int *)(*(int *)(iVar66 + 0x30) + 0x1b4);
          piVar68 = *(int **)(*(int *)(iVar66 + 0x30) + 0x1b4);
          auVar91._0_4_ = piVar68;
          if (piVar68 != (int *)0x0) {
            do {
              while( true ) {
                auVar235._4_12_ = auVar234._4_12_;
                uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                piVar69 = (int *)auVar91._0_4_[4];
                if (-1 < (int)uVar269) {
                  piVar69 = auVar91._0_4_ + 4;
                }
                uVar267 = auVar91._0_4_[5];
                if (-1 < (int)uVar269) {
                  uVar267 = uVar269;
                }
                uVar269 = uVar267;
                if (1 < uVar267) {
                  uVar269 = 2;
                }
                iVar67 = unnamed_function_14743(piVar69,0x150448,uVar269);
                if (iVar67 != 0) break;
                auVar235._0_4_ = 2;
                if (uVar267 == 2) {
                  auVar235._0_4_ = auVar119._0_4_;
                  if (auVar91._0_4_ != auVar119._0_4_) {
                    auVar235._8_8_ = auVar234._8_8_;
                    auVar235._0_8_ = auVar225._0_8_;
                    *(double *)(auVar91._0_4_[7] + 8) = auVar225._0_8_;
                  }
                  goto code_r0x80fdceaf;
                }
                if (1 < uVar267) goto code_r0x80fdce7c;
code_r0x80fdce9c:
                auVar91._0_4_ = (int *)auVar91._0_4_[1];
                auVar234 = auVar235;
                if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fdceaf;
              }
              auVar22._12_4_ = 0;
              auVar22._0_12_ = auVar235._4_12_;
              auVar235 = auVar22 << 0x20;
              if (iVar67 < 1) goto code_r0x80fdce9c;
code_r0x80fdce7c:
              auVar91._0_4_ = (int *)*auVar91._0_4_;
              auVar234 = auVar235;
            } while (auVar91._0_4_ != (int *)0x0);
code_r0x80fdceaf:
            do {
              auVar234._4_12_ = auVar235._4_12_;
              uVar269 = (uint)*(char *)((int)piVar68 + 0x1b);
              auVar91._0_4_ = (int *)piVar68[4];
              if (-1 < (int)uVar269) {
                auVar91._0_4_ = piVar68 + 4;
              }
              uVar267 = piVar68[5];
              if (-1 < (int)uVar269) {
                uVar267 = uVar269;
              }
              uVar269 = uVar267;
              if (4 < uVar267) {
                uVar269 = 5;
              }
              iVar67 = unnamed_function_14743(auVar91._0_4_,0x14363f,uVar269);
              if (iVar67 == 0) {
                auVar234._0_4_ = 5;
                if (uVar267 == 5) {
                  auVar234._0_4_ = auVar119._0_4_;
                  if (piVar68 != auVar119._0_4_) {
                    auVar234._8_8_ = auVar235._8_8_;
                    auVar234._0_8_ = auVar74._0_8_;
                    *(double *)(piVar68[7] + 8) = auVar74._0_8_;
                  }
                  break;
                }
                if (4 >= uVar267) goto code_r0x80fdcf20;
code_r0x80fdcf00:
                piVar68 = (int *)*piVar68;
                auVar235 = auVar234;
                if (piVar68 == (int *)0x0) break;
                goto code_r0x80fdceaf;
              }
              auVar23._12_4_ = 0;
              auVar23._0_12_ = auVar234._4_12_;
              auVar234 = auVar23 << 0x20;
              if (0 < iVar67) goto code_r0x80fdcf00;
code_r0x80fdcf20:
              piVar68 = (int *)piVar68[1];
              auVar235 = auVar234;
            } while (piVar68 != (int *)0x0);
          }
          uStack_140 = 5;
          uStack_145 = CONCAT31(0x14848b,(undefined1)uStack_145);
          uStack_141 = 0;
          auVar236._8_8_ = auVar234._8_8_;
          uStack_190 = 1.06106433006911e-313;
          uVar55 = unnamed_function_7014(iVar66,&uStack_190);
          auVar236._0_8_ = auVar225._0_8_;
          auVar179._4_12_ = auVar236._4_12_;
          dVar57 = (double)CONCAT44(uVar52,uVar55);
          dVar58 = unnamed_function_13612(uVar55,auVar225._0_8_,1.0 - auVar225._0_8_);
          auVar144._0_8_ = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
          dVar59 = (double)CONCAT44(uStack_128._4_4_,(int)uStack_128);
          auVar156._0_8_ = dVar58;
          auVar75._4_12_ = auVar156._4_12_;
          auVar91._0_4_ = (int *)*auVar119._0_4_;
          dVar160 = auVar225._0_8_;
          auVar147._0_8_ = (double)CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
joined_r0x80fdcf68:
          auVar161 = auVar236;
          if (auVar91._0_4_ != (int *)0x0) {
            do {
              auVar236._4_12_ = auVar161._4_12_;
              uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
              piVar68 = (int *)auVar91._0_4_[4];
              if (-1 < (int)uVar269) {
                piVar68 = auVar91._0_4_ + 4;
              }
              uVar267 = auVar91._0_4_[5];
              if (-1 < (int)uVar269) {
                uVar267 = uVar269;
              }
              uVar269 = uVar267;
              if (5 < uVar267) {
                uVar269 = 6;
              }
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar68);
              dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),0x1484aa);
              iVar67 = unnamed_function_14743(piVar68,0x1484aa,uVar269);
              auVar144._0_8_ = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
              auVar147._0_8_ = (double)CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
              dVar59 = (double)CONCAT44(uStack_128._4_4_,(int)uStack_128);
              if (iVar67 == 0) {
                auVar236._0_4_ = 6;
                if (uVar267 == 6) {
                  auVar179._4_12_ = auVar236._4_12_;
                  dVar59 = (double)CONCAT44(uStack_128._4_4_,(int)uStack_128);
                  auVar144._0_8_ = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
                  if (auVar91._0_4_ != auVar119._0_4_) {
                    auVar237._8_8_ = auVar161._8_8_;
                    auVar237._0_8_ = dVar58;
                    auVar179._4_12_ = auVar237._4_12_;
                    *(double *)(auVar91._0_4_[7] + 8) = dVar58;
                    dVar59 = (double)CONCAT44(uStack_128._4_4_,(int)uStack_128);
                    auVar147._0_8_ = (double)CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
                    auVar144._0_8_ = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
                  }
                  break;
                }
                if (5 < uVar267) goto code_r0x80fdcfc3;
              }
              else {
                auVar24._12_4_ = 0;
                auVar24._0_12_ = auVar236._4_12_;
                auVar236 = auVar24 << 0x20;
                if (0 < iVar67) goto code_r0x80fdcfc3;
              }
              auVar179._4_12_ = auVar236._4_12_;
              auVar91._0_4_ = (int *)auVar91._0_4_[1];
              auVar161 = auVar236;
              dVar59 = (double)CONCAT44(uStack_128._4_4_,(int)uStack_128);
              auVar147._0_8_ = (double)CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
              auVar144._0_8_ = (double)CONCAT44(uStack_138._4_4_,(uint)uStack_138);
              if (auVar91._0_4_ == (int *)0x0) break;
            } while( true );
          }
          goto code_r0x80fdcfee;
        }
code_r0x80fdd00a:
        iVar66 = iVar66 + 0x38;
        iVar159 = iVar159 + -0x38;
      } while (iVar159 != 0);
    }
    if (*(int *)(param2 + 0x114) != 0) {
      iVar159 = *(int *)(param2 + 0x114) * 0x38;
      iVar66 = *(int *)(param2 + 0x110);
      do {
        uStack_e8 = 0x133de7;
        iStack_e4 = 2;
        auVar238._8_8_ = auVar179._8_8_;
        auVar238._0_8_ = 0x200133de7;
        uStack_160._0_4_ = 0x133de7;
        uStack_160._4_4_ = (int *)0x2;
        auVar239._4_12_ = auVar238._4_12_;
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_160);
        auVar239._0_4_ = 2;
        auVar147._0_8_ = 0.0;
        if (*pcVar54 == '\x02') {
          auVar239._8_8_ = auVar238._8_8_;
          auVar239._0_8_ = 0xffdfffffffffffff;
          auVar147._0_8_ = *(double *)(pcVar54 + 8);
          if (0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar54 + 8) << 1)) {
            auVar147._0_8_ = 0.0;
          }
        }
        uStack_ec = 4;
        uStack_f0 = 0x144f79;
        auVar240._8_8_ = auVar239._8_8_;
        uStack_168 = 0x400144f79;
        auVar240._0_8_ = 0x400144f79;
        auVar225._0_8_ = 1.0;
        auVar241._4_12_ = auVar240._4_12_;
        dVar57 = (double)CONCAT44(uVar52,iVar66);
        dVar160 = (double)CONCAT44(uVar55,&uStack_168);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_168);
        auVar241._0_4_ = 2;
        if (*pcVar54 == '\x02') {
          auVar225._0_8_ = *(double *)(pcVar54 + 8);
          auVar241._8_8_ = auVar240._8_8_;
          auVar241._0_8_ = 0xffdfffffffffffff;
          if (0xffdfffffffffffff < (ulonglong)((longlong)auVar225._0_8_ << 1)) {
            auVar225._0_8_ = 1.0;
          }
        }
        iVar67 = *(int *)(iVar66 + 0x28);
        *(undefined1 *)(iVar67 + 0x1f0) = 0;
        auVar242._8_8_ = auVar241._8_8_;
        if (auVar225._0_8_ <= 0.05) {
          auVar225._0_8_ = 0.05;
        }
        auVar225._0_8_ = (auVar74._0_8_ - auVar147._0_8_) / auVar225._0_8_;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = auVar242._8_8_;
        auVar179._4_12_ = SUB1612(auVar25 << 0x40,4);
        if (((0.0 <= auVar225._0_8_) &&
            (auVar242._0_8_ = 0x3ff0000000000000, auVar179._4_12_ = auVar242._4_12_,
            auVar225._0_8_ < 1.0)) && (*(char *)(param2 + 0x80) == '\x01')) {
          uStack_109 = 0;
          uStack_110 = 0x4c;
          uStack_10f = 0x13b1;
          uStack_10d = 0x400;
          cStack_f8 = '\0';
          uStack_f7 = 0;
          cStack_f5 = '\0';
          iStack_f4 = 0;
          iStack_108 = 0;
          uStack_104 = 0;
          pppppiStack_100 = (int *****)0x0;
          iStack_fc = 0;
          uStack_170 = 0x40013b14c;
          uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
          uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
          pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_170);
          uStack_145 = CONCAT31(uStack_145._1_3_,4);
          auStack_150._0_4_ = 0x6f6e616e;
          puVar63 = *(undefined8 **)(pcVar54 + 0x10);
          if (*pcVar54 != '\x03') {
            puVar63 = (undefined8 *)auStack_150;
          }
          auStack_150._4_4_ = auStack_150._4_4_ & 0xffffff00;
          if (*(char *)((int)puVar63 + 0xb) < '\0') {
            uVar72 = 0;
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&bStack_130,*(undefined4 *)puVar63,*(undefined4 *)((int)puVar63 + 4));
          }
          else {
            uStack_128._0_4_ = *(undefined4 *)(puVar63 + 1);
            uStack_128 = (double)CONCAT44(uStack_128._4_4_,*(undefined4 *)(puVar63 + 1));
            uVar72 = *puVar63;
            bStack_130 = (byte)uVar72;
            uStack_12f = (undefined2)((ulonglong)uVar72 >> 8);
            cStack_12d = (char)((ulonglong)uVar72 >> 0x18);
            uStack_12c = (undefined4)((ulonglong)uVar72 >> 0x20);
          }
          uVar269 = (uint)((ulonglong)uVar72 >> 0x20);
          dVar57 = (double)CONCAT44(uVar52,param1);
          dVar160 = (double)CONCAT44(uVar55,param2);
          iVar53 = unnamed_function_13611(param1,param2,&bStack_130,&iStack_108);
          if ((int)uStack_128 < 0) {
            uVar52 = CONCAT13(cStack_12d,CONCAT21(uStack_12f,bStack_130));
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uVar52);
            unnamed_function_14769(uVar52);
          }
          auVar179._8_8_ = 0;
          auVar179._4_4_ = uVar269;
          auStack_150 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
          if (iVar53 != 0) {
            auVar179._8_8_ = 0;
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),&bStack_130);
            dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),param2 + 0x40);
            (**(code **)((ulonglong)*(uint *)(param2 + 0x48) * 4))(dVar57,dVar160);
            auVar147._0_8_ = uStack_138;
            auStack_150 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
            if (auStack_118[0] == '\x01') {
              if (*(char *)(*(int *)(param2 + 0x5c) + 8) == '\x01') {
                uStack_138._0_4_ = (uint)uStack_138 & 0xffffff00;
                uStack_138 = (double)((ulonglong)auVar147._0_8_ & 0xffffffffffffff00);
                auStack_150._0_4_ = auStack_150._0_4_ & 0xffffff00;
code_r0x80fdd29c:
                dVar160 = *(double *)(param2 + 0x78) * -0.5;
                auVar147._0_8_ = uStack_128 + dVar160;
                auVar179._8_8_ = 0;
                auVar179._4_4_ = (uint)((ulonglong)dVar160 >> 0x20);
                pbVar65 = &bStack_130;
              }
              else {
                pbVar65 = auStack_150;
                dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),pbVar65);
                (**(code **)((ulonglong)*(uint *)(param2 + 0x58) * 4))(dVar57,param2 + 0x50);
                if ((char)uStack_138 != '\x01') goto code_r0x80fdd29c;
                auVar147._0_8_ =
                     (double)CONCAT17(uStack_141,
                                      CONCAT43(uStack_145,CONCAT21(uStack_147,uStack_148)));
              }
              uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
              *(undefined1 *)(iVar67 + 0x1f0) = 1;
              auVar243._4_12_ = auVar179._4_12_;
              auVar243._0_4_ = 0x1b4;
              auVar119._0_4_ = (int *)(*(int *)(iVar66 + 0x30) + 0x1b4);
              uVar72 = *(undefined8 *)pbVar65;
              uVar73 = *(undefined8 *)(pbVar65 + 0x10);
              piVar68 = *(int **)(*(int *)(iVar66 + 0x30) + 0x1b4);
              auVar91._0_4_ = piVar68;
              if (piVar68 != (int *)0x0) {
                do {
                  while( true ) {
                    auVar244._4_12_ = auVar243._4_12_;
                    uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                    piVar69 = (int *)auVar91._0_4_[4];
                    if (-1 < (int)uVar269) {
                      piVar69 = auVar91._0_4_ + 4;
                    }
                    uVar267 = auVar91._0_4_[5];
                    if (-1 < (int)uVar269) {
                      uVar267 = uVar269;
                    }
                    uVar269 = uVar267;
                    if (1 < uVar267) {
                      uVar269 = 2;
                    }
                    dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar69);
                    iVar67 = unnamed_function_14743(piVar69,0x150448,uVar269);
                    if (iVar67 != 0) break;
                    auVar244._0_4_ = 2;
                    if (uVar267 == 2) {
                      auVar244._0_4_ = auVar119._0_4_;
                      if (auVar91._0_4_ != auVar119._0_4_) {
                        auVar244._8_8_ = auVar243._8_8_;
                        auVar244._0_8_ = auVar74._0_8_;
                        *(double *)(auVar91._0_4_[7] + 8) = auVar74._0_8_;
                      }
                      goto code_r0x80fdd37e;
                    }
                    if (1 < uVar267) goto code_r0x80fdd34b;
code_r0x80fdd36b:
                    auVar91._0_4_ = (int *)auVar91._0_4_[1];
                    auVar243 = auVar244;
                    if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fdd37e;
                  }
                  auVar26._12_4_ = 0;
                  auVar26._0_12_ = auVar244._4_12_;
                  auVar244 = auVar26 << 0x20;
                  if (iVar67 < 1) goto code_r0x80fdd36b;
code_r0x80fdd34b:
                  auVar91._0_4_ = (int *)*auVar91._0_4_;
                  auVar243 = auVar244;
                } while (auVar91._0_4_ != (int *)0x0);
code_r0x80fdd37e:
                do {
                  auVar243._4_12_ = auVar244._4_12_;
                  uVar269 = (uint)*(char *)((int)piVar68 + 0x1b);
                  auVar91._0_4_ = (int *)piVar68[4];
                  if (-1 < (int)uVar269) {
                    auVar91._0_4_ = piVar68 + 4;
                  }
                  uVar267 = piVar68[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (1 < uVar267) {
                    uVar269 = 2;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
                  iVar67 = unnamed_function_14743(auVar91._0_4_,0x152ce5,uVar269);
                  uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
                  if (iVar67 == 0) {
                    auVar243._0_4_ = 2;
                    if (uVar267 == 2) {
                      auVar243._0_4_ = auVar119._0_4_;
                      if (piVar68 != auVar119._0_4_) {
                        auVar243._8_8_ = auVar244._8_8_;
                        auVar243._0_8_ = auVar225._0_8_;
                        *(double *)(piVar68[7] + 8) = auVar225._0_8_;
                      }
                      break;
                    }
                    if (1 >= uVar267) goto code_r0x80fdd3ef;
code_r0x80fdd3cf:
                    piVar68 = (int *)*piVar68;
                    auVar244 = auVar243;
                    if (piVar68 == (int *)0x0) break;
                    goto code_r0x80fdd37e;
                  }
                  auVar27._12_4_ = 0;
                  auVar27._0_12_ = auVar243._4_12_;
                  auVar243 = auVar27 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdd3cf;
code_r0x80fdd3ef:
                  piVar68 = (int *)piVar68[1];
                  auVar244 = auVar243;
                } while (piVar68 != (int *)0x0);
              }
              uStack_158._4_4_ = (int *)0x5;
              uStack_158._0_4_ = 0x14848b;
              auVar245._8_8_ = auVar243._8_8_;
              uStack_178 = 0x50014848b;
              uVar55 = unnamed_function_7014(iVar66,&uStack_178);
              auVar245._0_8_ = auVar225._0_8_;
              auVar179._4_12_ = auVar245._4_12_;
              dVar57 = (double)CONCAT44(uVar52,uVar55);
              dVar59 = unnamed_function_13612(uVar55,auVar225._0_8_,1.0);
              piVar68 = (int *)*auVar119._0_4_;
              auVar91._0_4_ = piVar68;
              dVar160 = auVar225._0_8_;
              if (piVar68 != (int *)0x0) {
                do {
                  while( true ) {
                    auVar246._4_12_ = auVar245._4_12_;
                    uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                    piVar69 = (int *)auVar91._0_4_[4];
                    if (-1 < (int)uVar269) {
                      piVar69 = auVar91._0_4_ + 4;
                    }
                    uVar267 = auVar91._0_4_[5];
                    if (-1 < (int)uVar269) {
                      uVar267 = uVar269;
                    }
                    uVar269 = uVar267;
                    if (5 < uVar267) {
                      uVar269 = 6;
                    }
                    dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar69);
                    auVar225._0_8_ =
                         (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x1484aa);
                    iVar67 = unnamed_function_14743(piVar69,0x1484aa,uVar269);
                    piVar69 = piVar68;
                    if (iVar67 != 0) break;
                    auVar246._0_4_ = 6;
                    if (uVar267 == 6) {
                      auVar246._0_4_ = auVar119._0_4_;
                      if (auVar91._0_4_ != auVar119._0_4_) {
                        auVar246._8_8_ = auVar245._8_8_;
                        auVar246._0_8_ = dVar59;
                        *(double *)(auVar91._0_4_[7] + 8) = dVar59;
                      }
                      goto code_r0x80fdd4d1;
                    }
                    if (5 < uVar267) goto code_r0x80fdd498;
code_r0x80fdd4b8:
                    auVar91._0_4_ = (int *)auVar91._0_4_[1];
                    auVar245 = auVar246;
                    if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fdd4d1;
                  }
                  auVar28._12_4_ = 0;
                  auVar28._0_12_ = auVar246._4_12_;
                  auVar246 = auVar28 << 0x20;
                  if (iVar67 < 1) goto code_r0x80fdd4b8;
code_r0x80fdd498:
                  auVar91._0_4_ = (int *)*auVar91._0_4_;
                  auVar245 = auVar246;
                } while (auVar91._0_4_ != (int *)0x0);
code_r0x80fdd4d1:
                do {
                  auVar247._4_12_ = auVar246._4_12_;
                  uVar269 = (uint)*(char *)((int)piVar69 + 0x1b);
                  auVar91._0_4_ = (int *)piVar69[4];
                  if (-1 < (int)uVar269) {
                    auVar91._0_4_ = piVar69 + 4;
                  }
                  uVar267 = piVar69[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (3 < uVar267) {
                    uVar269 = 4;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
                  auVar225._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x147bde);
                  iVar67 = unnamed_function_14743(auVar91._0_4_,0x147bde,uVar269);
                  auVar91._0_4_ = piVar68;
                  if (iVar67 == 0) {
                    auVar247._0_4_ = 4;
                    if (uVar267 == 4) {
                      auVar247._0_4_ = auVar119._0_4_;
                      if (piVar69 != auVar119._0_4_) {
                        iVar67 = piVar69[7];
                        auVar247._8_8_ = auVar246._8_8_;
                        *(ulonglong *)(iVar67 + 8) = CONCAT44(uStack_104,iStack_108);
                        *(ulonglong *)(iVar67 + 0x10) = CONCAT44(iStack_fc,pppppiStack_100);
                        uVar266 = CONCAT44(iStack_f4,
                                           CONCAT13(cStack_f5,CONCAT21(uStack_f7,cStack_f8)));
                        auVar247._0_8_ = uVar266;
                        *(undefined8 *)(iVar67 + 0x18) = uVar266;
                      }
                      break;
                    }
                    if (3 >= uVar267) goto code_r0x80fdd55d;
code_r0x80fdd522:
                    piVar69 = (int *)*piVar69;
                    auVar246 = auVar247;
                    if (piVar69 == (int *)0x0) break;
                    goto code_r0x80fdd4d1;
                  }
                  auVar29._12_4_ = 0;
                  auVar29._0_12_ = auVar247._4_12_;
                  auVar247 = auVar29 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdd522;
code_r0x80fdd55d:
                  piVar69 = (int *)piVar69[1];
                  auVar246 = auVar247;
                } while (piVar69 != (int *)0x0);
code_r0x80fdd576:
                do {
                  auVar248._4_12_ = auVar247._4_12_;
                  uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
                  piVar69 = (int *)auVar91._0_4_[4];
                  if (-1 < (int)uVar269) {
                    piVar69 = auVar91._0_4_ + 4;
                  }
                  uVar267 = auVar91._0_4_[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (3 < uVar267) {
                    uVar269 = 4;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar69);
                  auVar225._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x130f09);
                  iVar67 = unnamed_function_14743(piVar69,0x130f09,uVar269);
                  piVar69 = piVar68;
                  if (iVar67 == 0) {
                    auVar248._0_4_ = 4;
                    if (uVar267 == 4) {
                      auVar248._0_4_ = auVar119._0_4_;
                      if (auVar91._0_4_ != auVar119._0_4_) {
                        iVar67 = auVar91._0_4_[7];
                        auVar248._8_8_ = auVar247._8_8_;
                        *(ulonglong *)(iVar67 + 8) =
                             CONCAT44(uStack_12c,
                                      CONCAT13(cStack_12d,CONCAT21(uStack_12f,bStack_130)));
                        *(double *)(iVar67 + 0x10) = uStack_128;
                        auVar248._0_8_ = uStack_120;
                        *(double *)(iVar67 + 0x18) = uStack_120;
                      }
                      break;
                    }
                    if (3 >= uVar267) goto code_r0x80fdd600;
code_r0x80fdd5c7:
                    auVar91._0_4_ = (int *)*auVar91._0_4_;
                    auVar247 = auVar248;
                    if (auVar91._0_4_ == (int *)0x0) break;
                    goto code_r0x80fdd576;
                  }
                  auVar30._12_4_ = 0;
                  auVar30._0_12_ = auVar248._4_12_;
                  auVar248 = auVar30 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdd5c7;
code_r0x80fdd600:
                  auVar91._0_4_ = (int *)auVar91._0_4_[1];
                  auVar247 = auVar248;
                } while (auVar91._0_4_ != (int *)0x0);
code_r0x80fdd619:
                do {
                  auVar249._4_12_ = auVar248._4_12_;
                  uVar269 = (uint)*(char *)((int)piVar69 + 0x1b);
                  auVar91._0_4_ = (int *)piVar69[4];
                  if (-1 < (int)uVar269) {
                    auVar91._0_4_ = piVar69 + 4;
                  }
                  uVar267 = piVar69[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (4 < uVar267) {
                    uVar269 = 5;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
                  auVar225._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x133751);
                  iVar67 = unnamed_function_14743(auVar91._0_4_,0x133751,uVar269);
                  if (iVar67 == 0) {
                    auVar249._0_4_ = 5;
                    if (uVar267 == 5) {
                      auVar249._0_4_ = auVar119._0_4_;
                      if (piVar69 != auVar119._0_4_) {
                        iVar67 = piVar69[7];
                        auVar249._8_8_ = auVar248._8_8_;
                        *(undefined8 *)(iVar67 + 0x18) = uVar73;
                        *(double *)(iVar67 + 0x10) = auVar147._0_8_;
                        auVar249._0_8_ = uVar72;
                        *(undefined8 *)(iVar67 + 8) = uVar72;
                      }
                      break;
                    }
                    if (4 >= uVar267) goto code_r0x80fdd69a;
code_r0x80fdd66a:
                    piVar69 = (int *)*piVar69;
                    auVar248 = auVar249;
                    if (piVar69 == (int *)0x0) break;
                    goto code_r0x80fdd619;
                  }
                  auVar31._12_4_ = 0;
                  auVar31._0_12_ = auVar249._4_12_;
                  auVar249 = auVar31 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdd66a;
code_r0x80fdd69a:
                  piVar69 = (int *)piVar69[1];
                  auVar248 = auVar249;
                } while (piVar69 != (int *)0x0);
code_r0x80fdd6ad:
                do {
                  auVar250._4_12_ = auVar249._4_12_;
                  uVar269 = (uint)*(char *)((int)piVar68 + 0x1b);
                  auVar91._0_4_ = (int *)piVar68[4];
                  if (-1 < (int)uVar269) {
                    auVar91._0_4_ = piVar68 + 4;
                  }
                  uVar267 = piVar68[5];
                  if (-1 < (int)uVar269) {
                    uVar267 = uVar269;
                  }
                  uVar269 = uVar267;
                  if (4 < uVar267) {
                    uVar269 = 5;
                  }
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
                  auVar225._0_8_ =
                       (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x140dc5);
                  iVar67 = unnamed_function_14743(auVar91._0_4_,0x140dc5,uVar269);
                  dVar160 = auVar225._0_8_;
                  if (iVar67 == 0) {
                    auVar250._0_4_ = 5;
                    if (uVar267 == 5) {
                      auVar179._4_12_ = auVar250._4_12_;
                      auStack_150 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
                      uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
                      if (piVar68 != auVar119._0_4_) {
                        iVar67 = piVar68[7];
                        auVar251._8_8_ = auVar249._8_8_;
                        *(undefined8 *)(iVar67 + 8) = *(undefined8 *)(param2 + 0x70);
                        auVar251._0_8_ = *(undefined8 *)(param2 + 0x78);
                        auVar179._4_12_ = auVar251._4_12_;
                        *(undefined8 *)(iVar67 + 0x10) = auVar251._0_8_;
                        auStack_150 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_)
                        ;
                        uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
                      }
                      break;
                    }
                    if (4 >= uVar267) goto code_r0x80fdd72d;
code_r0x80fdd6fe:
                    auVar179._4_12_ = auVar250._4_12_;
                    piVar68 = (int *)*piVar68;
                    auVar249 = auVar250;
                    if (piVar68 == (int *)0x0) break;
                    goto code_r0x80fdd6ad;
                  }
                  auVar32._12_4_ = 0;
                  auVar32._0_12_ = auVar250._4_12_;
                  auVar250 = auVar32 << 0x20;
                  if (0 < iVar67) goto code_r0x80fdd6fe;
code_r0x80fdd72d:
                  auVar179._4_12_ = auVar250._4_12_;
                  piVar68 = (int *)piVar68[1];
                  auVar249 = auVar250;
                  auStack_150 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
                  uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
                } while (piVar68 != (int *)0x0);
              }
            }
          }
        }
        iVar66 = iVar66 + 0x38;
        iVar159 = iVar159 + -0x38;
      } while (iVar159 != 0);
    }
    if (*(int *)(param2 + 300) != 0) {
      iVar159 = *(int *)(param2 + 300) << 6;
      iVar66 = *(int *)(param2 + 0x128);
      do {
        uStack_e8 = 0x133de7;
        iStack_e4 = 2;
        auVar252._8_8_ = auVar179._8_8_;
        auVar252._0_8_ = 0x200133de7;
        uStack_160._0_4_ = 0x133de7;
        uStack_160._4_4_ = (int *)0x2;
        auVar253._4_12_ = auVar252._4_12_;
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_160);
        auVar253._0_4_ = 2;
        auVar147._0_8_ = 0.0;
        if (*pcVar54 == '\x02') {
          auVar253._8_8_ = auVar252._8_8_;
          auVar253._0_8_ = 0xffdfffffffffffff;
          auVar147._0_8_ = *(double *)(pcVar54 + 8);
          if (0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar54 + 8) << 1)) {
            auVar147._0_8_ = 0.0;
          }
        }
        uStack_ec = 4;
        uStack_f0 = 0x144f79;
        auVar254._8_8_ = auVar253._8_8_;
        uStack_168 = 0x400144f79;
        auVar254._0_8_ = 0x400144f79;
        auVar225._0_8_ = 1.0;
        auVar255._4_12_ = auVar254._4_12_;
        dVar57 = (double)CONCAT44(uVar52,iVar66);
        dVar160 = (double)CONCAT44(uVar55,&uStack_168);
        pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_168);
        auVar255._0_4_ = 2;
        if (*pcVar54 == '\x02') {
          auVar225._0_8_ = *(double *)(pcVar54 + 8);
          auVar255._8_8_ = auVar254._8_8_;
          auVar255._0_8_ = 0xffdfffffffffffff;
          if (0xffdfffffffffffff < (ulonglong)((longlong)auVar225._0_8_ << 1)) {
            auVar225._0_8_ = 1.0;
          }
        }
        auVar256._8_8_ = auVar255._8_8_;
        if (auVar225._0_8_ <= 0.05) {
          auVar225._0_8_ = 0.05;
        }
        auVar225._0_8_ = (auVar74._0_8_ - auVar147._0_8_) / auVar225._0_8_;
        if (((auVar225._0_8_ < 0.0) || (auVar256._0_8_ = 0x3ff0000000000000, 1.0 <= auVar225._0_8_))
           || ((auVar179._4_12_ = auVar256._4_12_, *(char *)(param2 + 0x80) != '\x01' ||
               (*(char *)(*(int *)(param2 + 0x5c) + 8) == '\x01')))) {
          cStack_f8 = '\0';
          uStack_110 = 0;
          auStack_118._0_4_ = 0;
          auStack_118._4_4_ = 0;
          auVar179._4_12_ = SUB1612(ZEXT816(0),4);
          uStack_128._0_4_ = 0;
          uStack_128._4_4_ = 0;
          uStack_120._0_4_ = 0;
          uStack_120._4_4_ = 0;
code_r0x80fdd9bf:
          bVar1 = false;
          auVar45 = auStack_150;
        }
        else {
          dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),&uStack_110);
          dVar160 = (double)CONCAT44((int)((ulonglong)dVar160 >> 0x20),param2 + 0x50);
          (**(code **)((ulonglong)*(uint *)(param2 + 0x58) * 4))(dVar57,dVar160);
          auStack_118._0_4_ = 0;
          auStack_118._4_4_ = 0;
          uStack_128._0_4_ = 0;
          uStack_128._4_4_ = 0;
          uStack_120._0_4_ = 0;
          uStack_120._4_4_ = 0;
          if (cStack_f8 != '\x01') goto code_r0x80fdd9bf;
          iStack_13c = 4;
          uStack_140 = 0x13b14c;
          uStack_170 = 0x40013b14c;
          auVar257._8_8_ = auVar256._8_8_;
          auVar257._0_8_ = 0x40013b14c;
          auVar179._4_12_ = auVar257._4_12_;
          uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
          uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
          pcVar54 = (char *)unnamed_function_7014(iVar66,&uStack_170);
          uStack_141 = 4;
          auStack_150._4_4_ = 0x6f6e616e;
          pdVar70 = *(double **)(pcVar54 + 0x10);
          if (*pcVar54 != '\x03') {
            pdVar70 = (double *)(auStack_150 + 4);
          }
          uStack_148 = 0;
          if (*(char *)((int)pdVar70 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_138,*(undefined4 *)pdVar70,*(undefined4 *)((int)pdVar70 + 4));
          }
          else {
            uVar71 = *(undefined4 *)(pdVar70 + 1);
            bStack_130 = (byte)uVar71;
            uStack_12f = (undefined2)((uint)uVar71 >> 8);
            cStack_12d = (char)((uint)uVar71 >> 0x18);
            auVar258._0_8_ = *pdVar70;
            auVar258._8_8_ = auVar256._8_8_;
            auVar179._4_12_ = auVar258._4_12_;
            uStack_138 = auVar258._0_8_;
          }
          dVar57 = (double)CONCAT44(uVar52,param1);
          dVar160 = (double)CONCAT44(uVar55,param2);
          iVar67 = unnamed_function_13611(param1,param2,&uStack_138,&uStack_128);
          if (cStack_12d < '\0') {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),(uint)uStack_138);
            unnamed_function_14769((uint)uStack_138);
          }
          if (iVar67 == 0) goto code_r0x80fdd9bf;
          bVar1 = true;
          auVar45 = auStack_150;
        }
        auStack_150._4_4_ = (undefined4)((ulonglong)auVar45 >> 0x20);
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        iVar67 = *(int *)(iVar66 + 0x34);
        if (iVar67 != 0) {
          piVar68 = *(int **)(iVar66 + 0x30);
          uVar269 = iVar67 * 0x10 - 0x10;
          auVar91._0_4_ = piVar68;
          if ((uVar269 & 0x10) == 0) {
            bVar6 = false;
            if ((bVar1) && (bVar6 = false, piVar68[3] != 0)) {
              bVar6 = *(int *)(piVar68[3] + 4) != -1;
            }
            *(bool *)(*piVar68 + 0x1f0) = bVar6;
            auVar91._0_4_ = piVar68 + 4;
          }
          if (uVar269 != 0) {
            do {
              bVar6 = false;
              if (bVar1) {
                if (auVar91._0_4_[3] == 0) {
                  auVar34._12_4_ = 0;
                  auVar34._0_12_ = auVar179._4_12_;
                  auVar259 = auVar34 << 0x20;
                }
                else {
                  auVar259._1_3_ = 0;
                  auVar259[0] = *(int *)(auVar91._0_4_[3] + 4) != -1;
                  auVar259._4_12_ = auVar179._4_12_;
                }
              }
              else {
                auVar33._12_4_ = 0;
                auVar33._0_12_ = auVar179._4_12_;
                auVar259 = auVar33 << 0x20;
              }
              *(char *)(*auVar91._0_4_ + 0x1f0) = auVar259[0];
              if (bVar1) {
                auVar259._0_4_ = 0x1c;
                bVar6 = false;
                if (auVar91._0_4_[7] != 0) {
                  auVar259._0_4_ = 0xffffffff;
                  bVar6 = *(int *)(auVar91._0_4_[7] + 4) != -1;
                }
              }
              auVar179._4_12_ = auVar259._4_12_;
              *(bool *)(auVar91._0_4_[4] + 0x1f0) = bVar6;
              auVar91._0_4_ = auVar91._0_4_ + 8;
            } while (auVar91._0_4_ != piVar68 + iVar67 * 4);
          }
        }
        if (bVar1) {
          auVar260._4_12_ = auVar179._4_12_;
          auVar260._0_4_ = 0x1b4;
          piVar68 = (int *)(*(int *)(iVar66 + 0x28) + 0x1b4);
          auVar91._0_4_ = *(int **)(*(int *)(iVar66 + 0x28) + 0x1b4);
joined_r0x80fddab6:
          auVar75 = auVar260;
          if (auVar91._0_4_ != (int *)0x0) {
            do {
              auVar260._4_12_ = auVar75._4_12_;
              uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
              auVar119._0_4_ = (int *)auVar91._0_4_[4];
              if (-1 < (int)uVar269) {
                auVar119._0_4_ = auVar91._0_4_ + 4;
              }
              uVar267 = auVar91._0_4_[5];
              if (-1 < (int)uVar269) {
                uVar267 = uVar269;
              }
              uVar269 = uVar267;
              if (1 < uVar267) {
                uVar269 = 2;
              }
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar119._0_4_);
              auStack_150 = auVar45;
              iVar67 = unnamed_function_14743(auVar119._0_4_,0x150448,uVar269);
              uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
              auVar45 = auStack_150;
              if (iVar67 == 0) {
                auVar260._0_4_ = 2;
                if (uVar267 == 2) {
                  auVar260._0_4_ = piVar68;
                  if (auVar91._0_4_ != piVar68) {
                    auVar260._8_8_ = auVar75._8_8_;
                    auVar260._0_8_ = auVar74._0_8_;
                    *(double *)(auVar91._0_4_[7] + 8) = auVar74._0_8_;
                  }
                  break;
                }
                if (1 < uVar267) goto code_r0x80fddb11;
              }
              else {
                auVar35._12_4_ = 0;
                auVar35._0_12_ = auVar260._4_12_;
                auVar260 = auVar35 << 0x20;
                if (0 < iVar67) goto code_r0x80fddb11;
              }
              auVar91._0_4_ = (int *)auVar91._0_4_[1];
              auVar75 = auVar260;
              if (auVar91._0_4_ == (int *)0x0) break;
            } while( true );
          }
          auStack_150._0_4_ = 5;
          uStack_158._4_4_ = (int *)0x14848b;
          auVar261._8_8_ = auVar260._8_8_;
          uStack_178 = 0x50014848b;
          uVar55 = unnamed_function_7014(iVar66,&uStack_178);
          auVar261._0_8_ = auVar225._0_8_;
          auVar179._4_12_ = auVar261._4_12_;
          dVar57 = (double)CONCAT44(uVar52,uVar55);
          auVar147._0_8_ = unnamed_function_13612(uVar55,auVar225._0_8_,1.0);
          auVar119._0_4_ = (int *)*piVar68;
          auVar91._0_4_ = auVar119._0_4_;
          dVar160 = auVar225._0_8_;
          auVar45 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
          if (auVar119._0_4_ == (int *)0x0) goto code_r0x80fddd46;
          do {
            while( true ) {
              auVar262._4_12_ = auVar261._4_12_;
              uVar269 = (uint)*(char *)((int)auVar91._0_4_ + 0x1b);
              piVar69 = (int *)auVar91._0_4_[4];
              if (-1 < (int)uVar269) {
                piVar69 = auVar91._0_4_ + 4;
              }
              uVar267 = auVar91._0_4_[5];
              if (-1 < (int)uVar269) {
                uVar267 = uVar269;
              }
              uVar269 = uVar267;
              if (5 < uVar267) {
                uVar269 = 6;
              }
              dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),piVar69);
              auVar225._0_8_ = (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x1484aa);
              iVar67 = unnamed_function_14743(piVar69,0x1484aa,uVar269);
              piVar69 = auVar119._0_4_;
              if (iVar67 != 0) break;
              auVar262._0_4_ = 6;
              if (uVar267 == 6) {
                auVar262._0_4_ = piVar68;
                if (auVar91._0_4_ != piVar68) {
                  auVar262._8_8_ = auVar261._8_8_;
                  auVar262._0_8_ = auVar147._0_8_;
                  *(double *)(auVar91._0_4_[7] + 8) = auVar147._0_8_;
                }
                goto code_r0x80fddc13;
              }
              if (5 < uVar267) goto code_r0x80fddbda;
code_r0x80fddbfa:
              auVar91._0_4_ = (int *)auVar91._0_4_[1];
              auVar261 = auVar262;
              if (auVar91._0_4_ == (int *)0x0) goto code_r0x80fddc13;
            }
            auVar36._12_4_ = 0;
            auVar36._0_12_ = auVar262._4_12_;
            auVar262 = auVar36 << 0x20;
            if (iVar67 < 1) goto code_r0x80fddbfa;
code_r0x80fddbda:
            auVar91._0_4_ = (int *)*auVar91._0_4_;
            auVar261 = auVar262;
          } while (auVar91._0_4_ != (int *)0x0);
code_r0x80fddc13:
          do {
            auVar263._4_12_ = auVar262._4_12_;
            uVar269 = (uint)*(char *)((int)piVar69 + 0x1b);
            auVar91._0_4_ = (int *)piVar69[4];
            if (-1 < (int)uVar269) {
              auVar91._0_4_ = piVar69 + 4;
            }
            uVar267 = piVar69[5];
            if (-1 < (int)uVar269) {
              uVar267 = uVar269;
            }
            uVar269 = uVar267;
            if (4 < uVar267) {
              uVar269 = 5;
            }
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
            auVar225._0_8_ = (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x133751);
            iVar67 = unnamed_function_14743(auVar91._0_4_,0x133751,uVar269);
            if (iVar67 == 0) {
              auVar263._0_4_ = 5;
              if (uVar267 != 5) {
                if (4 >= uVar267) goto code_r0x80fddc9e;
                goto code_r0x80fddc64;
              }
              auVar263._0_4_ = piVar68;
              if (piVar69 != piVar68) {
                iVar67 = piVar69[7];
                auVar263._8_8_ = auVar262._8_8_;
                *(ulonglong *)(iVar67 + 8) =
                     CONCAT17(uStack_109,CONCAT43(uStack_10d,CONCAT21(uStack_10f,uStack_110)));
                *(ulonglong *)(iVar67 + 0x10) = CONCAT44(uStack_104,iStack_108);
                auVar263._0_8_ = CONCAT44(iStack_fc,pppppiStack_100);
                *(ulonglong *)(iVar67 + 0x18) = CONCAT44(iStack_fc,pppppiStack_100);
              }
              break;
            }
            auVar37._12_4_ = 0;
            auVar37._0_12_ = auVar263._4_12_;
            auVar263 = auVar37 << 0x20;
            if (0 < iVar67) {
code_r0x80fddc64:
              piVar69 = (int *)*piVar69;
              auVar262 = auVar263;
              if (piVar69 == (int *)0x0) break;
              goto code_r0x80fddc13;
            }
code_r0x80fddc9e:
            piVar69 = (int *)piVar69[1];
            auVar262 = auVar263;
          } while (piVar69 != (int *)0x0);
code_r0x80fddcb1:
          do {
            auVar264._4_12_ = auVar263._4_12_;
            uVar269 = (uint)*(char *)((int)auVar119._0_4_ + 0x1b);
            auVar91._0_4_ = (int *)auVar119._0_4_[4];
            if (-1 < (int)uVar269) {
              auVar91._0_4_ = auVar119._0_4_ + 4;
            }
            uVar267 = auVar119._0_4_[5];
            if (-1 < (int)uVar269) {
              uVar267 = uVar269;
            }
            uVar269 = uVar267;
            if (3 < uVar267) {
              uVar269 = 4;
            }
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auVar91._0_4_);
            auVar225._0_8_ = (double)CONCAT44((int)((ulonglong)auVar225._0_8_ >> 0x20),0x147bde);
            iVar67 = unnamed_function_14743(auVar91._0_4_,0x147bde,uVar269);
            dVar160 = auVar225._0_8_;
            if (iVar67 == 0) {
              auVar264._0_4_ = 4;
              if (uVar267 != 4) {
                if (3 >= uVar267) goto code_r0x80fddd3b;
                goto code_r0x80fddd02;
              }
              auVar179._4_12_ = auVar264._4_12_;
              auVar45 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
              uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
              if (auVar119._0_4_ != piVar68) {
                iVar67 = auVar119._0_4_[7];
                auVar265._8_8_ = auVar263._8_8_;
                *(ulonglong *)(iVar67 + 8) = CONCAT44(uStack_128._4_4_,(int)uStack_128);
                *(ulonglong *)(iVar67 + 0x10) = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
                auVar265._0_8_ = CONCAT44(auStack_118._4_4_,auStack_118._0_4_);
                auVar179._4_12_ = auVar265._4_12_;
                *(ulonglong *)(iVar67 + 0x18) = CONCAT44(auStack_118._4_4_,auStack_118._0_4_);
                auVar45 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
                uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
              }
              break;
            }
            auVar38._12_4_ = 0;
            auVar38._0_12_ = auVar264._4_12_;
            auVar264 = auVar38 << 0x20;
            if (0 < iVar67) {
code_r0x80fddd02:
              auVar179._4_12_ = auVar264._4_12_;
              auVar119._0_4_ = (int *)*auVar119._0_4_;
              auVar263 = auVar264;
              auVar45 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
              if (auVar119._0_4_ == (int *)0x0) break;
              goto code_r0x80fddcb1;
            }
code_r0x80fddd3b:
            auVar179._4_12_ = auVar264._4_12_;
            auVar119._0_4_ = (int *)auVar119._0_4_[1];
            auVar263 = auVar264;
            auVar45 = (undefined1  [8])CONCAT44(auStack_150._4_4_,auStack_150._0_4_);
            uStack_158 = (double)CONCAT44(uStack_158._4_4_,(int)uStack_158);
          } while (auVar119._0_4_ != (int *)0x0);
        }
code_r0x80fddd46:
        auStack_150 = auVar45;
        iVar66 = iVar66 + 0x40;
        iVar159 = iVar159 + -0x40;
      } while (iVar159 != 0);
    }
    if ((*(int *)(*param1 + 0x114) != 0) && (*(int *)(param2 + 0x120) != 0)) {
      pdVar70 = *(double **)(param2 + 0x11c);
      pdVar62 = pdVar70 + *(int *)(param2 + 0x120) * 5;
      do {
        uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
        uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
        if ((*(char *)(pdVar70 + 4) == '\0') && (*pdVar70 <= auVar74._0_8_)) {
          *(undefined1 *)(pdVar70 + 4) = 1;
          iVar159 = (int)*(char *)((int)pdVar70 + 0x1f);
          iVar66 = *(int *)(pdVar70 + 3);
          if (-1 < iVar159) {
            iVar66 = iVar159;
          }
          if (iVar66 == 6) {
            auVar91._0_4_ = *(int **)((int)pdVar70 + 0x14);
            if (-1 < iVar159) {
              auVar91._0_4_ = (int *)((int)pdVar70 + 0x14);
            }
            if ((*auVar91._0_4_ != 0x67726174 || (short)auVar91._0_4_[1] != 0x7465) ||
               (*(char *)(param2 + 0x80) != '\x01')) goto code_r0x80fdde43;
            uVar72 = CONCAT44(uVar52,&uStack_148);
            uVar73 = CONCAT44(uVar55,param2 + 0x40);
            (**(code **)((ulonglong)*(uint *)(param2 + 0x48) * 4))(uVar72,uVar73);
            uVar55 = (undefined4)((ulonglong)uVar73 >> 0x20);
            uVar52 = (undefined4)((ulonglong)uVar72 >> 0x20);
            if ((bStack_130 & 1) == 0) goto code_r0x80fdde43;
          }
          else {
code_r0x80fdde43:
            dVar57 = (double)CONCAT44(uVar52,&uStack_148);
            dVar160 = (double)CONCAT44(uVar55,param2 + 0x28);
            (**(code **)((ulonglong)*(uint *)(param2 + 0x30) * 4))(dVar57,dVar160);
            uVar55 = (undefined4)((ulonglong)dVar160 >> 0x20);
            uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
            if ((bStack_130 & 1) == 0) goto code_r0x80fddfe5;
          }
          uVar42 = CONCAT21(uStack_147,uStack_148);
          uVar71 = *(undefined4 *)(*param1 + 0x114);
          *(undefined8 *)((uint)&uStack_148 | 4) = 0;
          *(undefined8 *)((int)((uint)&uStack_148 | 4) + 5) = 0;
          bStack_130 = 0;
          uStack_12f = 0;
          cStack_12d = '\0';
          uStack_12c = 0;
          uStack_128._0_4_ = 0;
          uStack_128._4_4_ = 0;
          uStack_120._0_4_ = 0;
          uStack_120._4_4_ = 0;
          auStack_118._0_4_ = 0;
          auStack_118._4_4_ = 0;
          uStack_110 = 0;
          uStack_10f = 0;
          uStack_10d = 0;
          uStack_109 = 0;
          iStack_108 = 0;
          uStack_104 = 0;
          uStack_ec = 0;
          uStack_e8 = 0;
          iStack_e4 = 0;
          uStack_148 = 0;
          uStack_f0 = uStack_f0 & 0xffffff00;
          iStack_f4 = 0x1743cc;
          cStack_f8 = -0x37;
          uStack_f7 = 8;
          cStack_f5 = '\0';
          dVar57 = (double)CONCAT44(uVar52,uVar71);
          dVar160 = (double)CONCAT44(uVar55,pdVar70 + 1);
          unnamed_function_3721
                    (uVar71,pdVar70 + 1,-(double)CONCAT17(uStack_141,CONCAT43(uStack_145,uVar42)),
                     (double)CONCAT44(iStack_13c,uStack_140),uStack_138,&uStack_148);
          if (iStack_e4 < 0) {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uStack_ec);
            unnamed_function_14769(uStack_ec);
          }
          if (*(uint *)(iStack_f4 + 4) != 0) {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),pppppiStack_100);
            (**(code **)((ulonglong)*(uint *)(iStack_f4 + 4) * 4))(dVar57);
          }
          uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
          iVar66 = CONCAT13(uStack_109,uStack_10d._1_3_);
          if (iVar66 != 0) {
            iVar159 = iVar66;
            if (iStack_108 != 0) {
              iVar159 = iStack_108 * 0xc;
              do {
                if (*(char *)(iVar159 + iVar66 + -1) < '\0') {
                  uVar52 = *(undefined4 *)(iVar159 + iVar66 + -0xc);
                  dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),uVar52);
                  unnamed_function_14769(uVar52);
                }
                uVar52 = (undefined4)((ulonglong)dVar57 >> 0x20);
                iVar159 = iVar159 + -0xc;
              } while (iVar159 != 0);
              iVar159 = CONCAT13(uStack_109,uStack_10d._1_3_);
            }
            iStack_108 = (iVar66 - iVar159) / 0xc;
            dVar57 = (double)CONCAT44(uVar52,iVar159);
            unnamed_function_14769(iVar159);
          }
          if ((char)uStack_10d < '\0') {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),auStack_118._0_4_);
            unnamed_function_14769(auStack_118._0_4_);
          }
          if (iStack_13c < 0) {
            dVar57 = (double)CONCAT44((int)((ulonglong)dVar57 >> 0x20),
                                      CONCAT13(uStack_141,uStack_145._1_3_));
            unnamed_function_14769(CONCAT13(uStack_141,uStack_145._1_3_));
          }
        }
code_r0x80fddfe5:
        pdVar70 = pdVar70 + 5;
      } while (pdVar70 != pdVar62);
    }
  }
  return (uint)bStack_8;
code_r0x80fdafa0:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdaf45;
code_r0x80fdb0a1:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdb046;
code_r0x80fdb9b5:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdb95a;
code_r0x80fdbea3:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdbe48;
code_r0x80fdbf94:
  auVar179._4_12_ = auVar211._4_12_;
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdbf39;
code_r0x80fdc6fe:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdc6a3;
code_r0x80fdc7dc:
  auVar179._4_12_ = auVar218._4_12_;
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fdc781;
code_r0x80fdcfc3:
  auVar179._4_12_ = auVar236._4_12_;
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  auVar147._0_8_ = (double)CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
  goto joined_r0x80fdcf68;
code_r0x80fddb11:
  auVar91._0_4_ = (int *)*auVar91._0_4_;
  goto joined_r0x80fddab6;
}



/* F13603   WASM index 13603  Address 0x80fde008 */

void unnamed_function_13603(double *param1,int *param2)

{
  int iVar1;
  undefined1 uVar2;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  if ((*(int *)(*param2 + 0x114) == 0) ||
     (iVar1 = unnamed_function_3708
                        (*(int *)(*param2 + 0x114),param2[1],&dStack_8,&dStack_10,&dStack_18),
     iVar1 == 0)) {
    *(undefined1 *)param1 = 0;
    uVar2 = 0;
  }
  else {
    param1[2] = dStack_18;
    param1[1] = dStack_10;
    *param1 = -dStack_8;
    uVar2 = 1;
  }
  *(undefined1 *)(param1 + 3) = uVar2;
  return;
}



/* F13604   WASM index 13604  Address 0x80fde07d */

void unnamed_function_13604(undefined8 *param1,int *param2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  char cStack_8;
  undefined7 uStack_7;
  
  iVar2 = *param2;
  (**(code **)((ulonglong)*(uint *)(iVar2 + 8) * 4))(&uStack_20,iVar2);
  if (cStack_8 == '\0') {
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)param1 = 0;
  }
  else {
    *param1 = uStack_20;
    auVar1[8] = cStack_8;
    auVar1._0_8_ = uStack_10;
    auVar1._9_7_ = uStack_7;
    *(undefined1 (*) [16])(param1 + 2) = auVar1;
    param1[1] = dStack_18 - *(double *)(iVar2 + 0x10);
  }
  return;
}



/* F13605   WASM index 13605  Address 0x80fde0f0 */

undefined4 unnamed_function_13605(int *param1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  
  uVar1 = 0;
  piVar2 = *(int **)*param1;
  if (((piVar2 != (int *)0x0) && (pcVar3 = (char *)((int *)*param1)[1], pcVar3 != (char *)0x0)) &&
     (*pcVar3 == '\x01')) {
    uVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return uVar1;
}



/* F13606   WASM index 13606  Address 0x80fde12c */

void unnamed_function_13606(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  piVar2 = *(int **)*param2;
  if (((piVar2 != (int *)0x0) && (pcVar3 = (char *)((int *)*param2)[1], pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    *(undefined8 *)param1[1] = *(undefined8 *)(iVar1 + 0x40);
    *param1 = *(undefined1 (*) [16])(iVar1 + 0x30);
    param1[1][8] = 1;
    return;
  }
  (*param1)[0] = 0;
  param1[1][8] = 0;
  return;
}



/* F13607   WASM index 13607  Address 0x80fde191 */

void unnamed_function_13607(int *param1,int *param2,uint param3)

{
  undefined4 in_register_20000004;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  double param1_00;
  uint uVar8;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar2 = *param2;
  iVar3 = iVar2;
  if (*(int *)(iVar2 + 0x264) != 0) {
    param1_00 = *(double *)(*(int *)(iVar2 + 0x264) + 0x28);
    uVar4 = unnamed_function_5280(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar3 = *param2;
    if (param3 == uVar4) {
      if (*(int *)(*param2 + 0x138) != 0) {
        *(undefined1 *)(param1 + 5) = 1;
        param1[4] = 0;
        param1[3] = 0x1d5da0;
        param1[2] = 0x36cf;
        *param1 = iVar2;
        return;
      }
      *(undefined1 *)(param1 + 5) = 0;
      *(undefined1 *)param1 = 0;
      return;
    }
  }
  iVar3 = *(int *)(iVar3 + 0x180);
  if (((iVar3 != 0) && (uVar4 = *(uint *)(iVar3 + 0x14), uVar4 != 0)) &&
     (*(int *)(iVar3 + 0x1c) != 0)) {
    uVar5 = popcnt(uVar4);
    if (uVar5 < 2) {
      uVar6 = uVar4 - 1 & param3;
    }
    else {
      uVar6 = param3;
      if (uVar4 <= param3) {
        uVar6 = param3 % uVar4;
      }
    }
    piVar7 = *(int **)(*(int *)(iVar3 + 0x10) + uVar6 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar8 = piVar7[1];
        if (param3 == uVar8) {
          if (piVar7[2] == param3) {
            iVar3 = *(int *)(*(int *)(iVar3 + 4) + piVar7[3] * 8 + 4);
            if ((iVar3 != 0) && (*(int *)(iVar3 + 0x40) != 0)) {
              unnamed_function_13352(&uStack_c,iVar3);
              if (piStack_4 == (int *)0x0) {
                piVar7 = (int *)0x0;
              }
              else {
                piStack_4[1] = piStack_4[1] + 1;
                piVar7 = piStack_4;
              }
              puVar1 = (undefined4 *)export::_Znwm(0xc);
              puVar1[2] = piStack_4;
              puVar1[1] = uStack_8;
              *puVar1 = uStack_c;
              *(undefined1 *)(param1 + 5) = 1;
              param1[4] = iVar3;
              param1[3] = 0x1d5db0;
              param1[2] = 0x36d0;
              *param1 = (int)puVar1;
              if (piVar7 == (int *)0x0) {
                return;
              }
              iVar3 = piVar7[1];
              piVar7[1] = iVar3 + -1;
              if (iVar3 != 0) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))
                        (CONCAT44(in_register_20000004,piVar7));
              iVar3 = piVar7[2];
              if ((iVar3 != 0) && (piVar7[2] = iVar3 + -1, iVar3 != 0)) {
                return;
              }
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              return;
            }
            break;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar8 = uVar8 & uVar4 - 1;
          }
          else if (uVar4 <= uVar8) {
            uVar8 = uVar8 % uVar4;
          }
          if (uVar8 != uVar6) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  *(undefined1 *)(param1 + 5) = 0;
  *(undefined1 *)param1 = 0;
  return;
}



/* F13608   WASM index 13608  Address 0x80fde3dd */

void unnamed_function_13608(undefined8 *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined8 uStack_20;
  double dStack_18;
  undefined8 uStack_10;
  char cStack_8;
  undefined7 uStack_7;
  
  (**(code **)((ulonglong)*(uint *)(*param2 + 8) * 4))(&uStack_20,*param2);
  if (cStack_8 == '\0') {
    *(undefined1 *)(param1 + 3) = 0;
    *(undefined1 *)param1 = 0;
  }
  else {
    *param1 = uStack_20;
    auVar1[8] = cStack_8;
    auVar1._0_8_ = uStack_10;
    auVar1._9_7_ = uStack_7;
    *(undefined1 (*) [16])(param1 + 2) = auVar1;
    param1[1] = dStack_18 + 0.8;
  }
  return;
}



/* F13609   WASM index 13609  Address 0x80fde454 */

undefined4 unnamed_function_13609(int *param1)

{
  return *(undefined4 *)(*param1 + 0x138);
}



/* F13610   WASM index 13610  Address 0x80fde461 */

void unnamed_function_13610(int *param1,int param2)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  bVar1 = true;
  if ((byte)(*(char *)(param2 + 0x10) - 3U) < 2) {
    uStack_8 = (int *)CONCAT13(9,(undefined3)uStack_8);
    uStack_10 = uRam001432c1;
    uStack_8 = (int *)(CONCAT31((int3)((uint)uStack_8 >> 8),uRam001432c9) & 0xffff00ff);
    iVar3 = unnamed_function_7373(param2 + 0x204,&uStack_10);
    if (iVar3 == 0) {
      uStack_18 = 0;
      uStack_20 = 0x7846706172576666;
      cStack_15 = '\b';
      iVar3 = unnamed_function_172(param2 + 0x204,&uStack_20);
      bVar1 = false;
      if (iVar3 != 0) {
        bVar1 = *(double *)(iVar3 + 0x18) != 0.0;
      }
      if (cStack_15 < '\0') {
        unnamed_function_14769((int *)uStack_20);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((!bVar1) && (*(int *)(param2 + 0x380) != 0)) {
      uStack_8 = (int *)CONCAT13(6,(undefined3)uStack_8);
      uVar2 = uStack_10 >> 0x30;
      uStack_10._0_6_ = CONCAT24(uRam0013c47b,uRam0013c477);
      uStack_10 = CONCAT26((short)uVar2,(undefined6)uStack_10) & 0xff00ffffffffffff;
      iStack_24 = param2;
      unnamed_function_6757(&uStack_20,*(int *)(param2 + 0x380),&uStack_10);
      bVar1 = true;
      if (((int *)uStack_20 != (int *)0x0) && (*(int *)(param2 + 0x38c) != 0)) {
        bVar1 = **(int **)(param2 + 0x388) == 0;
      }
      piVar5 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      iVar3 = iStack_24;
      if (!bVar1) {
        bVar1 = false;
        uStack_10 = uRam0012f7cf;
        uStack_8 = (int *)CONCAT22(0xa00,uRam0012f7d7);
        iVar4 = unnamed_function_172(**(int **)(iStack_24 + 0x388) + 0xd4,&uStack_10);
        if (iVar4 != 0) {
          bVar1 = *(double *)(iVar4 + 0x18) != 0.0;
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (!bVar1) {
          piVar5 = (int *)*param1;
          piVar6 = (int *)(*piVar5 + piVar5[1] * 4);
          uStack_20 = CONCAT44(uStack_20._4_4_,piVar6);
          uStack_10 = CONCAT44(&iStack_24,&uStack_20);
          if (piVar5[1] == piVar5[2]) {
            uStack_8 = piVar5;
            unnamed_function_350(&uStack_10);
          }
          else {
            *piVar6 = iVar3;
            uStack_20._0_4_ = piVar6 + 1;
          }
          piVar5[1] = (int)(int *)uStack_20 - *piVar5 >> 2;
        }
      }
    }
  }
  return;
}



/* F13611   WASM index 13611  Address 0x80fde707 */

uint unnamed_function_13611(int *param1,int param2,int *param3,undefined1 (*param4) [16])

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined4 in_register_20000014;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  longlong param2_00;
  uint uVar9;
  uint uVar10;
  double dVar11;
  uint uVar12;
  undefined1 auStack_38 [11];
  char cStack_2d;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  double dStack_20;
  double dStack_18;
  double dStack_10;
  byte bStack_8;
  
  bVar1 = false;
  uVar3 = param3[1];
  uVar9 = (uint)*(char *)((int)param3 + 0xb);
  uVar7 = uVar3;
  if (-1 < (int)uVar9) {
    uVar7 = uVar9;
  }
  if (uVar7 != 4) goto code_r0x80fdea93;
  piVar8 = (int *)*param3;
  if (-1 < (int)uVar9) {
    piVar8 = param3;
  }
  if (*piVar8 != 0x6f6e616e) goto code_r0x80fdea93;
  iVar4 = *(int *)(*param1 + 0x184);
  if (iVar4 == 0) goto code_r0x80fdea93;
  iVar5 = *(int *)(param2 + 0xd8);
  iVar6 = *(int *)(*param1 + 0x264);
  if (iVar6 == 0) {
code_r0x80fde78a:
    param2_00 = (longlong)iVar5;
  }
  else {
    dVar11 = *(double *)(iVar6 + 0x28);
    iVar6 = unnamed_function_5280(dVar11);
    in_register_20000004 = (undefined4)((ulonglong)dVar11 >> 0x20);
    if (iVar6 != iVar5) goto code_r0x80fde78a;
    param2_00 = -0x10000000000;
  }
  uVar7 = *(uint *)(iVar4 + 0x14);
  if ((uVar7 != 0) && (*(int *)(iVar4 + 0x1c) != 0)) {
    auStack_38._0_8_ = param2_00;
    uVar9 = export::_ZNSt3__213__hash_memoryEPKvm(auStack_38,8);
    uVar3 = uVar9 & uVar7 - 1;
    uVar12 = popcnt(uVar7);
    if ((1 < uVar12) && (uVar3 = uVar9, uVar7 <= uVar9)) {
      uVar3 = uVar9 % uVar7;
    }
    piVar8 = *(int **)(*(int *)(iVar4 + 0x10) + uVar3 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar10 = piVar8[1];
        if (uVar9 == uVar10) {
          if (*(longlong *)(piVar8 + 2) == param2_00) {
            iVar5 = *(int *)(*(int *)(iVar4 + 4) + piVar8[4] * 0x10 + 8);
            if (((*(char *)(iVar5 + 0xb1) == '\x01') && (iVar5 = *(int *)(iVar5 + 0x20), iVar5 != 0)
                ) && (*(int *)(iVar5 + 8) != 0)) {
              puVar2 = (undefined8 *)export::_Znwm(0x10);
              *(undefined1 *)((int)puVar2 + 0xc) = 0;
              *puVar2 = uRam00166b60;
              *(undefined4 *)(puVar2 + 1) = uRam00166b68;
              _auStack_38 = ZEXT812(0x800000100000000c) << 0x20;
              auStack_38._0_4_ = puVar2;
              iVar6 = unnamed_function_4209(iVar5,auStack_38);
              if (cStack_2d < '\0') {
                unnamed_function_14769(auStack_38._0_4_);
              }
              if (iVar6 == 0) {
                puVar2 = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puVar2 + 0xb) = 0;
                *puVar2 = CONCAT17((undefined1)uRam00143283,uRam0014327c);
                *(undefined4 *)((int)puVar2 + 7) = uRam00143283;
                _auStack_38 = ZEXT812(0x800000100000000b) << 0x20;
                auStack_38._0_4_ = puVar2;
                iVar6 = unnamed_function_4209(iVar5,auStack_38);
                if (cStack_2d < '\0') {
                  unnamed_function_14769(auStack_38._0_4_);
                }
                if (iVar6 != 0) goto code_r0x80fdea51;
                puVar2 = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puVar2 + 0xc) = 0;
                *puVar2 = uRam00135373;
                *(undefined4 *)(puVar2 + 1) = uRam0013537b;
                _auStack_38 = ZEXT812(0x800000100000000c) << 0x20;
                auStack_38._0_4_ = puVar2;
                iVar6 = unnamed_function_4209(iVar5,auStack_38);
                if (cStack_2d < '\0') {
                  unnamed_function_14769(auStack_38._0_4_);
                }
                if (iVar6 != 0) goto code_r0x80fdea51;
                iVar5 = *(int *)(iVar5 + 8);
                *(undefined8 *)param4[1] = *(undefined8 *)(iVar5 + 0x40);
                *param4 = *(undefined1 (*) [16])(iVar5 + 0x30);
                uStack_28 = 0;
                _auStack_38 = ZEXT816(0);
                iVar4 = unnamed_function_13803(iVar4,param2_00,auStack_38);
                in_register_20000014 = (undefined4)((ulonglong)param2_00 >> 0x20);
                if (iVar4 == 0) {
                  dVar11 = *(double *)(*param4 + 8) + 0.4;
                }
                else {
                  dVar11 = (*(double *)(*param4 + 8) + stack0xffffffd0 + -0.3) * 0.5;
                }
                *(double *)(*param4 + 8) = dVar11;
              }
              else {
code_r0x80fdea51:
                unnamed_function_6813(auStack_38,iVar6);
                *(undefined8 *)param4[1] = uStack_28;
                *param4 = _auStack_38;
              }
              bVar1 = true;
            }
            break;
          }
        }
        else {
          if (uVar12 < 2) {
            uVar10 = uVar10 & uVar7 - 1;
          }
          else if (uVar7 <= uVar10) {
            uVar10 = uVar10 % uVar7;
          }
          if (uVar10 != uVar3) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  if (bVar1) {
    return 1;
  }
  uVar9 = (uint)*(byte *)((int)param3 + 0xb);
  uVar3 = param3[1];
code_r0x80fdea93:
  if (-1 < (char)uVar9) {
    uVar3 = uVar9;
  }
  if (uVar3 == 5) {
    piVar8 = (int *)*param3;
    if (-1 < (char)uVar9) {
      piVar8 = param3;
    }
    if (*piVar8 == 0x73656863 && (char)piVar8[1] == 't') {
      *(undefined8 *)param4[1] = *(undefined8 *)(param2 + 0x168);
      *param4 = *(undefined1 (*) [16])(param2 + 0x158);
      return 1;
    }
  }
  (**(code **)((ulonglong)*(uint *)(param2 + 0x30) * 4))
            (CONCAT44(in_register_20000004,&dStack_20),CONCAT44(in_register_20000014,param2 + 0x28))
  ;
  if (bStack_8 == 1) {
    *(double *)(*param4 + 8) = dStack_18 + 1.2;
    *(double *)param4[1] = *(double *)(param2 + 0x148) * 0.35 + dStack_10;
    *(double *)*param4 = *(double *)(param2 + 0x138) * 0.35 + dStack_20;
  }
  return (uint)bStack_8;
}



/* F13612   WASM index 13612  Address 0x80fdeb5e */

double unnamed_function_13612(char *param1,double param2,double param3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  
  if ((*param1 == '\x04') && (iVar1 = unnamed_function_7011(param1), iVar1 != 0)) {
    uVar2 = unnamed_function_7012(param1,0);
    uVar2 = unnamed_function_7012(uVar2,0);
    dVar6 = unnamed_function_5753(uVar2);
    if (param2 <= dVar6) {
      uVar2 = unnamed_function_7012(param1,0);
      uVar2 = unnamed_function_7012(uVar2,1);
      dVar6 = unnamed_function_5753(uVar2);
      return dVar6;
    }
    uVar3 = unnamed_function_7011(param1);
    iVar1 = 0;
    if (1 < uVar3) {
      do {
        uVar2 = unnamed_function_7012(param1,iVar1 + 1);
        uVar4 = unnamed_function_7012(uVar2,0);
        dVar6 = unnamed_function_5753(uVar4);
        if (param2 <= dVar6) {
          uVar4 = unnamed_function_7012(param1,iVar1);
          uVar5 = unnamed_function_7012(uVar4,1);
          dVar6 = unnamed_function_5753(uVar5);
          uVar5 = unnamed_function_7012(uVar2,1);
          dVar7 = unnamed_function_5753(uVar5);
          uVar5 = unnamed_function_7012(uVar4,1);
          dVar8 = unnamed_function_5753(uVar5);
          uVar5 = unnamed_function_7012(uVar4,0);
          dVar9 = unnamed_function_5753(uVar5);
          uVar2 = unnamed_function_7012(uVar2,0);
          dVar10 = unnamed_function_5753(uVar2);
          uVar2 = unnamed_function_7012(uVar4,0);
          dVar11 = unnamed_function_5753(uVar2);
          dVar10 = dVar10 - dVar11;
          if (dVar10 <= 1e-06) {
            dVar10 = 1e-06;
          }
          return dVar6 + ((dVar7 - dVar8) * (param2 - dVar9)) / dVar10;
        }
        uVar12 = iVar1 + 2;
        uVar3 = unnamed_function_7011(param1);
        iVar1 = iVar1 + 1;
      } while (uVar12 < uVar3);
    }
    iVar1 = unnamed_function_7011(param1);
    uVar2 = unnamed_function_7012(param1,iVar1 + -1);
    uVar2 = unnamed_function_7012(uVar2,1);
    param3 = unnamed_function_5753(uVar2);
  }
  return param3;
}



/* F13613   WASM index 13613  Address 0x80fdec5e */

double unnamed_function_13613(int param1,undefined4 param2,int param3,double param4,int param5)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *pcVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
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
  undefined4 uStack_118;
  undefined4 uStack_114;
  double *pdStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  double *pdStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  double adStack_90 [2];
  double dStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  double *pdStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uStack_2c = 4;
  uStack_30 = 0x140d53;
  iVar15 = *(int *)(param3 + 0x20);
  uStack_170 = 0x400140d53;
  uVar5 = unnamed_function_7014(param2,&uStack_170);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 == 0) {
    uStack_3c = 2;
    dStack_80 = 0.0;
    adStack_90[1] = 0.3;
    adStack_90[0] = (double)CONCAT71(adStack_90[0]._1_7_,2);
    _auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0x3fe0000000000000;
    uStack_68 = 2;
    _auStack_50 = ZEXT816(0);
    pdStack_40 = adStack_90;
    uStack_178 = CONCAT44(2,pdStack_40);
    unnamed_function_5755(auStack_28,&uStack_178);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  else {
    uStack_34 = 4;
    uStack_38 = 0x140d53;
    uStack_180 = 0x400140d53;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_180);
    auStack_28 = *pauVar7;
    uStack_18 = *(undefined4 *)pauVar7[1];
    piStack_14 = *(int **)(pauVar7[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_c = *(int **)(pauVar7[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_8 = *(undefined4 *)pauVar7[2];
    piStack_4 = *(int **)(pauVar7[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  uStack_bc = 5;
  uStack_c0 = 0x13d8ed;
  uStack_188 = 0x50013d8ed;
  uVar5 = unnamed_function_7014(param2,&uStack_188);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 == 0) {
    uStack_cc = 2;
    dStack_80 = 0.0;
    adStack_90[1] = 0.08;
    adStack_90[0] = (double)CONCAT71(adStack_90[0]._1_7_,2);
    _auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0x3fd3333333333333;
    uStack_68 = 2;
    _auStack_50 = ZEXT816(0);
    pdStack_d0 = adStack_90;
    uStack_190 = CONCAT44(2,pdStack_d0);
    unnamed_function_5755(auStack_b8,&uStack_190);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_7c);
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
  }
  else {
    uStack_c4 = 5;
    uStack_c8 = 0x13d8ed;
    uStack_198 = 0x50013d8ed;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_198);
    auStack_b8 = *pauVar7;
    uStack_a8 = *(undefined4 *)pauVar7[1];
    piStack_a4 = *(int **)(pauVar7[1] + 4);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    uStack_a0 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_9c = *(int **)(pauVar7[1] + 0xc);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    uStack_98 = *(undefined4 *)pauVar7[2];
    piStack_94 = *(int **)(pauVar7[2] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
  }
  uStack_fc = 7;
  uStack_100 = 0x137aab;
  uStack_1a0 = 0x700137aab;
  uVar5 = unnamed_function_7014(param2,&uStack_1a0);
  iVar6 = unnamed_function_7010(uVar5);
  if (iVar6 == 0) {
    uStack_10c = 2;
    dStack_80 = 0.0;
    adStack_90[1] = 0.45;
    adStack_90[0] = (double)CONCAT71(adStack_90[0]._1_7_,2);
    _auStack_78 = ZEXT816(0);
    uStack_58 = 0;
    uStack_60 = 0x3ff0000000000000;
    uStack_68 = 2;
    _auStack_50 = ZEXT816(0);
    pdStack_110 = adStack_90;
    uStack_1a8 = CONCAT44(2,pdStack_110);
    unnamed_function_5755(auStack_f8,&uStack_1a8);
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_50._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = uStack_58._4_4_;
    if ((uStack_58._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,uStack_58._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar5 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar5);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar6 = piStack_7c[1], piStack_7c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_7c));
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    uStack_104 = 7;
    uStack_108 = 0x137aab;
    uStack_1b0 = 0x700137aab;
    pauVar7 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_1b0);
    auStack_f8 = *pauVar7;
    uStack_e8 = *(undefined4 *)pauVar7[1];
    piStack_e4 = *(int **)(pauVar7[1] + 4);
    if (piStack_e4 != (int *)0x0) {
      piStack_e4[1] = piStack_e4[1] + 1;
    }
    uStack_e0 = *(undefined4 *)(pauVar7[1] + 8);
    piStack_dc = *(int **)(pauVar7[1] + 0xc);
    if (piStack_dc != (int *)0x0) {
      piStack_dc[1] = piStack_dc[1] + 1;
    }
    uStack_d8 = *(undefined4 *)pauVar7[2];
    piStack_d4 = *(int **)(pauVar7[2] + 4);
    if (piStack_d4 != (int *)0x0) {
      piStack_d4[1] = piStack_d4[1] + 1;
    }
  }
  uVar5 = unnamed_function_7012(auStack_b8,0);
  dVar9 = unnamed_function_5753(uVar5);
  uVar5 = unnamed_function_7012(auStack_b8,1);
  dVar10 = unnamed_function_5753(uVar5);
  uVar5 = unnamed_function_7012(auStack_f8,0);
  dVar11 = unnamed_function_5753(uVar5);
  uVar5 = unnamed_function_7012(auStack_f8,1);
  dVar12 = unnamed_function_5753(uVar5);
  uStack_114 = 6;
  uStack_118 = 0x133b52;
  uStack_1b8 = 0x600133b52;
  dVar10 = dVar10 - dVar9;
  if (dVar10 <= 1e-06) {
    dVar10 = 1e-06;
  }
  dVar12 = dVar12 - dVar11;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1b8);
  uVar5 = unnamed_function_7012(auStack_b8,1);
  dVar13 = unnamed_function_5753(uVar5);
  dVar14 = dVar13;
  if ((*pcVar8 == '\x02') &&
     (dVar14 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar14 = dVar13;
  }
  uStack_11c = 6;
  uStack_120 = 0x13acb7;
  uStack_1c0 = 0x60013acb7;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1c0);
  dVar13 = 0.1;
  if ((*pcVar8 == '\x02') &&
     (dVar13 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar13 = 0.1;
  }
  uStack_124 = 5;
  uStack_128 = 0x13293f;
  uStack_1c8 = 0x50013293f;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1c8);
  dVar21 = 0.8;
  if ((*pcVar8 == '\x02') &&
     (dVar21 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar21 = 0.8;
  }
  uStack_12c = 4;
  uStack_130 = 0x13a209;
  dVar20 = *(double *)(param1 + 0x150);
  uStack_1d0 = 0x40013a209;
  dVar16 = ((double)*(int *)(param3 + 0x1c) / (double)iVar15) * 3.141592653589793;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1d0);
  dVar17 = 8.0;
  if ((*pcVar8 == '\x02') &&
     (dVar17 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar17 = 8.0;
  }
  dVar3 = 0.0;
  if (1 < iVar15) {
    dVar3 = (double)*(int *)(param3 + 0x1c) / (double)(iVar15 - 1) + -0.5;
  }
  if (dVar13 <= 1e-06) {
    dVar13 = 1e-06;
  }
  dVar20 = param4 * dVar17 + dVar16 + dVar16 + dVar20 + 3.141592653589793;
  uStack_134 = 6;
  uStack_138 = 0x1476e8;
  dVar16 = *(double *)(param1 + 0x150);
  uStack_1d8 = 0x6001476e8;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1d8);
  dVar17 = 2.0;
  if ((*pcVar8 == '\x02') &&
     (dVar17 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar17 = 2.0;
  }
  for (dVar17 = (dVar3 * dVar17 + dVar16) - dVar20; 3.141592653589793 < dVar17;
      dVar17 = dVar17 + -6.283185307179586) {
  }
  for (; dVar17 < -3.141592653589793; dVar17 = dVar17 + 6.283185307179586) {
  }
  dVar10 = (param4 - dVar9) / dVar10;
  if (dVar10 <= 0.0) {
    dVar10 = 0.0;
  }
  if (1.0 <= dVar10) {
    dVar10 = 1.0;
  }
  dVar9 = dVar10 * dVar10 * (3.0 - (dVar10 + dVar10));
  if (dVar12 <= 1e-06) {
    dVar12 = 1e-06;
  }
  dVar12 = (param4 - dVar11) / dVar12;
  if (dVar12 <= 0.0) {
    dVar12 = 0.0;
  }
  if (1.0 <= dVar12) {
    dVar12 = 1.0;
  }
  uStack_13c = 4;
  uStack_140 = 0x13bb69;
  uStack_1e0 = 0x40013bb69;
  dVar10 = 0.6;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1e0);
  if ((*pcVar8 == '\x02') &&
     (dVar10 = *(double *)(pcVar8 + 8), 0xffdfffffffffffff < (ulonglong)((longlong)dVar10 << 1))) {
    dVar10 = 0.6;
  }
  dVar12 = dVar12 * dVar12 * (3.0 - (dVar12 + dVar12));
  uStack_144 = 5;
  uStack_148 = 0x12f8a4;
  uStack_1e8 = 0x50012f8a4;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1e8);
  dVar11 = 1.2;
  if ((*pcVar8 == '\x02') &&
     (dVar11 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar11 = 1.2;
  }
  dVar20 = dVar17 * dVar9 + dVar20;
  uStack_14c = 4;
  uStack_150 = 0x134001;
  uStack_1f0 = 0x400134001;
  dVar10 = *(double *)(param3 + 0x48) * dVar12 * dVar11 + (dVar10 - dVar21) * dVar9 + dVar21;
  dVar11 = 1.0;
  if ((*(uint *)(param3 + 0x1c) & 1) == 0) {
    dVar11 = -1.0;
  }
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1f0);
  dVar21 = 0.16;
  if ((*pcVar8 == '\x02') &&
     (dVar21 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar21 = 0.16;
  }
  uStack_154 = 6;
  uStack_158 = 0x132d10;
  dVar18 = *(double *)(param1 + 0x160);
  dVar19 = *(double *)(param1 + 0x158);
  uStack_1f8 = 0x600132d10;
  dVar16 = unnamed_function_14710(param4 * 9.0 + *(double *)(param3 + 0x28) * 6.28);
  dVar3 = unnamed_function_14710(dVar20);
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_1f8);
  dVar17 = 0.0;
  if ((*pcVar8 == '\x02') &&
     (dVar17 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar17 = 0.0;
  }
  uStack_15c = 4;
  uStack_160 = 0x1424bf;
  uStack_200 = 0x4001424bf;
  pcVar8 = (char *)unnamed_function_7014(param2,&uStack_200);
  dVar2 = 0.35;
  if ((*pcVar8 == '\x02') &&
     (dVar2 = *(double *)(pcVar8 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
    dVar2 = 0.35;
  }
  *(double *)(param5 + 0x30) = dVar3 * dVar10 + dVar19;
  dStack_80 = unnamed_function_14698(dVar20);
  *(double *)(param5 + 0x40) = dStack_80 * dVar10 + *(double *)(param1 + 0x168);
  *(double *)(param5 + 0x38) =
       dVar12 * dVar2 * *(double *)(param3 + 0x48) +
       (1.0 - dVar9) * dVar16 * 0.08 + dVar9 * dVar21 * dVar11 + dVar18 + dVar17;
  adStack_90[1] = 0.0;
  adStack_90[0] = dVar3;
  unnamed_function_4132(param5 + 0x48,0x1d5cb8,adStack_90);
  if (0.0 < dVar12) {
    uStack_164 = 6;
    uStack_168 = 0x144662;
    uStack_208 = 0x600144662;
    pcVar8 = (char *)unnamed_function_7014(param2,&uStack_208);
    dVar9 = 7.0;
    if ((*pcVar8 == '\x02') &&
       (dVar9 = *(double *)(pcVar8 + 8),
       0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar8 + 8) << 1))) {
      dVar9 = 7.0;
    }
    dVar11 = *(double *)(param5 + 0x60);
    dVar10 = dVar12 * dVar9 * *(double *)(param3 + 0x48) * 0.5;
    dVar9 = unnamed_function_14698(dVar10);
    dVar21 = *(double *)(param3 + 0x30);
    dVar10 = unnamed_function_14710(dVar10);
    dVar21 = dVar21 * dVar10;
    dVar16 = *(double *)(param5 + 0x48);
    dVar17 = dVar10 * *(double *)(param3 + 0x38);
    dVar20 = *(double *)(param5 + 0x50);
    dVar10 = dVar10 * *(double *)(param3 + 0x40);
    dVar3 = *(double *)(param5 + 0x58);
    *(double *)(param5 + 0x60) =
         ((dVar11 * dVar9 - dVar21 * dVar16) - dVar17 * dVar20) - dVar10 * dVar3;
    *(double *)(param5 + 0x58) =
         (dVar21 * dVar20 + dVar10 * dVar11 + dVar9 * dVar3) - dVar17 * dVar16;
    *(double *)(param5 + 0x50) =
         (dVar10 * dVar16 + dVar17 * dVar11 + dVar9 * dVar20) - dVar21 * dVar3;
    *(double *)(param5 + 0x48) =
         (dVar17 * dVar3 + dVar21 * dVar11 + dVar9 * dVar16) - dVar10 * dVar20;
  }
  uVar5 = unnamed_function_7012(auStack_28,0);
  dVar10 = unnamed_function_5753(uVar5);
  uVar5 = unnamed_function_7012(auStack_28,1);
  dVar11 = unnamed_function_5753(uVar5);
  *(undefined8 *)(param5 + 0x78) = 0x3ff0000000000000;
  dVar9 = (param4 - dVar14) / 0.07;
  dVar9 = dVar9 * -dVar9;
  dVar14 = unnamed_function_14699(dVar9);
  piVar1 = piStack_d4;
  uVar5 = (undefined4)((ulonglong)dVar9 >> 0x20);
  dVar13 = param4 / dVar13;
  if (dVar13 <= 0.0) {
    dVar13 = 0.0;
  }
  if (1.0 <= dVar13) {
    dVar13 = 1.0;
  }
  dVar13 = dVar13 * dVar13 * (3.0 - (dVar13 + dVar13));
  dVar9 = (dVar12 * -0.45 + 1.0) * (dVar14 * 0.3 + 1.0) * (dVar13 * 0.65 + 0.35);
  *(double *)(param5 + 0x70) = dVar11 * dVar9;
  *(double *)(param5 + 0x68) = dVar9 * dVar10;
  if ((piStack_d4 != (int *)0x0) && (iVar6 = piStack_d4[1], piStack_d4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar6 = piStack_dc[1], piStack_dc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar6 = piStack_94[1], piStack_94[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_94);
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_a4;
  if ((piStack_a4 != (int *)0x0) && (iVar6 = piStack_a4[1], piStack_a4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar4 = CONCAT44(uVar5,piStack_a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return (1.0 - dVar12) * dVar13;
}



/* F13614   WASM index 13614  Address 0x80fe02e7 */

void unnamed_function_13614(double *param1,undefined4 param2,double param3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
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
  
  uStack_4 = 3;
  uStack_8 = 0x138e2e;
  uStack_48 = 0x300138e2e;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_48);
  dVar9 = 6.0;
  if ((*pcVar6 == '\x02') &&
     (dVar9 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar9 = 6.0;
  }
  uStack_10 = 0x166ecb;
  uStack_c = 2;
  uStack_50 = 0x200166ecb;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_50);
  dVar10 = 0.6;
  if ((*pcVar6 == '\x02') &&
     (dVar10 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar10 = 0.6;
  }
  uStack_18 = 0x166aa4;
  uStack_14 = 2;
  uStack_58 = 0x200166aa4;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_58);
  dVar5 = 0.9;
  if ((*pcVar6 == '\x02') &&
     (dVar5 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar5 = 0.9;
  }
  uStack_20 = 0x166e51;
  uStack_1c = 2;
  uStack_60 = 0x200166e51;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_60);
  dVar1 = 0.8;
  if ((*pcVar6 == '\x02') &&
     (dVar1 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar1 = 0.8;
  }
  uStack_28 = 0x16699d;
  uStack_24 = 2;
  uStack_68 = 0x20016699d;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_68);
  dVar2 = 1.4;
  if ((*pcVar6 == '\x02') &&
     (dVar2 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar2 = 1.4;
  }
  uStack_2c = 3;
  uStack_30 = 0x14806a;
  uStack_70 = 0x30014806a;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_70);
  dVar7 = 2.0;
  if ((*pcVar6 == '\x02') &&
     (dVar7 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar7 = 2.0;
  }
  uStack_34 = 3;
  uStack_38 = 0x148013;
  uStack_78 = 0x300148013;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_78);
  dVar3 = 3.0;
  if ((*pcVar6 == '\x02') &&
     (dVar3 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar3 = 3.0;
  }
  uStack_3c = 4;
  uStack_40 = 0x13ab97;
  uStack_80 = 0x40013ab97;
  pcVar6 = (char *)unnamed_function_7014(param2,&uStack_80);
  dVar4 = 0.0;
  if ((*pcVar6 == '\x02') &&
     (dVar4 = *(double *)(pcVar6 + 8),
     0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar6 + 8) << 1))) {
    dVar4 = 0.0;
  }
  if (dVar9 <= 0.2) {
    dVar9 = 0.2;
  }
  dVar8 = (param3 / dVar9) * 3.141592653589793;
  dVar8 = dVar8 + dVar8;
  dVar9 = unnamed_function_14710(dVar8 * dVar7 + 0.6);
  dVar7 = unnamed_function_14710(dVar8);
  dVar10 = (dVar5 - dVar10) * (dVar9 * 0.5 + 0.5) + dVar10;
  dVar7 = dVar7 * dVar10;
  param1[2] = dVar7;
  dVar9 = unnamed_function_14698(dVar8);
  *param1 = dVar9 * dVar10;
  dVar9 = unnamed_function_14710(dVar8 * dVar3 + 1.1);
  param1[1] = dVar7 * dVar4 + (dVar2 - dVar1) * (dVar9 * 0.5 + 0.5) + dVar1;
  return;
}



/* F13615   WASM index 13615  Address 0x80fe0671 */

void unnamed_function_13615(int param1,double param2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  int *piVar15;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = *(int *)(param1 + 8);
  if ((iVar5 != 0) && (0 < iVar5)) {
    dVar12 = 0.3333333333333333;
    if (param2 <= 0.3333333333333333) {
      dVar12 = param2;
    }
    iVar11 = iVar5 * -4;
    do {
      iVar6 = (iVar5 + -1) * 4;
      iVar7 = *(int *)(iVar6 + *(int *)(param1 + 4));
      dVar14 = dVar12 * *(double *)(iVar7 + 0x90) + *(double *)(iVar7 + 0x88);
      *(double *)(iVar7 + 0x88) = dVar14;
      if (*(char *)(iVar7 + 0xd0) == '\x01') {
        uStack_4 = 5;
        uStack_8 = 0x133e0e;
        uStack_50 = 0x500133e0e;
        pcVar3 = (char *)unnamed_function_7014(iVar7,&uStack_50);
        dVar13 = 0.0;
        if ((*pcVar3 == '\x02') &&
           (dVar13 = *(double *)(pcVar3 + 8),
           0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar3 + 8) << 1))) {
          dVar13 = 0.0;
        }
        if (dVar13 <= dVar14) {
          uStack_10 = *(undefined8 *)(iVar7 + 200);
          auStack_20 = *(undefined1 (*) [16])(iVar7 + 0xb8);
          auStack_30 = *(undefined1 (*) [16])(iVar7 + 0xa8);
          auStack_40 = *(undefined1 (*) [16])(iVar7 + 0x98);
          if (*(char *)(iVar7 + 0xd0) == '\x01') {
            *(undefined1 *)(iVar7 + 0xd0) = 0;
          }
          unnamed_function_13591(param1,auStack_40);
        }
      }
      if (*(int *)(iVar7 + 0x1c0) == 0) {
        iVar2 = 1;
      }
      else {
        puVar8 = (undefined4 *)(*(int *)(iVar7 + 0x1bc) + 0xc);
        iVar9 = *(int *)(iVar7 + 0x1c0) * 0x14;
        do {
          iVar9 = iVar9 + -0x14;
          iVar2 = unnamed_function_1673(*puVar8);
          if (iVar2 == 0) break;
          puVar8 = puVar8 + 5;
        } while (iVar9 != 0);
      }
      if (*(int *)(iVar7 + 0x214) == 0) {
        uStack_44 = 4;
        uStack_48 = 0x144f79;
        dVar13 = *(double *)(iVar7 + 0x88);
        uStack_58 = 0x400144f79;
        pcVar3 = (char *)unnamed_function_7014(iVar7,&uStack_58);
        dVar14 = 1.2;
        if ((*pcVar3 == '\x02') &&
           (dVar14 = *(double *)(pcVar3 + 8),
           0xffdfffffffffffff < (ulonglong)((longlong)*(double *)(pcVar3 + 8) << 1))) {
          dVar14 = 1.2;
        }
        bVar1 = dVar13 < dVar14;
        if (iVar2 == 0 && !bVar1) {
          if (*(double *)(iVar7 + 0x88) < 3.0) goto code_r0x80fe088b;
        }
        else if (bVar1) goto code_r0x80fe088b;
code_r0x80fe0895:
        unnamed_function_13590(param1,iVar7);
        iVar7 = *(int *)(param1 + 4);
        piVar10 = (int *)(iVar7 + iVar6);
        iVar6 = iVar5;
        if (iVar5 != *(int *)(param1 + 8)) {
          iVar2 = *(int *)(param1 + 8) * 4;
          iVar6 = iVar11 + iVar2;
          iVar2 = iVar2 + iVar7;
          do {
            piVar15 = piVar10 + 1;
            iVar7 = *piVar15;
            *piVar15 = 0;
            iVar9 = *piVar10;
            *piVar10 = iVar7;
            if (iVar9 != 0) {
              uVar4 = unnamed_function_13585(iVar9);
              unnamed_function_14769(uVar4);
            }
            iVar6 = iVar6 + -4;
            piVar10 = piVar15;
          } while (iVar6 != 0);
          iVar7 = *(int *)(param1 + 4);
          piVar10 = (int *)(iVar2 + -4);
          iVar6 = *(int *)(param1 + 8);
        }
        piVar15 = (int *)(iVar7 + iVar6 * 4);
        if (piVar15 != piVar10) {
          do {
            piVar15 = piVar15 + -1;
            iVar6 = *piVar15;
            *piVar15 = 0;
            if (iVar6 != 0) {
              uVar4 = unnamed_function_13585(iVar6);
              unnamed_function_14769(uVar4);
            }
          } while (piVar15 != piVar10);
          iVar7 = *(int *)(param1 + 4);
        }
        *(int *)(param1 + 8) = (int)piVar10 - iVar7 >> 2;
      }
      else {
code_r0x80fe088b:
        iVar2 = unnamed_function_13602(param1,iVar7);
        if (iVar2 == 0) goto code_r0x80fe0895;
      }
      iVar11 = iVar11 + 4;
      bVar1 = 1 < iVar5;
      iVar5 = iVar5 + -1;
    } while (bVar1);
  }
  return;
}



/* F13616   WASM index 13616  Address 0x80fe098f */

void unnamed_function_13616(undefined1 (*param1) [16],undefined1 (*param2) [16])

{
  *param1 = *param2;
  param1[1] = param2[1];
  param2[1] = ZEXT816(0);
  param1[2] = param2[2];
  param2[2] = ZEXT816(0);
  *(undefined4 *)(param1[3] + 4) = *(undefined4 *)(param2[3] + 4);
  *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
  *(undefined4 *)(param2[3] + 4) = 0;
  *(undefined4 *)param2[3] = 0;
  param1[5][4] = 0;
  param1[3][8] = 0;
  if (param2[5][4] == '\x01') {
    *(undefined1 (*) [16])(param1[3] + 8) = *(undefined1 (*) [16])(param2[3] + 8);
    *(undefined1 (*) [16])(param2[3] + 8) = ZEXT816(0);
    *(undefined4 *)(param1[4] + 0xc) = *(undefined4 *)(param2[4] + 0xc);
    *(undefined4 *)(param1[4] + 8) = *(undefined4 *)(param2[4] + 8);
    param1[5][4] = 1;
    *(undefined4 *)param1[5] = *(undefined4 *)param2[5];
    *(undefined4 *)(param2[4] + 0xc) = 0;
    *(undefined4 *)(param2[4] + 8) = 0;
  }
  return;
}



/* F13617   WASM index 13617  Address 0x80fe0a78 */

undefined8 * unnamed_function_13617(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x50);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  puVar1[8] = param1[8];
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined1 (*) [16])(puVar1 + 4) = *(undefined1 (*) [16])(param1 + 4);
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  return puVar1;
}



/* F13618   WASM index 13618  Address 0x80fe0ae5 */

undefined8 * unnamed_function_13618(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  uVar5 = *param1;
  *puVar1 = uVar5;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  puVar4 = *(uint **)((int)param1 + 0xc);
  *(uint **)((int)puVar1 + 0xc) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar5);
    *(undefined4 *)puVar1 = uVar2;
  }
  puVar1[2] = param1[2];
  return puVar1;
}



/* F13619   WASM index 13619  Address 0x80fe0b37 */

void unnamed_function_13619(int *param1,double param2,uint param3,uint param4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [20];
  int *piStack_ac;
  int *piStack_a4;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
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
  
  iVar4 = *(int *)(*param1 + 0x264);
  if ((*(byte *)(param1 + 1) != param3) && (1.0 <= param2 - *(double *)(param1 + 2))) {
    *(char *)(param1 + 1) = (char)param3;
    *(double *)(param1 + 2) = param2;
    if (iVar4 != 0) {
      uStack_4 = 0xd;
      uStack_8 = 0x144ec3;
      uStack_100 = 0xd00144ec3;
      iVar3 = unnamed_function_5358(iVar4,&uStack_100);
      if (iVar3 != 0) {
        uStack_34 = 0xd;
        uStack_38 = 0x144ec3;
        uStack_64 = 1;
        uStack_80 = 0;
        dStack_88 = (double)param3;
        auStack_90[0] = 1;
        _auStack_78 = ZEXT816(0);
        puStack_68 = auStack_90;
        uStack_108 = CONCAT44(1,puStack_68);
        unnamed_function_5755(&uStack_60,&uStack_108);
        uStack_110 = CONCAT44(uStack_34,uStack_38);
        uStack_138 = uStack_60;
        auStack_130 = auStack_58;
        auStack_120 = auStack_48;
        unnamed_function_5359(auStack_30,iVar4,&uStack_110,&uStack_138);
        if ((piStack_c != (int *)0x0) &&
           (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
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
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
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
      }
    }
  }
  if ((*(byte *)((int)param1 + 5) != param4) && (1.0 <= param2 - *(double *)(param1 + 4))) {
    *(char *)((int)param1 + 5) = (char)param4;
    *(double *)(param1 + 4) = param2;
    if (iVar4 != 0) {
      uStack_94 = 0xb;
      uStack_98 = 0x13c5ea;
      uStack_140 = 0xb0013c5ea;
      iVar3 = unnamed_function_5358(iVar4,&uStack_140);
      if (iVar3 != 0) {
        uStack_c4 = 0xb;
        uStack_c8 = 0x13c5ea;
        uStack_f4 = 1;
        uStack_80 = 0;
        dStack_88 = (double)param4;
        auStack_90[0] = 1;
        _auStack_78 = ZEXT816(0);
        puStack_f8 = auStack_90;
        uStack_148 = CONCAT44(1,puStack_f8);
        unnamed_function_5755(&uStack_f0,&uStack_148);
        uStack_150 = CONCAT44(uStack_c4,uStack_c8);
        uStack_178 = uStack_f0;
        auStack_170 = auStack_e8;
        auStack_160 = auStack_d8;
        unnamed_function_5359(auStack_c0,iVar4,&uStack_150,&uStack_178);
        if ((piStack_9c != (int *)0x0) &&
           (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar4 = piStack_9c[2];
          if ((iVar4 == 0) || (piStack_9c[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
          }
        }
        if ((piStack_a4 != (int *)0x0) &&
           (iVar4 = piStack_a4[1], piStack_a4[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
          iVar4 = piStack_a4[2];
          if ((iVar4 == 0) || (piStack_a4[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(piStack_a4);
          }
        }
        if ((piStack_ac != (int *)0x0) &&
           (iVar4 = piStack_ac[1], piStack_ac[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar4 = piStack_ac[2];
          if ((iVar4 == 0) || (piStack_ac[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
          }
        }
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar2 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar4 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar4 + -1,
           iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
          iVar4 = *(int *)(uVar2 + 8);
          if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        piVar1 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar4 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
  }
  return;
}



/* F13620   WASM index 13620  Address 0x80fe118f */

void unnamed_function_13620
               (undefined8 *param1,int param2,double param3,double param4,double param5,
               double param6,double param7)

{
  int iVar1;
  double dVar2;
  undefined4 *apuStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [24];
  char cStack_20;
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar1 = param2;
  if (param6 <= 0.0) {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    *param1 = 0;
  }
  else {
    dStack_18 = param6;
    dStack_10 = param5;
    dStack_8 = param3;
    unnamed_function_13621(auStack_38,param2,param3,param4,param5);
    if (cStack_20 == '\0') {
      *param1 = 0;
    }
    else {
      iStack_3c = 0x1d5e80;
      uStack_40 = 0x36eb;
      apuStack_48[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_48[0][2] = &dStack_10;
      apuStack_48[0][1] = &dStack_18;
      *apuStack_48[0] = &dStack_8;
      if (param7 <= 0.0) {
        param7 = 32.0;
      }
      dVar2 = FLOOR(param6 + 0.5);
      if (param7 <= FLOOR(param6 + 0.5)) {
        dVar2 = param7;
      }
      if (dVar2 <= 4.0) {
        dVar2 = 4.0;
      }
      unnamed_function_13623(param1,param2,auStack_38,(int)dVar2,(int)dVar2,apuStack_48);
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(apuStack_48[0]);
      }
    }
  }
  return;
}



/* F13621_Surface_acceptance   WASM index 13621  Address 0x80fe12b2 */

void unnamed_function_13621
               (double *param1,undefined4 param2,double param3,double param4,double param5)

{
  bool bVar1;
  double dVar2;
  undefined1 uVar3;
  double dVar4;
  double dStack_38;
  byte bStack_30;
  char cStack_18;
  double dStack_10;
  char cStack_8;
  
  bVar1 = false;
  dVar4 = -param3;
  unnamed_function_3697(&dStack_10,param2,dVar4,param5);
  dVar2 = param4 + 1.0;
  if ((cStack_8 != '\x01') || (dVar2 < dStack_10)) {
    unnamed_function_3711(&dStack_38,param2,dVar4,param5,dVar2,0.0,0,-1.0);
    dVar4 = dStack_38;
    if (cStack_18 == '\x01') {
code_r0x80fe137e:
      dStack_10 = dVar4;
      bVar1 = true;
      goto code_r0x80fe138c;
    }
  }
  else {
    unnamed_function_3711(&dStack_38,param2,dVar4,param5,dVar2,0.0,0,-1.0);
    if (cStack_18 == '\x01') {
      dVar4 = dStack_38;
      if (dStack_10 < dStack_38) goto code_r0x80fe137e;
      bStack_30 = 0;
    }
    else {
      bStack_30 = 0;
    }
code_r0x80fe138c:
    if (((bStack_30 & 1) == 0) && (dVar2 + -8.0 <= dStack_10)) {
      *(bool *)(param1 + 1) = bVar1;
      *param1 = dStack_10;
      dVar2 = 0.07;
      if (!bVar1) {
        dVar2 = 0.05;
      }
      param1[2] = dVar2;
      uVar3 = 1;
      goto code_r0x80fe13db;
    }
  }
  *(undefined1 *)param1 = 0;
  uVar3 = 0;
code_r0x80fe13db:
  *(undefined1 *)(param1 + 3) = uVar3;
  return;
}



/* F13622   WASM index 13622  Address 0x80fe13e7 */

void unnamed_function_13622(int *param1,double param2,double param3,double *param4,double *param5)

{
  undefined4 *puVar1;
  double *pdVar2;
  
  puVar1 = (undefined4 *)*param1;
  pdVar2 = (double *)puVar1[1];
  *param4 = (param2 + -0.5) * *pdVar2 + *(double *)*puVar1;
  *param5 = (param3 + -0.5) * *pdVar2 + *(double *)puVar1[2];
  return;
}



/* F13623   WASM index 13623  Address 0x80fe1435 */

void unnamed_function_13623
               (undefined4 *param1,undefined4 param2,double *param3,uint param4,uint param5,
               int param6)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  undefined4 *param1_00;
  ulonglong uVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int *piVar31;
  int iVar32;
  double dVar33;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  int iStack_70;
  int iStack_6c;
  uint uStack_68;
  undefined8 uStack_64;
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  double dStack_48;
  byte bStack_40;
  char cStack_3d;
  char cStack_28;
  double dStack_20;
  char cStack_18;
  double dStack_10;
  double dStack_8;
  
  iVar32 = 0;
  uVar28 = 0;
  iVar18 = 0;
  iVar16 = 0;
  uVar23 = 0;
  iVar17 = 0;
  iVar29 = 0;
  iVar22 = 0;
  dVar33 = 0.0;
  iVar20 = param4 + 1;
  iVar21 = iVar20 * (param5 + 1);
  if (iVar21 == 0) {
    iVar24 = 0;
  }
  else {
    if (0x3fffffff < (uint)(iVar21 * 3)) {
code_r0x80fe1853:
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar22 = iVar21 * 0xc;
    iVar16 = export::_Znwm(iVar22);
    if (iVar22 != 0) {
      memory_fill(0,iVar22,0,iVar16);
    }
    iVar22 = iVar22 >> 2;
    uVar23 = iVar21 * 2;
    if (uVar23 == 0) {
      uVar23 = 0;
      iVar24 = 0;
    }
    else {
      if (0x3fffffff < uVar23) goto code_r0x80fe1853;
      iVar24 = iVar21 * 8;
      iVar17 = export::_Znwm(iVar24);
      if (iVar24 != 0) {
        memory_fill(0,iVar24,0,iVar17);
      }
      iVar24 = iVar24 >> 2;
    }
  }
  uVar25 = param4 * param5 * 6;
  if (uVar25 == 0) {
    iVar26 = 0;
  }
  else {
    if (0x3fffffff < uVar25) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar26 = param4 * param5 * 0x18;
    iVar18 = export::_Znwm(iVar26);
    if (iVar26 != 0) {
      memory_fill(0,iVar26,0,iVar18);
    }
    iVar26 = iVar26 >> 2;
  }
  if (-1 < (int)param5) {
    iVar9 = 0;
    do {
      if (-1 < (int)param4) {
        iVar27 = iVar32 + param4 * 2 + 2;
        iVar5 = iVar9 + param4 * 3 + 3;
        pfVar11 = (float *)(iVar17 + iVar32 * 4);
        pfVar10 = (float *)(iVar16 + iVar9 * 4);
        dVar14 = 0.0;
        iVar8 = iVar20;
        do {
          (**(code **)((ulonglong)*(uint *)(param6 + 8) * 4))
                    (param6,dVar14 / (double)(int)param4,dVar33 / (double)param5,&dStack_8,
                     &dStack_10);
          dVar15 = param3[2];
          dVar13 = *param3;
          if (*(char *)(param3 + 1) == '\0') {
            unnamed_function_3697(&dStack_20,param2,-dStack_8,dStack_10);
            dVar7 = dStack_20;
            if (cStack_18 == '\0') {
              dVar7 = dVar13;
            }
            dVar13 = dVar7;
            unnamed_function_3711(&dStack_48,param2,-dStack_8,dStack_10,dVar13 + 0.6,0.0,1,-1.0);
            if (((cStack_28 == '\x01') && ((bStack_40 & 1) == 0)) && (dVar13 < dStack_48)) {
              dVar15 = 0.07;
              dVar13 = dStack_48;
            }
          }
          *pfVar10 = (float)dStack_8;
          pfVar10[2] = (float)dStack_10;
          pfVar10[1] = (float)(dVar13 + dVar15);
          *pfVar11 = (float)(dVar14 / (double)(int)param4);
          pfVar11[1] = (float)(dVar33 / (double)param5);
          pfVar11 = pfVar11 + 2;
          pfVar10 = pfVar10 + 3;
          dVar14 = dVar14 + 1.0;
          iVar8 = iVar8 + -1;
          iVar9 = iVar5;
          iVar32 = iVar27;
        } while (iVar8 != 0);
      }
      dVar33 = dVar33 + 1.0;
      bVar1 = param5 != uVar28;
      uVar28 = uVar28 + 1;
    } while (bVar1);
    if ((param5 != 0) && (0 < (int)param4)) {
      uVar30 = 0;
      iVar32 = 0;
      uVar28 = param4;
      do {
        if (param4 == 1) {
          uVar12 = 0;
code_r0x80fe17d2:
          piVar31 = (int *)(iVar18 + iVar32 * 4);
          iVar9 = uVar12 + uVar30 * iVar20;
          *piVar31 = iVar9;
          iVar5 = iVar9 + iVar20;
          piVar31[5] = iVar5 + 1;
          piVar31[4] = iVar5;
          piVar31[3] = iVar9 + 1;
          piVar31[2] = iVar9 + 1;
          piVar31[1] = iVar5;
          iVar32 = iVar32 + 6;
        }
        else {
          piVar31 = (int *)(iVar18 + iVar32 * 4);
          uVar12 = 0;
          do {
            iVar9 = uVar12 + iVar29;
            *piVar31 = iVar9;
            iVar5 = uVar28 + uVar12;
            piVar31[0xb] = iVar5 + 3;
            iVar8 = iVar5 + 2;
            piVar31[10] = iVar8;
            piVar31[9] = iVar9 + 2;
            piVar31[8] = iVar9 + 2;
            piVar31[7] = iVar8;
            iVar9 = iVar9 + 1;
            piVar31[6] = iVar9;
            piVar31[5] = iVar8;
            piVar31[4] = iVar5 + 1;
            piVar31[3] = iVar9;
            piVar31[2] = iVar9;
            piVar31[1] = iVar5 + 1;
            piVar31 = piVar31 + 0xc;
            iVar32 = iVar32 + 0xc;
            uVar12 = uVar12 + 2;
          } while ((param4 & 0x7ffffffe) != uVar12);
          if ((param4 & 1) != 0) goto code_r0x80fe17d2;
        }
        uVar28 = uVar28 + iVar20;
        iVar29 = iVar20 + iVar29;
        uVar30 = uVar30 + 1;
      } while (uVar30 != param5);
    }
  }
  puVar19 = (undefined4 *)export::_Znwm(0xf0);
  *puVar19 = 0x175754;
  *(undefined8 *)(puVar19 + 1) = 0;
  memory_fill(0,0xa8,0,puVar19 + 0x12);
  iVar32 = iRam001e4880 + 1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar32;
  *(undefined1 (*) [16])(puVar19 + 0x1c) = auVar2;
  auVar3._8_8_ = 0xfff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar19 + 0x18) = auVar3;
  auVar4._8_8_ = 0x7ff0000000000000;
  auVar4._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(puVar19 + 0x14) = auVar4;
  puVar19[4] = iVar32;
  *(undefined1 (*) [16])(puVar19 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar19 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar19 + 0xd) = ZEXT216(0);
  *(undefined8 *)(puVar19 + 0x20) = 0;
  *(undefined2 *)(puVar19 + 0x12) = 0;
  puVar19[0x11] = 0xffffffff;
  *(undefined1 (*) [16])(puVar19 + 0x22) = ZEXT216(0);
  *(undefined8 *)(puVar19 + 0x29) = 0xffffffff7fffffff;
  *(undefined1 *)(puVar19 + 0x28) = 0;
  *(undefined8 *)(puVar19 + 0x26) = 0xbff0000000000000;
  *(undefined8 *)(puVar19 + 0x2f) = 0x3f80000000000000;
  *(undefined1 (*) [16])(puVar19 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar19 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar19 + 0x31) = ZEXT216(0);
  puVar19[0x35] = 0x3f800000;
  param1_00 = puVar19 + 4;
  *param1 = param1_00;
  puVar19[0x3a] = 0x3f800000;
  param1[1] = puVar19;
  bStack_40 = 0;
  dStack_48 = 9.083672166914754e+223;
  cStack_3d = '\b';
  iStack_5c = iVar16;
  iStack_58 = iVar22;
  uStack_54 = iVar21 * 3;
  unnamed_function_6753(&uStack_50,&iStack_5c,3);
  uStack_90 = uStack_50;
  unnamed_function_6758(param1_00,&dStack_48,&uStack_90);
  if (iStack_5c != 0) {
    iStack_58 = 0;
    unnamed_function_14769(iStack_5c);
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(dStack_48._0_4_);
  }
  uVar6 = (ulonglong)dStack_48 >> 0x10;
  dStack_48 = (double)CONCAT62((uint6)uVar6 & 0xffffffffff00,0x7675);
  cStack_3d = '\x02';
  iStack_70 = iVar17;
  iStack_6c = iVar24;
  uStack_68 = uVar23;
  unnamed_function_6753(&uStack_64,&iStack_70,2);
  uStack_98 = uStack_64;
  unnamed_function_6758(param1_00,&dStack_48,&uStack_98);
  if (iStack_70 != 0) {
    iStack_6c = 0;
    unnamed_function_14769(iStack_70);
  }
  if (cStack_3d < '\0') {
    unnamed_function_14769(dStack_48._0_4_);
  }
  iStack_84 = iVar18;
  iStack_80 = iVar26;
  uStack_7c = uVar25;
  unnamed_function_6755(&uStack_78,&iStack_84);
  piVar31 = (int *)puVar19[0xc];
  *(undefined8 *)(puVar19 + 0xb) = uStack_78;
  if ((piVar31 != (int *)0x0) && (iVar32 = piVar31[1], piVar31[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
    iVar32 = piVar31[2];
    if ((iVar32 == 0) || (piVar31[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
    }
  }
  if (iStack_84 != 0) {
    iStack_80 = 0;
    unnamed_function_14769(iStack_84);
  }
  return;
}



/* F13624   WASM index 13624  Address 0x80fe1bc9 */

void unnamed_function_13624(int *param1,double param2,double param3,double *param4,double *param5)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  
  puVar1 = (undefined4 *)*param1;
  dVar2 = (param2 + -0.5) * *(double *)puVar1[1];
  dVar2 = dVar2 + dVar2;
  dVar3 = *(double *)*puVar1;
  *param4 = *(double *)puVar1[4] * dVar2 +
            *(double *)puVar1[3] * param3 * dVar3 + *(double *)puVar1[2];
  *param5 = *(double *)puVar1[7] * dVar2 +
            *(double *)puVar1[6] * param3 * dVar3 + *(double *)puVar1[5];
  return;
}



/* F13625   WASM index 13625  Address 0x80fe1c40 */

undefined1 (*) [16] unnamed_function_13625(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauVar1[1] = param1[1];
  *pauVar1 = *param1;
  return pauVar1;
}



/* F13626   WASM index 13626  Address 0x80fe1c65 */

uint unnamed_function_13626(int param1,double *param2,double param3,double *param4,double param5)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double adStack_28 [4];
  byte bStack_8;
  
  dVar2 = *param4;
  dVar3 = 0.1;
  if (param5 <= 0.1) {
    dVar3 = param5;
  }
  *param4 = dVar2 - dVar3;
  if (0.0 < dVar2 - dVar3) {
    uVar1 = (uint)*(byte *)(param4 + 1);
  }
  else {
    *param4 = 0.04;
    if (*(int *)(param1 + 0x114) == 0) {
      uVar1 = 0;
    }
    else {
      iVar4 = *(int *)(param1 + 0xf8);
      dVar3 = param2[2] - *(double *)(iVar4 + 0x40);
      dVar2 = *param2 - *(double *)(iVar4 + 0x30);
      dVar5 = param2[1] - *(double *)(iVar4 + 0x38);
      if (dVar3 * dVar3 + dVar2 * dVar2 + dVar5 * dVar5 <= 90000.0) {
        unnamed_function_3712
                  (adStack_28,*(int *)(param1 + 0x114),-*(double *)(iVar4 + 0x30),
                   *(double *)(iVar4 + 0x38),*(double *)(iVar4 + 0x40),-*param2,param3 + param2[1],
                   param2[2],1,0);
        uVar1 = (uint)(bStack_8 & adStack_28[0] < 1.0);
      }
      else {
        uVar1 = 1;
      }
    }
    *(char *)(param4 + 1) = (char)uVar1;
  }
  return uVar1 & 1;
}



/* F13627   WASM index 13627  Address 0x80fe1d70 */

uint unnamed_function_13627(int param1,int param2,double param3,double *param4,double param5)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double adStack_28 [4];
  byte bStack_8;
  
  dVar2 = *param4;
  dVar3 = 0.1;
  if (param5 <= 0.1) {
    dVar3 = param5;
  }
  *param4 = dVar2 - dVar3;
  if (0.0 < dVar2 - dVar3) {
    uVar1 = (uint)*(byte *)(param4 + 1);
  }
  else {
    *param4 = 0.04;
    if (*(int *)(param1 + 0x114) == 0) {
      uVar1 = 0;
    }
    else {
      iVar4 = *(int *)(param1 + 0xf8);
      dVar3 = *(double *)(param2 + 0x40) - *(double *)(iVar4 + 0x40);
      dVar2 = *(double *)(param2 + 0x30) - *(double *)(iVar4 + 0x30);
      dVar5 = *(double *)(param2 + 0x38) - *(double *)(iVar4 + 0x38);
      if (dVar3 * dVar3 + dVar2 * dVar2 + dVar5 * dVar5 <= 90000.0) {
        unnamed_function_3712
                  (adStack_28,*(int *)(param1 + 0x114),-*(double *)(iVar4 + 0x30),
                   *(double *)(iVar4 + 0x38),*(double *)(iVar4 + 0x40),-*(double *)(param2 + 0x30),
                   param3 + *(double *)(param2 + 0x38),*(double *)(param2 + 0x40),1,0);
        uVar1 = (uint)(bStack_8 & adStack_28[0] < 1.0);
      }
      else {
        uVar1 = 1;
      }
    }
    *(char *)(param4 + 1) = (char)uVar1;
  }
  return uVar1 & 1;
}



/* F13628   WASM index 13628  Address 0x80fe1e7b */

void unnamed_function_13628(int param1,int param2,int param3,int param4)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  double *pdVar5;
  double dVar6;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  uint7 uStack_1f;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined4 *puStack_c;
  int iStack_8;
  
  pcVar2 = (char *)unnamed_function_13639();
  if (*pcVar2 == '\x01') {
    uVar3 = 2;
    if (param4 == 0) {
      uVar3 = (uint)(param3 == 7);
    }
    if (param2 != 0) {
      uStack_20 = 0;
      uStack_28 = 0;
      uStack_38 = 0;
      uStack_30 = 0;
      uStack_40 = *(undefined4 *)(param2 + 4);
      pauStack_14 = (undefined1 (*) [16])(*(int *)(param1 + 0x30) + *(int *)(param1 + 0x34) * 0x28);
      iStack_8 = param1 + 0x30;
      ppauStack_10 = &pauStack_14;
      uStack_3c = uVar3;
      puStack_c = &uStack_40;
      if (*(int *)(param1 + 0x34) == *(int *)(param1 + 0x38)) {
        unnamed_function_1160(&ppauStack_10);
        pauVar4 = pauStack_14;
      }
      else {
        *(ulonglong *)pauStack_14[2] = (ulonglong)uStack_1f << 8;
        pauStack_14[1] = ZEXT816(0);
        auVar1._4_4_ = uVar3;
        auVar1._0_4_ = uStack_40;
        auVar1._8_8_ = 0;
        *pauStack_14 = auVar1;
        pauVar4 = (undefined1 (*) [16])(pauStack_14[2] + 8);
      }
      *(int *)(param1 + 0x34) = ((int)pauVar4 - *(int *)(param1 + 0x30)) / 0x28;
    }
    pcVar2 = (char *)unnamed_function_13639();
    if (*pcVar2 == '\x01') {
      pdVar5 = (double *)(param1 + 8);
      if (*(double *)(param1 + 0x10) <= 0.0) {
        dVar6 = 0.0;
      }
      else {
        dVar6 = 1.0 - *pdVar5 / *(double *)(param1 + 0x10);
        if (dVar6 <= 0.0) {
          dVar6 = 0.0;
        }
      }
      if (*(double *)(pcVar2 + uVar3 * 8 + 0xe0) * 0.017453292519943295 <
          *(double *)(param1 + 0x18) * dVar6) {
        *pdVar5 = 0.0;
      }
      else {
        *(double *)(param1 + 0x18) = *(double *)(pcVar2 + uVar3 * 8 + 0xe0) * 0.017453292519943295;
        *(double *)(param1 + 0x20) =
             *(double *)(pcVar2 + uVar3 * 8 + 0xf8) * 0.017453292519943295 *
             *(double *)(param1 + 0x28);
        *(undefined8 *)(param1 + 0x10) = *(undefined8 *)(pcVar2 + uVar3 * 8 + 0x110);
        *(double *)(param1 + 0x28) = -*(double *)(param1 + 0x28);
        *pdVar5 = 0.0;
      }
    }
  }
  return;
}



/* F13629   WASM index 13629  Address 0x80fe2047 */

void unnamed_function_13629(int *param1,double param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  double *pdVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  uint uVar22;
  double dStack_30;
  double dStack_28;
  undefined8 uStack_20;
  double dStack_18;
  double dStack_10;
  double *pdStack_4;
  
  param1[0x10] = 0;
  if (param1[0xd] != 0) {
    iVar1 = unnamed_function_13639();
    iVar2 = param1[0xd];
    if (iVar2 != 0) {
      piVar3 = param1 + 0xf;
      dVar12 = 0.1;
      if (param2 <= 0.1) {
        dVar12 = param2;
      }
      iVar4 = *(int *)(*param1 + 0xf8);
      do {
        iVar5 = param1[0xc];
        iVar2 = iVar2 + -1;
        iVar14 = iVar2 * 0x28;
        puVar6 = (uint *)(iVar5 + iVar14);
        dVar19 = dVar12 + *(double *)(puVar6 + 2);
        *(double *)(puVar6 + 2) = dVar19;
        dVar13 = *(double *)(iVar1 + 0x160 + puVar6[1] * 8);
        if (dVar13 <= dVar19) {
          iVar11 = param1[0xd] * 0x28;
          iVar10 = iVar5;
          if (iVar11 != iVar14 + 0x28) {
            iVar14 = iVar11 + iVar2 * -0x28 + -0x2f;
            if (iVar14 != 0) {
              memory_copy(0,0,iVar14,puVar6 + 10,puVar6);
            }
            iVar10 = param1[0xc];
          }
          param1[0xd] = (((iVar5 + iVar11) - iVar10) + -0x28) / 0x28;
        }
        else {
          iVar5 = *(int *)(*param1 + 0x188);
          if (((iVar5 != 0) && (uVar7 = *(uint *)(iVar5 + 0x14), uVar7 != 0)) &&
             (*(int *)(iVar5 + 0x1c) != 0)) {
            uVar8 = *puVar6;
            uVar15 = uVar7 - 1 & uVar8;
            uVar22 = popcnt(uVar7);
            if ((1 < uVar22) && (uVar15 = uVar8, uVar7 <= uVar8)) {
              uVar15 = uVar8 % uVar7;
            }
            piVar9 = *(int **)(*(int *)(iVar5 + 0x10) + uVar15 * 4);
            if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
              do {
                uVar16 = piVar9[1];
                if (uVar8 == uVar16) {
                  if (piVar9[2] == uVar8) {
                    iVar5 = *(int *)(*(int *)(iVar5 + 4) + piVar9[3] * 8 + 4);
                    if (((iVar5 != 0) && (iVar10 = *(int *)(iVar5 + 0x4c), iVar10 != 0)) &&
                       (*(char *)(iVar5 + 0x328) == '\0')) {
                      dVar20 = *(double *)(iVar5 + 0xe0);
                      dStack_10 = *(double *)(iVar10 + 0x40);
                      uStack_20 = *(double *)(iVar10 + 0x30);
                      if (dVar20 <= 0.2) {
                        dVar20 = 1.6;
                      }
                      dStack_18 = dVar20 * 0.5 + *(double *)(iVar10 + 0x38);
                      unnamed_function_644(&uStack_20,iVar4 + 0x380);
                      if (dStack_10 < -*(double *)(iVar4 + 0x518)) {
                        unnamed_function_644(&uStack_20,iVar4 + 0x400);
                        *(undefined1 *)(puVar6 + 8) = 1;
                        auVar21._0_8_ = (uStack_20 * 0.5 + 0.5) * (double)*(int *)(*param1 + 0x128);
                        auVar21._8_8_ = (-dStack_18 * 0.5 + 0.5) * (double)*(int *)(*param1 + 300);
                        *(undefined1 (*) [16])(puVar6 + 4) = auVar21;
                      }
                    }
                    break;
                  }
                }
                else {
                  if (1 < uVar22) {
                    if (uVar7 <= uVar16) {
                      uVar16 = uVar16 % uVar7;
                    }
                  }
                  else {
                    uVar16 = uVar16 & uVar7 - 1;
                  }
                  if (uVar16 != uVar15) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
          }
          if ((char)puVar6[8] == '\0') {
            iVar10 = param1[0xc];
            iVar11 = param1[0xd] * 0x28;
            iVar5 = iVar10;
            if (iVar11 != iVar14 + 0x28) {
              iVar5 = iVar11 + iVar2 * -0x28 + -0x2f;
              if (iVar5 != 0) {
                memory_copy(0,0,iVar5,iVar10 + iVar14 + 0x28,iVar10 + iVar14);
              }
              iVar5 = param1[0xc];
            }
            param1[0xd] = (((iVar10 + iVar11) - iVar5) + -0x28) / 0x28;
          }
          else {
            dVar13 = 1.0 - dVar19 / dVar13;
            dVar19 = dVar13 * dVar13;
            puVar17 = (undefined8 *)(param1[0xf] + param1[0x10] * 8);
            uStack_20 = (double)CONCAT44(puVar6 + 4,&dStack_30);
            dStack_28 = dVar19;
            if (param1[0x10] == param1[0x11]) {
              dStack_30._0_4_ = (double *)puVar17;
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
            }
            else {
              *puVar17 = *(undefined8 *)(puVar6 + 4);
              dStack_30._0_4_ = (double *)(puVar17 + 1);
            }
            iVar5 = (int)dStack_30._0_4_ - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            uStack_20 = (double)CONCAT44(puVar6 + 6,&dStack_30);
            if (iVar5 == param1[0x11]) {
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
            }
            else {
              *dStack_30._0_4_ = (double)*(undefined8 *)(puVar6 + 6);
              dStack_30._0_4_ = dStack_30._0_4_ + 1;
            }
            iVar5 = (int)dStack_30._0_4_ - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            dVar20 = *(double *)(iVar1 + 0x1a8 + puVar6[1] * 8) * ((1.0 - dStack_28) * 0.15 + 1.0);
            uStack_20 = (double)CONCAT44(&dStack_30,&pdStack_4);
            dVar13 = 1.0 - dVar19 * dVar13;
            pdStack_4 = dStack_30._0_4_;
            if (iVar5 == param1[0x11]) {
              dStack_30 = dVar20;
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
              pdVar18 = pdStack_4;
              dVar20 = dStack_30;
            }
            else {
              *dStack_30._0_4_ = dVar20;
              pdVar18 = dStack_30._0_4_ + 1;
            }
            dStack_30 = dVar20;
            iVar5 = (int)pdVar18 - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            dStack_30 = (double)CONCAT44(dStack_30._4_4_,pdVar18);
            uStack_20 = (double)CONCAT44(&dStack_28,&dStack_30);
            if (iVar5 == param1[0x11]) {
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
            }
            else {
              *pdVar18 = dStack_28;
              dStack_30._0_4_ = pdVar18 + 1;
            }
            iVar5 = (int)dStack_30._0_4_ - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            dVar19 = *(double *)(puVar6[1] * 8 + iVar1 + 0x178);
            dVar19 = (*(double *)(iVar1 + 400 + puVar6[1] * 8) - dVar19) * dVar13 + dVar19;
            uStack_20 = (double)CONCAT44(&dStack_30,&pdStack_4);
            if (iVar5 == param1[0x11]) {
              pdStack_4 = dStack_30._0_4_;
              dStack_30 = dVar19;
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
            }
            else {
              *dStack_30._0_4_ = dVar19;
              pdStack_4 = dStack_30._0_4_ + 1;
            }
            iVar5 = (int)pdStack_4 - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            dStack_30 = dVar13 * *(double *)(iVar1 + 0x1c0 + puVar6[1] * 8);
            uStack_20 = (double)CONCAT44(&dStack_30,&pdStack_4);
            if (iVar5 == param1[0x11]) {
              dStack_18._0_4_ = piVar3;
              unnamed_function_566(&uStack_20);
            }
            else {
              *pdStack_4 = dStack_30;
              pdStack_4 = pdStack_4 + 1;
            }
            iVar5 = (int)pdStack_4 - param1[0xf] >> 3;
            param1[0x10] = iVar5;
            dStack_30 = (double)(int)puVar6[1];
            dStack_18 = (double)CONCAT44(dStack_18._4_4_,piVar3);
            uStack_20 = (double)CONCAT44(&dStack_30,&pdStack_4);
            if (iVar5 == param1[0x11]) {
              unnamed_function_566(&uStack_20);
              pdVar18 = pdStack_4;
            }
            else {
              *pdStack_4 = dStack_30;
              pdVar18 = pdStack_4 + 1;
            }
            param1[0x10] = (int)pdVar18 - param1[0xf] >> 3;
          }
        }
      } while (iVar2 != 0);
    }
  }
  return;
}



/* F13630_hitfeel_configure   WASM index 13630  Address 0x80fe26f2 */

void unnamed_function_13630(undefined1 (*param1) [16],undefined4 param2,char *param3)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  int *piStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  int iStack_4;
  
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  if (*param3 == '\x05') {
    iVar3 = (*(undefined4 **)(param3 + 0x20))[1];
    if (iVar3 != 0) {
      piVar4 = (int *)**(undefined4 **)(param3 + 0x20);
      piVar5 = piVar4 + iVar3 * 0xe;
      do {
        if ((char)piVar4[4] == '\x05') {
          iVar3 = (int)*(char *)((int)piVar4 + 0xb);
          iStack_4 = piVar4[1];
          if (-1 < iVar3) {
            iStack_4 = iVar3;
          }
          iStack_8 = *piVar4;
          if (-1 < iVar3) {
            iStack_8 = (int)piVar4;
          }
          uStack_a0 = CONCAT44(iStack_4,iStack_8);
          pcVar1 = (char *)unnamed_function_7014(0x1f4be0,&uStack_a0);
          if (*pcVar1 != '\x05') goto code_r0x80fe2a39;
          iVar3 = (int)*(char *)((int)piVar4 + 0xb);
          iStack_34 = piVar4[1];
          if (-1 < iVar3) {
            iStack_34 = iVar3;
          }
          piStack_38 = (int *)*piVar4;
          if (-1 < iVar3) {
            piStack_38 = piVar4;
          }
          uStack_d8 = CONCAT44(iStack_34,piStack_38);
          pauVar2 = (undefined1 (*) [16])unnamed_function_7014(0x1f4be0,&uStack_d8);
          auStack_30 = *pauVar2;
          uStack_20 = *(undefined4 *)pauVar2[1];
          piStack_1c = *(int **)(pauVar2[1] + 4);
          if (piStack_1c != (int *)0x0) {
            piStack_1c[1] = piStack_1c[1] + 1;
          }
          uStack_18 = *(undefined4 *)(pauVar2[1] + 8);
          piStack_14 = *(int **)(pauVar2[1] + 0xc);
          if (piStack_14 != (int *)0x0) {
            piStack_14[1] = piStack_14[1] + 1;
          }
          uStack_10 = *(undefined4 *)pauVar2[2];
          piStack_c = *(int **)(pauVar2[2] + 4);
          if (piStack_c != (int *)0x0) {
            piStack_c[1] = piStack_c[1] + 1;
          }
          puVar6 = (undefined4 *)0x1c0b84;
          if ((char)piVar4[4] == '\x05') {
            puVar6 = (undefined4 *)piVar4[0xc];
          }
          if (puVar6[1] != 0) {
            iVar3 = puVar6[1] * 0x38;
            piVar7 = (int *)*puVar6;
            do {
              iVar8 = (int)*(char *)((int)piVar7 + 0xb);
              iStack_3c = piVar7[1];
              if (-1 < iVar8) {
                iStack_3c = iVar8;
              }
              iStack_40 = *piVar7;
              if (-1 < iVar8) {
                iStack_40 = (int)piVar7;
              }
              unnamed_function_5757(&uStack_68,piVar7 + 4);
              uStack_e0 = CONCAT44(iStack_3c,iStack_40);
              uStack_108 = uStack_68;
              auStack_100 = auStack_60;
              auStack_f0 = auStack_50;
              piVar7 = piVar7 + 0xe;
              unnamed_function_7016(auStack_30,&uStack_e0,&uStack_108);
              iVar3 = iVar3 + -0x38;
            } while (iVar3 != 0);
          }
          piVar7 = piStack_c;
          if ((piStack_c != (int *)0x0) &&
             (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_14;
          if ((piStack_14 != (int *)0x0) &&
             (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          piVar7 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar3 = piVar7[2];
            if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
        }
        else {
code_r0x80fe2a39:
          iVar3 = (int)*(char *)((int)piVar4 + 0xb);
          iStack_6c = piVar4[1];
          if (-1 < iVar3) {
            iStack_6c = iVar3;
          }
          piStack_70 = (int *)*piVar4;
          if (-1 < iVar3) {
            piStack_70 = piVar4;
          }
          unnamed_function_5757(&uStack_98,piVar4 + 4);
          uStack_a8 = CONCAT44(iStack_6c,piStack_70);
          uStack_d0 = uStack_98;
          auStack_c8 = auStack_90;
          auStack_b8 = auStack_80;
          unnamed_function_7016(0x1f4be0,&uStack_a8,&uStack_d0);
        }
        piVar4 = piVar4 + 0xe;
      } while (piVar4 != piVar5);
    }
    unnamed_function_13640();
  }
  *param1 = auRam001f4be0;
  *(undefined4 *)param1[1] = uRam001f4bf0;
  iVar3 = iRam001f4bf4;
  *(int *)(param1[1] + 4) = iRam001f4bf4;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f4bf8;
  iVar3 = iRam001f4bfc;
  *(int *)(param1[1] + 0xc) = iRam001f4bfc;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f4c00;
  iVar3 = iRam001f4c04;
  *(int *)(param1[2] + 4) = iRam001f4c04;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  return;
}



/* F13631_hitfeel_settings   WASM index 13631  Address 0x80fe2b67 */

void unnamed_function_13631(undefined4 param1,undefined4 param2,undefined4 param3)

{
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  unnamed_function_5757(param1,0x1f4be0);
  return;
}



/* F13632_hitfeel_reset   WASM index 13632  Address 0x80fe2b95 */

void unnamed_function_13632(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 uStack_48;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 0x28f;
  uStack_18 = 0x11f80e;
  iStack_8 = 0;
  uStack_10 = 0;
  uStack_48 = 0x28f0011f80e;
  unnamed_function_7018(auStack_40,&uStack_48,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  unnamed_function_240(0x1f4be0,auStack_40);
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar1 = piStack_24[2];
    if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar1 = piStack_2c[2];
    if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  unnamed_function_13640();
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  *param1 = auRam001f4be0;
  *(undefined4 *)param1[1] = uRam001f4bf0;
  iVar1 = iRam001f4bf4;
  *(int *)(param1[1] + 4) = iRam001f4bf4;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = uRam001f4bf8;
  iVar1 = iRam001f4bfc;
  *(int *)(param1[1] + 0xc) = iRam001f4bfc;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)param1[2] = uRam001f4c00;
  iVar1 = iRam001f4c04;
  *(int *)(param1[2] + 4) = iRam001f4c04;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F13633_hitfeel_setEnabled   WASM index 13633  Address 0x80fe2dea */

void unnamed_function_13633(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  uint uVar1;
  undefined8 uStack_70;
  double dStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 2;
  uStack_8 = 0x13a1d1;
  uStack_10 = 0x20013a1d1;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  uVar1 = unnamed_function_7010(param1_00);
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  uStack_14 = 7;
  uStack_18 = 0x146daf;
  uStack_40 = 1;
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  uStack_60 = 0;
  auStack_58 = ZEXT816(0);
  dStack_68 = (double)uVar1;
  uStack_48 = 0x700146daf;
  uStack_70 = CONCAT71(uStack_3f,1);
  dStack_38 = dStack_68;
  unnamed_function_7016(0x1f4be0,&uStack_48,&uStack_70);
  unnamed_function_13640();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F13634_hitfeel_isEnabled   WASM index 13634  Address 0x80fe2f1f */

void unnamed_function_13634(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)unnamed_function_13639();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*pbVar1;
  return;
}



/* F13635_hitfeel_mark   WASM index 13635  Address 0x80fe2f59 */

void unnamed_function_13635(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  undefined7 uStack_1f;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  undefined4 *puStack_c;
  int iStack_8;
  
  iVar4 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x238) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_44 = 3;
    uStack_48 = 0x147c10;
    uStack_28 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_58 = 0x300147c10;
    uStack_20 = 0;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
    uStack_4c = 3;
    uStack_50 = 0x13b835;
    uStack_60 = 0x30013b835;
    uStack_40 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uStack_40 = 0;
    }
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_60);
    iVar5 = (int)(longlong)*(double *)(pcVar3 + 8);
    if (iVar5 < 1) {
      iVar5 = 0;
    }
    iStack_3c = 2;
    if (iVar5 < 2) {
      iStack_3c = iVar5;
    }
    if (1 < (byte)(*pcVar3 - 1U)) {
      iStack_3c = 0;
    }
    iVar4 = *(int *)(iVar4 + 0x238);
    pauStack_14 = (undefined1 (*) [16])(*(int *)(iVar4 + 0x30) + *(int *)(iVar4 + 0x34) * 0x28);
    iStack_8 = iVar4 + 0x30;
    puStack_c = &uStack_40;
    ppauStack_10 = &pauStack_14;
    if (*(int *)(iVar4 + 0x34) == *(int *)(iVar4 + 0x38)) {
      unnamed_function_1160(&ppauStack_10);
    }
    else {
      *(ulonglong *)pauStack_14[2] = CONCAT71(uStack_1f,uStack_20);
      auVar2._8_8_ = uStack_28;
      auVar2._0_8_ = uStack_30;
      pauStack_14[1] = auVar2;
      auVar1._4_4_ = iStack_3c;
      auVar1._0_4_ = uStack_40;
      auVar1._8_8_ = uStack_38;
      *pauStack_14 = auVar1;
      pauStack_14 = (undefined1 (*) [16])(pauStack_14[2] + 8);
    }
    *(int *)(iVar4 + 0x34) = ((int)pauStack_14 - *(int *)(iVar4 + 0x30)) / 0x28;
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13636   WASM index 13636  Address 0x80fe313f */

void unnamed_function_13636(undefined4 param1)

{
  if (iRam001f4bd8 < 0) {
    unnamed_function_14769(uRam001f4bd0);
  }
  if (iRam001f4bcc < 0) {
    unnamed_function_14769(uRam001f4bc4);
  }
  if (iRam001f4bc0 < 0) {
    unnamed_function_14769(uRam001f4bb8);
  }
  return;
}



/* F13637   WASM index 13637  Address 0x80fe31a8 */

void unnamed_function_13637(void)

{
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_14 = 0x28f;
  uStack_18 = 0x11f80e;
  iStack_8 = 0;
  uStack_10 = 0;
  uStack_20 = 0x28f0011f80e;
  unnamed_function_7018(0x1f4be0,&uStack_20,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F13638   WASM index 13638  Address 0x80fe3210 */

void unnamed_function_13638(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f4c04;
  if ((piRam001f4c04 != (int *)0x0) &&
     (iVar2 = piRam001f4c04[1], piRam001f4c04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4bfc;
  if ((piRam001f4bfc != (int *)0x0) &&
     (iVar2 = piRam001f4bfc[1], piRam001f4bfc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4bf4;
  if ((piRam001f4bf4 != (int *)0x0) &&
     (iVar2 = piRam001f4bf4[1], piRam001f4bf4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13639   WASM index 13639  Address 0x80fe331d */

undefined4 unnamed_function_13639(void)

{
  if (cRam001f4c09 == '\0') {
    unnamed_function_13640();
  }
  return 0x1f49e0;
}



/* F13640   WASM index 13640  Address 0x80fe3335 */

void unnamed_function_13640(void)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  int param2;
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
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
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
  undefined1 auStack_18c [11];
  undefined1 uStack_181;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined4 uStack_168;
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
  
  param2 = 0;
  if (cRam001f4c08 == '\0') {
    unnamed_function_13637();
    unnamed_function_14685(0x36f7);
    cRam001f4c08 = '\x01';
  }
  uStack_4 = 7;
  uStack_8 = 0x146daf;
  uStack_198 = 0x700146daf;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_198);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001f49e0 = (undefined1)uVar1;
  uStack_c = 5;
  uStack_10 = 0x13d6ed;
  uStack_1a0 = 0x50013d6ed;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1a0);
  uStack_14 = 6;
  uStack_18 = 0x1317eb;
  uStack_1a8 = 0x6001317eb;
  uVar1 = unnamed_function_7014(uVar1,&uStack_1a8);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f49e8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f49e8 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f49f0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f49f0 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f49f8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f49f8 = 0x7ff8000000000000;
  }
  uStack_1c = 5;
  uStack_20 = 0x13d6ed;
  uStack_1b0 = 0x50013d6ed;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1b0);
  uStack_24 = 4;
  uStack_28 = 0x143620;
  uStack_1b8 = 0x400143620;
  uVar1 = unnamed_function_7014(uVar1,&uStack_1b8);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a00 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a00 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a08 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a08 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a10 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a10 = 0x7ff8000000000000;
  }
  uStack_2c = 5;
  uStack_30 = 0x13d6ed;
  uStack_1c0 = 0x50013d6ed;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1c0);
  uStack_34 = 5;
  uStack_38 = 0x137288;
  uStack_1c8 = 0x500137288;
  uVar1 = unnamed_function_7014(uVar1,&uStack_1c8);
  uVar1 = unnamed_function_7012(uVar1,0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a18 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a18 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a20 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a20 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a28 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a28 = 0x7ff8000000000000;
  }
  uStack_1d0 = CONCAT44(uStack_2c,uStack_30);
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1d0);
  uStack_34 = 5;
  uStack_38 = 0x137288;
  uStack_1d8 = 0x500137288;
  uVar1 = unnamed_function_7014(uVar1,&uStack_1d8);
  uVar1 = unnamed_function_7012(uVar1,1);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a30 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a30 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a38 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a38 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a40 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a40 = 0x7ff8000000000000;
  }
  uStack_1e0 = CONCAT44(uStack_2c,uStack_30);
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1e0);
  uStack_34 = 5;
  uStack_38 = 0x137288;
  uStack_1e8 = 0x500137288;
  uVar1 = unnamed_function_7014(uVar1,&uStack_1e8);
  uVar1 = unnamed_function_7012(uVar1,2);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a48 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a48 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a50 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a50 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a58 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a58 = 0x7ff8000000000000;
  }
  uStack_3c = 4;
  uStack_40 = 0x1387fc;
  uStack_1f0 = 0x4001387fc;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1f0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a60 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a60 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a68 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a68 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a70 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a70 = 0x7ff8000000000000;
  }
  uStack_44 = 5;
  uStack_48 = 0x13ca9b;
  uStack_1f8 = 0x50013ca9b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_1f8);
  uStack_4c = 4;
  uStack_50 = 0x130c73;
  uStack_200 = 0x400130c73;
  uVar1 = unnamed_function_7014(uVar1,&uStack_200);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a78 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a78 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a80 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a80 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4a88 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a88 = 0x7ff8000000000000;
  }
  uStack_54 = 5;
  uStack_58 = 0x13ca9b;
  uStack_208 = 0x50013ca9b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_208);
  uStack_5c = 4;
  uStack_60 = 0x143620;
  uStack_210 = 0x400143620;
  uVar1 = unnamed_function_7014(uVar1,&uStack_210);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4a90 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a90 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4a98 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4a98 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4aa0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4aa0 = 0x7ff8000000000000;
  }
  uStack_64 = 5;
  uStack_68 = 0x13ca9b;
  uStack_218 = 0x50013ca9b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_218);
  uStack_6c = 3;
  uStack_70 = 0x140ba7;
  uStack_220 = 0x300140ba7;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_220);
  uRam001f4aa8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4aa8 = 0x7ff8000000000000;
  }
  uStack_74 = 5;
  uStack_78 = 0x13ca9b;
  uStack_228 = 0x50013ca9b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_228);
  uStack_7c = 3;
  uStack_80 = 0x13a2b4;
  uStack_230 = 0x30013a2b4;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_230);
  uRam001f4ab0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ab0 = 0x7ff8000000000000;
  }
  uStack_84 = 5;
  uStack_88 = 0x13ca9b;
  uStack_238 = 0x50013ca9b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_238);
  uStack_8c = 3;
  uStack_90 = 0x12f601;
  uStack_240 = 0x30012f601;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_240);
  uRam001f4ab8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ab8 = 0x7ff8000000000000;
  }
  uStack_94 = 4;
  uStack_98 = 0x13cc05;
  uStack_248 = 0x40013cc05;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_248);
  uStack_9c = 5;
  uStack_a0 = 0x13d879;
  uStack_250 = 0x50013d879;
  uVar1 = unnamed_function_7014(uVar1,&uStack_250);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4ac0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ac0 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4ac8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ac8 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4ad0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ad0 = 0x7ff8000000000000;
  }
  uStack_a4 = 4;
  uStack_a8 = 0x13cc05;
  uStack_258 = 0x40013cc05;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_258);
  uStack_ac = 4;
  uStack_b0 = 0x13ba00;
  uStack_260 = 0x40013ba00;
  uVar1 = unnamed_function_7014(uVar1,&uStack_260);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4ad8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ad8 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4ae0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ae0 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4ae8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ae8 = 0x7ff8000000000000;
  }
  uStack_b4 = 4;
  uStack_b8 = 0x13cc05;
  uStack_268 = 0x40013cc05;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_268);
  uStack_bc = 4;
  uStack_c0 = 0x143620;
  uStack_270 = 0x400143620;
  uVar1 = unnamed_function_7014(uVar1,&uStack_270);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4af0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4af0 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4af8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4af8 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b00 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b00 = 0x7ff8000000000000;
  }
  uStack_c4 = 4;
  uStack_c8 = 0x13a209;
  uStack_278 = 0x40013a209;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_278);
  uStack_cc = 5;
  uStack_d0 = 0x13ca9b;
  uStack_280 = 0x50013ca9b;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_280);
  uRam001f4b08 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b08 = 0x3ff0000000000000;
  }
  uStack_d4 = 4;
  uStack_d8 = 0x13a209;
  uStack_288 = 0x40013a209;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_288);
  uStack_dc = 4;
  uStack_e0 = 0x143620;
  uStack_290 = 0x400143620;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_290);
  uRam001f4b10 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b10 = 0x3ff0000000000000;
  }
  uStack_e4 = 4;
  uStack_e8 = 0x13a209;
  uStack_298 = 0x40013a209;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_298);
  uStack_ec = 5;
  uStack_f0 = 0x130b8f;
  uStack_2a0 = 0x500130b8f;
  uVar1 = unnamed_function_7014(uVar1,&uStack_2a0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4b18 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b18 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4b20 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b20 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b28 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b28 = 0x7ff8000000000000;
  }
  uStack_f4 = 4;
  uStack_f8 = 0x13a209;
  uStack_2a8 = 0x40013a209;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2a8);
  uStack_fc = 9;
  uStack_100 = 0x143645;
  uStack_2b0 = 0x900143645;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_2b0);
  uRam001f4b30 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b30 = 0x3fd3333333333333;
  }
  uStack_104 = 4;
  uStack_108 = 0x13a209;
  uStack_2b8 = 0x40013a209;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2b8);
  uStack_10c = 4;
  uStack_110 = 0x1387fc;
  uStack_2c0 = 0x4001387fc;
  pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_2c0);
  uRam001f4b38 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b38 = 0;
  }
  uStack_114 = 4;
  uStack_118 = 0x13c78b;
  uStack_2c8 = 0x40013c78b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2c8);
  uStack_11c = 4;
  uStack_120 = 0x143620;
  uStack_2d0 = 0x400143620;
  uVar1 = unnamed_function_7014(uVar1,&uStack_2d0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4b40 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b40 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4b48 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b48 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b50 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b50 = 0x7ff8000000000000;
  }
  uStack_124 = 4;
  uStack_128 = 0x13c78b;
  uStack_2d8 = 0x40013c78b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2d8);
  uStack_12c = 6;
  uStack_130 = 0x134125;
  uStack_2e0 = 0x600134125;
  uVar1 = unnamed_function_7014(uVar1,&uStack_2e0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4b58 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b58 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4b60 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b60 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b68 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b68 = 0x7ff8000000000000;
  }
  uStack_134 = 4;
  uStack_138 = 0x13c78b;
  uStack_2e8 = 0x40013c78b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2e8);
  uStack_13c = 6;
  uStack_140 = 0x1476e8;
  uStack_2f0 = 0x6001476e8;
  uVar1 = unnamed_function_7014(uVar1,&uStack_2f0);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4b70 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b70 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4b78 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b78 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b80 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b80 = 0x7ff8000000000000;
  }
  uStack_144 = 4;
  uStack_148 = 0x13c78b;
  uStack_2f8 = 0x40013c78b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_2f8);
  uStack_14c = 5;
  uStack_150 = 0x144a02;
  uStack_300 = 0x500144a02;
  uVar1 = unnamed_function_7014(uVar1,&uStack_300);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4b88 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b88 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4b90 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b90 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4b98 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4b98 = 0x7ff8000000000000;
  }
  uStack_154 = 4;
  uStack_158 = 0x13c78b;
  uStack_308 = 0x40013c78b;
  uVar1 = unnamed_function_7014(0x1f4be0,&uStack_308);
  uStack_15c = 4;
  uStack_160 = 0x13fbed;
  uStack_310 = 0x40013fbed;
  uVar1 = unnamed_function_7014(uVar1,&uStack_310);
  pcVar2 = (char *)unnamed_function_7012(uVar1,0);
  uRam001f4ba0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ba0 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,1);
  uRam001f4ba8 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4ba8 = 0x7ff8000000000000;
  }
  pcVar2 = (char *)unnamed_function_7012(uVar1,2);
  uRam001f4bb0 = *(undefined8 *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uRam001f4bb0 = 0x7ff8000000000000;
  }
  uStack_174 = 4;
  uStack_178 = 0x13c78b;
  pcVar2 = (char *)0x1f4bc3;
  do {
    uStack_318 = CONCAT44(uStack_174,uStack_178);
    uVar1 = unnamed_function_7014(0x1f4be0,&uStack_318);
    uStack_17c = 5;
    uStack_180 = 0x137288;
    uStack_320 = 0x500137288;
    uVar1 = unnamed_function_7014(uVar1,&uStack_320);
    pcVar3 = (char *)unnamed_function_7012(uVar1,param2);
    uStack_181 = 0;
    auStack_18c[0] = 0;
    puVar4 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar4 = (undefined8 *)auStack_18c;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_170,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
    }
    else {
      uStack_168 = *(undefined4 *)(puVar4 + 1);
      uStack_170 = *puVar4;
    }
    if (*pcVar2 < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + -0xb));
    }
    *(undefined4 *)(pcVar2 + -3) = uStack_168;
    *(undefined8 *)(pcVar2 + -0xb) = uStack_170;
    pcVar2 = pcVar2 + 0xc;
    param2 = param2 + 1;
  } while (param2 != 3);
  uRam001f4c09 = 1;
  return;
}



/* F13641   WASM index 13641  Address 0x80fe46b7 */

void unnamed_function_13641(undefined4 param1)

{
  int *param1_00;
  int param1_01;
  int iVar1;
  
  param1_00 = (int *)iRam001f4c14;
  param1_01 = iRam001f4c0c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001f4c0c = param1_01;
    if (param1_00[5] != 0) {
      param1_00[6] = 0;
      unnamed_function_14769(param1_00[5]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    param1_01 = iRam001f4c0c;
  }
  iRam001f4c0c = 0;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F13642   WASM index 13642  Address 0x80fe471e */

undefined4 * unnamed_function_13642(uint *param1)

{
  bool bVar1;
  bool bVar2;
  int param1_00;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = uRam001f4c10;
  uVar12 = 0;
  uVar6 = *param1;
  if (uRam001f4c10 != 0) {
    uVar7 = popcnt(uRam001f4c10);
    if (uVar7 < 2) {
      uVar12 = uRam001f4c10 - 1 & uVar6;
    }
    else {
      uVar12 = uVar6;
      if (uRam001f4c10 <= uVar6) {
        uVar12 = uVar6 % uRam001f4c10;
      }
    }
    puVar4 = *(undefined4 **)(iRam001f4c0c + uVar12 * 4);
    if ((puVar4 != (undefined4 *)0x0) &&
       (puVar4 = (undefined4 *)*puVar4, puVar4 != (undefined4 *)0x0)) {
      do {
        uVar13 = puVar4[1];
        if (uVar6 == uVar13) {
          if (puVar4[2] == uVar6) goto code_r0x80fe4b4d;
        }
        else {
          if (uVar7 < 2) {
            uVar13 = uVar13 & uRam001f4c10 - 1;
          }
          else if (uRam001f4c10 <= uVar13) {
            uVar13 = uVar13 % uRam001f4c10;
          }
          if (uVar12 != uVar13) break;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != (undefined4 *)0x0);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x20);
  puVar4[2] = uVar6;
  puVar4[1] = uVar6;
  *puVar4 = 0;
  *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
  puVar4[7] = 0;
  if ((float)(uRam001f4c18 + 1) <= fRam001f4c1c * (float)uVar8) goto code_r0x80fe4aa6;
  uVar12 = 2;
  uVar7 = (uint)((uVar8 & uVar8 - 1) != 0 || uVar8 < 3) | uVar8 << 1;
  uVar13 = (uint)CEIL((float)(uRam001f4c18 + 1) / fRam001f4c1c);
  if (uVar7 <= uVar13) {
    uVar7 = uVar13;
  }
  if ((uVar7 != 1) && (uVar12 = uVar7, (uVar7 & uVar7 - 1) != 0)) {
    uVar12 = export::_ZNSt3__212__next_primeEm(uVar7);
    uVar8 = uRam001f4c10;
  }
  if (uVar8 < uVar12) {
code_r0x80fe4917:
    if (0x3fffffff < uVar12) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar5 = export::_Znwm(uVar12 << 2);
code_r0x80fe492f:
    param1_00 = iRam001f4c0c;
    bVar1 = iRam001f4c0c != 0;
    iRam001f4c0c = iVar5;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar3 = puRam001f4c14;
    iVar5 = iRam001f4c0c;
    uRam001f4c10 = uVar12;
    if (!bVar2) {
      if (uVar12 << 2 != 0) {
        memory_fill(0,uVar12 << 2,0,iRam001f4c0c);
      }
      if (puRam001f4c14 != (undefined4 *)0x0) {
        uVar8 = puRam001f4c14[1];
        uVar7 = popcnt(uVar12);
        if (uVar7 < 2) {
          uVar8 = uVar8 & uVar12 - 1;
        }
        else if (uVar12 <= uVar8) {
          uVar8 = uVar8 % uVar12;
        }
        *(undefined4 *)(iRam001f4c0c + uVar8 * 4) = 0x1f4c14;
        puVar10 = (undefined4 *)*puVar3;
        if (puVar10 != (undefined4 *)0x0) {
          do {
            uVar13 = puVar10[1];
            if (uVar7 < 2) {
              uVar13 = uVar13 & uVar12 - 1;
            }
            else if (uVar12 <= uVar13) {
              uVar13 = uVar13 % uVar12;
            }
            puVar11 = puVar10;
            if (uVar13 != uVar8) {
              piVar9 = (int *)(iVar5 + uVar13 * 4);
              if (*piVar9 == 0) {
                *piVar9 = (int)puVar3;
                uVar8 = uVar13;
              }
              else {
                *puVar3 = *puVar10;
                *puVar10 = *(undefined4 *)*piVar9;
                *(undefined4 **)*piVar9 = puVar10;
                puVar11 = puVar3;
              }
            }
            puVar10 = (undefined4 *)*puVar11;
            puVar3 = puVar11;
          } while (puVar10 != (undefined4 *)0x0);
        }
      }
    }
  }
  else if (uVar12 < uVar8) {
    uVar7 = (uint)CEIL((float)uRam001f4c18 / fRam001f4c1c);
    if ((uVar8 < 3) || (uVar13 = popcnt(uVar8), 1 < uVar13)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar5 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar5 & 0x1f);
      }
    }
    if (uVar12 <= uVar7) {
      uVar12 = uVar7;
    }
    if (uVar12 < uVar8) {
      if (uVar12 != 0) goto code_r0x80fe4917;
      uVar12 = 0;
      bVar2 = true;
      iVar5 = 0;
      goto code_r0x80fe492f;
    }
  }
  uVar8 = uRam001f4c10;
  if ((uRam001f4c10 & uRam001f4c10 - 1) == 0) {
    uVar12 = uRam001f4c10 - 1 & uVar6;
  }
  else {
    uVar12 = uVar6;
    if (uRam001f4c10 <= uVar6) {
      uVar12 = uVar6 % uRam001f4c10;
    }
  }
code_r0x80fe4aa6:
  puVar3 = puRam001f4c14;
  iVar5 = iRam001f4c0c;
  puVar10 = (undefined4 *)(iRam001f4c0c + uVar12 * 4);
  puVar11 = (undefined4 *)*puVar10;
  if (puVar11 == (undefined4 *)0x0) {
    *puVar4 = puRam001f4c14;
    puRam001f4c14 = puVar4;
    *puVar10 = 0x1f4c14;
    if (puVar3 != (undefined4 *)0x0) {
      uVar12 = puVar3[1];
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar12 = uVar12 & uVar8 - 1;
      }
      else if (uVar8 <= uVar12) {
        uVar12 = uVar12 % uVar8;
      }
      *(undefined4 **)(iVar5 + uVar12 * 4) = puVar4;
    }
  }
  else {
    *puVar4 = *puVar11;
    *puVar11 = puVar4;
  }
  uRam001f4c18 = uRam001f4c18 + 1;
code_r0x80fe4b4d:
  return puVar4 + 3;
}



/* F13643   WASM index 13643  Address 0x80fe4b5b */

void unnamed_function_13643(undefined4 param1,int *param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined8 *puVar8;
  longlong lVar9;
  double param1_00;
  uint *puVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 auVar13 [16];
  int iVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  uint auStack_7c [2];
  char cStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined1 uStack_15;
  undefined1 *puStack_14;
  undefined1 **ppuStack_10;
  undefined1 *puStack_c;
  undefined8 *puStack_8;
  
  iVar17 = 0;
  iVar16 = 0;
  iVar11 = 0;
  if (*param2 - 200U < 100) {
    auStack_40[0] = 0;
    auStack_38 = ZEXT816(0);
    _auStack_28 = ZEXT816(0);
    iVar5 = unnamed_function_5199(param2,auStack_40,0);
    if (iVar5 == 0) {
      if (cRam001f4c20 == '\0') {
        auRam001f4c0c = ZEXT816(0);
        uRam001f4c1c = 0x3f800000;
        unnamed_function_14685(0x36f9);
        cRam001f4c20 = '\x01';
      }
      unnamed_function_13645(param1);
    }
    else {
      iVar5 = unnamed_function_7010(auStack_40);
      if (iVar5 != 0) {
        uStack_44 = 4;
        uStack_48 = 0x134483;
        uStack_88 = 0x400134483;
        uVar6 = unnamed_function_7014(auStack_40,&uStack_88);
        iVar5 = unnamed_function_7010(uVar6);
        if (iVar5 != 0) {
          uStack_4c = 3;
          uStack_50 = 0x12f601;
          uStack_90 = 0x30012f601;
          uVar6 = unnamed_function_7014(auStack_40,&uStack_90);
          iVar5 = unnamed_function_5749(uVar6);
          if (iVar5 == 0) {
            param1_00 = unnamed_function_5753(uVar6);
          }
          else {
            lVar9 = unnamed_function_5751(uVar6);
            param1_00 = (double)lVar9;
          }
          uVar6 = unnamed_function_5280(param1_00);
          uStack_6c = 4;
          uStack_70 = 0x134483;
          uStack_98 = 0x400134483;
          in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
          pcVar7 = (char *)unnamed_function_7014(auStack_40,&uStack_98);
          cStack_71 = '\0';
          auStack_7c[0] = auStack_7c[0] & 0xffffff00;
          puVar10 = *(uint **)(pcVar7 + 0x10);
          if (*pcVar7 != '\x03') {
            puVar10 = auStack_7c;
          }
          if (*(char *)((int)puVar10 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_68,*puVar10,puVar10[1]);
          }
          else {
            uStack_60 = puVar10[2];
            uStack_68 = *(undefined8 *)puVar10;
          }
          iVar5 = 0;
          if (cRam001f5030 == '\0') {
            memory_fill(0,0x400,0xff,0x1f4c30);
            do {
              auVar13 = i16x8_extend_low_i8x16_u(ZEXT416(*(uint *)(iVar5 + 0x16730b)));
              auVar13 = i32x4_extend_low_i16x8_u(auVar13);
              *(int *)(auVar13._0_4_ * 4 + 0x1f4c30) = iVar5;
              *(int *)(auVar13._4_4_ * 4 + 0x1f4c30) = iVar5 + 1;
              *(int *)(auVar13._8_4_ * 4 + 0x1f4c30) = iVar5 + 2;
              *(int *)(auVar13._12_4_ * 4 + 0x1f4c30) = iVar5 + 3;
              iVar5 = iVar5 + 4;
            } while (iVar5 != 0x40);
            cRam001f5030 = '\x01';
          }
          iStack_54 = 0;
          uStack_5c = 0;
          iVar14 = (int)uStack_60._3_1_;
          iVar5 = uStack_68._4_4_;
          if (-1 < iVar14) {
            iVar5 = iVar14;
          }
          if (iVar5 == 0) {
            iVar11 = 0;
          }
          else {
            pbVar12 = (byte *)uStack_68;
            if (-1 < iVar14) {
              pbVar12 = (byte *)&uStack_68;
            }
            uVar2 = 0xfffffff8;
            do {
              iVar14 = *(int *)((uint)*pbVar12 * 4 + 0x1f4c30);
              uVar3 = uVar2;
              if (-1 < iVar14) {
                iVar11 = iVar14 + iVar11 * 0x40;
                uVar3 = uVar2 + 6;
                if (-7 < (int)uVar2) {
                  uStack_15 = (undefined1)(iVar11 >> (uVar2 + 6 & 0x1f));
                  puStack_14 = (undefined1 *)(iVar17 + iVar16);
                  puStack_8 = &uStack_5c;
                  puStack_c = &uStack_15;
                  ppuStack_10 = &puStack_14;
                  if (iStack_54 == iVar16) {
                    unnamed_function_637(&ppuStack_10);
                    puVar15 = puStack_14;
                  }
                  else {
                    *puStack_14 = uStack_15;
                    puVar15 = puStack_14 + 1;
                  }
                  iVar16 = (int)puVar15 - (int)uStack_5c;
                  uStack_5c = CONCAT44(iVar16,(int)uStack_5c);
                  uVar3 = uVar2 - 2;
                  iVar17 = (int)uStack_5c;
                }
              }
              pbVar12 = pbVar12 + 1;
              iVar5 = iVar5 + -1;
              uVar2 = uVar3;
            } while (iVar5 != 0);
            iVar11 = iStack_54;
          }
          iStack_54 = 0;
          uStack_5c = 0;
          if (uStack_60._3_1_ < '\0') {
            unnamed_function_14769((byte *)uStack_68);
          }
          if (cStack_71 < '\0') {
            unnamed_function_14769(auStack_7c[0]);
          }
          if (cRam001f4c20 == '\0') {
            auRam001f4c0c = ZEXT816(0);
            uRam001f4c1c = 0x3f800000;
            unnamed_function_14685(0x36f9);
            cRam001f4c20 = '\x01';
          }
          puVar8 = (undefined8 *)unnamed_function_13642(param1);
          *puVar8 = CONCAT44(uVar6,1);
          if (*(int *)(puVar8 + 1) != 0) {
            *(undefined4 *)((int)puVar8 + 0xc) = 0;
            unnamed_function_14769(*(int *)(puVar8 + 1));
          }
          *(int *)(puVar8 + 2) = iVar11;
          *(int *)((int)puVar8 + 0xc) = iVar16;
          *(int *)(puVar8 + 1) = iVar17;
        }
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar17 = piStack_1c[1], piStack_1c[1] = iVar17 + -1, iVar17 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar17 = piVar1[2];
      if ((iVar17 == 0) || (piVar1[2] = iVar17 + -1, iVar17 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar6 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_28._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar17 = *(int *)(uVar6 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
        uVar4 = CONCAT44(in_register_20000004,uVar6);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    uVar6 = auStack_38._12_4_;
    if (((int *)auStack_38._12_4_ != (int *)0x0) &&
       (iVar17 = *(int *)(auStack_38._12_4_ + 4), *(int *)(auStack_38._12_4_ + 4) = iVar17 + -1,
       iVar17 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._12_4_ + 8) * 4))
                (CONCAT44(in_register_20000004,auStack_38._12_4_));
      iVar17 = *(int *)(uVar6 + 8);
      if ((iVar17 == 0) || (*(int *)(uVar6 + 8) = iVar17 + -1, iVar17 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
  }
  return;
}



/* F13644   WASM index 13644  Address 0x80fe5086 */

void unnamed_function_13644(undefined4 param1,undefined4 param2)

{
  if (cRam001f4c20 == '\0') {
    auRam001f4c0c = ZEXT816(0);
    uRam001f4c1c = 0x3f800000;
    unnamed_function_14685(0x36f9);
    cRam001f4c20 = '\x01';
  }
  unnamed_function_13645(param1);
  return;
}



/* F13645   WASM index 13645  Address 0x80fe50d5 */

void unnamed_function_13645(uint *param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *param1_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar2 = uRam001f4c10;
  iVar1 = iRam001f4c0c;
  if ((uRam001f4c10 != 0) && (iRam001f4c18 != 0)) {
    uVar8 = *param1;
    uVar9 = uVar8 & uRam001f4c10 - 1;
    uVar11 = popcnt(uRam001f4c10);
    if ((1 < uVar11) && (uVar9 = uVar8, uRam001f4c10 <= uVar8)) {
      uVar9 = uVar8 % uRam001f4c10;
    }
    puVar5 = *(undefined4 **)(iRam001f4c0c + uVar9 * 4);
    if ((puVar5 != (undefined4 *)0x0) && (param1_00 = (int *)*puVar5, param1_00 != (int *)0x0)) {
      uVar6 = uRam001f4c10 - 1;
      do {
        uVar10 = param1_00[1];
        if (uVar8 == uVar10) {
          if (param1_00[2] == uVar8) {
            iVar7 = *param1_00;
            if (uVar11 < 2) {
              uVar8 = uVar8 & uVar6;
            }
            else if (uRam001f4c10 <= uVar8) {
              uVar8 = uVar8 % uRam001f4c10;
            }
            puVar5 = (undefined4 *)(iRam001f4c0c + uVar8 * 4);
            piVar3 = (int *)*puVar5;
            do {
              piVar4 = piVar3;
              piVar3 = (int *)*piVar4;
            } while ((int *)*piVar4 != param1_00);
            if (piVar4 == (int *)0x1f4c14) {
code_r0x80fe522c:
              if (iVar7 == 0) {
code_r0x80fe525a:
                *puVar5 = 0;
                iVar7 = *param1_00;
                goto code_r0x80fe5269;
              }
              uVar10 = *(uint *)(iVar7 + 4);
              uVar9 = uVar6 & uVar10;
              if ((1 < uVar11) && (uVar9 = uVar10, uRam001f4c10 <= uVar10)) {
                uVar9 = uVar10 % uRam001f4c10;
              }
              if (uVar9 != uVar8) goto code_r0x80fe525a;
            }
            else {
              uVar9 = piVar4[1];
              if (uVar11 < 2) {
                uVar9 = uVar9 & uVar6;
              }
              else if (uRam001f4c10 <= uVar9) {
                uVar9 = uVar9 % uRam001f4c10;
              }
              if (uVar9 != uVar8) goto code_r0x80fe522c;
code_r0x80fe5269:
              if (iVar7 == 0) {
                iVar7 = 0;
                goto code_r0x80fe52bb;
              }
              uVar10 = *(uint *)(iVar7 + 4);
            }
            if (uVar11 < 2) {
              uVar10 = uVar10 & uVar6;
            }
            else if (uVar2 <= uVar10) {
              uVar10 = uVar10 % uVar2;
            }
            if (uVar10 != uVar8) {
              *(int **)(iVar1 + uVar10 * 4) = piVar4;
              iVar7 = *param1_00;
            }
code_r0x80fe52bb:
            *piVar4 = iVar7;
            iRam001f4c18 = iRam001f4c18 + -1;
            *param1_00 = 0;
            if (param1_00[5] != 0) {
              param1_00[6] = 0;
              unnamed_function_14769(param1_00[5]);
            }
            unnamed_function_14769(param1_00);
            return;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar10 = uVar10 & uVar6;
          }
          else if (uRam001f4c10 <= uVar10) {
            uVar10 = uVar10 % uRam001f4c10;
          }
          if (uVar10 != uVar9) {
            return;
          }
        }
        param1_00 = (int *)*param1_00;
      } while (param1_00 != (int *)0x0);
    }
  }
  return;
}



/* F13646   WASM index 13646  Address 0x80fe52fa */

void unnamed_function_13646(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = iRam001f5038;
  if (iRam001f5038 != 0) {
    if (iRam001f503c != 0) {
      param1_00 = iRam001f503c * 0x98 + iRam001f5038;
      do {
        param1_00 = param1_00 + -0x98;
        iVar2 = unnamed_function_13651(param1_00);
      } while (iVar2 != iVar1);
    }
    iRam001f503c = (iVar1 - iRam001f5038) / 0x98;
    unnamed_function_14769(iRam001f5038);
  }
  return;
}



/* F13647   WASM index 13647  Address 0x80fe5368 */

double unnamed_function_13647(int *param1,int param2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = *(double *)(param2 + 0x88) * *(double *)*param1;
  if (*(double *)(param2 + 0x88) == 0.0) {
    dVar1 = 0.0;
  }
  dVar2 = *(double *)(param2 + 0x78) * ((double *)*param1)[1];
  if (*(double *)(param2 + 0x78) == 0.0) {
    dVar2 = 0.0;
  }
  return dVar1 + dVar2;
}



/* F13648   WASM index 13648  Address 0x80fe53ba */

double unnamed_function_13648(undefined4 *param1,int param2)

{
  double dVar1;
  
  dVar1 = *(double *)*param1;
  if (*(char *)(param2 + 0x90) == '\0') {
    dVar1 = 0.0;
  }
  return dVar1;
}



/* F13649   WASM index 13649  Address 0x80fe53d6 */

void unnamed_function_13649(int param1)

{
  undefined2 *puVar1;
  
  unnamed_function_14011(param1 + 8);
  if (*(char *)(param1 + 0x16b) < '\0') {
    *(undefined4 *)(param1 + 0x164) = 3;
    puVar1 = *(undefined2 **)(param1 + 0x160);
  }
  else {
    *(undefined1 *)(param1 + 0x16b) = 3;
    puVar1 = (undefined2 *)(param1 + 0x160);
  }
  *(undefined1 *)((int)puVar1 + 3) = 0;
  *(undefined1 *)(puVar1 + 1) = uRam00140a94;
  *puVar1 = uRam00140a92;
  *(undefined8 *)(param1 + 0x158) = 0;
  *(undefined8 *)(param1 + 0x170) = 0;
  *(undefined8 *)(param1 + 0x188) = 0;
  *(undefined1 *)(param1 + 0x180) = 0;
  *(undefined1 (*) [16])(param1 + 400) = ZEXT216(0);
  *(undefined1 (*) [16])(param1 + 0x1a0) = ZEXT216(0);
  return;
}



/* F13650   WASM index 13650  Address 0x80fe5484 */

void unnamed_function_13650(undefined8 *param1,undefined8 *param2)

{
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*(undefined4 *)param1);
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *(undefined1 *)((int)param2 + 0xb) = 0;
  *(undefined1 *)param2 = 0;
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)param1 + 0xc));
    *(undefined4 *)((int)param1 + 0x14) = 0;
    *(undefined8 *)((int)param1 + 0xc) = 0;
  }
  *(undefined4 *)((int)param1 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
  *(undefined8 *)((int)param1 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
  *(undefined1 *)((int)param2 + 0x17) = 0;
  *(undefined1 *)((int)param2 + 0xc) = 0;
  if (*(char *)((int)param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 3));
    *(undefined4 *)(param1 + 4) = 0;
    param1[3] = 0;
  }
  *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + 4);
  param1[3] = param2[3];
  *(undefined1 *)((int)param2 + 0x23) = 0;
  *(undefined1 *)(param2 + 3) = 0;
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)param1 + 0x24));
    *(undefined4 *)((int)param1 + 0x2c) = 0;
    *(undefined8 *)((int)param1 + 0x24) = 0;
  }
  *(undefined4 *)((int)param1 + 0x2c) = *(undefined4 *)((int)param2 + 0x2c);
  *(undefined8 *)((int)param1 + 0x24) = *(undefined8 *)((int)param2 + 0x24);
  *(undefined1 *)((int)param2 + 0x2f) = 0;
  *(undefined1 *)((int)param2 + 0x24) = 0;
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 6));
    *(undefined4 *)(param1 + 7) = 0;
    param1[6] = 0;
  }
  *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
  param1[6] = param2[6];
  *(undefined1 *)((int)param2 + 0x3b) = 0;
  *(undefined1 *)(param2 + 6) = 0;
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)param1 + 0x3c));
    *(undefined4 *)((int)param1 + 0x44) = 0;
    *(undefined8 *)((int)param1 + 0x3c) = 0;
  }
  *(undefined4 *)((int)param1 + 0x44) = *(undefined4 *)((int)param2 + 0x44);
  *(undefined8 *)((int)param1 + 0x3c) = *(undefined8 *)((int)param2 + 0x3c);
  *(undefined1 *)((int)param2 + 0x47) = 0;
  *(undefined1 *)((int)param2 + 0x3c) = 0;
  if (*(char *)((int)param1 + 0x53) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 9));
    *(undefined4 *)(param1 + 10) = 0;
    param1[9] = 0;
  }
  *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + 10);
  param1[9] = param2[9];
  *(undefined1 *)((int)param2 + 0x53) = 0;
  *(undefined1 *)(param2 + 9) = 0;
  if (*(char *)((int)param1 + 0x5f) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)param1 + 0x54));
    *(undefined4 *)((int)param1 + 0x5c) = 0;
    *(undefined8 *)((int)param1 + 0x54) = 0;
  }
  *(undefined4 *)((int)param1 + 0x5c) = *(undefined4 *)((int)param2 + 0x5c);
  *(undefined8 *)((int)param1 + 0x54) = *(undefined8 *)((int)param2 + 0x54);
  *(undefined1 *)((int)param2 + 0x5f) = 0;
  *(undefined1 *)((int)param2 + 0x54) = 0;
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    *(undefined4 *)(param1 + 0xd) = 0;
    param1[0xc] = 0;
  }
  *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + 0xd);
  param1[0xc] = param2[0xc];
  *(undefined1 *)((int)param2 + 0x6b) = 0;
  *(undefined1 *)(param2 + 0xc) = 0;
  if (*(char *)((int)param1 + 0x77) < '\0') {
    unnamed_function_14769(*(undefined4 *)((int)param1 + 0x6c));
    *(undefined4 *)((int)param1 + 0x74) = 0;
    *(undefined8 *)((int)param1 + 0x6c) = 0;
  }
  *(undefined4 *)((int)param1 + 0x74) = *(undefined4 *)((int)param2 + 0x74);
  *(undefined8 *)((int)param1 + 0x6c) = *(undefined8 *)((int)param2 + 0x6c);
  *(undefined1 *)((int)param2 + 0x77) = 0;
  *(undefined1 *)((int)param2 + 0x6c) = 0;
  *(undefined1 *)(param1 + 0x12) = *(undefined1 *)(param2 + 0x12);
  param1[0x11] = param2[0x11];
  *(undefined1 (*) [16])(param1 + 0xf) = *(undefined1 (*) [16])(param2 + 0xf);
  return;
}



/* F13651   WASM index 13651  Address 0x80fe57f6 */

undefined4 * unnamed_function_13651(undefined4 *param1)

{
  if (*(char *)((int)param1 + 0x77) < '\0') {
    unnamed_function_14769(param1[0x1b]);
  }
  if (*(char *)((int)param1 + 0x6b) < '\0') {
    unnamed_function_14769(param1[0x18]);
  }
  if (*(char *)((int)param1 + 0x5f) < '\0') {
    unnamed_function_14769(param1[0x15]);
  }
  if (*(char *)((int)param1 + 0x53) < '\0') {
    unnamed_function_14769(param1[0x12]);
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    unnamed_function_14769(param1[9]);
  }
  if (*(char *)((int)param1 + 0x23) < '\0') {
    unnamed_function_14769(param1[6]);
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    unnamed_function_14769(param1[3]);
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F13652   WASM index 13652  Address 0x80fe58f6 */

undefined8 * unnamed_function_13652(undefined8 *param1,undefined8 *param2)

{
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  if (*(char *)((int)param2 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0xc),*(undefined4 *)((int)param2 + 0xc),
               *(undefined4 *)(param2 + 2));
  }
  else {
    *(undefined4 *)((int)param1 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
    *(undefined8 *)((int)param1 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
  }
  if (*(char *)((int)param2 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 3,*(undefined4 *)(param2 + 3),*(undefined4 *)((int)param2 + 0x1c));
  }
  else {
    *(undefined4 *)(param1 + 4) = *(undefined4 *)(param2 + 4);
    param1[3] = param2[3];
  }
  if (*(char *)((int)param2 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x24),*(undefined4 *)((int)param2 + 0x24),
               *(undefined4 *)(param2 + 5));
  }
  else {
    *(undefined4 *)((int)param1 + 0x2c) = *(undefined4 *)((int)param2 + 0x2c);
    *(undefined8 *)((int)param1 + 0x24) = *(undefined8 *)((int)param2 + 0x24);
  }
  if (*(char *)((int)param2 + 0x3b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 6,*(undefined4 *)(param2 + 6),*(undefined4 *)((int)param2 + 0x34));
  }
  else {
    *(undefined4 *)(param1 + 7) = *(undefined4 *)(param2 + 7);
    param1[6] = param2[6];
  }
  if (*(char *)((int)param2 + 0x47) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x3c),*(undefined4 *)((int)param2 + 0x3c),
               *(undefined4 *)(param2 + 8));
  }
  else {
    *(undefined4 *)((int)param1 + 0x44) = *(undefined4 *)((int)param2 + 0x44);
    *(undefined8 *)((int)param1 + 0x3c) = *(undefined8 *)((int)param2 + 0x3c);
  }
  if (*(char *)((int)param2 + 0x53) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 9,*(undefined4 *)(param2 + 9),*(undefined4 *)((int)param2 + 0x4c));
  }
  else {
    *(undefined4 *)(param1 + 10) = *(undefined4 *)(param2 + 10);
    param1[9] = param2[9];
  }
  if (*(char *)((int)param2 + 0x5f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x54),*(undefined4 *)((int)param2 + 0x54),
               *(undefined4 *)(param2 + 0xb));
  }
  else {
    *(undefined4 *)((int)param1 + 0x5c) = *(undefined4 *)((int)param2 + 0x5c);
    *(undefined8 *)((int)param1 + 0x54) = *(undefined8 *)((int)param2 + 0x54);
  }
  if (*(char *)((int)param2 + 0x6b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1 + 0xc,*(undefined4 *)(param2 + 0xc),*(undefined4 *)((int)param2 + 100));
  }
  else {
    *(undefined4 *)(param1 + 0xd) = *(undefined4 *)(param2 + 0xd);
    param1[0xc] = param2[0xc];
  }
  if (*(char *)((int)param2 + 0x77) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1 + 0x6c),*(undefined4 *)((int)param2 + 0x6c),
               *(undefined4 *)(param2 + 0xe));
  }
  else {
    *(undefined4 *)((int)param1 + 0x74) = *(undefined4 *)((int)param2 + 0x74);
    *(undefined8 *)((int)param1 + 0x6c) = *(undefined8 *)((int)param2 + 0x6c);
  }
  *(undefined1 *)(param1 + 0x12) = *(undefined1 *)(param2 + 0x12);
  param1[0x11] = param2[0x11];
  *(undefined1 (*) [16])(param1 + 0xf) = *(undefined1 (*) [16])(param2 + 0xf);
  return param1;
}



/* F13653   WASM index 13653  Address 0x80fe5b94 */

undefined8 * unnamed_function_13653(undefined8 *param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  
  iVar1 = iRam001f503c;
  iVar5 = 0;
  uVar6 = iRam001f503c + 1;
  if (0x1af286b < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar16 = uRam001f5040 << 1;
  if (uRam001f5040 << 1 <= uVar6) {
    uVar16 = uVar6;
  }
  uVar6 = 0x1af286b;
  if (uRam001f5040 < 0xd79435) {
    uVar6 = uVar16;
  }
  if (uVar6 != 0) {
    if (0x1af286b < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar6 * 0x98);
  }
  uVar13 = *param1;
  *param1 = 0;
  uVar7 = *(undefined4 *)(param1 + 1);
  *(undefined4 *)(param1 + 1) = 0;
  uVar14 = *(undefined8 *)((int)param1 + 0xc);
  *(undefined8 *)((int)param1 + 0xc) = 0;
  uVar8 = *(undefined4 *)((int)param1 + 0x14);
  *(undefined4 *)((int)param1 + 0x14) = 0;
  uVar9 = *(undefined4 *)(param1 + 4);
  *(undefined4 *)(param1 + 4) = 0;
  uVar15 = param1[3];
  param1[3] = 0;
  puVar10 = (undefined8 *)(iVar5 + iVar1 * 0x98);
  *(undefined4 *)(puVar10 + 1) = uVar7;
  *puVar10 = uVar13;
  *(undefined8 *)((int)puVar10 + 0xc) = uVar14;
  *(undefined4 *)((int)puVar10 + 0x14) = uVar8;
  puVar10[3] = uVar15;
  *(undefined4 *)(puVar10 + 4) = uVar9;
  *(undefined4 *)((int)puVar10 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
  *(undefined8 *)((int)puVar10 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  *(undefined4 *)((int)param1 + 0x2c) = 0;
  *(undefined8 *)((int)param1 + 0x24) = 0;
  *(undefined4 *)(puVar10 + 7) = *(undefined4 *)(param1 + 7);
  puVar10[6] = param1[6];
  *(undefined4 *)(param1 + 7) = 0;
  param1[6] = 0;
  *(undefined4 *)((int)puVar10 + 0x44) = *(undefined4 *)((int)param1 + 0x44);
  *(undefined8 *)((int)puVar10 + 0x3c) = *(undefined8 *)((int)param1 + 0x3c);
  *(undefined4 *)((int)param1 + 0x44) = 0;
  *(undefined8 *)((int)param1 + 0x3c) = 0;
  *(undefined4 *)(puVar10 + 10) = *(undefined4 *)(param1 + 10);
  puVar10[9] = param1[9];
  *(undefined4 *)(param1 + 10) = 0;
  param1[9] = 0;
  *(undefined4 *)((int)puVar10 + 0x5c) = *(undefined4 *)((int)param1 + 0x5c);
  *(undefined8 *)((int)puVar10 + 0x54) = *(undefined8 *)((int)param1 + 0x54);
  *(undefined4 *)((int)param1 + 0x5c) = 0;
  *(undefined8 *)((int)param1 + 0x54) = 0;
  *(undefined4 *)(puVar10 + 0xd) = *(undefined4 *)(param1 + 0xd);
  puVar10[0xc] = param1[0xc];
  *(undefined4 *)(param1 + 0xd) = 0;
  param1[0xc] = 0;
  *(undefined4 *)((int)puVar10 + 0x74) = *(undefined4 *)((int)param1 + 0x74);
  *(undefined8 *)((int)puVar10 + 0x6c) = *(undefined8 *)((int)param1 + 0x6c);
  *(undefined4 *)((int)param1 + 0x74) = 0;
  *(undefined8 *)((int)param1 + 0x6c) = 0;
  *(undefined1 *)(puVar10 + 0x12) = *(undefined1 *)(param1 + 0x12);
  puVar10[0x11] = param1[0x11];
  *(undefined1 (*) [16])(puVar10 + 0xf) = *(undefined1 (*) [16])(param1 + 0xf);
  iVar1 = iRam001f503c;
  puVar4 = puRam001f5038;
  puVar11 = puVar10 + iRam001f503c * -0x13;
  if (iRam001f503c != 0) {
    puVar12 = puRam001f5038 + iRam001f503c * 0x13;
    puVar2 = puRam001f5038;
    puVar3 = puVar11;
    do {
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar3 = *puVar2;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)((int)puVar2 + 0x14);
      *(undefined8 *)((int)puVar3 + 0xc) = *(undefined8 *)((int)puVar2 + 0xc);
      *(undefined8 *)((int)puVar2 + 0xc) = 0;
      *(undefined4 *)((int)puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar2 + 4);
      puVar3[3] = puVar2[3];
      puVar2[3] = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      *(undefined4 *)((int)puVar3 + 0x2c) = *(undefined4 *)((int)puVar2 + 0x2c);
      *(undefined8 *)((int)puVar3 + 0x24) = *(undefined8 *)((int)puVar2 + 0x24);
      *(undefined4 *)((int)puVar2 + 0x2c) = 0;
      *(undefined8 *)((int)puVar2 + 0x24) = 0;
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar2 + 7);
      puVar3[6] = puVar2[6];
      puVar2[6] = 0;
      *(undefined4 *)(puVar2 + 7) = 0;
      *(undefined4 *)((int)puVar3 + 0x44) = *(undefined4 *)((int)puVar2 + 0x44);
      *(undefined8 *)((int)puVar3 + 0x3c) = *(undefined8 *)((int)puVar2 + 0x3c);
      *(undefined8 *)((int)puVar2 + 0x3c) = 0;
      *(undefined4 *)((int)puVar2 + 0x44) = 0;
      *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(puVar2 + 10);
      puVar3[9] = puVar2[9];
      *(undefined4 *)(puVar2 + 10) = 0;
      puVar2[9] = 0;
      *(undefined4 *)((int)puVar3 + 0x5c) = *(undefined4 *)((int)puVar2 + 0x5c);
      *(undefined8 *)((int)puVar3 + 0x54) = *(undefined8 *)((int)puVar2 + 0x54);
      *(undefined4 *)((int)puVar2 + 0x5c) = 0;
      *(undefined8 *)((int)puVar2 + 0x54) = 0;
      *(undefined4 *)(puVar3 + 0xd) = *(undefined4 *)(puVar2 + 0xd);
      puVar3[0xc] = puVar2[0xc];
      *(undefined4 *)(puVar2 + 0xd) = 0;
      puVar2[0xc] = 0;
      *(undefined4 *)((int)puVar3 + 0x74) = *(undefined4 *)((int)puVar2 + 0x74);
      *(undefined8 *)((int)puVar3 + 0x6c) = *(undefined8 *)((int)puVar2 + 0x6c);
      *(undefined4 *)((int)puVar2 + 0x74) = 0;
      *(undefined8 *)((int)puVar2 + 0x6c) = 0;
      *(undefined1 *)(puVar3 + 0x12) = *(undefined1 *)(puVar2 + 0x12);
      puVar3[0x11] = puVar2[0x11];
      *(undefined1 (*) [16])(puVar3 + 0xf) = *(undefined1 (*) [16])(puVar2 + 0xf);
      puVar3 = puVar3 + 0x13;
      puVar2 = puVar2 + 0x13;
    } while (puVar2 != puVar12);
    do {
      iVar5 = unnamed_function_13651(puVar4);
      puVar4 = puVar4 + 0x13;
    } while ((undefined8 *)(iVar5 + 0x98) != puVar12);
  }
  iRam001f503c = (iVar1 * 0x98 + 0x98) / 0x98;
  uRam001f5040 = uVar6;
  if (puRam001f5038 != (undefined8 *)0x0) {
    puVar4 = puRam001f5038;
    puRam001f5038 = puVar11;
    unnamed_function_14769(puVar4);
    puVar11 = puRam001f5038;
  }
  puRam001f5038 = puVar11;
  return puVar10 + 0x13;
}



/* F13654   WASM index 13654  Address 0x80fe6077 */

void unnamed_function_13654(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f5048;
  if (iRam001f5048 != 0) {
    if (iRam001f504c != 0) {
      iVar2 = iRam001f504c * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f504c = (iVar1 - iRam001f5048) / 0xc;
    unnamed_function_14769(iRam001f5048);
  }
  return;
}



/* F13655   WASM index 13655  Address 0x80fe60fa */

undefined4 unnamed_function_13655(void)

{
  if (cRam001f5080 == '\0') {
    unnamed_function_13656();
    unnamed_function_5757(0x1f5058,0x1f5088);
    unnamed_function_14685(0x3703);
    cRam001f5080 = '\x01';
  }
  return 0x1f5058;
}



/* F13656   WASM index 13656  Address 0x80fe612f */

void unnamed_function_13656(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f50b0 == '\0') {
    uStack_4 = 0x65e;
    uStack_8 = 0x11fd4d;
    uStack_10 = 0x65e0011fd4d;
    unnamed_function_7018(0x1f5088,&uStack_10,0);
    unnamed_function_14685(0x3704);
    cRam001f50b0 = '\x01';
  }
  return;
}



/* F13657   WASM index 13657  Address 0x80fe618a */

void unnamed_function_13657(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f507c;
  if ((piRam001f507c != (int *)0x0) &&
     (iVar2 = piRam001f507c[1], piRam001f507c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f5074;
  if ((piRam001f5074 != (int *)0x0) &&
     (iVar2 = piRam001f5074[1], piRam001f5074[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f506c;
  if ((piRam001f506c != (int *)0x0) &&
     (iVar2 = piRam001f506c[1], piRam001f506c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13658   WASM index 13658  Address 0x80fe6298 */

void unnamed_function_13658(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f50ac;
  if ((piRam001f50ac != (int *)0x0) &&
     (iVar2 = piRam001f50ac[1], piRam001f50ac[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f50a4;
  if ((piRam001f50a4 != (int *)0x0) &&
     (iVar2 = piRam001f50a4[1], piRam001f50a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f509c;
  if ((piRam001f509c != (int *)0x0) &&
     (iVar2 = piRam001f509c[1], piRam001f509c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13659   WASM index 13659  Address 0x80fe63a6 */

int unnamed_function_13659(int *param1)

{
  int *param2;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  double param3;
  int iVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  if (cRam001f5080 == '\0') {
    unnamed_function_13656();
    unnamed_function_5757(0x1f5058,0x1f5088);
    unnamed_function_14685(0x3703);
    cRam001f5080 = '\x01';
  }
  uStack_18 = 5;
  uStack_1c = 0x135801;
  uStack_40 = 0x500135801;
  uVar1 = unnamed_function_7014(0x1f5058,&uStack_40);
  iVar4 = (int)*(char *)((int)param1 + 0xb);
  iStack_20 = param1[1];
  if (-1 < iVar4) {
    iStack_20 = iVar4;
  }
  iStack_24 = *param1;
  if (-1 < iVar4) {
    iStack_24 = (int)param1;
  }
  uStack_48 = CONCAT44(iStack_20,iStack_24);
  uVar1 = unnamed_function_7014(uVar1,&uStack_48);
  if (cRam001f50c0 == '\0') {
    uRam001f50b4 = 0x1f50b8;
    uRam001f50b8 = 0;
    unnamed_function_14685(0x3705);
    cRam001f50c0 = '\x01';
  }
  uStack_4 = 0x1f50b4;
  piStack_10 = param1;
  unnamed_function_1092(aiStack_c,&uStack_4,param1,&piStack_10);
  if (iRam001f504c != 0) {
    iVar4 = iRam001f504c * 0xc;
    param2 = piRam001f5048;
    do {
      iVar3 = (int)*(char *)((int)param2 + 0xb);
      iStack_28 = param2[1];
      if (-1 < iVar3) {
        iStack_28 = iVar3;
      }
      iStack_2c = *param2;
      if (-1 < iVar3) {
        iStack_2c = (int)param2;
      }
      uStack_50 = CONCAT44(iStack_28,iStack_2c);
      pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_50);
      if (*pcVar2 == '\x02') {
        iVar3 = (int)*(char *)((int)param2 + 0xb);
        iStack_30 = param2[1];
        if (-1 < iVar3) {
          iStack_30 = iVar3;
        }
        piStack_34 = (int *)*param2;
        if (-1 < iVar3) {
          piStack_34 = param2;
        }
        uStack_58 = CONCAT44(iStack_30,piStack_34);
        pcVar2 = (char *)unnamed_function_7014(uVar1,&uStack_58);
        param3 = *(double *)(pcVar2 + 8);
        if (1 < (byte)(*pcVar2 - 1U)) {
          param3 = 0.0;
        }
      }
      else {
        param3 = 0.0;
      }
      unnamed_function_13661(aiStack_c[0] + 0x1c,param2,param3);
      param2 = param2 + 3;
      iVar4 = iVar4 + -0xc;
    } while (iVar4 != 0);
  }
  return aiStack_c[0] + 0x1c;
}



/* F13660   WASM index 13660  Address 0x80fe65a3 */

void unnamed_function_13660(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f50b4;
  unnamed_function_13663(&uStack_4,uRam001f50b8);
  return;
}



/* F13661   WASM index 13661  Address 0x80fe65d7 */

void unnamed_function_13661(int *param1,int *param2,double param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *param2_00;
  int param3_00;
  int *param1_00;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = param1[1];
  iVar3 = iVar2 * 0x18;
  piVar4 = (int *)*param1;
  if (iVar2 != 0) {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar6) {
      param2_00 = param2;
    }
    piVar1 = piVar4;
    param3_00 = param2[1];
    if (-1 < iVar6) {
      param3_00 = iVar6;
    }
    do {
      iVar7 = (int)*(char *)((int)piVar1 + 0xb);
      iVar6 = piVar1[1];
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      if (param3_00 == iVar6) {
        param1_00 = (int *)*piVar1;
        if (-1 < iVar7) {
          param1_00 = piVar1;
        }
        iVar6 = unnamed_function_14743(param1_00,param2_00,param3_00);
        if (iVar6 == 0) {
          *(double *)(piVar1 + 4) = param3;
          return;
        }
      }
      piVar1 = piVar1 + 6;
      iVar3 = iVar3 + -0x18;
    } while (iVar3 != 0);
  }
  if (param1[2] == iVar2) {
    iVar3 = param1[1];
    uVar5 = iVar3 + 1;
    if (0xaaaaaaa < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar8 = param1[2] << 1;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    uVar5 = 0xaaaaaaa;
    if ((uint)param1[2] < 0x5555555) {
      uVar5 = uVar8;
    }
    if (uVar5 == 0) {
      iVar2 = 0;
    }
    else {
      if (0xaaaaaaa < uVar5) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      iVar2 = export::_Znwm(uVar5 * 0x18);
    }
    piVar4 = (int *)(iVar2 + iVar3 * 0x18);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar4,*param2,param2[1]);
      iVar3 = param1[1];
    }
    else {
      piVar4[2] = param2[2];
      *(undefined8 *)piVar4 = *(undefined8 *)param2;
    }
    *(double *)(piVar4 + 4) = param3;
    iVar2 = *param1;
    if (iVar3 * 0x18 != 0) {
      memory_copy(0,0,iVar3 * 0x18,iVar2,piVar4 + iVar3 * -6);
    }
    param1[2] = uVar5;
    param1[1] = (iVar3 * 0x18 + 0x18) / 0x18;
    *param1 = (int)(piVar4 + iVar3 * -6);
    if (iVar2 != 0) {
      unnamed_function_14769(iVar2);
    }
  }
  else {
    piVar4 = piVar4 + iVar2 * 6;
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (piVar4,*param2,param2[1]);
    }
    else {
      piVar4[2] = param2[2];
      *(undefined8 *)piVar4 = *(undefined8 *)param2;
    }
    *(double *)(piVar4 + 4) = param3;
  }
  param1[1] = ((int)piVar4 + (0x18 - *param1)) / 0x18;
  return;
}



/* F13662   WASM index 13662  Address 0x80fe6800 */

void unnamed_function_13662(undefined8 *param1)

{
  int iVar1;
  int param2;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  if (iRam001f504c != 0) {
    iVar1 = iRam001f504c * 0xc;
    param2 = iRam001f5048;
    do {
      unnamed_function_13661(param1,param2,0.0);
      param2 = param2 + 0xc;
      iVar1 = iVar1 + -0xc;
    } while (iVar1 != 0);
  }
  return;
}



/* F13663   WASM index 13663  Address 0x80fe6855 */

void unnamed_function_13663(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_13663(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    iVar2 = param2[7];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param2[8] != 0) {
        iVar3 = param2[8] * 0x18;
        do {
          if (*(char *)(iVar3 + iVar2 + -0xd) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x18));
          }
          iVar3 = iVar3 + -0x18;
        } while (iVar3 != 0);
        iVar3 = param2[7];
      }
      param2[8] = (iVar2 - iVar3) / 0x18;
      unnamed_function_14769(iVar3);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F13664   WASM index 13664  Address 0x80fe6908 */

void unnamed_function_13664(int *param1,double param2,double param3,double param4,double param5)

{
  byte bVar1;
  undefined4 *puVar2;
  double dVar3;
  int iVar4;
  int param2_00;
  double dVar5;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined8 uStack_98;
  undefined2 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_64;
  int iStack_60;
  char cStack_59;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [40];
  
  dVar5 = 0.0;
  iVar4 = *param1;
  if (((*(char *)(iVar4 + 2) == '\0') && (*(int *)(iVar4 + 0x140) != 0)) &&
     (*(char *)(iVar4 + 0x418) == '\0')) {
    if (((*(int *)(iVar4 + 0x214) != 0) && (*(char *)(*(int *)(iVar4 + 0x214) + 0xb4) == '\x01')) &&
       (param2_00 = *(int *)(iVar4 + 0x264), param2_00 != 0)) {
      uStack_2c = 10;
      uStack_30 = 0x140b64;
      auStack_50 = ZEXT816(0);
      _auStack_40 = ZEXT816(0);
      uStack_58 = 4;
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
      auStack_40._4_4_ = puVar2;
      auStack_40._0_4_ = puVar2 + 3;
      uStack_a8 = CONCAT44(uStack_2c,uStack_30);
      uStack_d0 = CONCAT71(uStack_57,uStack_58);
      auStack_c8 = auStack_50;
      uStack_b0 = uStack_38;
      uStack_b8 = auStack_40;
      unnamed_function_5359(auStack_28,param2_00,&uStack_a8,&uStack_d0);
      unnamed_function_517(auStack_28);
    }
    dVar3 = unnamed_function_1577(param2,param3);
    if (0.0001 < dVar3) {
      dVar5 = param2 / dVar3;
      dVar3 = param3 / dVar3;
    }
    else {
      dVar3 = 0.0;
    }
    *(double *)(param1 + 8) = dVar3;
    *(double *)(param1 + 6) = dVar5;
    param1[0x18] = 0;
    param1[0x19] = 0;
    param1[10] = 0;
    param1[0xb] = 0;
    if (param4 <= 0.0) {
      param4 = 0.0;
    }
    *(double *)(param1 + 0xe) = param4;
    if (param5 <= 0.0) {
      param5 = 0.4;
    }
    *(double *)(param1 + 0xc) = param5;
    bVar1 = 1;
    if (0.0 < *(double *)(param1 + 2)) {
      bVar1 = *(byte *)(param1 + 0x16);
    }
    param1[4] = 0;
    param1[5] = 0;
    param1[2] = 0;
    param1[3] = 0x40140000;
    *(undefined1 *)(param1 + 0x16) = 0;
    param1[0x14] = 0;
    param1[0x15] = 0;
    param1[0x12] = 0;
    param1[0x13] = 0x40140000;
    param1[0x10] = param1[0x10] + 1;
    if ((bVar1 & 1) != 0) {
      unnamed_function_13665(&uStack_64,param1);
      if (-1 < cStack_59) {
        iStack_60 = (int)cStack_59;
      }
      if (iStack_60 != 0) {
        uStack_80 = 0;
        uStack_98 = 0;
        auStack_a0[0] = 0;
        auStack_78 = ZEXT816(0);
        uStack_88 = 0x3fe199999999999a;
        uStack_90 = 1;
        unnamed_function_732(*(undefined4 *)(iVar4 + 0x140),&uStack_64,auStack_a0);
      }
      if (cStack_59 < '\0') {
        unnamed_function_14769(uStack_64);
      }
    }
  }
  return;
}



/* F13665   WASM index 13665  Address 0x80fe6bbd */

void unnamed_function_13665(undefined8 *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = *(int *)(*param2 + 0x140);
  if (iVar2 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_8 = CONCAT13(9,(undefined3)uStack_8);
    uStack_10 = uRam0013960a;
    uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam00139612) & 0xffff00ff;
    iVar1 = unnamed_function_739(iVar2,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iVar1 == 0) {
      cStack_11 = '\x03';
      uStack_1c = (uint)CONCAT12(uRam00144cc7,uRam00144cc5);
      unnamed_function_13499(&uStack_10,*param2,&uStack_1c);
      if (cStack_11 < '\0') {
        unnamed_function_14769(uStack_1c);
      }
      iVar2 = unnamed_function_739(iVar2,&uStack_10);
      if (iVar2 == 0) {
        *(undefined1 *)param1 = 0;
        *(undefined1 *)((int)param1 + 0xb) = 0;
      }
      else if ((int)uStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        *(uint *)(param1 + 1) = uStack_8;
        *param1 = uStack_10;
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    else {
      *(undefined1 *)((int)param1 + 0xb) = 9;
      *(undefined1 *)((int)param1 + 9) = 0;
      *param1 = uRam0013960a;
      *(undefined1 *)(param1 + 1) = uRam00139612;
    }
  }
  return;
}



/* F13666   WASM index 13666  Address 0x80fe6d2b */

void unnamed_function_13666(undefined8 *param1,int param2)

{
  if ((*(char *)(param2 + 0x58) != '\x01') && (0.0 < *(double *)(param2 + 0x48))) {
    param1[1] = *(double *)(param2 + 0x48);
    *param1 = *(undefined8 *)(param2 + 0x50);
    *(undefined1 *)(param1 + 2) = 1;
    return;
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 2) = 0;
  return;
}



/* F13667_Apply_knockdown_escape_when_allowed   WASM index 13667  Address 0x80fe6d78 */

void unnamed_function_13667(int param1)

{
  if ((0.0 < *(double *)(param1 + 8)) && ((*(byte *)(param1 + 0x58) & 1) == 0)) {
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 (*) [16])(param1 + 0x48) = ZEXT816(0);
    unnamed_function_13668(param1);
  }
  return;
}



/* F13668   WASM index 13668  Address 0x80fe6dbe */

void unnamed_function_13668(int *param1)

{
  bool bVar1;
  double dVar2;
  char cVar3;
  int param2;
  undefined4 ***param1_00;
  int iVar4;
  undefined4 ***param2_00;
  double dVar5;
  int iVar6;
  undefined4 **ppuStack_18;
  int iStack_14;
  char cStack_d;
  undefined4 **ppuStack_c;
  int iStack_8;
  char cStack_1;
  
  bVar1 = false;
  param2 = *(int *)(*param1 + 0x140);
  if ((param2 != 0) && (*(char *)(*param1 + 2) == '\0')) {
    unnamed_function_742(&ppuStack_c,param2);
    unnamed_function_13665(&ppuStack_18,param1);
    cVar3 = cStack_1;
    iVar4 = (int)cStack_1;
    if (-1 < iVar4) {
      iStack_8 = iVar4;
    }
    iVar6 = (int)cStack_d;
    if (-1 < iVar6) {
      iStack_14 = iVar6;
    }
    if (iStack_8 == iStack_14) {
      param1_00 = (undefined4 ***)ppuStack_c;
      if (-1 < iVar4) {
        param1_00 = &ppuStack_c;
      }
      param2_00 = (undefined4 ***)ppuStack_18;
      if (-1 < iVar6) {
        param2_00 = &ppuStack_18;
      }
      iVar4 = unnamed_function_14743(param1_00,param2_00,iStack_8);
      bVar1 = iVar4 == 0;
    }
    if (iVar6 < 0) {
      unnamed_function_14769(ppuStack_18);
      cVar3 = cStack_1;
    }
    if (cVar3 < '\0') {
      unnamed_function_14769(ppuStack_c);
    }
    if (bVar1) {
      unnamed_function_733(param2);
      dVar2 = unnamed_function_741(param2);
      dVar5 = dVar2;
      if (10.0 <= dVar2) {
        dVar5 = 0.6;
      }
      if (dVar2 <= 0.0) {
        dVar5 = 0.6;
      }
      *(double *)(param1 + 4) = dVar5;
    }
  }
  return;
}



/* F13669   WASM index 13669  Address 0x80fe6ec6 */

void unnamed_function_13669(int param1)

{
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined8 *)(param1 + 0x60) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x20) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x30) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 0x48) = ZEXT816(0);
  *(undefined1 *)(param1 + 0x58) = 0;
  return;
}



/* F13670   WASM index 13670  Address 0x80fe6f3f */

/* WARNING: Removing unreachable block (ram,0x80fe70e4) */

void unnamed_function_13670(undefined4 param1,double param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x138a35;
  uStack_50 = 0;
  uStack_58 = 3;
  piStack_8 = piStack_4 + 3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  uVar4 = unnamed_function_14745(param1);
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
      memory_copy(0,0,uVar4,param1,puVar5);
    }
    *(undefined1 *)((int)puVar5 + uVar4) = 0;
    auStack_40 = ZEXT816(0);
    uStack_98 = CONCAT44(uStack_2c,uStack_30);
    auStack_c0._1_7_ = uStack_57;
    auStack_c0[0] = uStack_58;
    auStack_c0._8_8_ = uStack_50;
    uStack_b0 = CONCAT44(puVar3,puVar6);
    uStack_a8 = 0;
    uStack_a0 = 0;
    puStack_48 = puVar6;
    puStack_44 = puVar3;
    unnamed_function_7016(auStack_28,&uStack_98,auStack_c0);
    uStack_5c = 1;
    uStack_60 = 0x140d28;
    uStack_88 = 2;
    uStack_78 = 0;
    auStack_70 = ZEXT816(0);
    uStack_e0 = 0;
    auStack_d8 = ZEXT816(0);
    uStack_c8 = 0x100140d28;
    uStack_f0 = CONCAT71(uStack_87,2);
    dStack_e8 = param2;
    dStack_80 = param2;
    unnamed_function_7016(auStack_28,&uStack_c8,&uStack_f0);
    uStack_8c = 0xe;
    uStack_90 = 0x137e78;
    uStack_f8 = 0xe00137e78;
    unnamed_function_6993(&uStack_f8,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar7 = *(int *)(uVar1 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar1 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F13671   WASM index 13671  Address 0x80fe72b1 */

void unnamed_function_13671(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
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
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 4;
  uStack_30 = 0x1439bf;
  piStack_8 = piStack_4 + 3;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_60 = *(int *)(param1 + 1);
    uStack_68 = *param1;
  }
  uStack_50 = 0;
  uStack_58 = 3;
  puStack_44 = (undefined4 *)export::_Znwm(0x18);
  *puStack_44 = 0x174328;
  *(undefined8 *)(puStack_44 + 1) = 0;
  puStack_44[5] = iStack_60;
  *(undefined8 *)(puStack_44 + 3) = uStack_68;
  auStack_80 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_98._1_7_ = uStack_57;
  auStack_98[0] = uStack_58;
  auStack_98._8_8_ = uStack_50;
  uStack_70 = CONCAT44(uStack_2c,uStack_30);
  uStack_88 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_80;
  unnamed_function_7016(auStack_28,&uStack_70,auStack_98);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  unnamed_function_14304(0x12efa6,auStack_28);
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
  return;
}



/* F13672   WASM index 13672  Address 0x80fe7551 */

void unnamed_function_13672(int *param1)

{
  int iVar1;
  int param1_00;
  
  iVar1 = param1[1];
  if (iVar1 != 0) {
    param1_00 = *param1;
    *(undefined1 *)((int)param1 + 0x23) = 0;
    param1[1] = 0;
    *(undefined1 *)(param1 + 8) = 0;
    if (*(int *)(param1_00 + 0x114) != 0) {
      unnamed_function_3706(iVar1,1);
    }
    if ((*(int *)(param1_00 + 0x140) != 0) &&
       (iVar1 = *(int *)(*(int *)(param1_00 + 0x140) + 0x10), iVar1 != 0)) {
      *(undefined1 *)(iVar1 + 0x1f0) = 1;
    }
    if ((*(int **)(param1_00 + 0x148) != (int *)0x0) &&
       (iVar1 = **(int **)(param1_00 + 0x148), iVar1 != 0)) {
      *(undefined1 *)(iVar1 + 0x1f0) = 1;
    }
    unnamed_function_13670(0x142396,NAN);
    *(undefined1 *)(param1_00 + 1) = 0;
    unnamed_function_14432(0x1446dc,0x13a1d1,1);
    unnamed_function_14433(param1_00);
  }
  return;
}



/* F13673   WASM index 13673  Address 0x80fe75f9 */

/* WARNING: Removing unreachable block (ram,0x80fe7a15) */

void unnamed_function_13673(int *param1,double param2,int param3)

{
  undefined4 param1_00;
  int iVar1;
  int param1_01;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_118 [32];
  byte bStack_f8;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double dStack_a0;
  undefined1 uStack_98;
  double dStack_90;
  undefined1 uStack_88;
  double dStack_80;
  undefined1 uStack_78;
  undefined1 uStack_70;
  undefined1 uStack_68;
  double dStack_60;
  undefined1 uStack_58;
  undefined1 uStack_50;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar1 = *param1;
  param1_01 = *(int *)(iVar1 + 0x118);
  if (param1_01 == 0) {
    return;
  }
  if ((((*(int *)(iVar1 + 0x114) == 0) ||
       (iVar2 = *(int *)(*(int *)(iVar1 + 0x114) + 0x348), iVar2 == 0)) ||
      (iVar2 = *(int *)(iVar2 + 8), iVar2 == 0)) ||
     ((iVar2 = *(int *)(iVar2 + 0x10), iVar2 == 0 || (*(double *)(param1 + 6) <= 0.0)))) {
    param1[2] = 0;
    param1[3] = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    dStack_80 = (double)((ulonglong)dStack_80 & 0xffffffffffffff00);
    uStack_88 = 0;
    dStack_90 = (double)((ulonglong)dStack_90 & 0xffffffffffffff00);
    uStack_98 = 0;
    dStack_a0 = (double)((ulonglong)dStack_a0 & 0xffffffffffffff00);
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uStack_28 = 0;
    uStack_58 = 1;
    dStack_60 = 0.0;
    unnamed_function_2713(param1_01,&dStack_a0);
    unnamed_function_13674(&dStack_a0);
    return;
  }
  if (param3 == 0) {
    param3 = *(int *)(iVar1 + 0xf8);
  }
  unnamed_function_6813(&dStack_b8,iVar2);
  dVar3 = dStack_a8 - *(double *)(param3 + 0x40);
  dVar5 = dStack_b8 - *(double *)(param3 + 0x30);
  dVar6 = dStack_b0 - *(double *)(param3 + 0x38);
  dVar4 = SQRT(dVar3 * dVar3 + dVar5 * dVar5 + dVar6 * dVar6);
  if (dVar4 < 0.001) {
    param1[2] = 0;
    param1[3] = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    dStack_80 = (double)((ulonglong)dStack_80 & 0xffffffffffffff00);
    uStack_88 = 0;
    dStack_90 = (double)((ulonglong)dStack_90 & 0xffffffffffffff00);
    uStack_98 = 0;
    dStack_a0 = (double)((ulonglong)dStack_a0 & 0xffffffffffffff00);
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uStack_28 = 0;
    uStack_58 = 1;
    dStack_60 = 0.0;
    unnamed_function_2713(*(undefined4 *)(*param1 + 0x118),&dStack_a0);
    unnamed_function_13674(&dStack_a0);
    return;
  }
  dVar4 = 1.0 / dVar4;
  dStack_d0 = dVar5 * dVar4;
  dStack_c8 = dVar6 * dVar4;
  dStack_c0 = dVar3 * dVar4;
  unnamed_function_6814(&dStack_e8,param3);
  dVar5 = dVar3 * dVar4 * dStack_d8 + dVar5 * dVar4 * dStack_e8 + dVar6 * dVar4 * dStack_e0;
  if (dVar5 <= dRam001de768) {
    param1[2] = 0;
    param1[3] = 0;
    uStack_50 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 0;
    dStack_80 = (double)((ulonglong)dStack_80 & 0xffffffffffffff00);
    uStack_88 = 0;
    dStack_90 = (double)((ulonglong)dStack_90 & 0xffffffffffffff00);
    uStack_98 = 0;
    dStack_a0 = (double)((ulonglong)dStack_a0 & 0xffffffffffffff00);
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
    uStack_28 = 0;
    uStack_58 = 1;
    dStack_60 = 0.0;
    unnamed_function_2713(*(undefined4 *)(*param1 + 0x118),&dStack_a0);
    unnamed_function_13674(&dStack_a0);
    param1[4] = 0;
    param1[5] = 0x3ff00000;
    param1[8] = 0;
    param1[9] = 0;
    return;
  }
  param1_00 = unnamed_function_644(&dStack_b8,param3 + 0x380);
  unnamed_function_644(param1_00,param3 + 0x400);
  dVar4 = dStack_b0;
  dVar3 = dStack_b8;
  dVar7 = *(double *)(param1 + 8);
  *(double *)(param1 + 8) = param2 + dVar7;
  dVar6 = 1.0;
  if (1.0 / dRam001de790 <= param2 + dVar7) {
    param1[8] = 0;
    param1[9] = 0;
    iVar1 = param3;
    if (param3 == 0) {
      iVar1 = *(int *)(*param1 + 0xf8);
    }
    unnamed_function_3712
              (auStack_118,*(undefined4 *)(*param1 + 0x114),-*(double *)(iVar1 + 0x30),
               *(double *)(iVar1 + 0x38),*(double *)(iVar1 + 0x40),
               -(dStack_d0 * dRam001de788 + *(double *)(iVar1 + 0x30)),
               *(double *)(iVar1 + 0x38) + dStack_c8 * dRam001de788,
               *(double *)(iVar1 + 0x40) + dStack_c0 * dRam001de788,1,1);
    if ((char)param1[0xc] == '\0') {
      *(undefined1 *)(param1 + 0xc) = 1;
    }
    *(double *)(param1 + 10) = (double)(bStack_f8 ^ 1);
  }
  else if ((char)param1[0xc] != '\x01') goto code_r0x80fe7aef;
  dVar6 = *(double *)(param1 + 10);
code_r0x80fe7aef:
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  dVar7 = param2 * dRam001de798;
  if (1.0 <= dVar7) {
    dVar7 = 1.0;
  }
  *(double *)(param1 + 4) = (dVar6 - *(double *)(param1 + 4)) * dVar7 + *(double *)(param1 + 4);
  dVar5 = (dVar5 - dRam001de768) / (dRam001de770 - dRam001de768);
  if (1.0 <= dVar5) {
    dVar5 = 1.0;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 0.0;
  }
  dVar6 = ABS(dVar4);
  if (ABS(dVar4) <= ABS(dVar3)) {
    dVar6 = ABS(dVar3);
  }
  dVar3 = (dVar6 - dRam001de780) / (dRam001de778 - dRam001de780);
  if (1.0 <= dVar3) {
    dVar3 = 1.0;
  }
  if (dVar3 <= 0.0) {
    dVar3 = 0.0;
  }
  dStack_60 = *(double *)(param1 + 6) *
              *(double *)(param1 + 4) *
              dVar5 * dVar5 * (3.0 - (dVar5 + dVar5)) *
              (1.0 - dVar3 * dVar3 * (3.0 - (dVar3 + dVar3)));
  *(double *)(param1 + 2) = dStack_60;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  dStack_80 = (double)((ulonglong)dStack_80 & 0xffffffffffffff00);
  uStack_88 = 0;
  dStack_90 = (double)((ulonglong)dStack_90 & 0xffffffffffffff00);
  uStack_98 = 0;
  dStack_a0 = (double)((ulonglong)dStack_a0 & 0xffffffffffffff00);
  auStack_20 = ZEXT816(0);
  auStack_10 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  uStack_28 = 0;
  if (0.001 < dStack_60) {
    uStack_88 = 1;
    dStack_90 = dStack_b0;
    uStack_98 = 1;
    dStack_a0 = dStack_b8;
    if ((*(char *)(param3 + 0x10) != '\n') ||
       (dStack_80 = *(double *)(param3 + 0x510), dStack_80 == 0.0)) {
      dStack_80 = 1.777;
    }
    uStack_78 = 1;
  }
  else {
    dStack_60 = 0.0;
  }
  uStack_58 = 1;
  unnamed_function_2713(*(undefined4 *)(*param1 + 0x118),&dStack_a0);
  unnamed_function_13674(&dStack_a0);
  return;
}



/* F13674   WASM index 13674  Address 0x80fe7da1 */

void unnamed_function_13674(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x9c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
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
  return;
}



/* F13675   WASM index 13675  Address 0x80fe7fa8 */

void unnamed_function_13675(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f50ec;
  if ((piRam001f50ec != (int *)0x0) &&
     (iVar2 = piRam001f50ec[1], piRam001f50ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f50e4;
  if ((piRam001f50e4 != (int *)0x0) &&
     (iVar2 = piRam001f50e4[1], piRam001f50e4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f50dc;
  if ((piRam001f50dc != (int *)0x0) &&
     (iVar2 = piRam001f50dc[1], piRam001f50dc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13676   WASM index 13676  Address 0x80fe80b6 */

void unnamed_function_13676(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f5114;
  if ((piRam001f5114 != (int *)0x0) &&
     (iVar2 = piRam001f5114[1], piRam001f5114[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f510c;
  if ((piRam001f510c != (int *)0x0) &&
     (iVar2 = piRam001f510c[1], piRam001f510c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f5104;
  if ((piRam001f5104 != (int *)0x0) &&
     (iVar2 = piRam001f5104[1], piRam001f5104[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13677   WASM index 13677  Address 0x80fe81c4 */

void unnamed_function_13677(undefined4 param1,int *param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (99 < *param2 - 200U) {
    if ((*param2 != 0x199) &&
       (iVar5 = iRam001f5128 + 1, bVar1 = iRam001f5128 < 5, iRam001f5128 = iVar5, bVar1)) {
      auStack_30._8_4_ = 0x3709;
      auStack_30._12_4_ = 0x1d5f40;
      unnamed_function_6984(auStack_30,3000.0);
      if (*(uint *)(auStack_30._12_4_ + 4) == 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(auStack_30._12_4_ + 4) * 4))(auStack_30._0_4_);
      return;
    }
    uStack_10 = 0;
    _auStack_20 = ZEXT816(0);
    auStack_30 = ZEXT816(0);
    unnamed_function_5028(auStack_30);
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
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_20._4_4_;
    if ((int *)auStack_20._4_4_ == (int *)0x0) {
      return;
    }
    iVar5 = *(int *)(auStack_20._4_4_ + 4);
    *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1;
    if (iVar5 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 != 0) && (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    return;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  unnamed_function_6485(auStack_30,param2,&uStack_40);
  iVar5 = uStack_40._4_4_;
  if (-1 < uStack_38._3_1_) {
    iVar5 = (int)uStack_38._3_1_;
  }
  if ((iVar5 != 0) || (auStack_30[0] != '\x05')) {
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    _auStack_58 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
    unnamed_function_5028(auStack_68);
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    goto code_r0x80fe8765;
  }
  unnamed_function_241(0x1f50c8,auStack_30);
  uRam001f5118 = 1;
  auStack_68._0_8_ = 0x900000000;
  auStack_68._0_4_ = 0x135d9a;
  uStack_70 = auStack_68._0_8_;
  iVar5 = unnamed_function_7015(auStack_30,&uStack_70);
  if (iVar5 == 0) {
code_r0x80fe85b3:
    uStack_4 = 3;
    uStack_8 = 0x147c10;
    uStack_80 = 0x300147c10;
    pauVar4 = (undefined1 (*) [16])unnamed_function_7014(auStack_30,&uStack_80);
    auStack_68 = *pauVar4;
    iVar5 = *(int *)(pauVar4[1] + 4);
    auStack_58 = *(undefined1 (*) [8])pauVar4[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_50 = *(undefined4 *)(pauVar4[1] + 8);
    piStack_4c = *(int **)(pauVar4[1] + 0xc);
    if (piStack_4c != (int *)0x0) {
      *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
    }
    uStack_48 = *(undefined4 *)pauVar4[2];
    piStack_44 = *(int **)(pauVar4[2] + 4);
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
  }
  else {
    uStack_4 = 9;
    uStack_8 = 0x135d9a;
    uStack_78 = 0x900135d9a;
    uVar3 = unnamed_function_7014(auStack_30,&uStack_78);
    iVar5 = unnamed_function_7010(uVar3);
    if (iVar5 != 0) goto code_r0x80fe85b3;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    _auStack_58 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
  }
  unnamed_function_5028(auStack_68);
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
code_r0x80fe8765:
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = uStack_10._4_4_[2];
    if ((iVar5 == 0) || (uStack_10._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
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
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
    iVar5 = *(int *)(auStack_20._4_4_ + 8);
    if ((iVar5 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))(auStack_20._4_4_);
    }
  }
  if (uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  return;
}



/* F13678   WASM index 13678  Address 0x80fe8886 */

void unnamed_function_13678(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  if (iRam001f5128 < 5) {
    auStack_28._8_4_ = 0x370a;
    auStack_28._12_4_ = 0x1d5f60;
    iRam001f5128 = iRam001f5128 + 1;
    unnamed_function_6984(auStack_28,3000.0);
    if (*(uint *)(auStack_28._12_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_28._12_4_ + 4) * 4))(auStack_28._0_4_);
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    iRam001f5128 = iRam001f5128 + 1;
    unnamed_function_5028(auStack_28);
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
  return;
}



/* F13679   WASM index 13679  Address 0x80fe8a35 */

void unnamed_function_13679(undefined4 param1,undefined4 param2)

{
  char *pcVar1;
  char *param3;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *param2_00;
  int *piVar6;
  int iVar7;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined1 auStack_608 [16];
  undefined1 auStack_5f8 [16];
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 auStack_518 [16];
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined1 auStack_4e0 [16];
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [16];
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined1 auStack_468 [16];
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [16];
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int *piStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  int *piStack_2b0;
  int iStack_2ac;
  int *piStack_2a8;
  int iStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  int *piStack_298;
  int iStack_294;
  int iStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [20];
  int *piStack_264;
  int *piStack_25c;
  int *piStack_254;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  int *piStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  int *piStack_230;
  int *piStack_22c;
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
  undefined1 auStack_200 [20];
  int *piStack_1ec;
  int *piStack_1e4;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [20];
  int *piStack_17c;
  int *piStack_174;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [20];
  int *piStack_10c;
  int *piStack_104;
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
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
  uStack_28 = CONCAT31(uStack_28._1_3_,5);
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  unnamed_function_240(0x1f50f0,&uStack_28);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uStack_2c = 3;
  uStack_30 = 0x12e9ba;
  uStack_328 = 0x30012e9ba;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_328);
  if (*pcVar1 == '\x05') {
    uStack_34 = 3;
    uStack_38 = 0x12e9ba;
    uStack_330 = 0x30012e9ba;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_330);
    uStack_70 = 0;
    auStack_80 = ZEXT816(0);
    auStack_88[0] = 5;
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x174360;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    piStack_68 = piStack_64 + 3;
    unnamed_function_3566(&uStack_60,param2,auStack_88);
    unnamed_function_13681(&uStack_28,uVar3,&uStack_60);
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_80._12_4_;
    if (((int *)auStack_80._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uStack_8c = 3;
    uStack_90 = 0x12e9ba;
    uStack_338 = 0x30012e9ba;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_338);
    uStack_94 = 6;
    uStack_98 = 0x13d2f7;
    uStack_340 = 0x60013d2f7;
    iVar2 = unnamed_function_7015(uVar3,&uStack_340);
    if (iVar2 != 0) {
      uStack_9c = 6;
      uStack_a0 = 0x13d2f7;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_370 = 0;
      auStack_368 = ZEXT816(0);
      auStack_358 = ZEXT816(0);
      uStack_348 = 0x60013d2f7;
      unnamed_function_7016(&uStack_28,&uStack_348,&uStack_370);
    }
    uStack_378 = CONCAT44(uStack_8c,uStack_90);
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_378);
    uStack_94 = 7;
    uStack_98 = 0x139878;
    uStack_380 = 0x700139878;
    iVar2 = unnamed_function_7015(uVar3,&uStack_380);
    if (iVar2 != 0) {
      uStack_9c = 7;
      uStack_a0 = 0x139878;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_3b0 = 0;
      auStack_3a8 = ZEXT816(0);
      auStack_398 = ZEXT816(0);
      uStack_388 = 0x700139878;
      unnamed_function_7016(&uStack_28,&uStack_388,&uStack_3b0);
    }
    uStack_3b8 = CONCAT44(uStack_8c,uStack_90);
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_3b8);
    uStack_94 = 6;
    uStack_98 = 0x145f04;
    uStack_3c0 = 0x600145f04;
    iVar2 = unnamed_function_7015(uVar3,&uStack_3c0);
    if (iVar2 != 0) {
      uStack_9c = 6;
      uStack_a0 = 0x145f04;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_3f0 = 0;
      auStack_3e8 = ZEXT816(0);
      auStack_3d8 = ZEXT816(0);
      uStack_3c8 = 0x600145f04;
      unnamed_function_7016(&uStack_28,&uStack_3c8,&uStack_3f0);
    }
    uStack_3f8 = CONCAT44(uStack_8c,uStack_90);
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_3f8);
    uStack_94 = 8;
    uStack_98 = 0x132abb;
    uStack_400 = 0x800132abb;
    iVar2 = unnamed_function_7015(uVar3,&uStack_400);
    if (iVar2 != 0) {
      uStack_9c = 8;
      uStack_a0 = 0x132abb;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_430 = 0;
      auStack_428 = ZEXT816(0);
      auStack_418 = ZEXT816(0);
      uStack_408 = 0x800132abb;
      unnamed_function_7016(&uStack_28,&uStack_408,&uStack_430);
    }
    uStack_438 = CONCAT44(uStack_8c,uStack_90);
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_438);
    uStack_94 = 9;
    uStack_98 = 0x13c7cf;
    uStack_440 = 0x90013c7cf;
    iVar2 = unnamed_function_7015(uVar3,&uStack_440);
    if (iVar2 != 0) {
      uStack_9c = 9;
      uStack_a0 = 0x13c7cf;
      uStack_c8 = 0;
      auStack_c0 = ZEXT816(0);
      auStack_b0 = ZEXT816(0);
      uStack_470 = 0;
      auStack_468 = ZEXT816(0);
      auStack_458 = ZEXT816(0);
      uStack_448 = 0x90013c7cf;
      unnamed_function_7016(&uStack_28,&uStack_448,&uStack_470);
    }
    uStack_cc = 3;
    uStack_d0 = 0x12e9ba;
    uStack_4a0 = CONCAT44(uStack_24,uStack_28);
    uStack_f0 = uStack_20;
    uStack_e8 = uStack_18;
    piStack_e4 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_e0 = (undefined4)uStack_10;
    iStack_dc = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_d8 = piStack_8;
    piStack_d4 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_478 = 0x30012e9ba;
    auStack_498._8_4_ = uStack_18;
    auStack_498._0_8_ = uStack_20;
    auStack_498._12_4_ = piStack_14;
    auStack_488._8_4_ = piStack_8;
    auStack_488._0_8_ = uStack_10;
    auStack_488._12_4_ = piStack_4;
    uStack_f8 = uStack_4a0;
    unnamed_function_7016(0x1f50f0,&uStack_478,&uStack_4a0);
    uStack_124 = 3;
    uStack_128 = 0x12e9ba;
    uStack_4a8 = 0x30012e9ba;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_4a8);
    unnamed_function_3566(auStack_120,param2,uVar3);
    if ((piStack_fc != (int *)0x0) &&
       (iVar2 = piStack_fc[1], piStack_fc[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar2 = piStack_fc[2];
      if ((iVar2 == 0) || (piStack_fc[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    if ((piStack_104 != (int *)0x0) &&
       (iVar2 = piStack_104[1], piStack_104[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar2 = piStack_104[2];
      if ((iVar2 == 0) || (piStack_104[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
      }
    }
    if ((piStack_10c != (int *)0x0) &&
       (iVar2 = piStack_10c[1], piStack_10c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar2 = piStack_10c[2];
      if ((iVar2 == 0) || (piStack_10c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 0x10) * 4))(piStack_10c);
      }
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  uStack_130 = 0x134ac8;
  uStack_12c = 5;
  uStack_4b0 = 0x500134ac8;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_4b0);
  if (*pcVar1 == '\x05') {
    uStack_164 = 5;
    uStack_168 = 0x134ac8;
    uStack_134 = 5;
    uStack_138 = 0x134ac8;
    uStack_4b8 = 0x500134ac8;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_4b8);
    uStack_48 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = CONCAT31(uStack_60._1_3_,5);
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    piStack_40 = piStack_3c + 3;
    unnamed_function_2768(&uStack_28,&uStack_60);
    unnamed_function_13681(&uStack_160,uVar3,&uStack_28);
    uStack_4c0 = CONCAT44(uStack_134,uStack_138);
    uStack_4e8 = uStack_160;
    auStack_4e0 = auStack_158;
    auStack_4d0 = auStack_148;
    unnamed_function_7016(0x1f50f0,&uStack_4c0,&uStack_4e8);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_194 = 5;
    uStack_198 = 0x134ac8;
    uStack_4f0 = 0x500134ac8;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_4f0);
    unnamed_function_2768(auStack_190,uVar3);
    if ((piStack_16c != (int *)0x0) &&
       (iVar2 = piStack_16c[1], piStack_16c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
      iVar2 = piStack_16c[2];
      if ((iVar2 == 0) || (piStack_16c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
      }
    }
    if ((piStack_174 != (int *)0x0) &&
       (iVar2 = piStack_174[1], piStack_174[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_174 + 8) * 4))(piStack_174);
      iVar2 = piStack_174[2];
      if ((iVar2 == 0) || (piStack_174[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_174 + 0x10) * 4))(piStack_174);
      }
    }
    if ((piStack_17c != (int *)0x0) &&
       (iVar2 = piStack_17c[1], piStack_17c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
      iVar2 = piStack_17c[2];
      if ((iVar2 == 0) || (piStack_17c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_17c + 0x10) * 4))(piStack_17c);
      }
    }
  }
  uStack_19c = 6;
  uStack_1a0 = 0x1344f4;
  uStack_4f8 = 0x6001344f4;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_4f8);
  if (*pcVar1 == '\x05') {
    uStack_1d4 = 6;
    uStack_1d8 = 0x1344f4;
    uStack_1a4 = 6;
    uStack_1a8 = 0x1344f4;
    uStack_500 = 0x6001344f4;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_500);
    uStack_48 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = CONCAT31(uStack_60._1_3_,5);
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    piStack_40 = piStack_3c + 3;
    unnamed_function_3777(&uStack_28,&uStack_60);
    unnamed_function_13681(&uStack_1d0,uVar3,&uStack_28);
    uStack_508 = CONCAT44(uStack_1a4,uStack_1a8);
    uStack_530 = uStack_1d0;
    auStack_528 = auStack_1c8;
    auStack_518 = auStack_1b8;
    unnamed_function_7016(0x1f50f0,&uStack_508,&uStack_530);
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uStack_204 = 6;
    uStack_208 = 0x1344f4;
    uStack_538 = 0x6001344f4;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_538);
    unnamed_function_3777(auStack_200,uVar3);
    if ((piStack_1dc != (int *)0x0) &&
       (iVar2 = piStack_1dc[1], piStack_1dc[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 8) * 4))(piStack_1dc);
      iVar2 = piStack_1dc[2];
      if ((iVar2 == 0) || (piStack_1dc[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1dc + 0x10) * 4))(piStack_1dc);
      }
    }
    if ((piStack_1e4 != (int *)0x0) &&
       (iVar2 = piStack_1e4[1], piStack_1e4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
      iVar2 = piStack_1e4[2];
      if ((iVar2 == 0) || (piStack_1e4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 0x10) * 4))(piStack_1e4);
      }
    }
    if ((piStack_1ec != (int *)0x0) &&
       (iVar2 = piStack_1ec[1], piStack_1ec[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
      iVar2 = piStack_1ec[2];
      if ((iVar2 == 0) || (piStack_1ec[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 0x10) * 4))(piStack_1ec);
      }
    }
  }
  uStack_210 = 0x1379f1;
  uStack_20c = 5;
  uStack_540 = 0x5001379f1;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_540);
  if (*pcVar1 == '\x05') {
    uStack_214 = 5;
    uStack_218 = 0x1379f1;
    uStack_548 = 0x5001379f1;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_548);
    uStack_70 = 0;
    auStack_80 = ZEXT816(0);
    auStack_88[0] = 5;
    piStack_64 = (int *)export::_Znwm(0x18);
    piStack_64[5] = 0;
    *piStack_64 = 0x174360;
    *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
    piStack_68 = piStack_64 + 3;
    unnamed_function_3629(&uStack_60,auStack_88);
    unnamed_function_13681(&uStack_28,uVar3,&uStack_60);
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_70._4_4_;
    if ((uStack_70._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar3 = auStack_80._12_4_;
    if (((int *)auStack_80._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_80._12_4_ + 4), *(int *)(auStack_80._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._12_4_ + 8) * 4))(auStack_80._12_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uStack_21c = 4;
    uStack_220 = 0x134bfc;
    uStack_550 = 0x400134bfc;
    unnamed_function_7017(&uStack_28,&uStack_550);
    uStack_224 = 5;
    uStack_228 = 0x1379f1;
    uStack_580 = CONCAT44(uStack_24,uStack_28);
    uStack_248 = uStack_20;
    uStack_240 = uStack_18;
    piStack_23c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_238 = (undefined4)uStack_10;
    iStack_234 = (int)uStack_10._4_4_;
    if (uStack_10._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
    }
    piStack_230 = piStack_8;
    piStack_22c = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_558 = 0x5001379f1;
    auStack_578._8_4_ = uStack_18;
    auStack_578._0_8_ = uStack_20;
    auStack_578._12_4_ = piStack_14;
    auStack_568._8_4_ = piStack_8;
    auStack_568._0_8_ = uStack_10;
    auStack_568._12_4_ = piStack_4;
    uStack_250 = uStack_580;
    unnamed_function_7016(0x1f50f0,&uStack_558,&uStack_580);
    uStack_27c = 5;
    uStack_280 = 0x1379f1;
    uStack_588 = 0x5001379f1;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_588);
    unnamed_function_3629(auStack_278,uVar3);
    if ((piStack_254 != (int *)0x0) &&
       (iVar2 = piStack_254[1], piStack_254[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(piStack_254);
      iVar2 = piStack_254[2];
      if ((iVar2 == 0) || (piStack_254[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_254 + 0x10) * 4))(piStack_254);
      }
    }
    if ((piStack_25c != (int *)0x0) &&
       (iVar2 = piStack_25c[1], piStack_25c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(piStack_25c);
      iVar2 = piStack_25c[2];
      if ((iVar2 == 0) || (piStack_25c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(piStack_25c);
      }
    }
    if ((piStack_264 != (int *)0x0) &&
       (iVar2 = piStack_264[1], piStack_264[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(piStack_264);
      iVar2 = piStack_264[2];
      if ((iVar2 == 0) || (piStack_264[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_264 + 0x10) * 4))(piStack_264);
      }
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  unnamed_function_3633(0);
  unnamed_function_3632();
  uStack_288 = 0x145516;
  uStack_284 = 5;
  uStack_590 = 0x500145516;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_590);
  if (*pcVar1 == '\x05') {
    unnamed_function_7543(&uStack_28);
    uStack_48 = 0;
    uStack_58 = 0;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uStack_60 = CONCAT31(uStack_60._1_3_,5);
    piStack_3c = (int *)export::_Znwm(0x18);
    piStack_3c[5] = 0;
    *piStack_3c = 0x174360;
    *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
    piStack_40 = piStack_3c + 3;
    puVar4 = (undefined4 *)0x1c0b84;
    if (*pcVar1 == '\x05') {
      puVar4 = *(undefined4 **)(pcVar1 + 0x20);
    }
    if (puVar4[1] != 0) {
      iVar2 = puVar4[1] * 0x38;
      piVar5 = (int *)*puVar4;
      do {
        param2_00 = piVar5 + 4;
        if ((char)*param2_00 == '\x05') {
          piVar6 = piVar5 + 1;
          pcVar1 = (char *)((int)piVar5 + 0xb);
          iVar7 = (int)*pcVar1;
          iStack_28c = *piVar6;
          if (-1 < iVar7) {
            iStack_28c = iVar7;
          }
          iStack_290 = *piVar5;
          if (-1 < iVar7) {
            iStack_290 = (int)piVar5;
          }
          uStack_598 = CONCAT44(iStack_28c,iStack_290);
          iVar7 = unnamed_function_7015(&uStack_28,&uStack_598);
          if (iVar7 == 0) {
            uStack_29c = 8;
            uStack_2a0 = 0x135b3f;
            uStack_5a0 = 0x800135b3f;
            uVar3 = unnamed_function_7014(&uStack_28,&uStack_5a0);
            iVar7 = (int)*pcVar1;
            iStack_2a4 = *piVar6;
            if (-1 < iVar7) {
              iStack_2a4 = iVar7;
            }
            piStack_2a8 = (int *)*piVar5;
            if (-1 < iVar7) {
              piStack_2a8 = piVar5;
            }
            uStack_5a8 = CONCAT44(iStack_2a4,piStack_2a8);
            param3 = (char *)unnamed_function_7014(uVar3,&uStack_5a8);
          }
          else {
            iVar7 = (int)*pcVar1;
            iStack_294 = *piVar6;
            if (-1 < iVar7) {
              iStack_294 = iVar7;
            }
            piStack_298 = (int *)*piVar5;
            if (-1 < iVar7) {
              piStack_298 = piVar5;
            }
            uStack_5b0 = CONCAT44(iStack_294,piStack_298);
            param3 = (char *)unnamed_function_7014(&uStack_28,&uStack_5b0);
          }
          if (*param3 == '\x05') {
            iVar7 = (int)*pcVar1;
            iStack_2ac = *piVar6;
            if (-1 < iVar7) {
              iStack_2ac = iVar7;
            }
            piStack_2b0 = (int *)*piVar5;
            if (-1 < iVar7) {
              piStack_2b0 = piVar5;
            }
            unnamed_function_13681(&uStack_2d8,param2_00,param3);
            uStack_5b8 = CONCAT44(iStack_2ac,piStack_2b0);
            uStack_5e0 = uStack_2d8;
            auStack_5d8 = auStack_2d0;
            auStack_5c8 = auStack_2c0;
            unnamed_function_7016(&uStack_60,&uStack_5b8,&uStack_5e0);
          }
          unnamed_function_7540(piVar5,param2_00);
        }
        piVar5 = piVar5 + 0xe;
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
    uStack_2dc = 5;
    uStack_2e0 = 0x145516;
    uStack_610 = CONCAT44(uStack_5c,uStack_60);
    uStack_300 = uStack_58;
    uStack_2f8 = uStack_50;
    piStack_2f4 = piStack_4c;
    if (piStack_4c != (int *)0x0) {
      piStack_4c[1] = piStack_4c[1] + 1;
    }
    uStack_2f0 = (undefined4)uStack_48;
    iStack_2ec = (int)uStack_48._4_4_;
    if (uStack_48._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
    }
    piStack_2e8 = piStack_40;
    piStack_2e4 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_5e8 = 0x500145516;
    auStack_608._8_4_ = uStack_50;
    auStack_608._0_8_ = uStack_58;
    auStack_608._12_4_ = piStack_4c;
    auStack_5f8._8_4_ = piStack_40;
    auStack_5f8._0_8_ = uStack_48;
    auStack_5f8._12_4_ = piStack_3c;
    uStack_308 = uStack_610;
    unnamed_function_7016(0x1f50f0,&uStack_5e8,&uStack_610);
    piVar5 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  uStack_30c = 3;
  uStack_310 = 0x13018c;
  uStack_618 = 0x30013018c;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_618);
  if (*pcVar1 == '\x05') {
    uStack_314 = 3;
    uStack_318 = 0x13018c;
    uStack_620 = 0x30013018c;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_620);
    unnamed_function_13682(param1,uVar3);
  }
  uStack_24 = 9;
  uStack_28 = 0x135d9a;
  uStack_628 = 0x900135d9a;
  iVar2 = unnamed_function_7015(0x1f50c8,&uStack_628);
  if (iVar2 != 0) {
    uStack_5c = 9;
    uStack_60 = 0x135d9a;
    uStack_630 = 0x900135d9a;
    uVar3 = unnamed_function_7014(0x1f50c8,&uStack_630);
    iVar2 = unnamed_function_7010(uVar3);
    if (iVar2 == 0) {
      uStack_31c = 3;
      uStack_320 = 0x147c10;
      uStack_638 = 0x300147c10;
      uVar3 = unnamed_function_7014(0x1f50c8,&uStack_638);
      unnamed_function_5028(uVar3);
    }
  }
  uRam001f5124 = 1;
  return;
}



/* F13680   WASM index 13680  Address 0x80feac6b */

void unnamed_function_13680(undefined4 param1,int param2)

{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [12];
  int *piStack_104;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [20];
  int *piStack_c4;
  int *piStack_bc;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x12e9ba;
  uStack_128 = 0x30012e9ba;
  pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_128);
  if ((param2 != 0) && (*pcVar1 == '\x05')) {
    uStack_34 = 3;
    uStack_38 = 0x12e9ba;
    uStack_130 = 0x30012e9ba;
    uVar2 = unnamed_function_7014(0x1f50f0,&uStack_130);
    unnamed_function_3566(auStack_30,param2,uVar2);
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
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
  }
  uStack_40 = 0x134ac8;
  uStack_3c = 5;
  uStack_138 = 0x500134ac8;
  pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_138);
  if (*pcVar1 == '\x05') {
    uStack_6c = 5;
    uStack_70 = 0x134ac8;
    uStack_140 = 0x500134ac8;
    uVar2 = unnamed_function_7014(0x1f50f0,&uStack_140);
    unnamed_function_2768(auStack_68,uVar2);
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piStack_44[2];
      if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piStack_4c[2];
      if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piStack_54[2];
      if ((iVar5 == 0) || (piStack_54[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
  }
  uStack_74 = 6;
  uStack_78 = 0x1344f4;
  uStack_148 = 0x6001344f4;
  pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_148);
  if (*pcVar1 == '\x05') {
    uStack_a4 = 6;
    uStack_a8 = 0x1344f4;
    uStack_150 = 0x6001344f4;
    uVar2 = unnamed_function_7014(0x1f50f0,&uStack_150);
    unnamed_function_3777(auStack_a0,uVar2);
    if ((piStack_7c != (int *)0x0) &&
       (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar5 = piStack_7c[2];
      if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
      }
    }
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piStack_84[2];
      if ((iVar5 == 0) || (piStack_84[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
      }
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar5 = piStack_8c[2];
      if ((iVar5 == 0) || (piStack_8c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
  }
  uStack_b0 = 0x1379f1;
  uStack_ac = 5;
  uStack_158 = 0x5001379f1;
  pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_158);
  if (*pcVar1 == '\x05') {
    uStack_dc = 5;
    uStack_e0 = 0x1379f1;
    uStack_160 = 0x5001379f1;
    uVar2 = unnamed_function_7014(0x1f50f0,&uStack_160);
    unnamed_function_3629(auStack_d8,uVar2);
    if ((piStack_b4 != (int *)0x0) &&
       (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar5 = piStack_b4[2];
      if ((iVar5 == 0) || (piStack_b4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 0x10) * 4))(piStack_b4);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar5 = piStack_bc[1], piStack_bc[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar5 = piStack_bc[2];
      if ((iVar5 == 0) || (piStack_bc[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    if ((piStack_c4 != (int *)0x0) &&
       (iVar5 = piStack_c4[1], piStack_c4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar5 = piStack_c4[2];
      if ((iVar5 == 0) || (piStack_c4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(piStack_c4);
      }
    }
  }
  unnamed_function_3633(1);
  uStack_e8 = 0x145516;
  uStack_e4 = 5;
  uStack_168 = 0x500145516;
  pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_168);
  if (*pcVar1 == '\x05') {
    uStack_ec = 5;
    uStack_f0 = 0x145516;
    uStack_170 = 0x500145516;
    pcVar1 = (char *)unnamed_function_7014(0x1f50f0,&uStack_170);
    piVar3 = (int *)0x1c0b84;
    if (*pcVar1 == '\x05') {
      piVar3 = *(int **)(pcVar1 + 0x20);
    }
    if (piVar3[1] != 0) {
      iVar5 = *piVar3;
      iVar4 = iVar5 + piVar3[1] * 0x38;
      do {
        unnamed_function_7540(iVar5,iVar5 + 0x10);
        iVar5 = iVar5 + 0x38;
      } while (iVar5 != iVar4);
    }
  }
  uStack_f4 = 3;
  uStack_f8 = 0x13018c;
  uStack_178 = 0x30013018c;
  pcVar1 = (char *)unnamed_function_7014(0x1f50c8,&uStack_178);
  if (*pcVar1 == '\x05') {
    uStack_100 = 0;
    _auStack_110 = ZEXT816(0);
    auStack_120 = ZEXT816(0);
    unnamed_function_13682(param1,auStack_120);
    piVar3 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_104;
    if ((piStack_104 != (int *)0x0) &&
       (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_110._4_4_;
    if (((int *)auStack_110._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
      iVar5 = *(int *)(uVar2 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  uStack_100 = 0;
  _auStack_110 = ZEXT816(0);
  auStack_120 = ZEXT816(0);
  unnamed_function_5028(auStack_120);
  piVar3 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_104;
  if ((piStack_104 != (int *)0x0) &&
     (iVar5 = piStack_104[1], piStack_104[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar2 = auStack_110._4_4_;
  if (((int *)auStack_110._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_110._4_4_ + 4), *(int *)(auStack_110._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_110._4_4_ + 8) * 4))(auStack_110._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uRam001f5124 = 0;
  return;
}



/* F13681   WASM index 13681  Address 0x80feb5a1 */

void unnamed_function_13681(undefined1 *param1,char *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int *piStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  puVar2 = (undefined4 *)0x1c0b84;
  if (*param2 == '\x05') {
    puVar2 = *(undefined4 **)(param2 + 0x20);
  }
  if (puVar2[1] != 0) {
    iVar4 = puVar2[1] * 0x38;
    piVar5 = (int *)*puVar2;
    do {
      iVar6 = (int)*(char *)((int)piVar5 + 0xb);
      iStack_4 = piVar5[1];
      if (-1 < iVar6) {
        iStack_4 = iVar6;
      }
      iStack_8 = *piVar5;
      if (-1 < iVar6) {
        iStack_8 = (int)piVar5;
      }
      uStack_48 = CONCAT44(iStack_4,iStack_8);
      iVar6 = unnamed_function_7015(param3,&uStack_48);
      if (iVar6 != 0) {
        iVar6 = (int)*(char *)((int)piVar5 + 0xb);
        iStack_3c = piVar5[1];
        if (-1 < iVar6) {
          iStack_3c = iVar6;
        }
        piStack_40 = (int *)*piVar5;
        if (-1 < iVar6) {
          piStack_40 = piVar5;
        }
        uStack_50 = CONCAT44(iStack_3c,piStack_40);
        piStack_10 = piStack_40;
        iStack_c = iStack_3c;
        pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_50);
        uStack_38 = SUB168(*pauVar3,0);
        uStack_30 = SUB168(*pauVar3,8);
        uStack_28 = *(undefined4 *)pauVar3[1];
        iStack_24 = *(int *)(pauVar3[1] + 4);
        if (iStack_24 != 0) {
          *(int *)(iStack_24 + 4) = *(int *)(iStack_24 + 4) + 1;
        }
        uStack_20 = *(undefined4 *)(pauVar3[1] + 8);
        iStack_1c = *(int *)(pauVar3[1] + 0xc);
        uVar1 = *(undefined8 *)(pauVar3[1] + 8);
        if (iStack_1c != 0) {
          *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
        }
        uStack_18 = *(undefined4 *)pauVar3[2];
        iStack_14 = *(int *)(pauVar3[2] + 4);
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_58 = CONCAT44(iStack_c,piStack_10);
        uStack_80 = uStack_38;
        auStack_78._8_4_ = uStack_28;
        auStack_78._0_8_ = uStack_30;
        auStack_78._12_4_ = iStack_24;
        auStack_68._8_4_ = uStack_18;
        auStack_68._0_8_ = uVar1;
        auStack_68._12_4_ = iStack_14;
        unnamed_function_7016(param1,&uStack_58,&uStack_80);
      }
      piVar5 = piVar5 + 0xe;
      iVar4 = iVar4 + -0x38;
    } while (iVar4 != 0);
  }
  return;
}



/* F13682   WASM index 13682  Address 0x80feb7b0 */

void unnamed_function_13682(int param1,char *param2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 uVar9;
  int iVar10;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  double dStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  double dStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined4 uStack_28;
  ulonglong uStack_24;
  uint uStack_1c;
  char cStack_18;
  
  dVar7 = 0.0;
  dVar6 = 0.0;
  iVar10 = *(int *)(param1 + 0x114);
  if (iVar10 != 0) {
    if (*param2 == '\x05') {
      uStack_b8 = 1;
      uStack_c0 = 0x3fe0000000000000;
      uStack_c8 = 0x3fe0000000000000;
      uStack_d0 = 0x3fe0000000000000;
      unnamed_function_3068(&uStack_b0,param2,0x13db9a,&uStack_d0);
      uVar4 = uStack_a0;
      uVar3 = uStack_a8;
      uVar2 = uStack_b0;
      uStack_b8 = 1;
      uStack_c0 = 0x3ff0000000000000;
      uStack_c8 = 0x3ff0000000000000;
      uStack_d0 = 0x3ff0000000000000;
      unnamed_function_3068(&uStack_b0,param2,0x132d00,&uStack_d0);
      uStack_d4 = 6;
      uStack_d8 = 0x1326a3;
      uStack_f0 = 0x6001326a3;
      uVar5 = unnamed_function_7014(param2,&uStack_f0);
      dVar6 = unnamed_function_3066(uVar5,0.0);
      uStack_dc = 8;
      uStack_e0 = 0x132690;
      uStack_f8 = 0x800132690;
      uVar5 = unnamed_function_7014(param2,&uStack_f8);
      dVar7 = unnamed_function_3066(uVar5,0.0);
      uStack_e4 = 5;
      uStack_e8 = 0x13d24c;
      uStack_100 = 0x50013d24c;
      if (dVar6 <= 0.0) {
        dVar6 = 0.0;
      }
      if (1.0 <= dVar6) {
        dVar6 = 1.0;
      }
      if (dVar7 <= 0.0) {
        dVar7 = 0.0;
      }
      if (1.0 <= dVar7) {
        dVar7 = 1.0;
      }
      uVar5 = unnamed_function_7014(param2,&uStack_100);
      dVar8 = unnamed_function_3066(uVar5,1.0);
      if (dVar8 <= 0.25) {
        dVar8 = 0.25;
      }
      if (4.0 <= dVar8) {
        dVar8 = 4.0;
      }
      uVar9 = 1;
    }
    else {
      uVar2 = 0x3ff0000000000000;
      uVar3 = 0x3ff0000000000000;
      uVar4 = 0x3ff0000000000000;
      uStack_b0 = 0x3ff0000000000000;
      uStack_a8 = 0x3ff0000000000000;
      uStack_a0 = 0x3ff0000000000000;
      dVar8 = 1.0;
      uVar9 = 0;
    }
    *(double *)(iVar10 + 0x318) = dVar8;
    *(double *)(iVar10 + 0x310) = dVar7;
    *(double *)(iVar10 + 0x308) = dVar6;
    *(undefined8 *)(iVar10 + 0x300) = uStack_a0;
    *(undefined8 *)(iVar10 + 0x2f8) = uStack_a8;
    *(undefined8 *)(iVar10 + 0x2f0) = uStack_b0;
    *(undefined8 *)(iVar10 + 0x2e8) = uVar4;
    *(undefined8 *)(iVar10 + 0x2e0) = uVar3;
    *(undefined8 *)(iVar10 + 0x2d8) = uVar2;
    *(undefined1 *)(iVar10 + 0x2d0) = uVar9;
  }
  if (*(int *)(param1 + 0x1ec) != 0) {
    uStack_54 = 5;
    uStack_58 = 0x14548c;
    uStack_78 = 0x50014548c;
    uVar5 = unnamed_function_7014(param2,&uStack_78);
    unnamed_function_3164(auStack_50,uVar5);
    memory_copy(0,0,0x49,auStack_50,*(int *)(param1 + 0x1ec) + 0x50);
    uStack_5c = 7;
    uStack_60 = 0x137e68;
    uStack_80 = 0x700137e68;
    uVar5 = unnamed_function_7014(param2,&uStack_80);
    unnamed_function_3165(auStack_50,uVar5);
    iVar10 = *(int *)(param1 + 0x1ec);
    cVar1 = *(char *)(iVar10 + 0xd8);
    if (cVar1 == cStack_18) {
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar10 + 200) = uStack_28;
        *(undefined8 *)(iVar10 + 0xc0) = uStack_30;
        *(undefined1 (*) [16])(iVar10 + 0xb0) = auStack_40;
        *(undefined1 (*) [16])(iVar10 + 0xa0) = auStack_50;
        if (*(char *)(iVar10 + 0xd7) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar10 + 0xcc));
        }
        *(uint *)(iVar10 + 0xd4) = uStack_1c;
        *(ulonglong *)(iVar10 + 0xcc) = uStack_24;
        uStack_1c = uStack_1c & 0xffffff;
        uStack_24 = uStack_24 & 0xffffffffffffff00;
      }
    }
    else if (cVar1 == '\0') {
      *(undefined4 *)(iVar10 + 200) = uStack_28;
      *(undefined8 *)(iVar10 + 0xc0) = uStack_30;
      *(undefined1 (*) [16])(iVar10 + 0xb0) = auStack_40;
      *(undefined1 (*) [16])(iVar10 + 0xa0) = auStack_50;
      *(ulonglong *)(iVar10 + 0xcc) = uStack_24;
      *(uint *)(iVar10 + 0xd4) = uStack_1c;
      *(undefined1 *)(iVar10 + 0xd8) = 1;
      uStack_24 = 0;
      uStack_1c = 0;
    }
    else {
      if (*(char *)(iVar10 + 0xd7) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar10 + 0xcc));
      }
      *(undefined1 *)(iVar10 + 0xd8) = 0;
    }
    if ((cStack_18 == '\x01') && ((int)uStack_1c < 0)) {
      unnamed_function_14769((undefined4)uStack_24);
    }
  }
  if ((*(int *)(param1 + 0x114) != 0) && (iVar10 = *(int *)(param1 + 0x138), iVar10 != 0)) {
    uStack_88 = *(undefined8 *)(iVar10 + 0x40);
    dStack_90 = -*(double *)(iVar10 + 0x30);
    dStack_70 = dStack_90;
    uStack_68 = uStack_88;
    unnamed_function_3718(*(int *)(param1 + 0x114),&dStack_90);
  }
  return;
}



/* F13683   WASM index 13683  Address 0x80febc7d */

void unnamed_function_13683(undefined4 param1)

{
  uRam001f5125 = 0;
  return;
}



/* F13684   WASM index 13684  Address 0x80febc8b */

void unnamed_function_13684(int *param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  piVar1 = (int *)*param1;
  if (*param2 == 0) {
    unnamed_function_7048(2,0x14484e,0);
    uStack_20 = 0;
    uStack_8 = 0;
    unnamed_function_258(piVar1 + 1,&uStack_20);
  }
  else {
    iVar2 = *piVar1;
    *(undefined8 *)(*param2 + 0x3c) = 0x3e9000003e9;
    unnamed_function_6778(&uStack_8);
    iVar3 = *param2;
    iVar4 = param2[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(int *)((int)uStack_8 + 0x128) = iVar3;
    piVar5 = *(int **)((int)uStack_8 + 300);
    *(int *)((int)uStack_8 + 300) = iVar4;
    if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    *(undefined1 *)((int)uStack_8 + 0xa1) = 0;
    *(undefined1 *)((int)uStack_8 + 0x72) = 0;
    *(undefined1 *)((int)uStack_8 + 0x20) = 1;
    *(undefined4 *)((int)uStack_8 + 0x18) = 2;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    *(int *)(iVar2 + 0x10) = (int)uStack_8;
    piVar5 = *(int **)(iVar2 + 0x14);
    *(int **)(iVar2 + 0x14) = uStack_8._4_4_;
    iStack_10 = (int)uStack_8;
    iStack_c = (int)uStack_8._4_4_;
    if (piVar5 != (int *)0x0) {
      iVar3 = piVar5[1];
      piVar5[1] = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar3 = piVar5[2];
        if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iStack_10 = *(int *)(iVar2 + 0x10);
      iStack_c = *(int *)(iVar2 + 0x14);
    }
    if (iStack_c != 0) {
      *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
    }
    uStack_18 = CONCAT44(iStack_c,iStack_10);
    unnamed_function_258(piVar1 + 1,&uStack_18);
    if ((uStack_8._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
      iVar2 = uStack_8._4_4_[2];
      if ((iVar2 == 0) || (uStack_8._4_4_[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 0x10) * 4))(uStack_8._4_4_);
      }
    }
  }
  return;
}



/* F13685   WASM index 13685  Address 0x80febeb8 */

void unnamed_function_13685(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined8 uStack_18;
  int aiStack_10 [2];
  undefined8 uStack_8;
  
  param1_00 = *param1;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136d77,aiStack_10);
  uStack_18 = 0;
  uStack_8 = 0;
  unnamed_function_258(param1_00,&uStack_18);
  return;
}



/* F13686   WASM index 13686  Address 0x80febf0d */

void unnamed_function_13686(int *param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 param1_00;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iStack_8;
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param1;
  if (*param2 == 0) {
    *(undefined8 *)(puVar2[1] + 0x10) = 0xbff0000000000000;
    return;
  }
  if (*(double *)(puVar2[1] + 0x10) < 0.0) {
    return;
  }
  piVar3 = (int *)*puVar2;
  piVar1 = (int *)export::_Znwm(0x3b8);
  *piVar1 = 0x1758f8;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar6 = piVar1 + 4;
  unnamed_function_1173(piVar6,puVar2 + 3,param2);
  piVar4 = (int *)piVar1[6];
  if (piVar4 == (int *)0x0) {
    piVar1[5] = (int)piVar6;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
  }
  else {
    if (piVar4[1] != -1) goto code_r0x80fec05d;
    piVar1[5] = (int)piVar6;
    piVar1[1] = piVar1[1] + 1;
    piVar1[2] = piVar1[2] + 1;
    piVar1[6] = (int)piVar1;
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar7 = piVar1[1];
  piVar1[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x80fec05d:
  puVar5 = (undefined4 *)puVar2[1];
  *puVar5 = piVar6;
  piVar6 = (int *)puVar5[1];
  puVar5[1] = piVar1;
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar1 = (int *)puVar2[1];
  iStack_8 = *piVar1;
  *(undefined1 *)(iStack_8 + 499) = 0;
  *(undefined1 *)(iStack_8 + 0x198) = 0;
  param1_00 = *(undefined4 *)(*piVar3 + 0xf0);
  piStack_4 = (int *)piVar1[1];
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  unnamed_function_6805(param1_00,&iStack_8);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar1[2];
    if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13687   WASM index 13687  Address 0x80fec172 */

void unnamed_function_13687(int param1,double param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  double dVar9;
  undefined8 uVar10;
  int iVar11;
  double dVar12;
  
  iVar2 = *(int *)(param1 + 8);
  if ((iVar2 != 0) && (0 < iVar2)) {
    dVar9 = 0.3333333333333333;
    if (param2 <= 0.3333333333333333) {
      dVar9 = param2;
    }
    iVar8 = iVar2 * -8;
    iVar3 = *(int *)(param1 + 4);
    do {
      iVar11 = (iVar2 + -1) * 8;
      iVar4 = *(int *)(iVar3 + iVar11);
      dVar12 = *(double *)(iVar4 + 0x10) - dVar9;
      *(double *)(iVar4 + 0x10) = dVar12;
      if (dVar12 < 0.0) {
        unnamed_function_13688(param1,iVar4);
        iVar3 = *(int *)(param1 + 4);
        puVar5 = (undefined8 *)(iVar3 + iVar11);
        iVar4 = iVar2;
        if (iVar2 != *(int *)(param1 + 8)) {
          iVar11 = *(int *)(param1 + 8) * 8;
          iVar4 = iVar8 + iVar11;
          iVar11 = iVar3 + iVar11;
          do {
            puVar7 = puVar5 + 1;
            uVar10 = *puVar7;
            *puVar7 = 0;
            piVar6 = *(int **)((int)puVar5 + 4);
            *puVar5 = uVar10;
            if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            iVar4 = iVar4 + -8;
            puVar5 = puVar7;
          } while (iVar4 != 0);
          iVar3 = *(int *)(param1 + 4);
          puVar5 = (undefined8 *)(iVar11 + -8);
          iVar4 = *(int *)(param1 + 8);
        }
        puVar7 = (undefined8 *)(iVar3 + iVar4 * 8);
        if (puVar7 != puVar5) {
          do {
            piVar6 = *(int **)((int)puVar7 + -4);
            if ((piVar6 != (int *)0x0) && (iVar3 = piVar6[1], piVar6[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
              iVar3 = piVar6[2];
              if ((iVar3 == 0) || (piVar6[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            puVar7 = puVar7 + -1;
          } while (puVar7 != puVar5);
          iVar3 = *(int *)(param1 + 4);
        }
        *(int *)(param1 + 8) = (int)puVar5 - iVar3 >> 3;
      }
      iVar8 = iVar8 + 8;
      bVar1 = 1 < iVar2;
      iVar2 = iVar2 + -1;
    } while (bVar1);
  }
  return;
}



/* F13688   WASM index 13688  Address 0x80fec35d */

void unnamed_function_13688(int *param1,int *param2)

{
  int iVar1;
  undefined4 param1_00;
  int *piVar2;
  int iStack_8;
  int *piStack_4;
  
  iVar1 = *param2;
  if (iVar1 != 0) {
    param1_00 = *(undefined4 *)(*param1 + 0xf0);
    piStack_4 = (int *)param2[1];
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    iStack_8 = iVar1;
    unnamed_function_6808(param1_00,&iStack_8);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  if (param2[2] != 0) {
    unnamed_function_6765(param2[2]);
  }
  piVar2 = (int *)param2[1];
  param2[0] = 0;
  param2[1] = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param2[3];
  param2[2] = 0;
  param2[3] = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F13689   WASM index 13689  Address 0x80fec4d3 */

void unnamed_function_13689(int param1,double param2,int param3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar2 = unnamed_function_13696();
  uStack_4 = 7;
  uStack_8 = 0x146daf;
  uStack_10 = 0x700146daf;
  uVar2 = unnamed_function_7014(uVar2,&uStack_10);
  iVar3 = unnamed_function_7010(uVar2);
  if (iVar3 != 0 || param3 != 0) {
    *(char *)(param1 + 0x198) = (char)param3;
    if (cRam001f5178 == '\0') {
      unnamed_function_13697();
      unnamed_function_5757(0x1f5150,0x1f5180);
      unnamed_function_14685(0x371b);
      cRam001f5178 = '\x01';
    }
    uStack_14 = 6;
    uStack_18 = 0x135408;
    uStack_20 = 0x600135408;
    uVar1 = 1;
    pcVar4 = (char *)unnamed_function_7014(0x1f5150,&uStack_20);
    if (*pcVar4 == '\x05') {
      iVar3 = 0x1c0b84;
      if (*pcVar4 == '\x05') {
        iVar3 = *(int *)(pcVar4 + 0x20);
      }
      uVar1 = 1;
      if (1 < *(uint *)(iVar3 + 4)) {
        uVar1 = *(uint *)(iVar3 + 4);
      }
    }
    iVar5 = unnamed_function_5280(param2);
    iVar3 = 1;
    if (1 < iVar5) {
      iVar3 = iVar5;
    }
    if ((int)uVar1 < iVar3) {
      iVar3 = (iVar3 + -1) % (int)uVar1 + 1;
    }
    *(int *)(param1 + 0x178) = iVar3;
    if (*(char *)(param1 + 0x16b) < '\0') {
      *(undefined4 *)(param1 + 0x164) = 4;
      puVar6 = *(undefined4 **)(param1 + 0x160);
    }
    else {
      *(undefined1 *)(param1 + 0x16b) = 4;
      puVar6 = (undefined4 *)(param1 + 0x160);
    }
    *(undefined1 *)(puVar6 + 1) = 0;
    *puVar6 = 0x646e6977;
    *(undefined8 *)(param1 + 0x170) = 0;
  }
  return;
}



/* F13690   WASM index 13690  Address 0x80fec622 */

undefined4 * unnamed_function_13690(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined4 ****ppppuVar3;
  undefined1 auStack_140 [152];
  undefined8 ***pppuStack_a8;
  undefined4 uStack_a4;
  char cStack_9d;
  undefined4 ***pppuStack_9c;
  undefined4 uStack_98;
  char cStack_91;
  undefined8 ***pppuStack_84;
  undefined4 uStack_80;
  char cStack_79;
  undefined8 ***pppuStack_78;
  undefined4 uStack_74;
  char cStack_6d;
  undefined4 ***pppuStack_6c;
  undefined4 uStack_68;
  char cStack_61;
  undefined4 ***pppuStack_60;
  undefined4 uStack_5c;
  char cStack_55;
  undefined4 ***pppuStack_54;
  undefined4 uStack_50;
  char cStack_49;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  char cStack_3d;
  undefined1 auStack_3c [20];
  undefined8 uStack_28;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined2 uStack_5;
  
  *param1 = param2;
  if (cRam001f513c == '\0') {
    uRam001f5130 = 0;
    iRam001f5138 = 0;
    memory_fill(0,0x91,0,&pppuStack_a8);
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x14327c);
    if (cStack_91 < '\0') {
      uStack_98 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x04';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x646c6f66;
    if (cStack_79 < '\0') {
      uStack_80 = 5;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\x05';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)((int)ppppuVar2 + 5) = 0;
    *(undefined1 *)(ppppuVar2 + 1) = uRam00130b93;
    *ppppuVar2 = pppuRam00130b8f;
    if (cStack_6d < '\0') {
      uStack_74 = 4;
      ppppuVar2 = (undefined8 ****)pppuStack_78;
    }
    else {
      cStack_6d = '\x04';
      ppppuVar2 = &pppuStack_78;
    }
    *(undefined1 *)(ppppuVar2 + 1) = 0;
    *ppppuVar2 = (undefined8 ***)0x6c6c6f72;
    if (cStack_61 < '\0') {
      uStack_68 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x05';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam0014327a;
    *ppppuVar3 = pppuRam00143276;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x166b60);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam00166c16;
    *ppppuVar3 = pppuRam00166c12;
    if (cStack_79 < '\0') {
      uStack_80 = 6;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\x06';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)((int)ppppuVar2 + 6) = 0;
    *(undefined2 *)(ppppuVar2 + 1) = uRam00166a2b;
    *ppppuVar2 = pppuRam00166a27;
    if (cStack_6d < '\0') {
      uStack_74 = 5;
      ppppuVar2 = (undefined8 ****)pppuStack_78;
    }
    else {
      cStack_6d = '\x05';
      ppppuVar2 = &pppuStack_78;
    }
    *(undefined1 *)((int)ppppuVar2 + 5) = 0;
    *(undefined1 *)(ppppuVar2 + 1) = uRam00166ad6;
    *ppppuVar2 = pppuRam00166ad2;
    if (cStack_61 < '\0') {
      uStack_68 = 6;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x06';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)((int)ppppuVar3 + 6) = 0;
    *(undefined2 *)(ppppuVar3 + 1) = uRam00166b5d;
    *ppppuVar3 = pppuRam00166b59;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    if (cStack_9d < '\0') {
      uStack_a4 = 10;
      ppppuVar2 = (undefined8 ****)pppuStack_a8;
    }
    else {
      cStack_9d = '\n';
      ppppuVar2 = &pppuStack_a8;
    }
    *(undefined1 *)((int)ppppuVar2 + 10) = 0;
    *(undefined2 *)(ppppuVar2 + 2) = uRam0013ccbf;
    *(undefined8 *)ppppuVar2 = uRam0013ccb7;
    if (cStack_91 < '\0') {
      uStack_98 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x04';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x6b63656e;
    if (cStack_79 < '\0') {
      uStack_80 = 9;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\t';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)((int)ppppuVar2 + 9) = 0;
    *(undefined1 *)(ppppuVar2 + 2) = uRam00130b9d;
    *(undefined8 *)ppppuVar2 = uRam00130b95;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x6b63656e;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    if (cStack_9d < '\0') {
      uStack_a4 = 10;
    }
    else {
      cStack_9d = '\n';
      pppuStack_a8 = (undefined8 ***)&pppuStack_a8;
    }
    *(undefined1 *)((int)pppuStack_a8 + 10) = 0;
    *(undefined2 *)((undefined8 ****)pppuStack_a8 + 2) = uRam001477de;
    *(undefined8 *)pppuStack_a8 = uRam001477d6;
    if (cStack_91 < '\0') {
      uStack_98 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x04';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x64616568;
    if (cStack_79 < '\0') {
      uStack_80 = 9;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\t';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)((int)ppppuVar2 + 9) = 0;
    *(undefined1 *)(ppppuVar2 + 2) = uRam00130ba7;
    *(undefined8 *)ppppuVar2 = uRam00130b9f;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x64616568;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x1445ce);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam001305d1;
    *ppppuVar3 = pppuRam001305cd;
    if (cStack_79 < '\0') {
      uStack_80 = 8;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\b';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)(ppppuVar2 + 2) = 0;
    ppppuVar2[0] = (undefined8 ***)0x616c436c;
    ppppuVar2[1] = (undefined8 ***)0x74754f76;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x76616c63;
    uStack_28 = 0xbff0000000000000;
    if (cStack_55 < '\0') {
      uStack_5c = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_60;
    }
    else {
      cStack_55 = '\x05';
      ppppuVar3 = &pppuStack_60;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam00152064;
    *ppppuVar3 = pppuRam00152060;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x13b108);
    if (cStack_91 < '\0') {
      uStack_98 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x04';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x6d72416c;
    if (cStack_79 < '\0') {
      uStack_80 = 7;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\a';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)((int)ppppuVar2 + 7) = 0;
    *(uint *)((int)ppppuVar2 + 3) = CONCAT31(uRam001309cc,pppuRam001309c8._3_1_);
    *ppppuVar2 = pppuRam001309c8;
    if (cStack_6d < '\0') {
      uStack_74 = 8;
      ppppuVar2 = (undefined8 ****)pppuStack_78;
    }
    else {
      cStack_6d = '\b';
      ppppuVar2 = &pppuStack_78;
    }
    *(undefined1 *)(ppppuVar2 + 2) = 0;
    ppppuVar2[0] = (undefined8 ***)0x6d72416c;
    ppppuVar2[1] = (undefined8 ***)0x6c6c6f52;
    if (cStack_61 < '\0') {
      uStack_68 = 3;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x03';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)((int)ppppuVar3 + 3) = 0;
    *(undefined1 *)((int)ppppuVar3 + 2) = uRam0013b0d3;
    *(undefined2 *)ppppuVar3 = uRam0013b0d1;
    if (cStack_55 < '\0') {
      uStack_5c = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_60;
    }
    else {
      cStack_55 = '\x04';
      ppppuVar3 = &pppuStack_60;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x4c6d7261;
    if (cStack_49 < '\0') {
      uStack_50 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_54;
    }
    else {
      cStack_49 = '\x05';
      ppppuVar3 = &pppuStack_54;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam00152064;
    *ppppuVar3 = pppuRam00152060;
    uStack_28 = 0xbff0000000000000;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x13b08f);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam00142ac6;
    *ppppuVar3 = pppuRam00142ac2;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x65726f66;
    if (cStack_3d < '\0') {
      uStack_44 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_48;
    }
    else {
      cStack_3d = '\x04';
      ppppuVar3 = &pppuStack_48;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x4c6d7261;
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (auStack_3c,0x14631b);
    uStack_28 = 0xbff0000000000000;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x14631b);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam0014630c;
    *ppppuVar3 = pppuRam00146308;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x65726f66;
    uStack_28 = 0xbff0000000000000;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x1445bd);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam001305cb;
    *ppppuVar3 = pppuRam001305c7;
    if (cStack_79 < '\0') {
      uStack_80 = 8;
      ppppuVar2 = (undefined8 ****)pppuStack_84;
    }
    else {
      cStack_79 = '\b';
      ppppuVar2 = &pppuStack_84;
    }
    *(undefined1 *)(ppppuVar2 + 2) = 0;
    ppppuVar2[0] = (undefined8 ***)0x616c4372;
    ppppuVar2[1] = (undefined8 ***)0x74754f76;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x76616c63;
    if (cStack_55 < '\0') {
      uStack_5c = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_60;
    }
    else {
      cStack_55 = '\x05';
      ppppuVar3 = &pppuStack_60;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam001510a2;
    *ppppuVar3 = pppuRam0015109e;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x13b0f7);
    if (cStack_91 < '\0') {
      uStack_98 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x04';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x6d724172;
    if (cStack_79 < '\0') {
      uStack_80 = 7;
    }
    else {
      cStack_79 = '\a';
      pppuStack_84 = (undefined8 ***)&pppuStack_84;
    }
    *(undefined1 *)((int)pppuStack_84 + 7) = 0;
    *(uint *)((int)pppuStack_84 + 3) = CONCAT31(uRam001309c4,pppuRam001309c0._3_1_);
    *pppuStack_84 = (undefined8 **)pppuRam001309c0;
    if (cStack_6d < '\0') {
      uStack_74 = 8;
    }
    else {
      cStack_6d = '\b';
      pppuStack_78 = (undefined8 ***)&pppuStack_78;
    }
    *(undefined1 *)((undefined8 ****)pppuStack_78 + 2) = 0;
    ((undefined8 ****)pppuStack_78)[0] = (undefined8 ***)0x6d724172;
    ((undefined8 ****)pppuStack_78)[1] = (undefined8 ***)0x6c6c6f52;
    if (cStack_61 < '\0') {
      uStack_68 = 3;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x03';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)((int)ppppuVar3 + 3) = 0;
    *(undefined1 *)((int)ppppuVar3 + 2) = uRam0013b0d3;
    *(undefined2 *)ppppuVar3 = uRam0013b0d1;
    if (cStack_55 < '\0') {
      uStack_5c = 4;
    }
    else {
      cStack_55 = '\x04';
      pppuStack_60 = &pppuStack_60;
    }
    *(undefined1 *)((undefined4 ****)pppuStack_60 + 1) = 0;
    *pppuStack_60 = (undefined4 ***)0x526d7261;
    if (cStack_49 < '\0') {
      uStack_50 = 5;
    }
    else {
      cStack_49 = '\x05';
      pppuStack_54 = &pppuStack_54;
    }
    *(undefined1 *)((int)pppuStack_54 + 5) = 0;
    *(undefined1 *)((undefined4 ****)pppuStack_54 + 1) = uRam001510a2;
    *pppuStack_54 = pppuRam0015109e;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x13b07f);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
      ppppuVar3 = (undefined4 ****)pppuStack_9c;
    }
    else {
      cStack_91 = '\x05';
      ppppuVar3 = &pppuStack_9c;
    }
    *(undefined1 *)((int)ppppuVar3 + 5) = 0;
    *(undefined1 *)(ppppuVar3 + 1) = uRam00142ac0;
    *ppppuVar3 = pppuRam00142abc;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
      ppppuVar3 = (undefined4 ****)pppuStack_6c;
    }
    else {
      cStack_61 = '\x04';
      ppppuVar3 = &pppuStack_6c;
    }
    *(undefined1 *)(ppppuVar3 + 1) = 0;
    *ppppuVar3 = (undefined4 ***)0x65726f66;
    if (cStack_3d < '\0') {
      uStack_44 = 4;
    }
    else {
      cStack_3d = '\x04';
      pppuStack_48 = &pppuStack_48;
    }
    *(undefined1 *)((undefined4 ****)pppuStack_48 + 1) = 0;
    *pppuStack_48 = (undefined4 ***)0x526d7261;
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (auStack_3c,0x14630e);
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130._4_4_ = (iVar1 - (int)uRam001f5130) / 0x98;
    memory_fill(0,0x91,0,auStack_140);
    unnamed_function_13650(&pppuStack_a8,auStack_140);
    unnamed_function_13651(auStack_140);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&pppuStack_a8,0x14630e);
    if (cStack_91 < '\0') {
      uStack_98 = 5;
    }
    else {
      cStack_91 = '\x05';
      pppuStack_9c = &pppuStack_9c;
    }
    *(undefined1 *)((int)pppuStack_9c + 5) = 0;
    *(undefined1 *)((undefined4 ****)pppuStack_9c + 1) = uRam00146306;
    *pppuStack_9c = pppuRam00146302;
    if (cStack_61 < '\0') {
      uStack_68 = 4;
    }
    else {
      cStack_61 = '\x04';
      pppuStack_6c = &pppuStack_6c;
    }
    *(undefined1 *)((undefined4 ****)pppuStack_6c + 1) = 0;
    *pppuStack_6c = (undefined4 ***)0x65726f66;
    if (uRam001f5130._4_4_ == iRam001f5138) {
      iVar1 = unnamed_function_13694(&pppuStack_a8);
    }
    else {
      iVar1 = unnamed_function_13652((int)uRam001f5130 + uRam001f5130._4_4_ * 0x98,&pppuStack_a8);
      iVar1 = iVar1 + 0x98;
    }
    uRam001f5130 = CONCAT44((iVar1 - (int)uRam001f5130) / 0x98,(int)uRam001f5130);
    unnamed_function_13651(&pppuStack_a8);
    unnamed_function_14685(0x3719);
    cRam001f513c = '\x01';
  }
  uStack_5 = 0x106;
  uStack_a = 0;
  uStack_10 = uRam00166bd4;
  uStack_c = uRam00166bd8;
  unnamed_function_14009(param1 + 2,param2,0x1f5130,&uStack_10);
  if ((char)uStack_5 < '\0') {
    unnamed_function_14769(uStack_10);
  }
  *(undefined1 *)((int)param1 + 0x16b) = 3;
  *(undefined8 *)(param1 + 0x56) = 0;
  *(undefined8 *)(param1 + 0x5e) = 1;
  *(undefined8 *)(param1 + 0x5c) = 0;
  *(undefined1 *)((int)param1 + 0x163) = 0;
  *(undefined2 *)(param1 + 0x58) = uRam00140a92;
  *(undefined1 *)((int)param1 + 0x162) = uRam00140a94;
  unnamed_function_13702(param1 + 0x60);
  unnamed_function_13702(param1 + 99);
  *(undefined1 *)(param1 + 0x66) = 0;
  return param1;
}



/* F13691   WASM index 13691  Address 0x80fed9c0 */

void unnamed_function_13691(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = iRam001f5130;
  if (iRam001f5130 != 0) {
    if (iRam001f5134 != 0) {
      param1_00 = iRam001f5134 * 0x98 + iRam001f5130;
      do {
        param1_00 = param1_00 + -0x98;
        iVar2 = unnamed_function_13651(param1_00);
      } while (iVar2 != iVar1);
    }
    iRam001f5134 = (iVar1 - iRam001f5130) / 0x98;
    unnamed_function_14769(iRam001f5130);
  }
  return;
}



/* F13692   WASM index 13692  Address 0x80feda2f */

/* WARNING: Removing unreachable block (ram,0x80feda84) */
/* WARNING: Removing unreachable block (ram,0x80fedc7b) */
/* WARNING: Removing unreachable block (ram,0x80feddb7) */
/* WARNING: Removing unreachable block (ram,0x80fedef8) */

void unnamed_function_13692(int param1,double param2)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 in_register_20000004;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  double dVar19;
  double dVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  int iVar27;
  double dVar28;
  double dVar29;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  uVar5 = 0;
  *(int *)(param1 + 0x17c) = *(int *)(param1 + 0x17c) + 1;
  iVar6 = unnamed_function_14010(param1 + 8);
  if (*(int *)(iVar6 + 4) == 0) {
    return;
  }
  uVar21 = 0x9a;
  uVar23 = 0x99;
  uVar25 = 0x9999;
  uVar10 = 0x3fb99999;
  if (param2 <= 0.1) {
    uVar21 = SUB81(param2,0);
    uVar23 = (undefined1)((ulonglong)param2 >> 8);
    uVar25 = (undefined2)((ulonglong)param2 >> 0x10);
    uVar10 = (undefined4)((ulonglong)param2 >> 0x20);
  }
  dVar20 = (double)CONCAT44(uVar10,CONCAT22(uVar25,CONCAT11(uVar23,uVar21))) +
           *(double *)(param1 + 0x170);
  *(double *)(param1 + 0x170) = dVar20;
  piVar11 = (int *)(param1 + 0x160);
  cVar1 = *(char *)(param1 + 0x16b);
  uVar15 = CONCAT22(cVar1 >> 7,(short)cVar1);
  if ((CONCAT22(cVar1 >> 7,(short)cVar1) == 4) && (*piVar11 == 0x646e6977)) {
    uVar7 = unnamed_function_13696();
    uStack_74 = 8;
    uStack_78 = 0x1437cc;
    uStack_88 = 0x1437cc;
    iStack_84 = 8;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_88);
    uVar15 = (uint)*(char *)(param1 + 0x16b);
    uVar3 = *(undefined8 *)(pcVar8 + 8);
    uVar22 = (undefined1)uVar3;
    uVar24 = (undefined1)((ulonglong)uVar3 >> 8);
    uVar26 = (undefined2)((ulonglong)uVar3 >> 0x10);
    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (1 < (byte)(*pcVar8 - 1U)) {
      uVar22 = 0;
      uVar24 = 0;
      uVar26 = 0;
      uVar7 = 0;
    }
    if ((double)CONCAT44(uVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22))) <= dVar20) {
      if ((int)uVar15 < 0) {
        *(undefined4 *)(param1 + 0x164) = 6;
        piVar12 = *(int **)(param1 + 0x160);
      }
      else {
        *(undefined1 *)(param1 + 0x16b) = 6;
        piVar12 = piVar11;
      }
      *(undefined1 *)((int)piVar12 + 6) = 0;
      *(short *)(piVar12 + 1) = sRam00144c92;
      *piVar12 = iRam00144c8e;
      uVar7 = unnamed_function_13696();
      uStack_74 = 8;
      uStack_78 = 0x1437cc;
      uStack_90 = 0x8001437cc;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_90);
      dVar20 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar20 = 0.0;
      }
      *(double *)(param1 + 0x170) = *(double *)(param1 + 0x170) - dVar20;
      uVar15 = (uint)*(byte *)(param1 + 0x16b);
    }
  }
  uVar13 = *(uint *)(param1 + 0x164);
  if (-1 < (char)uVar15) {
    uVar13 = uVar15 & 0xff;
  }
  if (uVar13 == 6) {
    piVar12 = (int *)*piVar11;
    if (-1 < (char)uVar15) {
      piVar12 = piVar11;
    }
    if (*piVar12 == 0x69727473 && (short)piVar12[1] == 0x656b) {
      dVar20 = *(double *)(param1 + 0x170);
      uVar7 = unnamed_function_13696();
      uStack_74 = 10;
      uStack_78 = 0x143790;
      uStack_98 = 0xa00143790;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_98);
      uVar15 = (uint)(ushort)(short)*(char *)(param1 + 0x16b);
      uVar3 = *(undefined8 *)(pcVar8 + 8);
      uVar22 = (undefined1)uVar3;
      uVar24 = (undefined1)((ulonglong)uVar3 >> 8);
      uVar26 = (undefined2)((ulonglong)uVar3 >> 0x10);
      uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar22 = 0;
        uVar24 = 0;
        uVar26 = 0;
        uVar7 = 0;
      }
      if ((double)CONCAT44(uVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22))) <= dVar20) {
        *(undefined1 *)(param1 + 0x16b) = 6;
        *(undefined1 *)(param1 + 0x166) = 0;
        *(undefined2 *)(param1 + 0x164) = uRam0012f980;
        *piVar11 = iRam0012f97c;
        uVar7 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x143790;
        uStack_a0 = 0xa00143790;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_a0);
        dVar20 = *(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          dVar20 = 0.0;
        }
        *(double *)(param1 + 0x170) = *(double *)(param1 + 0x170) - dVar20;
        uVar15 = (uint)*(byte *)(param1 + 0x16b);
      }
    }
  }
  bVar2 = -1 < (char)uVar15;
  uVar13 = *(uint *)(param1 + 0x164);
  if (bVar2) {
    uVar13 = uVar15 & 0xff;
  }
  if (uVar13 == 6) {
    piVar12 = (int *)*piVar11;
    if (bVar2) {
      piVar12 = piVar11;
    }
    if (*piVar12 == 0x6c6c6f66 && (short)piVar12[1] == 0x776f) {
      dVar20 = *(double *)(param1 + 0x170);
      uVar7 = unnamed_function_13696();
      uStack_74 = 10;
      uStack_78 = 0x143634;
      uStack_a8 = 0xa00143634;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_a8);
      uVar15 = (uint)(ushort)(short)*(char *)(param1 + 0x16b);
      uVar3 = *(undefined8 *)(pcVar8 + 8);
      uVar22 = (undefined1)uVar3;
      uVar24 = (undefined1)((ulonglong)uVar3 >> 8);
      uVar26 = (undefined2)((ulonglong)uVar3 >> 0x10);
      uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar22 = 0;
        uVar24 = 0;
        uVar26 = 0;
        uVar7 = 0;
      }
      if ((double)CONCAT44(uVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22))) <= dVar20) {
        *(undefined1 *)(param1 + 0x16b) = 7;
        *(undefined1 *)(param1 + 0x167) = 0;
        *(uint *)(param1 + 0x163) = CONCAT31(uRam001379ea,iRam001379e6._3_1_);
        *piVar11 = iRam001379e6;
        uVar7 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x143634;
        uStack_b0 = 0xa00143634;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_b0);
        dVar20 = *(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          dVar20 = 0.0;
        }
        *(double *)(param1 + 0x170) = *(double *)(param1 + 0x170) - dVar20;
        uVar15 = (uint)*(byte *)(param1 + 0x16b);
      }
    }
  }
  uVar13 = *(uint *)(param1 + 0x164);
  if (-1 < (char)uVar15) {
    uVar13 = uVar15 & 0xff;
  }
  if (uVar13 == 7) {
    piVar12 = (int *)*piVar11;
    if (-1 < (char)uVar15) {
      piVar12 = piVar11;
    }
    if (*piVar12 == 0x6f636572 && *(int *)((int)piVar12 + 3) == 0x7265766f) {
      dVar20 = *(double *)(param1 + 0x170);
      uVar7 = unnamed_function_13696();
      uStack_74 = 0xb;
      uStack_78 = 0x143689;
      uStack_b8 = 0xb00143689;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_b8);
      uVar15 = (uint)(ushort)(short)*(char *)(param1 + 0x16b);
      uVar3 = *(undefined8 *)(pcVar8 + 8);
      uVar22 = (undefined1)uVar3;
      uVar24 = (undefined1)((ulonglong)uVar3 >> 8);
      uVar26 = (undefined2)((ulonglong)uVar3 >> 0x10);
      uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (1 < (byte)(*pcVar8 - 1U)) {
        uVar22 = 0;
        uVar24 = 0;
        uVar26 = 0;
        uVar7 = 0;
      }
      if ((double)CONCAT44(uVar7,CONCAT22(uVar26,CONCAT11(uVar24,uVar22))) <= dVar20) {
        *(undefined1 *)(param1 + 0x16b) = 3;
        *(undefined1 *)(param1 + 0x163) = 0;
        *(undefined1 *)(param1 + 0x162) = uRam00140a94;
        *(short *)piVar11 = sRam00140a92;
        *(undefined8 *)(param1 + 0x170) = 0;
        uVar15 = (uint)*(byte *)(param1 + 0x16b);
      }
    }
  }
  bVar2 = -1 < (char)uVar15;
  uVar13 = *(uint *)(param1 + 0x164);
  if (bVar2) {
    uVar13 = uVar15 & 0xff;
  }
  if (uVar13 == 3) {
    piVar12 = (int *)*piVar11;
    if (bVar2) {
      piVar12 = piVar11;
    }
    if ((short)*piVar12 != 0x666f || *(char *)((int)piVar12 + 2) != 'f') goto code_r0x80fedf93;
    dVar20 = 0.0;
  }
  else {
code_r0x80fedf93:
    uVar7 = unnamed_function_13696();
    uStack_7c = 7;
    uStack_80 = 0x146daf;
    uStack_c0 = 0x700146daf;
    uVar7 = unnamed_function_7014(uVar7,&uStack_c0);
    iVar6 = unnamed_function_7010(uVar7);
    if (iVar6 == 0) {
      dVar20 = (double)*(byte *)(param1 + 0x198);
    }
    else {
      dVar20 = 1.0;
    }
  }
  if ((CONCAT22(*(char *)(param1 + 0x16b) >> 7,(short)*(char *)(param1 + 0x16b)) == 3) &&
     (*(short *)piVar11 == 0x666f && *(char *)(param1 + 0x162) == 'f')) {
    *(undefined1 *)(param1 + 0x198) = 0;
  }
  if (dVar20 == 0.0) {
    uVar7 = unnamed_function_13696();
    uStack_74 = 8;
    uStack_78 = 0x130a27;
    uStack_c8 = 0x800130a27;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_c8);
    dVar19 = *(double *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      dVar19 = 0.0;
    }
  }
  else {
    uVar7 = unnamed_function_13696();
    uStack_74 = 7;
    uStack_78 = 0x13acdb;
    uStack_d0 = 0x70013acdb;
    pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_d0);
    dVar19 = *(double *)(pcVar8 + 8);
    if (1 < (byte)(*pcVar8 - 1U)) {
      dVar19 = 0.0;
    }
  }
  dVar28 = dVar20 - *(double *)(param1 + 0x158);
  dVar29 = (double)CONCAT44(uVar10,CONCAT22(uVar25,CONCAT11(uVar23,uVar21))) / dVar19;
  if (dVar19 <= 0.0) {
    dVar29 = 1.0;
  }
  if (dVar29 <= dVar28) {
    dVar28 = dVar29;
  }
  if (dVar28 <= -dVar29) {
    dVar28 = -dVar29;
  }
  dVar28 = *(double *)(param1 + 0x158) + dVar28;
  *(double *)(param1 + 0x158) = dVar28;
  if ((dVar20 == 0.0 && dVar28 < 0.001) || (uVar5 = 0x3ff0000000000000, 1.0 < dVar28)) {
    *(undefined8 *)(param1 + 0x158) = uVar5;
  }
  if (((CONCAT22(*(char *)(param1 + 0x16b) >> 7,(short)*(char *)(param1 + 0x16b)) == 3) &&
      (*(short *)(param1 + 0x160) == 0x666f && *(char *)(param1 + 0x162) == 'f')) &&
     (*(double *)(param1 + 0x158) <= 0.0)) {
    return;
  }
  piVar11 = (int *)(param1 + 0x160);
  iVar14 = param1 + 0x180;
  uVar7 = *(undefined4 *)(param1 + 0x178);
  iVar6 = CONCAT22(*(char *)(param1 + 0x16b) >> 7,(short)*(char *)(param1 + 0x16b));
  if (iVar6 == 4) {
    if (*piVar11 == 0x646e6977) {
      uStack_80 = uStack_80 & 0xffffff00;
      iStack_84 = 0x646e6977;
      uStack_7c = CONCAT13(4,(undefined3)uStack_7c);
      uVar7 = unnamed_function_13700(uVar7,&iStack_84);
      dVar20 = *(double *)(param1 + 0x170);
      uVar9 = unnamed_function_13696();
      uStack_90 = 0x8001437cc;
      uStack_c8 = 0x8001437cc;
      pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_c8);
      dVar19 = *(double *)(pcVar8 + 8);
      cVar1 = *pcVar8;
      uVar9 = unnamed_function_13696();
      uStack_90 = 0x8001426d9;
      uStack_d0 = 0x8001426d9;
      if (1 < (byte)(cVar1 - 1U)) {
        dVar19 = 0.0;
      }
      if (dVar19 <= 0.0001) {
        dVar19 = 0.0001;
      }
      dVar20 = dVar20 / dVar19;
      if (1.0 <= dVar20) {
        dVar20 = 1.0;
      }
      if (dVar20 <= 0.0) {
        dVar20 = 0.0;
      }
      pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_d0);
      dVar19 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar19 = 0.0;
      }
      dVar20 = unnamed_function_14706(dVar20,dVar19);
      dVar19 = unnamed_function_14019(dVar20);
      in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
      uVar7 = unnamed_function_14017(iVar14,param1 + 0x18c,uVar7,dVar19,0x1f5140);
      if ((int)uStack_7c < 0) {
        unnamed_function_14769(iStack_84);
      }
      goto code_r0x80feebc8;
    }
  }
  else if (iVar6 != 5) {
    if (iVar6 == 6) {
      if (*piVar11 == 0x69727473 && *(short *)(param1 + 0x164) == 0x656b) {
        uVar4 = uStack_90 >> 0x20;
        uStack_90 = CONCAT44((uint)uVar4 & 0xffffff00,0x646e6977);
        uStack_88 = CONCAT13(4,(undefined3)uStack_88);
        piVar11 = (int *)unnamed_function_13700(uVar7,&uStack_90);
        iStack_84 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uVar15 = piVar11[1];
        if (uVar15 != 0) {
          if (0xaaaaaaa < uVar15) {
code_r0x80feebd5:
            uStack_7c = 0;
            uStack_80 = 0;
            iStack_84 = 0;
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          iVar16 = *piVar11;
          iVar27 = export::_Znwm(uVar15 * 0x18);
          iVar6 = 0;
          iStack_84 = iVar27;
          uStack_7c = uVar15;
          do {
            puVar17 = (undefined8 *)(iVar6 + iVar27);
            puVar18 = (undefined8 *)(iVar6 + iVar16);
            if (*(char *)((int)puVar18 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar17,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
            }
            else {
              *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar18 + 1);
              *puVar17 = *puVar18;
            }
            puVar17[2] = puVar18[2];
            iVar6 = iVar6 + 0x18;
          } while (uVar15 * 0x18 != iVar6);
          uStack_80 = iVar6 / 0x18;
        }
        if (uStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
        uStack_88 = CONCAT13(6,(undefined3)uStack_88);
        uVar4 = uStack_90 >> 0x30;
        uStack_90._0_6_ = CONCAT24(sRam00144c92,iRam00144c8e);
        uStack_90 = CONCAT26((short)uVar4,(uint6)uStack_90) & 0xff00ffffffffffff;
        uVar7 = unnamed_function_13700(uVar7,&uStack_90);
        dVar20 = *(double *)(param1 + 0x170);
        uVar9 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x143790;
        uStack_b8 = 0xa00143790;
        pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_b8);
        dVar19 = *(double *)(pcVar8 + 8);
        cVar1 = *pcVar8;
        uVar9 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x1426ce;
        uStack_c0 = 0xa001426ce;
        if (1 < (byte)(cVar1 - 1U)) {
          dVar19 = 0.0;
        }
        if (dVar19 <= 0.0001) {
          dVar19 = 0.0001;
        }
        dVar20 = dVar20 / dVar19;
        if (1.0 <= dVar20) {
          dVar20 = 1.0;
        }
        if (dVar20 <= 0.0) {
          dVar20 = 0.0;
        }
        pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_c0);
        dVar19 = *(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          dVar19 = 0.0;
        }
        dVar20 = unnamed_function_14706(dVar20,dVar19);
        dVar19 = unnamed_function_14019(dVar20);
        in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
        uVar7 = unnamed_function_14017(iVar14,&iStack_84,uVar7,dVar19,0x1f5140);
        if (uStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
        iVar6 = iStack_84;
        if (iStack_84 != 0) {
          if (uStack_80 != 0) {
            iVar14 = uStack_80 * 0x18;
            do {
              iVar27 = iVar14 + iVar6;
              if (*(char *)(iVar27 + -0xd) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar27 + -0x18));
              }
              iVar14 = iVar14 + -0x18;
            } while (iVar14 != 0);
          }
          uStack_80 = (iVar6 - iStack_84) / 0x18;
          unnamed_function_14769(iStack_84);
        }
        goto code_r0x80feebc8;
      }
      if (*piVar11 == 0x6c6c6f66 && *(short *)(param1 + 0x164) == 0x776f) {
        uStack_88 = CONCAT13(6,(undefined3)uStack_88);
        uStack_90._0_6_ = CONCAT24(sRam00144c92,iRam00144c8e);
        uStack_90._0_7_ = (uint7)(uint6)uStack_90;
        piVar11 = (int *)unnamed_function_13700(uVar7,&uStack_90);
        iStack_84 = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uVar15 = piVar11[1];
        if (uVar15 != 0) {
          if (0xaaaaaaa < uVar15) goto code_r0x80feebd5;
          iVar16 = *piVar11;
          iVar27 = export::_Znwm(uVar15 * 0x18);
          iVar6 = 0;
          iStack_84 = iVar27;
          uStack_7c = uVar15;
          do {
            puVar17 = (undefined8 *)(iVar6 + iVar27);
            puVar18 = (undefined8 *)(iVar6 + iVar16);
            if (*(char *)((int)puVar18 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar17,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
            }
            else {
              *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar18 + 1);
              *puVar17 = *puVar18;
            }
            puVar17[2] = puVar18[2];
            iVar6 = iVar6 + 0x18;
          } while (uVar15 * 0x18 != iVar6);
          uStack_80 = iVar6 / 0x18;
        }
        if (uStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
        uStack_88 = CONCAT13(6,(undefined3)uStack_88);
        uVar4 = uStack_90 >> 0x30;
        uStack_90._0_6_ = CONCAT24(uRam0012f980,iRam0012f97c);
        uStack_90 = CONCAT26((short)uVar4,(uint6)uStack_90) & 0xff00ffffffffffff;
        uVar7 = unnamed_function_13700(uVar7,&uStack_90);
        dVar20 = *(double *)(param1 + 0x170);
        uVar9 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x143634;
        uStack_a8 = 0xa00143634;
        pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_a8);
        dVar19 = *(double *)(pcVar8 + 8);
        cVar1 = *pcVar8;
        uVar9 = unnamed_function_13696();
        uStack_74 = 10;
        uStack_78 = 0x1426ad;
        uStack_b0 = 0xa001426ad;
        if (1 < (byte)(cVar1 - 1U)) {
          dVar19 = 0.0;
        }
        if (dVar19 <= 0.0001) {
          dVar19 = 0.0001;
        }
        dVar20 = dVar20 / dVar19;
        if (1.0 <= dVar20) {
          dVar20 = 1.0;
        }
        if (dVar20 <= 0.0) {
          dVar20 = 0.0;
        }
        pcVar8 = (char *)unnamed_function_7014(uVar9,&uStack_b0);
        dVar19 = *(double *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          dVar19 = 0.0;
        }
        dVar20 = unnamed_function_14706(dVar20,dVar19);
        dVar19 = unnamed_function_14019(dVar20);
        in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
        uVar7 = unnamed_function_14017(iVar14,&iStack_84,uVar7,dVar19,0x1f5140);
        if (uStack_88 < 0) {
          unnamed_function_14769((undefined4)uStack_90);
        }
        iVar6 = iStack_84;
        if (iStack_84 != 0) {
          if (uStack_80 != 0) {
            iVar14 = uStack_80 * 0x18;
            do {
              iVar27 = iVar14 + iVar6;
              if (*(char *)(iVar27 + -0xd) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar27 + -0x18));
              }
              iVar14 = iVar14 + -0x18;
            } while (iVar14 != 0);
          }
          uStack_80 = (iVar6 - iStack_84) / 0x18;
          unnamed_function_14769(iStack_84);
        }
        goto code_r0x80feebc8;
      }
    }
    else if ((iVar6 == 7) && (*piVar11 == 0x6f636572 && *(int *)(param1 + 0x163) == 0x7265766f)) {
      uStack_88 = CONCAT13(6,(undefined3)uStack_88);
      uStack_90._0_6_ = CONCAT24(uRam0012f980,iRam0012f97c);
      uStack_90._0_7_ = (uint7)(uint6)uStack_90;
      piVar11 = (int *)unnamed_function_13700(uVar7,&uStack_90);
      iStack_84 = 0;
      uStack_80 = 0;
      uStack_7c = 0;
      uVar15 = piVar11[1];
      if (uVar15 != 0) {
        if (0xaaaaaaa < uVar15) goto code_r0x80feebd5;
        iVar16 = *piVar11;
        iVar27 = export::_Znwm(uVar15 * 0x18);
        iVar6 = 0;
        iStack_84 = iVar27;
        uStack_7c = uVar15;
        do {
          puVar17 = (undefined8 *)(iVar6 + iVar27);
          puVar18 = (undefined8 *)(iVar6 + iVar16);
          if (*(char *)((int)puVar18 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (puVar17,*(undefined4 *)puVar18,*(undefined4 *)((int)puVar18 + 4));
          }
          else {
            *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar18 + 1);
            *puVar17 = *puVar18;
          }
          puVar17[2] = puVar18[2];
          iVar6 = iVar6 + 0x18;
        } while (uVar15 * 0x18 != iVar6);
        uStack_80 = iVar6 / 0x18;
      }
      if (uStack_88 < 0) {
        unnamed_function_14769((undefined4)uStack_90);
      }
      dVar20 = *(double *)(param1 + 0x170);
      uVar7 = unnamed_function_13696();
      uStack_90 = 0xb00143689;
      uStack_98 = 0xb00143689;
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_98);
      dVar19 = *(double *)(pcVar8 + 8);
      cVar1 = *pcVar8;
      uVar7 = unnamed_function_13696();
      uStack_90 = 0xb001426b8;
      uStack_a0 = 0xb001426b8;
      if (1 < (byte)(cVar1 - 1U)) {
        dVar19 = 0.0;
      }
      if (dVar19 <= 0.0001) {
        dVar19 = 0.0001;
      }
      dVar20 = dVar20 / dVar19;
      if (1.0 <= dVar20) {
        dVar20 = 1.0;
      }
      if (dVar20 <= 0.0) {
        dVar20 = 0.0;
      }
      pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_a0);
      dVar19 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar19 = 0.0;
      }
      dVar20 = unnamed_function_14706(dVar20,dVar19);
      dVar19 = unnamed_function_14019(dVar20);
      in_register_20000004 = (undefined4)((ulonglong)dVar20 >> 0x20);
      uVar7 = unnamed_function_14017(iVar14,&iStack_84,param1 + 0x18c,dVar19,0x1f5140);
      iVar6 = iStack_84;
      if (iStack_84 != 0) {
        if (uStack_80 != 0) {
          iVar14 = uStack_80 * 0x18;
          do {
            iVar27 = iVar14 + iVar6;
            if (*(char *)(iVar27 + -0xd) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar27 + -0x18));
            }
            iVar14 = iVar14 + -0x18;
          } while (iVar14 != 0);
        }
        uStack_80 = (iVar6 - iStack_84) / 0x18;
        unnamed_function_14769(iStack_84);
      }
      goto code_r0x80feebc8;
    }
  }
  uVar7 = unnamed_function_14018(iVar14,param1 + 0x18c,0x1f5140);
code_r0x80feebc8:
  uStack_18 = 0;
  iStack_1c = 0x1743cc;
  uStack_20 = 0x371a;
  iStack_2c = 0x1743cc;
  uStack_30 = 0x371a;
  uStack_40 = 0;
  auStack_10 = ZEXT216(0);
  uStack_50 = CONCAT44(uVar10,CONCAT22(uVar25,CONCAT11(uVar23,uVar21)));
  uStack_58 = *(undefined8 *)(param1 + 0x158);
  auStack_60[0] = uVar7;
  uVar10 = unnamed_function_13696();
  uStack_64 = 9;
  uStack_68 = 0x13fd1b;
  uStack_70 = 0x90013fd1b;
  uStack_48 = unnamed_function_7014(uVar10,&uStack_70);
  unnamed_function_14014(param1 + 8,auStack_60);
  if (auStack_10[0xf] < '\0') {
    unnamed_function_14769(auStack_10._4_4_);
  }
  if (auStack_10[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_18);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    uVar5 = CONCAT44(in_register_20000004,uStack_28);
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uVar5);
    in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
  }
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(CONCAT44(in_register_20000004,uStack_38))
    ;
  }
  return;
}



/* F13693   WASM index 13693  Address 0x80feece2 */

void unnamed_function_13693(int param1)

{
  undefined2 *puVar1;
  
  unnamed_function_14011(param1 + 8);
  if (*(char *)(param1 + 0x16b) < '\0') {
    *(undefined4 *)(param1 + 0x164) = 3;
    puVar1 = *(undefined2 **)(param1 + 0x160);
  }
  else {
    *(undefined1 *)(param1 + 0x16b) = 3;
    puVar1 = (undefined2 *)(param1 + 0x160);
  }
  *(undefined1 *)((int)puVar1 + 3) = 0;
  *(undefined1 *)(puVar1 + 1) = uRam00140a94;
  *puVar1 = uRam00140a92;
  *(undefined8 *)(param1 + 0x158) = 0;
  *(undefined8 *)(param1 + 0x170) = 0;
  return;
}



/* F13694   WASM index 13694  Address 0x80feed4e */

int unnamed_function_13694(undefined4 param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  iVar1 = iRam001f5134;
  uVar6 = iRam001f5134 + 1;
  if (0x1af286b < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar10 = uRam001f5138 << 1;
  if (uRam001f5138 << 1 <= uVar6) {
    uVar10 = uVar6;
  }
  uVar6 = 0x1af286b;
  if (uRam001f5138 < 0xd79435) {
    uVar6 = uVar10;
  }
  if (uVar6 == 0) {
    iVar7 = 0;
  }
  else {
    if (0x1af286b < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar6 * 0x98);
  }
  iVar7 = unnamed_function_13652(iVar7 + iVar1 * 0x98,param1);
  iVar1 = iRam001f5134;
  puVar4 = puRam001f5130;
  puVar8 = (undefined8 *)(iVar7 + iRam001f5134 * -0x98);
  if (iRam001f5134 != 0) {
    puVar9 = puRam001f5130 + iRam001f5134 * 0x13;
    puVar2 = puVar8;
    puVar3 = puRam001f5130;
    do {
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar3 + 1);
      *puVar2 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar3 + 0x14);
      *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar3 + 0xc);
      *(undefined8 *)((int)puVar3 + 0xc) = 0;
      *(undefined4 *)((int)puVar3 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar3 + 4);
      puVar2[3] = puVar3[3];
      puVar3[3] = 0;
      *(undefined4 *)(puVar3 + 4) = 0;
      *(undefined4 *)((int)puVar2 + 0x2c) = *(undefined4 *)((int)puVar3 + 0x2c);
      *(undefined8 *)((int)puVar2 + 0x24) = *(undefined8 *)((int)puVar3 + 0x24);
      *(undefined4 *)((int)puVar3 + 0x2c) = 0;
      *(undefined8 *)((int)puVar3 + 0x24) = 0;
      *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar3 + 7);
      puVar2[6] = puVar3[6];
      puVar3[6] = 0;
      *(undefined4 *)(puVar3 + 7) = 0;
      *(undefined4 *)((int)puVar2 + 0x44) = *(undefined4 *)((int)puVar3 + 0x44);
      *(undefined8 *)((int)puVar2 + 0x3c) = *(undefined8 *)((int)puVar3 + 0x3c);
      *(undefined8 *)((int)puVar3 + 0x3c) = 0;
      *(undefined4 *)((int)puVar3 + 0x44) = 0;
      *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar3 + 10);
      puVar2[9] = puVar3[9];
      *(undefined4 *)(puVar3 + 10) = 0;
      puVar3[9] = 0;
      *(undefined4 *)((int)puVar2 + 0x5c) = *(undefined4 *)((int)puVar3 + 0x5c);
      *(undefined8 *)((int)puVar2 + 0x54) = *(undefined8 *)((int)puVar3 + 0x54);
      *(undefined4 *)((int)puVar3 + 0x5c) = 0;
      *(undefined8 *)((int)puVar3 + 0x54) = 0;
      *(undefined4 *)(puVar2 + 0xd) = *(undefined4 *)(puVar3 + 0xd);
      puVar2[0xc] = puVar3[0xc];
      *(undefined4 *)(puVar3 + 0xd) = 0;
      puVar3[0xc] = 0;
      *(undefined4 *)((int)puVar2 + 0x74) = *(undefined4 *)((int)puVar3 + 0x74);
      *(undefined8 *)((int)puVar2 + 0x6c) = *(undefined8 *)((int)puVar3 + 0x6c);
      *(undefined4 *)((int)puVar3 + 0x74) = 0;
      *(undefined8 *)((int)puVar3 + 0x6c) = 0;
      *(undefined1 *)(puVar2 + 0x12) = *(undefined1 *)(puVar3 + 0x12);
      puVar2[0x11] = puVar3[0x11];
      *(undefined1 (*) [16])(puVar2 + 0xf) = *(undefined1 (*) [16])(puVar3 + 0xf);
      puVar2 = puVar2 + 0x13;
      puVar3 = puVar3 + 0x13;
    } while (puVar3 != puVar9);
    do {
      iVar5 = unnamed_function_13651(puVar4);
      puVar4 = puVar4 + 0x13;
    } while ((undefined8 *)(iVar5 + 0x98) != puVar9);
  }
  iRam001f5134 = (iVar1 * 0x98 + 0x98) / 0x98;
  uRam001f5138 = uVar6;
  if (puRam001f5130 != (undefined8 *)0x0) {
    puVar4 = puRam001f5130;
    puRam001f5130 = puVar8;
    unnamed_function_14769(puVar4);
    puVar8 = puRam001f5130;
  }
  puRam001f5130 = puVar8;
  return iVar7 + 0x98;
}



/* F13695   WASM index 13695  Address 0x80fef0a3 */

void unnamed_function_13695(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f5140;
  if (iRam001f5140 != 0) {
    if (iRam001f5144 != 0) {
      iVar2 = iRam001f5144 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f5144 = (iVar1 - iRam001f5140) / 0xc;
    unnamed_function_14769(iRam001f5140);
  }
  return;
}



/* F13696   WASM index 13696  Address 0x80fef126 */

undefined4 unnamed_function_13696(void)

{
  if (cRam001f5178 == '\0') {
    unnamed_function_13697();
    unnamed_function_5757(0x1f5150,0x1f5180);
    unnamed_function_14685(0x371b);
    cRam001f5178 = '\x01';
  }
  return 0x1f5150;
}



/* F13697   WASM index 13697  Address 0x80fef15b */

void unnamed_function_13697(void)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (cRam001f51a8 == '\0') {
    uStack_4 = 0xb3b;
    uStack_8 = 0x1203ac;
    uStack_10 = 0xb3b001203ac;
    unnamed_function_7018(0x1f5180,&uStack_10,0);
    unnamed_function_14685(0x371c);
    cRam001f51a8 = '\x01';
  }
  return;
}



/* F13698   WASM index 13698  Address 0x80fef1b6 */

void unnamed_function_13698(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f5174;
  if ((piRam001f5174 != (int *)0x0) &&
     (iVar2 = piRam001f5174[1], piRam001f5174[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f516c;
  if ((piRam001f516c != (int *)0x0) &&
     (iVar2 = piRam001f516c[1], piRam001f516c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f5164;
  if ((piRam001f5164 != (int *)0x0) &&
     (iVar2 = piRam001f5164[1], piRam001f5164[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F13699   WASM index 13699  Address 0x80fef2c4 */

void unnamed_function_13699(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f51a4;
  if ((piRam001f51a4 != (int *)0x0) &&
     (iVar2 = piRam001f51a4[1], piRam001f51a4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f519c;
  if ((piRam001f519c != (int *)0x0) &&
     (iVar2 = piRam001f519c[1], piRam001f519c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f5194;
  if ((piRam001f5194 != (int *)0x0) &&
     (iVar2 = piRam001f5194[1], piRam001f5194[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}


