
/* F10000   WASM index 10000  Address 0x80a8c6c0 */

void unnamed_function_10000(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  double param1_00;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar6 = *param1;
  *(undefined1 *)(iVar6 + 0x2a) = 0;
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    unnamed_function_9754(iVar3,(uint)*(byte *)(iVar6 + 0x2a));
  }
  iVar3 = unnamed_function_9639();
  if (iVar3 != 0) {
    if (iRam001f541c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar3 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001429f9;
      uStack_8 = uRam001429fd;
      unnamed_function_5465(auStack_38,iVar3,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      goto code_r0x80a8c799;
    }
  }
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  auStack_38 = ZEXT816(0);
code_r0x80a8c799:
  iVar3 = unnamed_function_5754(auStack_38);
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(in_register_20000004,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_24));
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iVar3 != 0) {
    iVar3 = unnamed_function_9639();
    if (iVar3 != 0) {
      if (iRam001f541c == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iRam001f541c + 0x26c);
      }
      if (iVar3 != 0) {
        uVar4 = unnamed_function_7012(param2,0);
        iVar6 = unnamed_function_5749(uVar4);
        if (iVar6 == 0) {
          param1_00 = unnamed_function_5753(uVar4);
        }
        else {
          lVar5 = unnamed_function_5751(uVar4);
          param1_00 = (double)lVar5;
        }
        iVar6 = unnamed_function_5280(param1_00);
        uStack_28 = 0;
        piStack_24 = (int *)0x0;
        auStack_38[0] = 2;
        uStack_20 = 0;
        piStack_1c = (int *)0x0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        auStack_38._8_8_ = (double)iVar6;
        uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_6323(iVar3,auStack_38);
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(uVar4,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(uVar4,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar4,piStack_24));
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
      }
    }
    iVar3 = unnamed_function_9639();
    if (iVar3 != 0) {
      unnamed_function_9697(iVar3);
    }
  }
  return;
}



/* F10001   WASM index 10001  Address 0x80a8ca3c */

void unnamed_function_10001(int *param1,undefined4 param2)

{
  int *piVar1;
  
  piVar1 = *(int **)(*param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && ((*(byte *)(*param1 + 0x28) & 1) != 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return;
}



/* F10002   WASM index 10002  Address 0x80a8ca6a */

void unnamed_function_10002(int *param1,undefined4 param2)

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
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulonglong uVar13;
  undefined8 uVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  int *piVar20;
  double dVar21;
  longlong lVar22;
  int iVar23;
  undefined1 (**ppauVar24) [16];
  undefined4 uVar25;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 (*pauStack_44) [16];
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [12];
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar23 = *param1;
  *(undefined1 *)(iVar23 + 0x2a) = 0;
  iVar15 = unnamed_function_9639();
  if (iVar15 != 0) {
    unnamed_function_9754(iVar15,(uint)*(byte *)(iVar23 + 0x2a));
  }
  iVar15 = unnamed_function_9639();
  if (iVar15 == 0) {
code_r0x80a8cb0d:
    uStack_18 = 0;
    _auStack_28 = ZEXT816(0);
    auStack_38 = ZEXT816(0);
  }
  else {
    if (iRam001f541c == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar15 == 0) goto code_r0x80a8cb0d;
    uStack_8 = (undefined1 (*) [16])CONCAT13(5,(undefined3)uStack_8);
    uVar13 = uStack_10 >> 0x28;
    uStack_10._0_5_ = CONCAT14(uRam001429fd,uRam001429f9);
    uStack_10 = CONCAT35((int3)uVar13,(undefined5)uStack_10) & 0xffff00ffffffffff;
    unnamed_function_5465(auStack_38,iVar15,&uStack_10);
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((int *)uStack_10);
    }
  }
  pcVar16 = (char *)unnamed_function_7012(param2,0);
  uStack_40 = uStack_40 & 0xffffffffffffff;
  pauStack_44 = (undefined1 (*) [16])((uint)pauStack_44 & 0xffffff00);
  ppauVar24 = *(undefined1 (***) [16])(pcVar16 + 0x10);
  if (*pcVar16 != '\x03') {
    ppauVar24 = &pauStack_44;
  }
  if (*(char *)((int)ppauVar24 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*ppauVar24,ppauVar24[1]);
  }
  else {
    uStack_8 = ppauVar24[2];
    uStack_10 = *(ulonglong *)ppauVar24;
  }
  uVar17 = unnamed_function_7012(param2,1);
  iVar15 = unnamed_function_5749(uVar17);
  if (iVar15 == 0) {
    dVar21 = unnamed_function_5753(uVar17);
  }
  else {
    lVar22 = unnamed_function_5751(uVar17);
    dVar21 = (double)lVar22;
  }
  uVar18 = unnamed_function_5280(dVar21);
  uVar17 = (undefined4)((ulonglong)dVar21 >> 0x20);
  bVar1 = -1 < uStack_8._3_1_;
  iVar15 = uStack_10._4_4_;
  if (bVar1) {
    iVar15 = (int)uStack_8._3_1_;
  }
  if (iVar15 == 3) {
    piVar20 = (int *)uStack_10;
    if (bVar1) {
      piVar20 = (int *)&uStack_10;
    }
    if ((short)*piVar20 == 0x7562 && *(char *)((int)piVar20 + 2) == 'y') {
      if ((uVar18 < 9) && (uVar18 != 0)) {
        uVar25 = *(undefined4 *)(uVar18 * 4 + 0x1cc490);
      }
      else {
        uVar25 = 0x167e13;
      }
      uVar18 = unnamed_function_14745(uVar25);
      if (0x7fffffee < uVar18) {
code_r0x80a8d613:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar18 < 0xb) {
        uStack_40 = CONCAT17((char)uVar18,(undefined7)uStack_40);
        pauVar19 = (undefined1 (*) [16])&pauStack_44;
      }
      else {
        pauVar19 = (undefined1 (*) [16])export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_40 = CONCAT44((uVar18 & 0x7ffffff0) + 0x80000010,uVar18);
        pauStack_44 = pauVar19;
      }
      if (uVar18 != 0) {
        memory_copy(0,0,uVar18,uVar25,pauVar19);
      }
      (*pauVar19)[uVar18] = 0;
      piVar20 = (int *)unnamed_function_9639();
      if (piVar20 != (int *)0x0) {
        uVar14 = CONCAT44(uVar17,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x70) * 4))(uVar14,&pauStack_44);
        uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
      if ((longlong)uStack_40 < 0) {
        unnamed_function_14769(pauStack_44);
      }
    }
    goto code_r0x80a8d694;
  }
  if (iVar15 == 4) goto code_r0x80a8d694;
  if (iVar15 == 5) {
    piVar20 = (int *)uStack_10;
    if (bVar1) {
      piVar20 = (int *)&uStack_10;
    }
    if (*piVar20 == 0x64616572 && (char)piVar20[1] == 'y') {
      if ((uVar18 < 9) && (uVar18 != 0)) {
        uVar25 = *(undefined4 *)(uVar18 * 4 + 0x1cc460);
      }
      else {
        uVar25 = 0x169948;
      }
      uVar18 = unnamed_function_14745(uVar25);
      if (0x7fffffee < uVar18) goto code_r0x80a8d613;
      if (uVar18 < 0xb) {
        uStack_40 = CONCAT17((char)uVar18,(undefined7)uStack_40);
        pauVar19 = (undefined1 (*) [16])&pauStack_44;
      }
      else {
        pauVar19 = (undefined1 (*) [16])export::_Znwm((uVar18 & 0x7ffffff0) + 0x10);
        uStack_40 = CONCAT44((uVar18 & 0x7ffffff0) + 0x80000010,uVar18);
        pauStack_44 = pauVar19;
      }
      if (uVar18 != 0) {
        memory_copy(0,0,uVar18,uVar25,pauVar19);
      }
      (*pauVar19)[uVar18] = 0;
      piVar20 = (int *)unnamed_function_9639();
      if (piVar20 != (int *)0x0) {
        uVar14 = CONCAT44(uVar17,piVar20);
        (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x70) * 4))(uVar14,&pauStack_44);
        uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
      if ((longlong)uStack_40 < 0) {
        unnamed_function_14769(pauStack_44);
      }
      unnamed_function_10004();
      goto code_r0x80a8d694;
    }
    if (*piVar20 != 0x72617473 || (char)piVar20[1] != 't') goto code_r0x80a8d694;
    if (uVar18 == 2) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][5] = 0;
      *pauVar19 = auRam001693c0;
      auVar8._13_3_ = uRam001693dd;
      auVar8._0_13_ = auRam001693d0;
      pauVar19[1] = auVar8;
      *(ulonglong *)(pauVar19[1] + 0xd) = CONCAT53(uRam001693e0,uRam001693dd);
      uStack_40 = 0x8000003000000025;
    }
    else if (uVar18 == 3) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][9] = 0;
      *(undefined8 *)*pauVar19 = uRam0016987b;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00169883;
      pauVar19[1][8] = uRam00169893;
      uStack_40 = 0x8000002000000019;
    }
    else if (uVar18 == 4) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][0xb] = 0;
      *(undefined8 *)*pauVar19 = uRam0016a568;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam0016a570;
      auVar12[0xf] = (undefined1)uRam0016a58f;
      auVar12._0_15_ = auRam0016a580;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auVar12;
      *(undefined4 *)(pauVar19[2] + 7) = uRam0016a58f;
      uStack_40 = 0x800000300000002b;
    }
    else if ((uVar18 == 5) || (uVar18 == 6)) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][10] = 0;
      *(undefined8 *)*pauVar19 = uRam001699ed;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam001699f5;
      *(undefined2 *)(pauVar19[1] + 8) = uRam00169a05;
      uStack_40 = 0x800000200000001a;
    }
    else if (uVar18 == 7) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][0xd] = 0;
      *(undefined8 *)*pauVar19 = uRam0016984d;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00169855;
      auVar9._13_3_ = uRam00169872;
      auVar9._0_13_ = auRam00169865;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auVar9;
      *(ulonglong *)(pauVar19[2] + 5) = CONCAT53(uRam00169875,uRam00169872);
      uStack_40 = 0x800000300000002d;
    }
    else if (uVar18 == 8) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x40);
      pauVar19[3][7] = 0;
      *pauVar19 = auRam00168cd9;
      pauVar19[1] = auRam00168ce9;
      auVar4[0xf] = uRam00168d08;
      auVar4._0_15_ = auRam00168cf9;
      pauVar19[2] = auVar4;
      *(ulonglong *)(pauVar19[2] + 0xf) = CONCAT71(uRam00168d09,uRam00168d08);
      uStack_40 = 0x8000004000000037;
    }
    else if (uVar18 == 9) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][1] = 0;
      *pauVar19 = auRam00167921;
      pauVar19[1] = auRam00167931;
      pauVar19[2][0] = uRam00167941;
      uStack_40 = 0x8000003000000021;
    }
    else if (uVar18 == 10) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][0xf] = 0;
      *(undefined8 *)*pauVar19 = uRam00168de8;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00168df0;
      auVar6[0xf] = uRam00168e0f;
      auVar6._0_15_ = auRam00168e00;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auVar6;
      *(ulonglong *)(pauVar19[2] + 7) = CONCAT71(uRam00168e10,uRam00168e0f);
      uStack_40 = 0x800000300000002f;
    }
    else if ((((((uVar18 == 0xb) || (uVar18 == 0xc)) || (uVar18 == 0xd)) ||
              (((uVar18 == 0xe || (uVar18 == 0xf)) ||
               ((uVar18 == 0x10 || ((uVar18 == 0x11 || (uVar18 == 0x12)))))))) || (uVar18 == 0x13))
            || (uVar18 == 0x14)) {
code_r0x80a8d4d8:
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][0xd] = 0;
      *(undefined8 *)*pauVar19 = uRam0016a1f5;
      auVar10._13_3_ = uRam0016a20a;
      auVar10._0_13_ = auRam0016a1fd;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auVar10;
      *(ulonglong *)(pauVar19[1] + 5) = CONCAT53(uRam0016a20d,uRam0016a20a);
      uStack_40 = 0x800000200000001d;
    }
    else if (uVar18 == 0x15) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][0] = 0;
      *pauVar19 = auRam00169305;
      pauVar19[1] = auRam00169315;
      uStack_40 = 0x8000003000000020;
    }
    else if (uVar18 == 0x16) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][0xb] = 0;
      *(undefined8 *)*pauVar19 = uRam00168db4;
      auVar5[0xf] = (undefined1)uRam00168dcb;
      auVar5._0_15_ = auRam00168dbc;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auVar5;
      *(undefined4 *)(pauVar19[1] + 7) = uRam00168dcb;
      uStack_40 = 0x800000200000001b;
    }
    else if (uVar18 == 0x17) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][10] = 0;
      *(undefined8 *)*pauVar19 = uRam00169343;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam0016934b;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam0016935b;
      *(undefined2 *)(pauVar19[2] + 8) = uRam0016936b;
      uStack_40 = 0x800000300000002a;
    }
    else if (uVar18 == 0x18) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][0xe] = 0;
      *(undefined8 *)*pauVar19 = uRam00167b93;
      auVar2._14_2_ = uRam00167ba9;
      auVar2._0_14_ = auRam00167b9b;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auVar2;
      *(ulonglong *)(pauVar19[1] + 6) = CONCAT62(uRam00167bab,uRam00167ba9);
      uStack_40 = 0x800000200000001e;
    }
    else if (uVar18 == 0x19) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][2] = 0;
      *pauVar19 = auRam001678fe;
      pauVar19[1] = auRam0016790e;
      *(undefined2 *)pauVar19[2] = uRam0016791e;
      uStack_40 = 0x8000003000000022;
    }
    else {
      if (uVar18 != 0x1a) goto code_r0x80a8d4d8;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][6] = 0;
      *pauVar19 = auRam00168c36;
      auVar3._14_2_ = uRam00168c54;
      auVar3._0_14_ = auRam00168c46;
      pauVar19[1] = auVar3;
      *(ulonglong *)(pauVar19[1] + 0xe) = CONCAT62(uRam00168c56,uRam00168c54);
      uStack_40 = 0x8000003000000026;
    }
    pauStack_44 = pauVar19;
    piVar20 = (int *)unnamed_function_9639();
    if (piVar20 != (int *)0x0) {
      uVar14 = CONCAT44(uVar17,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x70) * 4))(uVar14,&pauStack_44);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
      pauVar19 = pauStack_44;
      if (-1 < (longlong)uStack_40) goto code_r0x80a8d694;
    }
    unnamed_function_14769(pauVar19);
    goto code_r0x80a8d694;
  }
  if (iVar15 != 6) goto code_r0x80a8d694;
  piVar20 = (int *)uStack_10;
  if (bVar1) {
    piVar20 = (int *)&uStack_10;
  }
  if ((*piVar20 == 0x636e6163 && (short)piVar20[1] == 0x6c65) ||
     (*piVar20 != 0x69676572 || (short)piVar20[1] != 0x7473)) goto code_r0x80a8d694;
  iVar15 = unnamed_function_5754(auStack_38);
  if (iVar15 == 0) goto code_r0x80a8d694;
  uStack_48 = 4;
  uStack_4c = 0x145107;
  uStack_58 = 0x400145107;
  uVar17 = unnamed_function_7014(auStack_38,&uStack_58);
  iVar15 = unnamed_function_5749(uVar17);
  if (iVar15 == 0) {
    dVar21 = unnamed_function_5753(uVar17);
  }
  else {
    lVar22 = unnamed_function_5751(uVar17);
    dVar21 = (double)lVar22;
  }
  iVar15 = unnamed_function_5280(dVar21);
  uVar17 = (undefined4)((ulonglong)dVar21 >> 0x20);
  if (iVar15 != 2) goto code_r0x80a8d694;
  if (uVar18 == 1) {
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar19[2][0] = 0;
    *pauVar19 = auRam00169305;
    pauVar19[1] = auRam00169315;
    uStack_40 = 0x8000003000000020;
  }
  else if ((((uVar18 == 2) || (uVar18 == 3)) || (uVar18 == 4)) || ((uVar18 == 5 || (uVar18 == 6))))
  {
code_r0x80a8cff8:
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar19[2][2] = 0;
    *pauVar19 = auRam001697f9;
    pauVar19[1] = auRam00169809;
    *(undefined2 *)pauVar19[2] = uRam00169819;
    uStack_40 = 0x8000003000000022;
  }
  else if (uVar18 == 7) {
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar19[1][4] = 0;
    *pauVar19 = auRam0016a2e6;
    *(undefined4 *)pauVar19[1] = uRam0016a2f6;
    uStack_40 = 0x8000002000000014;
  }
  else if (uVar18 == 8) {
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x40);
    pauVar19[3][0] = 0;
    *pauVar19 = auRam00167f7b;
    pauVar19[1] = auRam00167f8b;
    pauVar19[2] = auRam00167f9b;
    uStack_40 = 0x8000004000000030;
  }
  else if (uVar18 == 9) {
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauVar19[1][0xb] = 0;
    *(undefined8 *)*pauVar19 = uRam0016a39a;
    auVar11[0xf] = (undefined1)uRam0016a3b1;
    auVar11._0_15_ = auRam0016a3a2;
    *(undefined1 (*) [16])(*pauVar19 + 8) = auVar11;
    *(undefined4 *)(pauVar19[1] + 7) = uRam0016a3b1;
    uStack_40 = 0x800000200000001b;
  }
  else {
    if (((uVar18 == 10) || (uVar18 == 0xb)) || (uVar18 == 0xc)) goto code_r0x80a8cff8;
    if (uVar18 == 0xd) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][9] = 0;
      *(undefined8 *)*pauVar19 = uRam0016936e;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00169376;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam00169386;
      pauVar19[2][8] = uRam00169396;
      uStack_40 = 0x8000003000000029;
    }
    else if (uVar18 == 0xe) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][8] = 0;
      *(undefined8 *)*pauVar19 = uRam00167b6a;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00167b72;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam00167b82;
      uStack_40 = 0x8000003000000028;
    }
    else if (uVar18 == 0xf) {
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar19[1][3] = 0;
      auVar7[0xf] = (undefined1)uRam00168f92;
      auVar7._0_15_ = auRam00168f83;
      *pauVar19 = auVar7;
      *(undefined4 *)(*pauVar19 + 0xf) = uRam00168f92;
      uStack_40 = 0x8000002000000013;
    }
    else {
      if (uVar18 != 0x10) goto code_r0x80a8cff8;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      pauVar19[2][10] = 0;
      *(undefined8 *)*pauVar19 = uRam00168c5d;
      *(undefined1 (*) [16])(*pauVar19 + 8) = auRam00168c65;
      *(undefined1 (*) [16])(pauVar19[1] + 8) = auRam00168c75;
      *(undefined2 *)(pauVar19[2] + 8) = uRam00168c85;
      uStack_40 = 0x800000300000002a;
    }
  }
  pauStack_44 = pauVar19;
  piVar20 = (int *)unnamed_function_9639();
  if (piVar20 != (int *)0x0) {
    uVar14 = CONCAT44(uVar17,piVar20);
    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x70) * 4))(uVar14,&pauStack_44);
    uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
    pauVar19 = pauStack_44;
    if (-1 < (longlong)uStack_40) goto code_r0x80a8d694;
  }
  unnamed_function_14769(pauVar19);
code_r0x80a8d694:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  piVar20 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar15 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
    uVar14 = CONCAT44(uVar17,uStack_18._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uVar14);
    uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar15 = piVar20[2];
    if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
      uVar14 = CONCAT44(uVar17,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar14);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  piVar20 = piStack_1c;
  if ((piStack_1c != (int *)0x0) &&
     (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
    uVar14 = CONCAT44(uVar17,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar14);
    uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar15 = piVar20[2];
    if ((iVar15 == 0) || (piVar20[2] = iVar15 + -1, iVar15 == 0)) {
      uVar14 = CONCAT44(uVar17,piVar20);
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(uVar14);
      uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
    }
  }
  uVar25 = auStack_28._4_4_;
  if (((int *)auStack_28._4_4_ != (int *)0x0) &&
     (iVar15 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar15 + -1,
     iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))
              (CONCAT44(uVar17,auStack_28._4_4_));
    iVar15 = *(int *)(uVar25 + 8);
    if ((iVar15 == 0) || (*(int *)(uVar25 + 8) = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar25 + 0x10) * 4))(uVar25);
    }
  }
  return;
}



/* F10003   WASM index 10003  Address 0x80a8d7b7 */

void unnamed_function_10003(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  double dVar6;
  longlong lVar7;
  int iVar8;
  undefined8 uStack_88;
  undefined8 auStack_80 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 uStack_40;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iVar8 = ((int *)*param2)[2];
  if ((iVar8 == 0) || (*(int *)(iVar8 + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  iVar8 = *(int *)*param2;
  if (*(char *)(*(int *)(iVar8 + 0x58) + 8) == '\0') {
    uVar1 = CONCAT44(in_register_20000004,auStack_38);
    (**(code **)((ulonglong)*(uint *)(iVar8 + 0x54) * 4))(uVar1,iVar8 + 0x4c,param3);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        uVar1 = CONCAT44(in_register_20000004,piStack_24);
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar1);
        in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
    }
  }
  iVar2 = unnamed_function_9639();
  if (iVar2 != 0) {
    if (iRam001f541c == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar2 != 0) {
      cStack_1 = '\x05';
      uStack_7 = 0;
      uStack_c = uRam001429f9;
      uStack_8 = uRam001429fd;
      unnamed_function_5465(auStack_60,iVar2,&uStack_c);
      if (cStack_1 < '\0') {
        unnamed_function_14769(uStack_c);
      }
      goto code_r0x80a8d9f8;
    }
  }
  uStack_40 = 0;
  _auStack_50 = ZEXT816(0);
  auStack_60 = ZEXT816(0);
code_r0x80a8d9f8:
  if (*(char *)(iVar8 + 0x28) == '\x01') {
    iVar8 = unnamed_function_5754(auStack_60);
    if (iVar8 != 0) {
      uStack_64 = 4;
      uStack_68 = 0x145107;
      auStack_80[0] = 0x400145107;
      uVar3 = unnamed_function_7014(auStack_60,auStack_80);
      iVar8 = unnamed_function_5749(uVar3);
      if (iVar8 == 0) {
        dVar6 = unnamed_function_5753(uVar3);
      }
      else {
        lVar7 = unnamed_function_5751(uVar3);
        dVar6 = (double)lVar7;
      }
      iVar8 = unnamed_function_5280(dVar6);
      in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
      if (iVar8 == 1) {
        uStack_6c = 7;
        uStack_70 = 0x147958;
        uStack_88 = 0x700147958;
        uVar3 = unnamed_function_7014(auStack_60,&uStack_88);
        iVar8 = unnamed_function_5749(uVar3);
        if (iVar8 == 0) {
          dVar6 = unnamed_function_5753(uVar3);
        }
        else {
          lVar7 = unnamed_function_5751(uVar3);
          dVar6 = (double)lVar7;
        }
        iVar8 = unnamed_function_5280(dVar6);
        uVar3 = unnamed_function_7012(param3,0);
        iVar2 = unnamed_function_5749(uVar3);
        if (iVar2 == 0) {
          dVar6 = unnamed_function_5753(uVar3);
        }
        else {
          lVar7 = unnamed_function_5751(uVar3);
          dVar6 = (double)lVar7;
        }
        iVar2 = unnamed_function_5280(dVar6);
        in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
        if (iVar2 == iVar8) {
          uVar3 = unnamed_function_7012(param3,1);
          iVar8 = unnamed_function_5749(uVar3);
          if (iVar8 == 0) {
            dVar6 = unnamed_function_5753(uVar3);
          }
          else {
            lVar7 = unnamed_function_5751(uVar3);
            dVar6 = (double)lVar7;
          }
          iVar8 = unnamed_function_5280(dVar6);
          in_register_20000004 = (undefined4)((ulonglong)dVar6 >> 0x20);
          if (iVar8 == 0) {
            puVar4 = (undefined4 *)unnamed_function_547(&uStack_c,0x1423f0);
            piVar5 = (int *)unnamed_function_9639();
            if (piVar5 != (int *)0x0) {
              uVar1 = CONCAT44(in_register_20000004,piVar5);
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x70) * 4))(uVar1,puVar4);
              in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
            }
            if (*(char *)((int)puVar4 + 0xb) < '\0') {
              unnamed_function_14769(*puVar4);
            }
            unnamed_function_10004();
          }
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  piVar5 = uStack_40._4_4_;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar8 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,uStack_40._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  piVar5 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar8 = piStack_44[1], piStack_44[1] = iVar8 + -1, iVar8 == 0))
  {
    uVar1 = CONCAT44(in_register_20000004,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  uVar3 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar8 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar8 + -1,
     iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_50._4_4_));
    iVar8 = *(int *)(uVar3 + 8);
    if ((iVar8 == 0) || (*(int *)(uVar3 + 8) = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  return;
}



/* F10004   WASM index 10004  Address 0x80a8dc67 */

void unnamed_function_10004(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *puStack_c = CONCAT35(uRam0012fe59,uRam0012fe54);
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0012fe5c,uRam0012fe59);
  lStack_8 = -0x7fffffeffffffff3;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&puStack_c,auStack_38);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F10005   WASM index 10005  Address 0x80a8de55 */

void unnamed_function_10005(int param1)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *apiStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  piVar1 = *(int **)(param1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    iStack_18 = 0;
    uStack_20 = 0;
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x14) * 4))(&puStack_2c,piVar1);
    if (iStack_28 != 0) {
      iVar3 = iStack_28 * 0xc;
      puVar2 = puStack_2c;
      do {
        iVar5 = (int)*(char *)((int)puVar2 + 0xb);
        iVar4 = *(int *)((int)puVar2 + 4);
        if (-1 < iVar5) {
          iVar4 = iVar5;
        }
        if (iVar4 != 0) {
          puStack_14 = (undefined8 *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
          puStack_8 = &uStack_20;
          ppuStack_10 = &puStack_14;
          puStack_c = puVar2;
          if (uStack_20._4_4_ == iStack_18) {
            unnamed_function_174(&ppuStack_10);
          }
          else {
            if (*(char *)((int)puVar2 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_14,*(undefined4 *)puVar2,*(int *)((int)puVar2 + 4));
            }
            else {
              *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(puVar2 + 1);
              *puStack_14 = *puVar2;
            }
            puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
          }
          uStack_20 = CONCAT44(((int)puStack_14 - (int)uStack_20) / 0xc,(int)uStack_20);
        }
        puVar2 = (undefined8 *)((int)puVar2 + 0xc);
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    puVar2 = puStack_2c;
    if (puStack_2c != (undefined8 *)0x0) {
      if (iStack_28 != 0) {
        iVar3 = iStack_28 * 0xc;
        do {
          if (*(char *)((int)puVar2 + iVar3 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar2 + iVar3 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
      }
      iStack_28 = ((int)puVar2 - (int)puStack_2c) / 0xc;
      unnamed_function_14769(puStack_2c);
    }
    if (uStack_20._4_4_ != 0) {
      iVar3 = *(int *)(param1 + 0x5c);
      piVar1 = *(int **)(param1 + 0x60);
      if (piVar1 != (int *)0x0) {
        piVar1[2] = piVar1[2] + 2;
      }
      iStack_30 = 0x1cc3dc;
      uStack_34 = 0x2a75;
      apiStack_3c[0] = (int *)export::_Znwm(0xc);
      apiStack_3c[0][2] = (int)piVar1;
      apiStack_3c[0][1] = iVar3;
      *apiStack_3c[0] = param1;
      unnamed_function_11902(&uStack_20,apiStack_3c,param1);
      if (*(uint *)(iStack_30 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(apiStack_3c[0]);
      }
      if ((piVar1 != (int *)0x0) &&
         ((iVar3 = piVar1[2], iVar3 == 0 || (piVar1[2] = iVar3 + -1, iVar3 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    iVar3 = (int)uStack_20;
    if ((int)uStack_20 != 0) {
      iVar4 = (int)uStack_20;
      if (uStack_20._4_4_ != 0) {
        iVar4 = uStack_20._4_4_ * 0xc;
        do {
          iVar5 = iVar3 + iVar4;
          if (*(char *)(iVar5 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar5 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = (int)uStack_20;
      }
      uStack_20 = CONCAT44((iVar3 - iVar4) / 0xc,(int)uStack_20);
      unnamed_function_14769(iVar4);
    }
  }
  return;
}



/* F10006   WASM index 10006  Address 0x80a8e118 */

void unnamed_function_10006(int *param1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (piVar2 = *(int **)(*(int *)*param1 + 0x2c), piVar2 != (int *)0x0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F10007   WASM index 10007  Address 0x80a8e153 */

void unnamed_function_10007(undefined4 param1)

{
  if (iRam001f1238 < 0) {
    unnamed_function_14769(uRam001f1230);
  }
  return;
}



/* F10008   WASM index 10008  Address 0x80a8e179 */

undefined4 * unnamed_function_10008(undefined4 param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *param3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined2 uVar20;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  char cStack_45;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 *puStack_28;
  int iStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  char **ppcStack_10;
  int aiStack_c [2];
  undefined4 *puStack_4;
  
  iVar15 = 0;
  param3 = (undefined4 *)export::_Znwm(0x90);
  *(undefined1 *)(param3 + 2) = uRam0014548a;
  param3[1] = uRam00145486;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 5;
  *(undefined1 *)((int)param3 + 9) = 0;
  *(undefined8 *)(param3 + 8) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  *(undefined1 *)((int)param3 + 0x2a) = 0;
  *(undefined2 *)(param3 + 10) = 0;
  *param3 = 0x1cc528;
  *(undefined1 (*) [16])(param3 + 0xb) = ZEXT216(0);
  *(undefined1 *)(param3 + 0x11) = uRam0014548a;
  *(ulonglong *)(param3 + 0xf) = CONCAT44(uRam00145486,uRam00145482);
  *(undefined2 *)(param3 + 0x18) = 0x101;
  *(undefined8 *)(param3 + 0x16) = 0;
  *(undefined8 *)(param3 + 0x14) = 0x3ff0000000000000;
  *(undefined4 *)((int)param3 + 0x45) = 0x90000;
  *(undefined8 *)(param3 + 0x1d) = 0;
  *(undefined1 (*) [16])(param3 + 0x19) = ZEXT216(0);
  *(undefined8 *)(param3 + 0x1f) = 0xffffffff00000000;
  piVar4 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar4 + 3) = 1;
  *piVar4 = 0x1745a4;
  param3[0x22] = piVar4;
  piVar4[1] = 0;
  piVar4[2] = 1;
  piVar3 = piVar4 + 3;
  param3[0x21] = piVar3;
  uStack_18 = 0;
  uStack_20 = 0;
  if (cRam001f2e30 == '\0') {
    uStack_54 = 0x18b;
    uStack_58 = 0x14ce3c;
    uStack_60 = 0x18b0014ce3c;
    unnamed_function_7018(0x1f2e08,&uStack_60,0);
    unnamed_function_14685(0x2bed);
    cRam001f2e30 = '\x01';
  }
  pcStack_50 = (char *)0x1f2e08;
  if (cRam001f2d70 == '\0') {
    uStack_54 = 0x112;
    uStack_58 = 0x14b2fe;
    uStack_60 = 0x1120014b2fe;
    unnamed_function_7018(0x1f2d48,&uStack_60,0);
    unnamed_function_14685(0x2be9);
    cRam001f2d70 = '\x01';
  }
  uStack_4c = 0x48;
  uStack_4b = 0x2d;
  uStack_4a = 0x1f;
  uStack_49 = 0;
  do {
    uVar9 = *(undefined4 *)((int)&pcStack_50 + iVar15);
    iVar5 = unnamed_function_7011(uVar9);
    if (iVar5 != 0) {
      uVar16 = 0;
      do {
        pcVar6 = (char *)unnamed_function_7012(uVar9,uVar16);
        uStack_38 = uStack_38 & 0xffffff;
        puStack_40 = (undefined4 *)((uint)puStack_40 & 0xffffff00);
        ppuVar10 = *(undefined4 ***)(pcVar6 + 0x10);
        if (*pcVar6 != '\x03') {
          ppuVar10 = &puStack_40;
        }
        if (*(char *)((int)ppuVar10 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_30,*ppuVar10,ppuVar10[1]);
        }
        else {
          puStack_28 = ppuVar10[2];
          uStack_30 = *(undefined8 *)ppuVar10;
        }
        iVar5 = (int)uStack_20;
        uVar7 = uStack_20._4_4_;
        if (uStack_20._4_4_ == uStack_18) {
          uVar11 = uStack_20._4_4_ + 1;
          if (0x15555555 < uVar11) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar12 = 0x15555555;
          uVar1 = uStack_20._4_4_ << 1;
          uVar18 = (undefined1)uVar1;
          uVar19 = (undefined1)(uVar1 >> 8);
          uVar20 = (undefined2)(uVar1 >> 0x10);
          if (uVar1 <= uVar11) {
            uVar18 = (undefined1)uVar11;
            uVar19 = (undefined1)(uVar11 >> 8);
            uVar20 = (undefined2)(uVar11 >> 0x10);
          }
          if (uStack_20._4_4_ < 0xaaaaaaa) {
            uVar12 = CONCAT22(uVar20,CONCAT11(uVar19,uVar18));
          }
          if (uVar12 == 0) {
            iVar17 = 0;
          }
          else {
            if (0x15555555 < uVar12) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar17 = export::_Znwm(uVar12 * 0xc);
          }
          iVar2 = uVar7 * 0xc;
          puVar13 = (undefined8 *)(iVar17 + iVar2);
          *(undefined4 **)(puVar13 + 1) = puStack_28;
          *puVar13 = uStack_30;
          uStack_30 = 0;
          puStack_28 = (undefined4 *)0x0;
          iVar14 = (int)puVar13 + uVar7 * -0xc;
          if (iVar2 != 0) {
            memory_copy(0,0,iVar2,iVar5,iVar14);
          }
          uStack_20 = CONCAT44((int)(uVar7 * 0xc + 0xc) / 0xc,iVar14);
          uStack_18 = uVar12;
          if (iVar5 != 0) {
            unnamed_function_14769(iVar5);
          }
        }
        else {
          puVar13 = (undefined8 *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
          *(undefined4 **)(puVar13 + 1) = puStack_28;
          *puVar13 = uStack_30;
          uStack_30 = 0;
          puStack_28 = (undefined4 *)0x0;
          iVar17 = (int)uStack_20;
        }
        uStack_20 = CONCAT44((int)(((iVar17 + uVar7 * 0xc) - (int)uStack_20) + 0xc) / 0xc,
                             (int)uStack_20);
        if ((int)puStack_28 < 0) {
          unnamed_function_14769((undefined4)uStack_30);
        }
        uVar7 = unnamed_function_7011(uVar9);
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar7);
    }
    iVar15 = iVar15 + 4;
  } while (iVar15 != 8);
  param3[0xb] = 2;
  piVar4[2] = piVar4[2] + 2;
  iStack_24 = 0x1cc544;
  puStack_28 = (undefined4 *)0x2a88;
  puVar8 = (undefined4 *)export::_Znwm(0xc);
  puVar8[2] = piVar4;
  puVar8[1] = piVar3;
  *puVar8 = param3;
  uStack_30 = CONCAT44(uStack_30._4_4_,puVar8);
  unnamed_function_11902(&uStack_20,&uStack_30,param3);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined4)uStack_30);
  }
  unnamed_function_4627(&pcStack_50);
  piVar4[2] = piVar4[2] + 1;
  iVar15 = 0x1cc554;
  iStack_34 = 0x1cc554;
  uStack_38 = 0x2a89;
  puStack_40 = (undefined4 *)export::_Znwm(0xc);
  pcVar6 = pcStack_50;
  puStack_40[2] = piVar4;
  puStack_40[1] = piVar3;
  *puStack_40 = param3;
  if (*pcStack_50 == '\x01') {
    if (((pcStack_50[1] == '\0') && (piVar4[1] != -1)) &&
       (iVar5 = param3[0xb] + -1, param3[0xb] = iVar5, iVar5 == 0)) {
      *(undefined1 *)((int)param3 + 0x29) = 1;
    }
  }
  else {
    if (*(int *)(pcStack_50 + 0x40) == *(int *)(pcStack_50 + 0x44)) {
      uVar9 = unnamed_function_180(pcStack_50 + 0x3c,&puStack_40);
      uVar18 = (undefined1)uVar9;
      uVar19 = (undefined1)((uint)uVar9 >> 8);
      uVar20 = (undefined2)((uint)uVar9 >> 0x10);
    }
    else {
      puVar13 = (undefined8 *)(*(int *)(pcStack_50 + 0x3c) + *(int *)(pcStack_50 + 0x40) * 0x10);
      *puVar13 = CONCAT44(uStack_3c,puStack_40);
      *(uint *)(puVar13 + 1) = uStack_38;
      *(int *)((int)puVar13 + 0xc) = iStack_34;
      if (*(int *)(iStack_34 + 4) != 0) {
        uStack_38 = 0;
        iStack_34 = 0x1743cc;
      }
      puVar13 = puVar13 + 2;
      uVar18 = SUB41(puVar13,0);
      uVar19 = (undefined1)((uint)puVar13 >> 8);
      uVar20 = (undefined2)((uint)puVar13 >> 0x10);
    }
    *(int *)(pcVar6 + 0x40) =
         CONCAT22(uVar20,CONCAT11(uVar19,uVar18)) - *(int *)(pcVar6 + 0x3c) >> 4;
    iVar15 = iStack_34;
  }
  if (*(uint *)(iVar15 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(puStack_40);
  }
  piVar3 = (int *)CONCAT13(uStack_49,CONCAT12(uStack_4a,CONCAT11(uStack_4b,uStack_4c)));
  if ((piVar3 != (int *)0x0) && (iVar15 = piVar3[1], piVar3[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar15 = piVar3[2];
    if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  cStack_45 = '\x05';
  pcStack_50 = pcRam0012ece4;
  uStack_4c = uRam0012ece8;
  uStack_4b = 0;
  ppcStack_10 = &pcStack_50;
  puStack_4 = param3 + 7;
  unnamed_function_8710(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  *(undefined4 *)(iVar15 + 0x28) = 0x1cc564;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8a;
  *(undefined4 *)(iVar15 + 0x34) = 0;
  iVar5 = *(int *)(iVar15 + 0x38);
  *(undefined4 *)(iVar15 + 0x38) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(iVar15 + 0x2c));
  }
  *(undefined4 *)(iVar15 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar15 + 0x34) = 0x1d5;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_4c = 0;
  pcStack_50 = (char *)0x6e65706f;
  cStack_45 = '\x04';
  puVar8 = param3 + 4;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccaa0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8b;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_48 = 0;
  pcStack_50 = (char *)0x6c436e6f;
  uStack_4c = 0x6f;
  uStack_4b = 0x73;
  uStack_4a = 0x65;
  uStack_49 = 100;
  cStack_45 = '\b';
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccab0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8c;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_46 = 0;
  cStack_45 = '\n';
  pcStack_50 = (char *)uRam001423e5;
  uStack_4c = (undefined1)((ulonglong)uRam001423e5 >> 0x20);
  uStack_4b = (undefined1)((ulonglong)uRam001423e5 >> 0x28);
  uStack_4a = (undefined1)((ulonglong)uRam001423e5 >> 0x30);
  uStack_49 = (undefined1)((ulonglong)uRam001423e5 >> 0x38);
  uStack_48 = (undefined1)uRam001423ed;
  uStack_47 = (undefined1)((ushort)uRam001423ed >> 8);
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccac0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8d;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  cStack_45 = '\a';
  pcStack_50 = pcRam0013d58c;
  uStack_4c = (undefined1)uRam0013d590;
  uStack_4b = (undefined1)((uint3)uRam0013d590 >> 8);
  uStack_4a = (undefined1)((uint3)uRam0013d590 >> 0x10);
  uStack_49 = 0;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccad0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8e;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  pcStack_50 = (char *)export::_Znwm(0x10);
  pcStack_50[0xc] = '\0';
  *(undefined8 *)pcStack_50 = uRam001402e5;
  *(undefined4 *)(pcStack_50 + 8) = uRam001402ed;
  uStack_4c = 0xc;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0x10;
  uStack_47 = 0;
  uStack_46 = 0;
  cStack_45 = -0x80;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccae0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a8f;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  cStack_45 = '\x05';
  pcStack_50 = pcRam00137ef0;
  uStack_4c = uRam00137ef4;
  uStack_4b = 0;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccaf0;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a90;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_48 = 0;
  pcStack_50 = (char *)0x656b6174;
  uStack_4c = 0x42;
  uStack_4b = 0x61;
  uStack_4a = 99;
  uStack_49 = 0x6b;
  cStack_45 = '\b';
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb00;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a91;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  pcStack_50 = (char *)export::_Znwm(0x10);
  pcStack_50[0xc] = '\0';
  *(undefined8 *)pcStack_50 = uRam00147814;
  *(undefined4 *)(pcStack_50 + 8) = uRam0014781c;
  uStack_4c = 0xc;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0x10;
  uStack_47 = 0;
  uStack_46 = 0;
  cStack_45 = -0x80;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb10;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a92;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_48 = 0;
  pcStack_50 = (char *)0x54646461;
  uStack_4c = 0x61;
  uStack_4b = 0x72;
  uStack_4a = 0x6f;
  uStack_49 = 0x73;
  cStack_45 = '\b';
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb20;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a93;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  cStack_45 = '\x06';
  pcStack_50 = pcRam001328d8;
  uStack_4c = (undefined1)uRam001328dc;
  uStack_4b = (undefined1)((ushort)uRam001328dc >> 8);
  uStack_4a = 0;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb30;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a94;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  uStack_48 = 0;
  pcStack_50 = (char *)0x646e6573;
  uStack_4c = 0x43;
  uStack_4b = 0x68;
  uStack_4a = 0x61;
  uStack_49 = 0x74;
  cStack_45 = '\b';
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb40;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a95;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  pcStack_50 = (char *)export::_Znwm(0x10);
  pcStack_50[0xe] = '\0';
  *(ulonglong *)pcStack_50 = CONCAT26(uRam00142f4c,uRam00142f46);
  *(ulonglong *)(pcStack_50 + 6) = CONCAT62(uRam00142f4e,uRam00142f4c);
  uStack_4c = 0xe;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0x10;
  uStack_47 = 0;
  uStack_46 = 0;
  cStack_45 = -0x80;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb50;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a96;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  pcStack_50 = (char *)export::_Znwm(0x10);
  pcStack_50[0xd] = '\0';
  *(ulonglong *)pcStack_50 = CONCAT35(uRam00131718,uRam00131713);
  *(ulonglong *)(pcStack_50 + 5) = CONCAT53(uRam0013171b,uRam00131718);
  uStack_4c = 0xd;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0x10;
  uStack_47 = 0;
  uStack_46 = 0;
  cStack_45 = -0x80;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  iVar15 = aiStack_c[0];
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar5 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar5 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(iVar15 + 0x28) = 0x1ccb60;
  *(undefined4 *)(iVar15 + 0x24) = 0x2a97;
  *(undefined4 **)(iVar15 + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  pcStack_50 = (char *)export::_Znwm(0x10);
  pcStack_50[0xd] = '\0';
  *(ulonglong *)pcStack_50 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)(pcStack_50 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_4c = 0xd;
  uStack_4b = 0;
  uStack_4a = 0;
  uStack_49 = 0;
  uStack_48 = 0x10;
  uStack_47 = 0;
  uStack_46 = 0;
  cStack_45 = -0x80;
  ppcStack_10 = &pcStack_50;
  puStack_4 = puVar8;
  unnamed_function_8679(aiStack_c,&puStack_4,&pcStack_50,&ppcStack_10);
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0;
  iVar15 = *(int *)(aiStack_c[0] + 0x28);
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1743cc;
  uVar16 = *(uint *)(iVar15 + 4);
  if (uVar16 != 0) {
    (**(code **)((ulonglong)uVar16 * 4))(*(undefined4 *)(aiStack_c[0] + 0x1c));
  }
  *(undefined4 *)(aiStack_c[0] + 0x28) = 0x1ccbd0;
  *(undefined4 *)(aiStack_c[0] + 0x24) = 0x2a98;
  *(undefined4 **)(aiStack_c[0] + 0x1c) = param3;
  if (cStack_45 < '\0') {
    unnamed_function_14769(pcStack_50);
  }
  iVar15 = piVar4[2];
  if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  iVar15 = (int)uStack_20;
  if ((int)uStack_20 != 0) {
    iVar5 = (int)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar5 = uStack_20._4_4_ * 0xc;
      do {
        iVar17 = iVar5 + iVar15;
        if (*(char *)(iVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar17 + -0xc));
        }
        iVar5 = iVar5 + -0xc;
      } while (iVar5 != 0);
      iVar5 = (int)uStack_20;
    }
    uStack_20 = CONCAT44((iVar15 - iVar5) / 0xc,(int)uStack_20);
    unnamed_function_14769(iVar5);
  }
  iVar15 = piVar4[2];
  if ((iVar15 == 0) || (piVar4[2] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  return param3;
}



/* F10009   WASM index 10009  Address 0x80a8f28d */

void unnamed_function_10009(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    iVar2 = *(int *)(iVar1 + 0x2c) + -1;
    *(int *)(iVar1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x29) = 1;
    }
  }
  return;
}



/* F10010   WASM index 10010  Address 0x80a8f2cd */

void unnamed_function_10010(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    iVar2 = *(int *)(iVar1 + 0x2c) + -1;
    *(int *)(iVar1 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      *(undefined1 *)(iVar1 + 0x29) = 1;
    }
  }
  return;
}



/* F10012   WASM index 10012  Address 0x80a9f882 */

void unnamed_function_10012(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_10060(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10013   WASM index 10013  Address 0x80a9f8c4 */

void unnamed_function_10013(undefined1 *param1,int *param2,undefined4 param3)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x28);
  return;
}



/* F10014   WASM index 10014  Address 0x80a9f8fb */

void unnamed_function_10014(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_10034(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10015   WASM index 10015  Address 0x80a9f93e */

void unnamed_function_10015(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined4 uVar2;
  undefined4 param1_01;
  int *piVar3;
  longlong lVar4;
  double dVar5;
  double param1_02;
  int iVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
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
  
  iVar6 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  if ((*(char *)(iVar6 + 0x2a) == '\x01') && (iVar1 = unnamed_function_5754(param1_00), iVar1 != 0))
  {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_40 = 0x900137d8e;
    uVar2 = unnamed_function_7014(param1_00,&uStack_40);
    iVar1 = unnamed_function_5749(uVar2);
    if (iVar1 == 0) {
      dVar5 = unnamed_function_5753(uVar2);
    }
    else {
      lVar4 = unnamed_function_5751(uVar2);
      dVar5 = (double)lVar4;
    }
    iVar1 = unnamed_function_5280(dVar5);
    if ((iVar1 == 1) && (iVar1 = unnamed_function_10061(), -1 < iVar1)) {
      uStack_c = 4;
      uStack_10 = 0x142bfb;
      uStack_48 = 0x400142bfb;
      uVar2 = unnamed_function_7014(param1_00,&uStack_48);
      param1_02 = unnamed_function_5753(uVar2);
      uStack_14 = 7;
      uStack_18 = 0x152c9e;
      uStack_50 = 0x700152c9e;
      dVar5 = param1_02;
      iVar1 = unnamed_function_8327(param1_02,&uStack_50);
      uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
      if (iVar1 == 0) {
        uStack_1c = 5;
        uStack_20 = 0x1505db;
        uStack_58 = 0x5001505db;
        dVar5 = param1_02;
        iVar1 = unnamed_function_8327(param1_02,&uStack_58);
        uVar2 = (undefined4)((ulonglong)dVar5 >> 0x20);
        if (iVar1 == 0) {
          uStack_24 = 7;
          uStack_28 = 0x152c9e;
          uStack_60 = 0x700152c9e;
          iVar1 = unnamed_function_8331(param1_02,&uStack_60);
          if (iVar1 == 0) {
            uStack_2c = 4;
            uStack_30 = 0x13937c;
            uStack_68 = 0x40013937c;
            uVar2 = unnamed_function_7014(param1_00,&uStack_68);
            iVar1 = unnamed_function_4651(uVar2);
            if (iVar1 == 0) {
              unnamed_function_10062(176.0);
            }
            else {
              uStack_34 = 3;
              uStack_38 = 0x1313df;
              uStack_70 = 0x3001313df;
              uVar2 = unnamed_function_7014(param1_00,&uStack_70);
              uVar2 = unnamed_function_4610(uVar2);
              unnamed_function_10063(iVar6,param1_00,uVar2);
            }
          }
          goto code_r0x80a9fb20;
        }
      }
      uStack_24 = 4;
      uStack_28 = 0x13937c;
      uStack_78 = 0x40013937c;
      param1_01 = unnamed_function_7014(param1_00,&uStack_78);
      iVar6 = unnamed_function_4651(param1_01);
      if (iVar6 == 0) {
        unnamed_function_10062(176.0);
      }
      else {
        piVar3 = (int *)unnamed_function_9639();
        if (piVar3 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x4c) * 4))(CONCAT44(uVar2,piVar3),param1_00);
        }
      }
    }
  }
code_r0x80a9fb20:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10016   WASM index 10016  Address 0x80a9fb61 */

void unnamed_function_10016(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_10063(param1_01,param2_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10017   WASM index 10017  Address 0x80a9fbcd */

void unnamed_function_10017(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 (*pauVar9) [16];
  undefined4 *puVar10;
  double dVar11;
  longlong lVar12;
  int param1_00;
  int iVar13;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 (*pauStack_68) [16];
  longlong lStack_64;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 (*pauStack_3c) [16];
  longlong lStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar6 = unnamed_function_7012(param3,0);
  if ((*(char *)(param1_00 + 0x2a) == '\x01') && (iVar7 = unnamed_function_5754(uVar6), iVar7 != 0))
  {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_d8 = 0x900137d8e;
    uVar8 = unnamed_function_7014(uVar6,&uStack_d8);
    iVar7 = unnamed_function_5749(uVar8);
    if (iVar7 == 0) {
      dVar11 = unnamed_function_5753(uVar8);
    }
    else {
      lVar12 = unnamed_function_5751(uVar8);
      dVar11 = (double)lVar12;
    }
    iVar7 = unnamed_function_5280(dVar11);
    if (iVar7 == 8) {
      pauVar9 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar9[1][3] = 0;
      auVar1[0xf] = (undefined1)uRam0013b552;
      auVar1._0_15_ = auRam0013b543;
      *pauVar9 = auVar1;
      *(undefined4 *)(*pauVar9 + 0xf) = uRam0013b552;
      auStack_c0._0_12_ = ZEXT812(0x8000002000000013) << 0x20;
      auStack_c0._0_4_ = pauVar9;
      iVar7 = unnamed_function_9458(auStack_c0);
      if (auStack_c0[0xb] < '\0') {
        unnamed_function_14769(auStack_c0._0_4_);
      }
      if (iVar7 != 0) {
        pauStack_68 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_68[1][0] = 0;
        *pauStack_68 = auRam001316a4;
        lStack_64 = -0x7fffffdffffffff0;
        _auStack_18 = ZEXT816(0);
        auStack_28 = ZEXT816(0);
        auStack_30[0] = 4;
        puVar10 = (undefined4 *)export::_Znwm(0x18);
        puVar10[5] = 0;
        *puVar10 = 0x1743b8;
        *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
        auStack_14._0_4_ = puVar10;
        auStack_18 = (undefined1  [4])(puVar10 + 3);
        unnamed_function_9459(auStack_c0,&pauStack_68,auStack_30);
        iVar7 = unnamed_function_5749(auStack_c0);
        if (iVar7 == 0) {
          dVar11 = unnamed_function_5753(auStack_c0);
        }
        else {
          lVar12 = unnamed_function_5751(auStack_c0);
          dVar11 = (double)lVar12;
        }
        iVar7 = unnamed_function_5280(dVar11);
        uVar8 = (undefined4)((ulonglong)dVar11 >> 0x20);
        if ((piStack_9c != (int *)0x0) &&
           (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piStack_9c[2];
          if ((iVar13 == 0) || (piStack_9c[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_9c);
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if ((piStack_a4 != (int *)0x0) &&
           (iVar13 = piStack_a4[1], piStack_a4[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_a4);
          (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piStack_a4[2];
          if ((iVar13 == 0) || (piStack_a4[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if ((piStack_ac != (int *)0x0) &&
           (iVar13 = piStack_ac[1], piStack_ac[1] = iVar13 + -1, iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,piStack_ac);
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = piStack_ac[2];
          if ((iVar13 == 0) || (piStack_ac[2] = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_ac);
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar4 = auStack_14._8_4_;
        if (((int *)auStack_14._8_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,auStack_14._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar4 = auStack_14._0_4_;
        if (((int *)auStack_14._0_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,auStack_14._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        uVar4 = auStack_28._12_4_;
        if (((int *)auStack_28._12_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar5 = CONCAT44(uVar8,auStack_28._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar5);
          uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar5 = CONCAT44(uVar8,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
          }
        }
        if (lStack_64 < 0) {
          unnamed_function_14769(pauStack_68);
        }
        if (iVar7 < 0) {
          unnamed_function_10062(175.0);
        }
        else {
          pauStack_3c = (undefined1 (*) [16])export::_Znwm(0x20);
          pauStack_3c[1][3] = 0;
          *(undefined4 *)(*pauStack_3c + 0xf) = uRam0013b552;
          auVar2[0xf] = (undefined1)uRam0013b552;
          auVar2._0_15_ = auRam0013b543;
          *pauStack_3c = auVar2;
          uStack_c4 = 4;
          uStack_c8 = 0x1314fc;
          lStack_38 = -0x7fffffdfffffffed;
          uStack_e0 = 0x4001314fc;
          pauVar9 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_e0);
          auStack_c0 = *pauVar9;
          uStack_b0 = *(undefined4 *)pauVar9[1];
          piStack_ac = *(int **)(pauVar9[1] + 4);
          if (piStack_ac != (int *)0x0) {
            piStack_ac[1] = piStack_ac[1] + 1;
          }
          uStack_a8 = *(undefined4 *)(pauVar9[1] + 8);
          piStack_a4 = *(int **)(pauVar9[1] + 0xc);
          if (piStack_a4 != (int *)0x0) {
            piStack_a4[1] = piStack_a4[1] + 1;
          }
          uStack_a0 = *(undefined4 *)pauVar9[2];
          piStack_9c = *(int **)(pauVar9[2] + 4);
          if (piStack_9c != (int *)0x0) {
            piStack_9c[1] = piStack_9c[1] + 1;
          }
          uStack_cc = 2;
          uStack_d0 = 0x146670;
          uStack_e8 = 0x200146670;
          pauVar9 = (undefined1 (*) [16])unnamed_function_7014(uVar6,&uStack_e8);
          auStack_98 = *pauVar9;
          uStack_88 = *(undefined4 *)pauVar9[1];
          piStack_84 = *(int **)(pauVar9[1] + 4);
          if (piStack_84 != (int *)0x0) {
            piStack_84[1] = piStack_84[1] + 1;
          }
          uStack_80 = *(undefined4 *)(pauVar9[1] + 8);
          piStack_7c = *(int **)(pauVar9[1] + 0xc);
          if (piStack_7c != (int *)0x0) {
            piStack_7c[1] = piStack_7c[1] + 1;
          }
          uStack_78 = *(undefined4 *)pauVar9[2];
          piStack_74 = *(int **)(pauVar9[2] + 4);
          if (piStack_74 != (int *)0x0) {
            piStack_74[1] = piStack_74[1] + 1;
          }
          uStack_6c = 2;
          puStack_70 = auStack_c0;
          uStack_f0 = CONCAT44(2,puStack_70);
          unnamed_function_5755(&pauStack_68,&uStack_f0);
          unnamed_function_9459(auStack_30,&pauStack_3c,&pauStack_68);
          uVar6 = auStack_14._8_4_;
          if (((int *)auStack_14._8_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,auStack_14._8_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = *(int *)(uVar6 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,uVar6);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          uVar6 = auStack_14._0_4_;
          if (((int *)auStack_14._0_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,auStack_14._0_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = *(int *)(uVar6 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,uVar6);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          uVar6 = auStack_28._12_4_;
          if (((int *)auStack_28._12_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,auStack_28._12_4_);
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = *(int *)(uVar6 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,uVar6);
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          if ((piStack_44 != (int *)0x0) &&
             (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piStack_44[2];
            if ((iVar7 == 0) || (piStack_44[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piStack_4c[2];
            if ((iVar7 == 0) || (piStack_4c[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          if ((piStack_54 != (int *)0x0) &&
             (iVar7 = piStack_54[1], piStack_54[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_54);
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piStack_54[2];
            if ((iVar7 == 0) || (piStack_54[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piStack_54);
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_74);
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_7c);
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar7 = piStack_84[1], piStack_84[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_84);
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_9c;
          if ((piStack_9c != (int *)0x0) &&
             (iVar7 = piStack_9c[1], piStack_9c[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_9c);
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_a4;
          if ((piStack_a4 != (int *)0x0) &&
             (iVar7 = piStack_a4[1], piStack_a4[1] = iVar7 + -1, iVar7 == 0)) {
            uVar5 = CONCAT44(uVar8,piStack_a4);
            (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(uVar5);
            uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              uVar5 = CONCAT44(uVar8,piVar3);
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar5);
              uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
            }
          }
          piVar3 = piStack_ac;
          if ((piStack_ac != (int *)0x0) &&
             (iVar7 = piStack_ac[1], piStack_ac[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(CONCAT44(uVar8,piStack_ac));
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          if (lStack_38 < 0) {
            unnamed_function_14769(pauStack_3c);
          }
          *(undefined1 *)(param1_00 + 0x28) = 1;
          unnamed_function_10033(param1_00);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10018   WASM index 10018  Address 0x80aa05f8 */

void unnamed_function_10018(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_10047(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10019   WASM index 10019  Address 0x80aa063a */

void unnamed_function_10019(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined4 param1_01;
  
  param1_01 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  unnamed_function_10058(param1_01,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10020   WASM index 10020  Address 0x80aa069e */

void unnamed_function_10020(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_10050(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10021   WASM index 10021  Address 0x80aa06e0 */

void unnamed_function_10021(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined4 param1_00;
  undefined4 auStack_c [2];
  char cStack_1;
  
  param1_00 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5761(auStack_c,param2_00);
  unnamed_function_10051(param1_00,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10022   WASM index 10022  Address 0x80aa0761 */

void unnamed_function_10022(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  
  iVar4 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(param1_00);
  uVar1 = unnamed_function_7012(param3,1);
  if ((((*(char *)(iVar4 + 0x2a) == '\x01') && (*(int *)(iVar4 + 0x34) != 0)) &&
      (iVar2 == *(int *)(iVar4 + 0x7c))) && (iVar2 = unnamed_function_7010(uVar1), iVar2 != 0)) {
    unnamed_function_10175(*(int *)(iVar4 + 0x34),*(int *)(iVar4 + 0x34) + 0x60,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10023   WASM index 10023  Address 0x80aa080a */

void unnamed_function_10023(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  iVar1 = unnamed_function_10061();
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)iVar1;
  return;
}



/* F10024   WASM index 10024  Address 0x80aa0841 */

void unnamed_function_10024(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *apuStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *puStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar1 = (undefined8 *)*param2;
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar2 != 0) {
    puStack_2c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_2c + 0xd) = 0;
    *puStack_2c = CONCAT35(uRam00141694,uRam0014168f);
    *(ulonglong *)((int)puStack_2c + 5) = CONCAT53(uRam00141697,uRam00141694);
    uStack_28 = -0x7fffffeffffffff3;
    iStack_4 = 0x1ccb90;
    uStack_8 = 0x2a9a;
    apuStack_10[0] = puVar1;
    unnamed_function_9460(&puStack_2c,apuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
    }
    if (uStack_28 < 0) {
      unnamed_function_14769(puStack_2c);
    }
    puStack_1c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_1c + 0xb) = 0;
    *puStack_1c = CONCAT17((undefined1)uRam00133d53,uRam00133d4c);
    *(undefined4 *)((int)puStack_1c + 7) = uRam00133d53;
    uStack_18 = 0xb;
    uStack_14 = -0x7ffffff0;
    iStack_20 = 0x1ccba0;
    uStack_28 = CONCAT44(0x2a9b,(undefined4)uStack_28);
    puStack_2c = puVar1;
    unnamed_function_9460(&puStack_1c,&puStack_2c);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(puStack_2c);
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(puStack_1c);
    }
    iStack_30 = 0x1ccbc0;
    uStack_34 = 0x2a9c;
    uStack_14 = CONCAT13(7,(undefined3)uStack_14);
    puStack_1c = puRam001454a4;
    uStack_18 = (uint)uRam001454a8;
    apuStack_3c[0] = puVar1;
    unnamed_function_9460(&puStack_1c,apuStack_3c);
    if (*(uint *)(iStack_30 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(apuStack_3c[0]);
    }
    if (uStack_14 < 0) {
      unnamed_function_14769(puStack_1c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10025   WASM index 10025  Address 0x80aa0a57 */

undefined4 * unnamed_function_10025(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *param1_00;
  int iVar4;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1cc528;
  piVar2 = (int *)param1[0x22];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0x7b) < '\0') {
    unnamed_function_14769(param1[0x1c]);
  }
  iVar3 = param1[0x19];
  if (iVar3 != 0) {
    iVar4 = iVar3;
    if (param1[0x1a] != 0) {
      iVar4 = param1[0x1a] * 0xc;
      do {
        if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = param1[0x19];
    }
    param1[0x1a] = (iVar3 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  if (*(char *)((int)param1 + 0x47) < '\0') {
    unnamed_function_14769(param1[0xf]);
  }
  param1_00 = (undefined4 *)param1[0xe];
  param1[0xe] = 0;
  if (param1_00 != (undefined4 *)0x0) {
    unnamed_function_12905(param1_00 + 4);
    if (*(uint *)(param1_00[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[3] + 4) * 4))(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  iVar3 = param1[0xd];
  param1[0xd] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_10172(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0xc];
  param1[0xc] = 0;
  if (iVar3 != 0) {
    unnamed_function_10026(iVar3);
    if (*(char *)(iVar3 + 0x3f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar3 + 0x34));
    }
    uVar1 = unnamed_function_12905(iVar3);
    unnamed_function_14769(uVar1);
  }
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



/* F10026   WASM index 10026  Address 0x80aa0c55 */

void unnamed_function_10026(int param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int param2;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2 = 0;
  if (*(char *)(param1 + 0x40) == '\0') {
    *(undefined1 *)(param1 + 0x40) = 1;
    iVar1 = unnamed_function_9639();
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x84) != 0) {
        do {
          uVar3 = *(undefined4 *)(iVar1 + 0x84);
          export::_ZNSt3__29to_stringEi(auStack_1c,param2);
          puVar2 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_1c,0,0x1396a5,0xd);
          uStack_8 = *(uint *)(puVar2 + 1);
          uStack_10 = *puVar2;
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 1) = 0;
          unnamed_function_9495(uVar3,&uStack_10);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(auStack_1c[0]);
          }
          uVar3 = *(undefined4 *)(iVar1 + 0x84);
          export::_ZNSt3__29to_stringEi(auStack_1c,param2);
          puVar2 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_1c,0,0x137e49,0xf);
          uStack_8 = *(uint *)(puVar2 + 1);
          uStack_10 = *puVar2;
          *puVar2 = 0;
          *(undefined4 *)(puVar2 + 1) = 0;
          unnamed_function_9495(uVar3,&uStack_10);
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(auStack_1c[0]);
          }
          param2 = param2 + 1;
        } while (param2 != 5);
      }
      uStack_8 = CONCAT13(9,(undefined3)uStack_8);
      uStack_10 = uRam0013cdf1;
      uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam0013cdf9) & 0xffff00ff;
      unnamed_function_12912(iVar1 + 100,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    unnamed_function_12906(param1);
  }
  return;
}



/* F10027   WASM index 10027  Address 0x80aa0de8 */

void unnamed_function_10027(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_10025(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F10028   WASM index 10028  Address 0x80aa0df3 */

uint unnamed_function_10028(int param1)

{
  return (uint)*(byte *)(param1 + 0x2a);
}



/* F10029   WASM index 10029  Address 0x80aa0dfc */

void unnamed_function_10029(int param1,double param2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 param1_00;
  int *param1_01;
  double dVar3;
  undefined1 uVar4;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined1 uStack_57;
  char cStack_51;
  undefined8 uStack_48;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x2a) != '\x01') {
    return;
  }
  if (*(double *)(param1 + 0x50) < 1.0) {
    dVar3 = param2 * 3.0 + *(double *)(param1 + 0x50);
    if (1.0 <= dVar3) {
      dVar3 = 1.0;
    }
    *(double *)(param1 + 0x50) = dVar3;
    iVar2 = *(int *)(param1 + 0x30);
    *(double *)(iVar2 + 0x20) = dVar3;
    unnamed_function_10030(iVar2);
  }
  unnamed_function_10031(auStack_28);
  iVar2 = unnamed_function_5754(auStack_28);
  if (iVar2 != 0) {
    uStack_2c = 10;
    uStack_30 = 0x12ed2b;
    uStack_48 = 0xa0012ed2b;
    param1_00 = unnamed_function_7014(auStack_28,&uStack_48);
    iVar2 = unnamed_function_5754(param1_00);
    if (iVar2 != 0) {
      dVar3 = param2;
      if (*(char *)(param1 + 0x60) == '\0') {
        dVar3 = -param2;
      }
      dVar3 = *(double *)(param1 + 0x58) + dVar3;
      *(double *)(param1 + 0x58) = dVar3;
      uVar1 = 0x3ff0000000000000;
      if (1.0 < dVar3) {
        uVar4 = 0;
      }
      else {
        uVar1 = 0;
        if (0.0 <= dVar3) goto code_r0x80aa0f0b;
        uVar4 = 1;
      }
      *(undefined1 *)(param1 + 0x60) = uVar4;
      *(undefined8 *)(param1 + 0x58) = uVar1;
    }
  }
code_r0x80aa0f0b:
  if (iRam001f541c == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iRam001f541c + 0x264);
  }
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x31) != '\x01')) {
    iVar2 = *(int *)(param1 + 0x34);
    if (*(char *)(iVar2 + 0xc5) == '\0') {
      cStack_51 = '\x05';
      uStack_57 = 0;
      uStack_5c = uRam00145486;
      uStack_58 = uRam0014548a;
      dVar3 = unnamed_function_10115(&uStack_5c);
      dVar3 = unnamed_function_10116(iVar2 + 200,param2,dVar3);
      if (cStack_51 < '\0') {
        unnamed_function_14769(uStack_5c);
      }
      if (dVar3 != 0.0) {
        unnamed_function_758(*(undefined4 *)(iVar2 + 0x30),dVar3);
        unnamed_function_758(*(undefined4 *)(iVar2 + 0x90),dVar3);
        if (*(char *)(iVar2 + 0xc4) == '\x01') {
          unnamed_function_10179(iVar2,iVar2);
          unnamed_function_10179(iVar2,iVar2 + 0x60);
        }
      }
    }
    unnamed_function_10033(param1);
    unnamed_function_10034(param1);
  }
  else {
    puStack_3c = (undefined8 *)export::_Znwm(0x40);
    *(undefined1 *)((int)puStack_3c + 0x39) = 0;
    *puStack_3c = uRam0016a04e;
    *(undefined1 (*) [16])(puStack_3c + 1) = auRam0016a056;
    *(undefined1 (*) [16])(puStack_3c + 3) = auRam0016a066;
    *(undefined1 (*) [16])(puStack_3c + 5) = auRam0016a076;
    *(undefined1 *)(puStack_3c + 7) = uRam0016a086;
    lStack_38 = -0x7fffffbfffffffc7;
    unnamed_function_10032(&puStack_3c);
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
    param1_01 = (int *)unnamed_function_9639();
    if (((param1_01 != (int *)0x0) &&
        (iVar2 = (**(code **)((ulonglong)*(uint *)(*param1_01 + 8) * 4))(param1_01), iVar2 != 0)) &&
       (iVar2 = (**(code **)((ulonglong)*(uint *)(*param1_01 + 0x1c) * 4))(param1_01), iVar2 != 0))
    {
      unnamed_function_9727(param1_01);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10030   WASM index 10030  Address 0x80aa11b7 */

void unnamed_function_10030(int param1)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 in_register_20000004;
  undefined8 uVar4;
  int iVar5;
  double dVar6;
  int *piVar7;
  int iVar8;
  double dVar9;
  double param1_00;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 auStack_148 [2];
  double dStack_140;
  double dStack_138;
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [12];
  int *piStack_54;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char cStack_35;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined1 uStack_10;
  undefined1 uStack_f;
  char cStack_d;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  dVar2 = dRam001de1b8;
  dVar1 = dRam001de1b0;
  dStack_138 = 0.0;
  if (*(double *)(param1 + 0x20) < 1.0) {
    dVar9 = FLOOR((dRam001de1b0 + -1020.0) * 0.5) + 475.0;
    if (dRam001de1b0 <= 1020.0) {
      dVar9 = 475.0;
    }
    param1_00 = *(double *)(param1 + 0x20) * -1.5707963267948966;
    dVar6 = unnamed_function_14710(param1_00);
    in_register_20000004 = (undefined4)((ulonglong)param1_00 >> 0x20);
    dStack_138 = 0.0 - FLOOR(dVar9 * (dVar6 + 1.0));
  }
  uStack_4 = 1;
  cStack_35 = '\x03';
  uStack_40 = (uint)CONCAT12(uRam00145eb6,uRam00145eb4);
  puStack_8 = auStack_148;
  uStack_150 = CONCAT44(1,puStack_8);
  uStack_130 = 0;
  piStack_12c = (int *)0x0;
  dStack_140 = (double)CONCAT71(dStack_140._1_7_,2);
  auStack_148[0] = 0x12f07f;
  uStack_128 = 0;
  piStack_124 = (int *)0x0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  unnamed_function_5756(auStack_78,&uStack_150);
  unnamed_function_12909(param1,&uStack_40,auStack_78);
  piVar7 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar4 = CONCAT44(in_register_20000004,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(auStack_60._4_4_ + 8);
    if ((iVar5 == 0) || (*(int *)(auStack_60._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_60._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (((int *)auStack_70._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_70._12_4_ + 4), *(int *)(auStack_70._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,auStack_70._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._12_4_ + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = *(int *)(auStack_70._12_4_ + 8);
    if ((iVar5 == 0) || (*(int *)(auStack_70._12_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,auStack_70._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._12_4_ + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar7 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar5 = piStack_11c[1], piStack_11c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar7 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
    uVar4 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      uVar4 = CONCAT44(in_register_20000004,piVar7);
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar4);
      in_register_20000004 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar7 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar5 = piStack_12c[1], piStack_12c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_12c));
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if (cStack_35 < '\0') {
    unnamed_function_14769(uStack_40);
  }
  iVar5 = unnamed_function_9639();
  if (iVar5 != 0) {
    cStack_d = '\t';
    uStack_f = 0;
    uStack_18 = uRam0013cdf1;
    uStack_10 = uRam0013cdf9;
    dStack_138 = 0.0;
    dStack_140 = dVar1 * 0.5 + -518.0;
    auStack_148[0] = CONCAT31(auStack_148[0]._1_3_,2);
    uStack_130 = 0;
    piStack_12c = (int *)0x0;
    uStack_128 = 0;
    piStack_124 = (int *)0x0;
    uStack_110 = 0;
    dStack_118 = dVar2 * 0.5 + -326.5;
    uStack_120 = CONCAT31(uStack_120._1_3_,2);
    auStack_108 = ZEXT816(0);
    uStack_e8 = 0;
    uStack_f0 = 0x4082480000000000;
    uStack_f8 = 2;
    auStack_e0 = ZEXT816(0);
    uStack_c8 = 0x4084680000000000;
    uStack_d0 = 2;
    auStack_c0 = ZEXT816(0);
    uStack_b0 = 0;
    uStack_a4 = 4;
    puStack_a8 = auStack_148;
    uStack_158 = CONCAT44(4,puStack_a8);
    unnamed_function_5755(auStack_a0,&uStack_158);
    uStack_50 = uStack_80;
    uStack_44 = 1;
    auStack_78[0] = 0x13393e;
    auStack_70 = auStack_a0;
    _auStack_60 = _auStack_90;
    uStack_80 = 0;
    puStack_48 = auStack_78;
    uStack_160 = CONCAT44(1,puStack_48);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(&uStack_40,&uStack_160);
    unnamed_function_12909(iVar5 + 100,&uStack_18,&uStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piStack_1c[2];
      if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar5 = piStack_24[2];
      if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piStack_2c[2];
      if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar7 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar3 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar7 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    piVar7 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    uVar3 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar5 = *(int *)(uVar3 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    iVar5 = 0xa0;
    do {
      piVar7 = *(int **)((int)auStack_148 + iVar5 + -4);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)((int)&uStack_158 + iVar5 + 4);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = *(int **)((int)&uStack_160 + iVar5 + 4);
      if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      iVar5 = iVar5 + -0x28;
    } while (iVar5 != 0);
    if (cStack_d < '\0') {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  return;
}



/* F10031   WASM index 10031  Address 0x80aa1b47 */

void unnamed_function_10031(undefined1 (*param1) [16])

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x26c);
  }
  if (iVar3 == 0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    cStack_29 = '\x05';
    uStack_2f = 0;
    uStack_34 = uRam00145486;
    uStack_30 = uRam0014548a;
    unnamed_function_5465(auStack_28,iVar3,&uStack_34);
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
  }
  iVar3 = unnamed_function_5754(auStack_28);
  piVar2 = uStack_8._4_4_;
  if (iVar3 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    *param1 = auStack_28;
    *(undefined4 *)param1[1] = auStack_18._0_4_;
    *(undefined4 *)(param1[1] + 4) = auStack_18._4_4_;
    if (auStack_18._4_4_ != 0) {
      *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = uStack_10;
    *(int **)(param1[1] + 0xc) = piStack_c;
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    *(undefined4 *)param1[2] = (undefined4)uStack_8;
    *(int **)(param1[2] + 4) = uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      uStack_8._4_4_[1] = uStack_8._4_4_[1] + 1;
    }
  }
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



/* F10032   WASM index 10032  Address 0x80aa1dcd */

void unnamed_function_10032(undefined8 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_160;
  undefined8 uStack_158;
  int iStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined1 uStack_120;
  undefined8 uStack_118;
  int *piStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [20];
  int *piStack_dc;
  int *piStack_d4;
  int *piStack_cc;
  undefined8 *puStack_c8;
  longlong lStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  char cStack_b1;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined1 auStack_88 [20];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 uStack_8;
  
  memory_fill(0,0x88,0,auStack_88);
  uStack_60 = 0x1743cc;
  uStack_64 = 0x8a4;
  uStack_70 = 0x1743cc;
  uStack_74 = 0x8a4;
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  uStack_30 = 0;
  auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  uStack_8 = 0;
  iVar3 = unnamed_function_9054(param1,1,auStack_88);
  unnamed_function_8763(auStack_88);
  if (iVar3 == 0) {
    uStack_b8 = 0;
    uStack_bc = 0x74616863;
    cStack_b1 = '\x04';
    puStack_c8 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c8 + 0xe) = 0;
    *puStack_c8 = CONCAT26(uRam0013fb54,uRam0013fb4e);
    *(ulonglong *)((int)puStack_c8 + 6) = CONCAT62(uRam0013fb56,uRam0013fb54);
    lStack_c4 = -0x7fffffeffffffff2;
    uStack_138 = 0;
    uStack_140 = 0x3ff0000000000000;
    auStack_148[0] = 2;
    _auStack_130 = ZEXT816(0);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_158,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      iStack_150 = *(int *)(param1 + 1);
      uStack_158 = *param1;
    }
    uStack_118 = 0;
    uStack_120 = 3;
    piStack_10c = (int *)export::_Znwm(0x18);
    *piStack_10c = 0x174328;
    piStack_10c[1] = 0;
    piStack_10c[2] = 0;
    piStack_10c[5] = iStack_150;
    *(undefined8 *)(piStack_10c + 3) = uStack_158;
    uStack_f4 = 2;
    _auStack_108 = ZEXT816(0);
    uStack_158 = 0;
    iStack_150 = 0;
    piStack_110 = piStack_10c + 3;
    puStack_f8 = auStack_148;
    uStack_160 = CONCAT44(2,puStack_f8);
    unnamed_function_5755(auStack_f0,&uStack_160);
    unnamed_function_8933(auStack_b0,&uStack_bc,&puStack_c8,auStack_f0);
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piStack_8c[2];
      if ((iVar3 == 0) || (piStack_8c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar3 = piStack_94[2];
      if ((iVar3 == 0) || (piStack_94[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
      }
    }
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piStack_9c[2];
      if ((iVar3 == 0) || (piStack_9c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
      }
    }
    if ((piStack_cc != (int *)0x0) &&
       (iVar3 = piStack_cc[1], piStack_cc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
      iVar3 = piStack_cc[2];
      if ((iVar3 == 0) || (piStack_cc[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 0x10) * 4))(piStack_cc);
      }
    }
    if ((piStack_d4 != (int *)0x0) &&
       (iVar3 = piStack_d4[1], piStack_d4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
      iVar3 = piStack_d4[2];
      if ((iVar3 == 0) || (piStack_d4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
      }
    }
    if ((piStack_dc != (int *)0x0) &&
       (iVar3 = piStack_dc[1], piStack_dc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar3 = piStack_dc[2];
      if ((iVar3 == 0) || (piStack_dc[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
      }
    }
    piVar1 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar3 = piStack_fc[1], piStack_fc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_108._4_4_;
    if (((int *)auStack_108._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar3 = piStack_10c[1], piStack_10c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = uStack_138._4_4_;
    if ((uStack_138._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_150 < 0) {
      unnamed_function_14769((undefined4)uStack_158);
    }
    if (lStack_c4 < 0) {
      unnamed_function_14769(puStack_c8);
    }
    if (cStack_b1 < '\0') {
      unnamed_function_14769(uStack_bc);
    }
  }
  return;
}



/* F10033   WASM index 10033  Address 0x80aa246e */

void unnamed_function_10033(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 auStack_e0 [2];
  undefined1 uStack_d8;
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  char cStack_6d;
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  char cStack_45;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  if (*(int *)(param1 + 0x30) == 0) {
    return;
  }
  iVar4 = unnamed_function_9639();
  if (iVar4 == 0) {
    return;
  }
  if (*(char *)(param1 + 0x28) == '\0') {
    if (*(int *)(iVar4 + 0x80) != 0) {
      iVar5 = unnamed_function_10520(*(int *)(iVar4 + 0x80));
      if (iVar5 != 0) goto code_r0x80aa24cf;
    }
    if ((*(int *)(iVar4 + 0x94) == 0) ||
       (*(char *)(*(int *)(*(int *)(iVar4 + 0x94) + 0x1c) + 0x62) == '\0')) {
      uVar6 = *(byte *)(*(int *)(param1 + 0x38) + 0x34) ^ 1;
    }
  }
code_r0x80aa24cf:
  uVar7 = uVar6 & 1;
  if (uVar7 != *(uint *)(param1 + 0x80)) {
    *(uint *)(param1 + 0x80) = uVar7;
    uVar8 = *(undefined4 *)(param1 + 0x30);
    cStack_6d = '\x03';
    uStack_78 = (uint)CONCAT12(uRam00145eb6,uRam00145eb4);
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    uStack_4 = 1;
    auStack_30._8_8_ = 0x3ff0000000000000;
    if (uVar7 == 0) {
      auStack_30._8_8_ = 0x3fe0000000000000;
    }
    auStack_30[0] = 2;
    auStack_38[0] = 0x12e523;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    puStack_8 = auStack_38;
    uStack_e8 = CONCAT44(1,puStack_8);
    unnamed_function_5756(auStack_e0,&uStack_e8);
    unnamed_function_12909(uVar8,&uStack_78,auStack_e0);
    uVar1 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_6d < '\0') {
      unnamed_function_14769(uStack_78);
    }
    uStack_3c = 1;
    uStack_74 = 0;
    uStack_78 = 0x65746167;
    cStack_6d = '\x04';
    puStack_40 = auStack_38;
    uStack_f0 = CONCAT44(1,puStack_40);
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    auStack_30._8_8_ = (double)((uVar6 ^ 0xffffffff) & 1);
    auStack_30[0] = 1;
    auStack_38[0] = 0x14467c;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    unnamed_function_5756(auStack_e0,&uStack_f0);
    unnamed_function_12909(uVar8,&uStack_78,auStack_e0);
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar4 = *(int *)(auStack_c0._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_c0._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 0x10) * 4))(auStack_c0._4_4_);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar4 = *(int *)(auStack_d0._4_4_ + 8);
      if ((iVar4 == 0) || (*(int *)(auStack_d0._4_4_ + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 0x10) * 4))(auStack_d0._4_4_);
      }
    }
    piVar2 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (cStack_6d < '\0') {
      unnamed_function_14769(uStack_78);
    }
    if ((uVar6 & 1) == 0) {
      cStack_45 = '\t';
      uStack_47 = 0;
      uStack_50 = uRam0013090b;
      uStack_48 = uRam00130913;
      uStack_ac = 1;
      uStack_d8 = 1;
      auStack_e0[0] = 0x134188;
      _auStack_d0 = ZEXT816(0);
      _auStack_c0 = ZEXT816(0);
      puStack_b0 = auStack_e0;
      uStack_f8 = CONCAT44(1,puStack_b0);
      unnamed_function_5756(auStack_a8,&uStack_f8);
      uVar3 = uStack_88;
      uStack_7c = 1;
      auStack_38[0] = 0x1336c1;
      auStack_30 = auStack_a8;
      uStack_20 = auStack_98._0_4_;
      piStack_1c = auStack_98._4_4_;
      uStack_18 = auStack_98._8_4_;
      piStack_14 = auStack_98._12_4_;
      uStack_88 = 0;
      uStack_10 = (undefined4)uVar3;
      piStack_c = (int *)((ulonglong)uVar3 >> 0x20);
      puStack_80 = auStack_38;
      uStack_100 = CONCAT44(1,puStack_80);
      _auStack_98 = ZEXT816(0);
      unnamed_function_5756(&uStack_78,&uStack_100);
      unnamed_function_12909(uVar8,&uStack_50,&uStack_78);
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
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_88._4_4_;
      if ((uStack_88._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar8 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar4 = *(int *)(uVar8 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar2 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar8 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar4 = *(int *)(uVar8 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar8 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar2 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar4 = piStack_c4[1], piStack_c4[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  return;
}



/* F10034   WASM index 10034  Address 0x80aa2fcf */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10034(int param1)

{
  char cVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  int *piVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 in_register_20000004;
  undefined8 in_i1q;
  undefined8 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  undefined4 *******pppppppuVar17;
  undefined4 *******pppppppuVar18;
  undefined1 (*pauVar19) [16];
  char *pcVar20;
  double dVar21;
  longlong lVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  undefined8 **ppuVar26;
  uint uVar27;
  undefined8 *puVar28;
  uint uVar29;
  undefined4 *******pppppppuVar30;
  uint uVar31;
  int iVar32;
  undefined8 uVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  int iVar37;
  undefined4 *puVar38;
  uint uVar39;
  undefined8 uStack_5b0;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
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
  ushort uStack_4a0;
  undefined2 uStack_49e;
  undefined1 auStack_498 [12];
  int *piStack_48c;
  undefined1 auStack_488 [12];
  int *piStack_47c;
  undefined8 *apuStack_474 [2];
  undefined4 *******apppppppuStack_46c [2];
  char cStack_461;
  undefined4 auStack_460 [2];
  undefined1 auStack_458 [12];
  int *piStack_44c;
  undefined4 uStack_448;
  int *piStack_444;
  undefined4 uStack_440;
  int *piStack_43c;
  undefined4 uStack_438;
  int *piStack_434;
  undefined4 uStack_430;
  undefined1 uStack_428;
  double dStack_420;
  undefined8 uStack_418;
  undefined1 auStack_410 [12];
  int *piStack_404;
  undefined8 *apuStack_400 [2];
  undefined8 *puStack_3f8;
  undefined4 uStack_3f4;
  undefined1 *puStack_3f0;
  undefined4 uStack_3ec;
  undefined1 *puStack_3e8;
  undefined4 uStack_3e4;
  undefined1 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined8 uStack_3d8;
  undefined4 uStack_3d0;
  undefined1 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined1 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined1 *puStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 *puStack_3a0;
  undefined4 uStack_39c;
  undefined8 *puStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 *puStack_380;
  undefined4 uStack_37c;
  undefined8 *puStack_378;
  undefined4 uStack_374;
  undefined8 uStack_370;
  undefined1 uStack_368;
  char cStack_365;
  undefined8 uStack_360;
  undefined4 uStack_358;
  int *piStack_34c;
  int *piStack_344;
  int *piStack_33c;
  undefined1 *puStack_338;
  undefined4 uStack_334;
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined1 auStack_2f8 [8];
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  int *piStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined1 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 *puStack_2c0;
  undefined4 uStack_2bc;
  undefined1 *puStack_2b8;
  undefined4 uStack_2b4;
  undefined1 *puStack_2b0;
  undefined4 uStack_2ac;
  undefined8 uStack_2a8;
  undefined1 uStack_2a0;
  char cStack_29d;
  undefined4 *******pppppppuStack_29c;
  uint uStack_298;
  undefined4 uStack_294;
  undefined1 *puStack_290;
  undefined4 uStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  undefined1 *puStack_280;
  undefined4 uStack_27c;
  undefined4 *******pppppppuStack_278;
  undefined1 uStack_274;
  undefined1 uStack_273;
  undefined2 uStack_272;
  undefined1 uStack_270;
  undefined2 uStack_26f;
  char cStack_26d;
  undefined4 uStack_26c;
  undefined1 auStack_268 [12];
  int *piStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_208 [20];
  int *apiStack_1f4 [5];
  undefined1 auStack_1e0 [8];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined2 uStack_48;
  undefined4 *******pppppppuStack_44;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  byte bStack_38;
  byte bStack_37;
  double dStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar32 = 0;
  dVar35 = 0.0;
  if (*(char *)(param1 + 0x2a) != '\x01') {
    return;
  }
  if (*(int *)(param1 + 0x30) == 0) {
    return;
  }
  unnamed_function_10031(auStack_28);
  uVar33 = CONCAT44(in_register_20000004,auStack_28);
  iVar10 = unnamed_function_5754(auStack_28);
  uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
  if (iVar10 == 0) goto code_r0x80aa94a6;
  piVar11 = (int *)unnamed_function_9639();
  uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
  if (piVar11 == (int *)0x0) goto code_r0x80aa94a6;
  dStack_30 = 0.0;
  auStack_1e0[0] = 0;
  auStack_1d8 = ZEXT816(0);
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0;
  auStack_1b0 = ZEXT816(0);
  auStack_1a0 = ZEXT816(0);
  uStack_190 = 0;
  auStack_188 = ZEXT816(0);
  auStack_178 = ZEXT816(0);
  uStack_168 = 0;
  uStack_140 = 0;
  auStack_160 = ZEXT816(0);
  auStack_150 = ZEXT816(0);
  auStack_128 = ZEXT816(0);
  auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  auStack_e8 = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  auStack_b0 = ZEXT816(0);
  uStack_3c = 0;
  bStack_38 = 0;
  bStack_37 = 0;
  pppppppuStack_44 = (undefined4 *******)0x0;
  uStack_40 = 0;
  uStack_3e = 0;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  auStack_88 = ZEXT816(0);
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_48 = 0;
  uStack_50 = 0;
  auStack_60 = ZEXT816(0);
  auStack_100 = ZEXT816(0);
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  puVar23 = auStack_1e0;
  do {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),auStack_208);
    uVar9 = CONCAT44((int)((ulonglong)in_i1q >> 0x20),piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x40) * 4))(uVar33,uVar9,8,iVar32);
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    uVar14 = (undefined4)((ulonglong)uVar9 >> 0x20);
    unnamed_function_240(puVar23,auStack_208);
    piVar4 = apiStack_1f4[4];
    if ((apiStack_1f4[4] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[4][1], apiStack_1f4[4][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44(uVar12,apiStack_1f4[4]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[4] + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar4 = apiStack_1f4[2];
    if ((apiStack_1f4[2] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[2][1], apiStack_1f4[2][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44(uVar12,apiStack_1f4[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[2] + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar4 = apiStack_1f4[0];
    if ((apiStack_1f4[0] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[0][1], apiStack_1f4[0][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44(uVar12,apiStack_1f4[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[0] + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar33 = CONCAT44(uVar12,auStack_208);
    uVar9 = CONCAT44(uVar14,piVar11);
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x40) * 4))(uVar33,uVar9,0xd,iVar32);
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),puVar23 + 200);
    in_i1q = CONCAT44((int)((ulonglong)uVar9 >> 0x20),auStack_208);
    unnamed_function_240(puVar23 + 200,auStack_208);
    piVar4 = apiStack_1f4[4];
    if ((apiStack_1f4[4] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[4][1], apiStack_1f4[4][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),apiStack_1f4[4]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[4] + 8) * 4))(uVar33);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
      }
    }
    piVar4 = apiStack_1f4[2];
    if ((apiStack_1f4[2] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[2][1], apiStack_1f4[2][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),apiStack_1f4[2]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[2] + 8) * 4))(uVar33);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
      }
    }
    piVar4 = apiStack_1f4[0];
    if ((apiStack_1f4[0] != (int *)0x0) &&
       (iVar10 = apiStack_1f4[0][1], apiStack_1f4[0][1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),apiStack_1f4[0]);
      (**(code **)((ulonglong)*(uint *)(*apiStack_1f4[0] + 8) * 4))(uVar33);
      iVar10 = piVar4[2];
      if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(uVar33);
      }
    }
    puVar23 = puVar23 + 0x28;
    iVar32 = iVar32 + 1;
  } while (iVar32 != 5);
  iVar32 = unnamed_function_10042(*(undefined4 *)(param1 + 0x7c));
  if (iRam001f541c == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = *(int *)(iRam001f541c + 0x264);
  }
  uStack_20c = 7;
  uStack_210 = 0x12ea46;
  uStack_230 = 0x70012ea46;
  uVar12 = unnamed_function_7014(auStack_28,&uStack_230);
  iVar13 = unnamed_function_5749(uVar12);
  if (iVar13 == 0) {
    dVar21 = unnamed_function_5753(uVar12);
  }
  else {
    lVar22 = unnamed_function_5751(uVar12);
    dVar21 = (double)lVar22;
  }
  uVar12 = unnamed_function_5280(dVar21);
  uStack_214 = 10;
  uStack_218 = 0x12ea4e;
  uStack_50 = CONCAT44(uStack_50._4_4_,uVar12);
  uStack_238 = 0xa0012ea4e;
  uVar12 = unnamed_function_7014(auStack_28,&uStack_238);
  iVar13 = unnamed_function_5749(uVar12);
  if (iVar13 == 0) {
    dVar21 = unnamed_function_5753(uVar12);
  }
  else {
    lVar22 = unnamed_function_5751(uVar12);
    dVar21 = (double)lVar22;
  }
  uVar12 = unnamed_function_5280(dVar21);
  uStack_21c = 7;
  uStack_220 = 0x12ecea;
  uStack_50 = CONCAT44(uVar12,(int)uStack_50);
  uStack_240 = 0x70012ecea;
  uVar12 = unnamed_function_7014(auStack_28,&uStack_240);
  uVar12 = unnamed_function_5754(uVar12);
  uStack_224 = 10;
  uStack_228 = 0x12ed2b;
  uStack_48 = CONCAT11(uStack_48._1_1_,(char)uVar12);
  uStack_248 = 0xa0012ed2b;
  uVar12 = unnamed_function_7014(auStack_28,&uStack_248);
  uVar12 = unnamed_function_5754(uVar12);
  uStack_48 = CONCAT11((char)uVar12,(byte)uStack_48);
  iVar13 = (int)*(char *)(param1 + 0x7b);
  if (uStack_3c < 0) {
    puVar15 = *(undefined8 **)(param1 + 0x70);
    if (-1 < iVar13) {
      puVar15 = (undefined8 *)(param1 + 0x70);
    }
    iVar37 = *(int *)(param1 + 0x74);
    if (-1 < iVar13) {
      iVar37 = iVar13;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (&pppppppuStack_44,puVar15,iVar37);
  }
  else if (iVar13 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&pppppppuStack_44,*(undefined4 *)(param1 + 0x70),*(undefined4 *)(param1 + 0x74));
  }
  else {
    uStack_3c = *(int *)(param1 + 0x78);
    uVar33 = *(undefined8 *)(param1 + 0x70);
    pppppppuStack_44 = (undefined4 *******)uVar33;
    uStack_40 = (undefined2)((ulonglong)uVar33 >> 0x20);
    uStack_3e = (undefined2)((ulonglong)uVar33 >> 0x30);
  }
  if (iVar10 == 0) {
    bStack_38 = 0;
  }
  else {
    bStack_38 = (byte)((*(byte *)(iVar10 + 0x50) & 0x40) >> 6);
  }
  if (iVar32 == 0) {
    bStack_37 = 0;
  }
  else {
    bStack_37 = (byte)((*(byte *)(iVar32 + 200) & 0x40) >> 6);
  }
  dVar21 = *(double *)(param1 + 0x58) * -1.5707963267948966;
  dStack_30 = unnamed_function_14710(dVar21);
  uVar12 = (undefined4)((ulonglong)dVar21 >> 0x20);
  dStack_30 = dStack_30 + 1.0;
  iVar10 = *(int *)(param1 + 0x30);
  iVar32 = 0;
  puVar23 = auStack_1e0;
  uVar24 = (uint)(byte)uStack_48;
  if (uVar24 != *(uint *)(iVar10 + 0x28)) {
    *(uint *)(iVar10 + 0x28) = uVar24;
    if (uVar24 == 0) {
      uVar14 = unnamed_function_10466();
    }
    else {
      if (cRam001f2cd8 == '\0') {
        uStack_5a4 = 0x45;
        uStack_5a8 = 0x116585;
        uStack_5b0 = 0x4500116585;
        unnamed_function_7018(0x1f2cb0,&uStack_5b0,0);
        unnamed_function_14685(0x2be6);
        cRam001f2cd8 = '\x01';
      }
      uVar14 = 0x1f2cb0;
    }
    uStack_384 = 7;
    uStack_388 = 0x1427cf;
    uStack_358._0_3_ = (uint3)uStack_358 & 0xffff00;
    uStack_360 = 0x6574616c506e776f;
    uStack_358 = CONCAT13(8,(uint3)uStack_358);
    uStack_4b0 = 0x7001427cf;
    pauVar19 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_4b0);
    auStack_330 = *pauVar19;
    iVar13 = *(int *)(pauVar19[1] + 4);
    uStack_320 = *(double *)pauVar19[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar13 = *(int *)(pauVar19[1] + 0xc);
    uStack_318 = *(undefined8 *)(pauVar19[1] + 8);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    uStack_310 = *(undefined4 *)pauVar19[2];
    piStack_30c = *(int **)(pauVar19[2] + 4);
    if (piStack_30c != (int *)0x0) {
      piStack_30c[1] = piStack_30c[1] + 1;
    }
    uVar14 = unnamed_function_10466();
    uStack_38c = 5;
    uStack_390 = 0x1459b0;
    uStack_4b8 = 0x5001459b0;
    pauVar19 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_4b8);
    auVar36 = *pauVar19;
    uStack_308 = auVar36._0_4_;
    piStack_304 = auVar36._4_4_;
    uStack_300 = auVar36._8_4_;
    uStack_2fc = auVar36._12_4_;
    iVar13 = *(int *)(pauVar19[1] + 4);
    auStack_2f8 = *(undefined1 (*) [8])pauVar19[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    uStack_2f0._0_4_ = *(undefined4 *)(pauVar19[1] + 8);
    uStack_2f0._4_4_ = *(int **)(pauVar19[1] + 0xc);
    if (uStack_2f0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_2f0._4_4_ + 4) = *(int *)((int)uStack_2f0._4_4_ + 4) + 1;
    }
    uStack_2e8 = *(undefined4 *)pauVar19[2];
    piStack_2e4 = *(int **)(pauVar19[2] + 4);
    if (piStack_2e4 != (int *)0x0) {
      piStack_2e4[1] = piStack_2e4[1] + 1;
    }
    uStack_37c = 2;
    puStack_380 = auStack_330;
    uStack_4c0 = CONCAT44(2,puStack_380);
    unnamed_function_5755(&pppppppuStack_278,&uStack_4c0);
    uVar33 = uStack_258;
    uStack_374 = 1;
    auStack_460[0] = 0x147457;
    auStack_458[4] = uStack_274;
    auStack_458._0_4_ = pppppppuStack_278;
    auStack_458[5] = uStack_273;
    auStack_458._6_2_ = uStack_272;
    auStack_458[8] = uStack_270;
    auStack_458._9_2_ = uStack_26f;
    auStack_458[0xb] = cStack_26d;
    piStack_44c = (int *)uStack_26c;
    uStack_448 = auStack_268._0_4_;
    piStack_444 = auStack_268._4_4_;
    uStack_440 = auStack_268._8_4_;
    piStack_43c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_438 = (undefined4)uVar33;
    piStack_434 = (int *)((ulonglong)uVar33 >> 0x20);
    puStack_378 = (undefined8 *)auStack_460;
    uStack_4c8 = CONCAT44(1,puStack_378);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_4a8,&uStack_4c8);
    dVar21 = (double)CONCAT44(uVar12,iVar10);
    unnamed_function_12909(iVar10,&uStack_360,&uStack_4a8);
    uVar12 = auStack_488._4_4_;
    if (((int *)auStack_488._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_488._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_48c;
    if ((piStack_48c != (int *)0x0) &&
       (iVar13 = piStack_48c[1], piStack_48c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_48c);
      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_498._4_4_;
    if (((int *)auStack_498._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_498._4_4_ + 4), *(int *)(auStack_498._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_498._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_434;
    if ((piStack_434 != (int *)0x0) &&
       (iVar13 = piStack_434[1], piStack_434[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_434);
      (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_43c;
    if ((piStack_43c != (int *)0x0) &&
       (iVar13 = piStack_43c[1], piStack_43c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_43c);
      (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_444;
    if ((piStack_444 != (int *)0x0) &&
       (iVar13 = piStack_444[1], piStack_444[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_444);
      (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar13 = piStack_25c[1], piStack_25c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_2e4;
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar13 = piStack_2e4[1], piStack_2e4[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_2f0._4_4_;
    if ((uStack_2f0._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_2f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_2f8._4_4_;
    if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_2f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar13 = piStack_30c[1], piStack_30c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_30c);
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_320._4_4_;
    if ((uStack_320._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_320._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    if (uStack_358 < 0) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),(undefined4 *******)uStack_360);
      unnamed_function_14769((undefined4 *******)uStack_360);
    }
  }
  uVar12 = (undefined4)((ulonglong)dVar21 >> 0x20);
  uVar24 = (uint)uStack_48._1_1_;
  if (uVar24 != *(uint *)(iVar10 + 0x2c)) {
    *(uint *)(iVar10 + 0x2c) = uVar24;
    if (uVar24 == 0) {
      uVar14 = unnamed_function_10473();
    }
    else {
      if (cRam001f2dd0 == '\0') {
        uStack_5a4 = 0x42;
        uStack_5a8 = 0x116501;
        uStack_5b0 = 0x4200116501;
        unnamed_function_7018(0x1f2da8,&uStack_5b0,0);
        unnamed_function_14685(0x2beb);
        cRam001f2dd0 = '\x01';
      }
      uVar14 = 0x1f2da8;
    }
    uStack_3a4 = 7;
    uStack_3a8 = 0x1427cf;
    uStack_360 = uRam00141aed;
    uStack_358 = CONCAT22(0xa00,uRam00141af5);
    uStack_4d0 = 0x7001427cf;
    pauVar19 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_4d0);
    auStack_330 = *pauVar19;
    iVar13 = *(int *)(pauVar19[1] + 4);
    uStack_320 = *(double *)pauVar19[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    iVar13 = *(int *)(pauVar19[1] + 0xc);
    uStack_318 = *(undefined8 *)(pauVar19[1] + 8);
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    uStack_310 = *(undefined4 *)pauVar19[2];
    piStack_30c = *(int **)(pauVar19[2] + 4);
    if (piStack_30c != (int *)0x0) {
      piStack_30c[1] = piStack_30c[1] + 1;
    }
    uVar14 = unnamed_function_10473();
    uStack_3ac = 5;
    uStack_3b0 = 0x1459b0;
    uStack_4d8 = 0x5001459b0;
    pauVar19 = (undefined1 (*) [16])unnamed_function_7014(uVar14,&uStack_4d8);
    auVar36 = *pauVar19;
    uStack_308 = auVar36._0_4_;
    piStack_304 = auVar36._4_4_;
    uStack_300 = auVar36._8_4_;
    uStack_2fc = auVar36._12_4_;
    iVar13 = *(int *)(pauVar19[1] + 4);
    auStack_2f8 = *(undefined1 (*) [8])pauVar19[1];
    if (iVar13 != 0) {
      *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
    }
    uStack_2f0._0_4_ = *(undefined4 *)(pauVar19[1] + 8);
    uStack_2f0._4_4_ = *(int **)(pauVar19[1] + 0xc);
    if (uStack_2f0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_2f0._4_4_ + 4) = *(int *)((int)uStack_2f0._4_4_ + 4) + 1;
    }
    uStack_2e8 = *(undefined4 *)pauVar19[2];
    piStack_2e4 = *(int **)(pauVar19[2] + 4);
    if (piStack_2e4 != (int *)0x0) {
      piStack_2e4[1] = piStack_2e4[1] + 1;
    }
    uStack_39c = 2;
    puStack_3a0 = auStack_330;
    uStack_4e0 = CONCAT44(2,puStack_3a0);
    unnamed_function_5755(&pppppppuStack_278,&uStack_4e0);
    uVar33 = uStack_258;
    uStack_394 = 1;
    auStack_460[0] = 0x147457;
    auStack_458[4] = uStack_274;
    auStack_458._0_4_ = pppppppuStack_278;
    auStack_458[5] = uStack_273;
    auStack_458._6_2_ = uStack_272;
    auStack_458[8] = uStack_270;
    auStack_458._9_2_ = uStack_26f;
    auStack_458[0xb] = cStack_26d;
    piStack_44c = (int *)uStack_26c;
    uStack_448 = auStack_268._0_4_;
    piStack_444 = auStack_268._4_4_;
    uStack_440 = auStack_268._8_4_;
    piStack_43c = auStack_268._12_4_;
    uStack_258 = 0;
    uStack_438 = (undefined4)uVar33;
    piStack_434 = (int *)((ulonglong)uVar33 >> 0x20);
    puStack_398 = (undefined8 *)auStack_460;
    uStack_4e8 = CONCAT44(1,puStack_398);
    _auStack_268 = ZEXT816(0);
    unnamed_function_5756(&uStack_4a8,&uStack_4e8);
    dVar21 = (double)CONCAT44(uVar12,iVar10);
    unnamed_function_12909(iVar10,&uStack_360,&uStack_4a8);
    uVar12 = auStack_488._4_4_;
    if (((int *)auStack_488._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_488._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_48c;
    if ((piStack_48c != (int *)0x0) &&
       (iVar13 = piStack_48c[1], piStack_48c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_48c);
      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_498._4_4_;
    if (((int *)auStack_498._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_498._4_4_ + 4), *(int *)(auStack_498._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_498._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_434;
    if ((piStack_434 != (int *)0x0) &&
       (iVar13 = piStack_434[1], piStack_434[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_434);
      (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_43c;
    if ((piStack_43c != (int *)0x0) &&
       (iVar13 = piStack_43c[1], piStack_43c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_43c);
      (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_444;
    if ((piStack_444 != (int *)0x0) &&
       (iVar13 = piStack_444[1], piStack_444[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_444);
      (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar13 = piStack_25c[1], piStack_25c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_2e4;
    if ((piStack_2e4 != (int *)0x0) &&
       (iVar13 = piStack_2e4[1], piStack_2e4[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_2e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_2f0._4_4_;
    if ((uStack_2f0._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_2f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    uVar12 = auStack_2f8._4_4_;
    if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
       (iVar13 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar13 + -1,
       iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_2f8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(dVar21);
      iVar13 = *(int *)(uVar12 + 8);
      if ((iVar13 == 0) || (*(int *)(uVar12 + 8) = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar13 = piStack_30c[1], piStack_30c[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piStack_30c);
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    piVar11 = uStack_320._4_4_;
    if ((uStack_320._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),uStack_320._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(dVar21);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar21);
      }
    }
    if (uStack_358 < 0) {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),(undefined4 *******)uStack_360);
      unnamed_function_14769((undefined4 *******)uStack_360);
    }
  }
  iVar13 = unnamed_function_9639();
  if (iVar13 == 0) {
    uVar12 = 0;
  }
  else if (*(int *)(iVar13 + 0x84) == 0) {
    uVar12 = 0;
  }
  else {
    iVar13 = *(int *)(iVar13 + 0x84) + 8;
    dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),iVar13);
    uVar12 = unnamed_function_5754(iVar13);
  }
  do {
    uVar14 = (undefined4)((ulonglong)dVar21 >> 0x20);
    export::_ZNSt3__29to_stringEi(auStack_460,iVar32);
    puVar15 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_460,0,0x1396d2,3);
    auStack_330._8_4_ = *(undefined4 *)(puVar15 + 1);
    auStack_330._0_8_ = *puVar15;
    *puVar15 = 0;
    *(undefined4 *)(puVar15 + 1) = 0;
    unnamed_function_10059(iVar10,auStack_330,puVar23,uVar12);
    if (auStack_330[0xb] < '\0') {
      unnamed_function_14769(auStack_330._0_4_);
    }
    if (auStack_458[3] < '\0') {
      unnamed_function_14769(auStack_460[0]);
    }
    export::_ZNSt3__29to_stringEi(auStack_460,iVar32);
    puVar15 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_460,0,0x137e53,5);
    auStack_330._8_4_ = *(undefined4 *)(puVar15 + 1);
    auStack_330._0_8_ = *puVar15;
    *puVar15 = 0;
    *(undefined4 *)(puVar15 + 1) = 0;
    dVar21 = (double)CONCAT44(uVar14,iVar10);
    unnamed_function_10059(iVar10,auStack_330,puVar23 + 200,uVar12);
    if (auStack_330[0xb] < '\0') {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_330._0_4_);
      unnamed_function_14769(auStack_330._0_4_);
    }
    if (auStack_458[3] < '\0') {
      dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),auStack_460[0]);
      unnamed_function_14769(auStack_460[0]);
    }
    puVar23 = puVar23 + 0x28;
    iVar32 = iVar32 + 1;
  } while (iVar32 != 5);
  uStack_4a0 = uStack_4a0 & 0xff00;
  uStack_4a8 = 0x79656e6f4d6e776f;
  uStack_49e = CONCAT11(8,(undefined1)uStack_49e);
  uVar14 = (undefined4)((ulonglong)dVar21 >> 0x20);
  unnamed_function_5760(&pppppppuStack_278,(double)(int)uStack_50);
  auVar36 = auStack_330;
  auStack_330._0_4_ = 0x130738;
  auVar3 = auStack_330;
  uStack_320 = 0.0;
  auStack_330._9_7_ = auVar36._9_7_;
  auStack_330._0_8_ = auVar3._0_8_;
  auStack_330[8] = 3;
  uVar12 = CONCAT13(cStack_26d,CONCAT21(uStack_26f,uStack_270));
  uStack_270 = 0;
  uStack_26f = 0;
  cStack_26d = '\0';
  uVar33 = CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(uStack_274,pppppppuStack_278)));
  pppppppuStack_278 = (undefined4 *******)0x0;
  uStack_274 = 0;
  uStack_273 = 0;
  uStack_272 = 0;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = uVar12;
  *(undefined8 *)(puVar16 + 3) = uVar33;
  *puVar16 = 0x174328;
  *(undefined8 *)(puVar16 + 1) = 0;
  uStack_3b4 = 1;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  uStack_318 = CONCAT44(puVar16,puVar16 + 3);
  puStack_3b8 = auStack_330;
  uStack_4f0 = CONCAT44(1,puStack_3b8);
  unnamed_function_5756(auStack_460,&uStack_4f0);
  unnamed_function_12909(iVar10,&uStack_4a8,auStack_460);
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_44c;
  if ((piStack_44c != (int *)0x0) &&
     (iVar32 = piStack_44c[1], piStack_44c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_44c);
    (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (cStack_26d < '\0') {
    unnamed_function_14769(pppppppuStack_278);
  }
  if (uStack_49e < 0) {
    unnamed_function_14769((undefined4)uStack_4a8);
  }
  uStack_49e = 0xa00;
  uStack_4a8 = uRam0012ea4e;
  uStack_4a0 = uRam0012ea56;
  unnamed_function_5760(&pppppppuStack_278,(double)uStack_50._4_4_);
  auVar36 = auStack_330;
  auStack_330._0_4_ = 0x130738;
  auVar3 = auStack_330;
  uStack_320 = 0.0;
  auStack_330._9_7_ = auVar36._9_7_;
  auStack_330._0_8_ = auVar3._0_8_;
  auStack_330[8] = 3;
  uVar12 = CONCAT13(cStack_26d,CONCAT21(uStack_26f,uStack_270));
  uStack_270 = 0;
  uStack_26f = 0;
  cStack_26d = '\0';
  uVar33 = CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(uStack_274,pppppppuStack_278)));
  pppppppuStack_278 = (undefined4 *******)0x0;
  uStack_274 = 0;
  uStack_273 = 0;
  uStack_272 = 0;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = uVar12;
  *(undefined8 *)(puVar16 + 3) = uVar33;
  *puVar16 = 0x174328;
  *(undefined8 *)(puVar16 + 1) = 0;
  uStack_3bc = 1;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  uStack_318 = CONCAT44(puVar16,puVar16 + 3);
  puStack_3c0 = auStack_330;
  uStack_4f8 = CONCAT44(1,puStack_3c0);
  unnamed_function_5756(auStack_460,&uStack_4f8);
  unnamed_function_12909(iVar10,&uStack_4a8,auStack_460);
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_44c;
  if ((piStack_44c != (int *)0x0) &&
     (iVar32 = piStack_44c[1], piStack_44c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_44c);
    (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (cStack_26d < '\0') {
    unnamed_function_14769(pppppppuStack_278);
  }
  if (uStack_49e < 0) {
    unnamed_function_14769((undefined4)uStack_4a8);
  }
  uStack_49e = CONCAT11(9,(undefined1)uStack_49e);
  uStack_4a8 = uRam00143b01;
  uStack_4a0 = (ushort)bRam00143b09;
  iVar32 = CONCAT22(uStack_3e,uStack_40);
  if (-1 < uStack_3c._3_1_) {
    iVar32 = (int)uStack_3c._3_1_;
  }
  if (iVar32 == 0) {
    uVar24 = 0x8000000;
    uVar8 = 0x52454646;
    uVar12 = 0x4f205327;
  }
  else {
    unnamed_function_8945(&uStack_3d8,&pppppppuStack_44);
    iVar13 = (uStack_3d0 & 0x7fffffff) - 1;
    iVar37 = (int)uStack_3d0._3_1_;
    if (-1 < iVar37) {
      iVar13 = 10;
    }
    iVar25 = uStack_3d8._4_4_;
    if (-1 < iVar37) {
      iVar25 = iVar37;
    }
    if ((uint)(iVar13 - iVar25) < 8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_3d8,iVar13,(iVar25 - iVar13) + 8,iVar25,iVar25,0,8,0x15144c);
    }
    else {
      puVar15 = (undefined8 *)uStack_3d8;
      if (-1 < iVar37) {
        puVar15 = &uStack_3d8;
      }
      *(undefined8 *)((int)puVar15 + iVar25) = 0x524546464f205327;
      iVar25 = iVar25 + 8;
      if ((int)uStack_3d0 < 0) {
        uStack_3d8 = CONCAT44(iVar25,(undefined8 *)uStack_3d8);
      }
      else {
        uStack_3d0 = CONCAT13((char)iVar25,(undefined3)uStack_3d0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar25 + (int)puVar15) = 0;
    }
    uVar24 = uStack_3d0;
    uVar8 = uStack_3d8._4_4_;
    uVar12 = (undefined8 *)uStack_3d8;
    uStack_3d8 = 0;
    uStack_3d0 = 0;
  }
  uStack_320 = 0.0;
  auStack_330[8] = 3;
  auStack_330._0_4_ = 0x130738;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  puVar16[5] = uVar24;
  puVar16[4] = uVar8;
  puVar16[3] = uVar12;
  *puVar16 = 0x174328;
  *(undefined8 *)(puVar16 + 1) = 0;
  uStack_3c4 = 1;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  uStack_318 = CONCAT44(puVar16,puVar16 + 3);
  puStack_3c8 = auStack_330;
  uStack_500 = CONCAT44(1,puStack_3c8);
  unnamed_function_5756(auStack_460,&uStack_500);
  unnamed_function_12909(iVar10,&uStack_4a8,auStack_460);
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar13 = piStack_43c[1], piStack_43c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar13 = piStack_444[1], piStack_444[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_44c;
  if ((piStack_44c != (int *)0x0) &&
     (iVar13 = piStack_44c[1], piStack_44c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_44c);
    (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar13 = piStack_304[1], piStack_304[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar13 = piStack_30c[1], piStack_30c[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar13 = piVar11[2];
    if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((iVar32 != 0) && ((int)uStack_3d0 < 0)) {
    unnamed_function_14769((undefined8 *)uStack_3d8);
  }
  if (uStack_49e < 0) {
    unnamed_function_14769((undefined4)uStack_4a8);
  }
  uStack_49e = CONCAT11(7,(undefined1)uStack_49e);
  uStack_4a8 = (ulonglong)CONCAT43(CONCAT31(uRam00144fdd,uRam00144fd9._3_1_),(int3)uRam00144fd9);
  uStack_3dc = 1;
  uStack_318 = 0;
  auStack_330[8] = 1;
  auStack_330._0_4_ = 0x14467c;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  puStack_3e0 = auStack_330;
  uStack_508 = CONCAT44(1,puStack_3e0);
  uStack_320 = (double)((bStack_38 ^ 0xff) & 1);
  unnamed_function_5756(auStack_460,&uStack_508);
  unnamed_function_12909(iVar10,&uStack_4a8,auStack_460);
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_44c;
  if ((piStack_44c != (int *)0x0) &&
     (iVar32 = piStack_44c[1], piStack_44c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_44c);
    (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (uStack_49e < 0) {
    unnamed_function_14769((undefined4)uStack_4a8);
  }
  uStack_49e = CONCAT11(9,(undefined1)uStack_49e);
  uStack_4a8 = uRam00144fc6;
  uStack_4a0 = (ushort)bRam00144fce;
  uStack_3e4 = 1;
  uStack_318 = 0;
  auStack_330[8] = 1;
  auStack_330._0_4_ = 0x14467c;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  puStack_3e8 = auStack_330;
  uStack_510 = CONCAT44(1,puStack_3e8);
  uStack_320 = (double)((bStack_37 ^ 0xff) & 1);
  unnamed_function_5756(auStack_460,&uStack_510);
  unnamed_function_12909(iVar10,&uStack_4a8,auStack_460);
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_44c;
  if ((piStack_44c != (int *)0x0) &&
     (iVar32 = piStack_44c[1], piStack_44c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_44c);
    (**(code **)((ulonglong)*(uint *)(*piStack_44c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (uStack_49e < 0) {
    unnamed_function_14769((undefined4)uStack_4a8);
  }
  uVar2 = uStack_360;
  cVar7 = uStack_48._1_1_;
  uStack_358 = CONCAT13(6,(uint3)uStack_358);
  uStack_360._7_1_ = SUB81(uVar2,7);
  uStack_360._0_7_ = (uint7)CONCAT24(uRam001328dc,uRam001328d8);
  uStack_320 = 0.0;
  auStack_330[8] = 3;
  auStack_330._0_4_ = 0x130738;
  puVar16 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar16 + 0x17) = 6;
  *puVar16 = 0x174328;
  *(undefined8 *)(puVar16 + 1) = 0;
  *(undefined1 *)((int)puVar16 + 0x12) = 0;
  puVar38 = (undefined4 *)0x150734;
  if (cVar7 == '\0') {
    puVar38 = (undefined4 *)0x150936;
  }
  puVar16[3] = *puVar38;
  *(undefined2 *)(puVar16 + 4) = *(undefined2 *)(puVar38 + 1);
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  uStack_318 = CONCAT44(puVar16,puVar16 + 3);
  if (cVar7 == '\0') {
    dVar35 = (double)(byte)uStack_48;
  }
  uStack_3f4 = 1;
  uStack_448 = 0;
  piStack_444 = (int *)0x0;
  stack0xfffffbb0 = dVar35;
  auStack_458[0] = 1;
  auStack_460[0] = 0x13a74b;
  uStack_440 = 0;
  piStack_43c = (int *)0x0;
  uStack_438 = 0;
  piStack_434 = (int *)0x0;
  puStack_3f8 = (undefined8 *)auStack_460;
  uStack_518 = CONCAT44(1,puStack_3f8);
  unnamed_function_5756(&pppppppuStack_278,&uStack_518);
  uVar33 = uStack_258;
  uStack_3ec = 2;
  uStack_300 = 0x1336c1;
  auStack_2f8[4] = uStack_274;
  auStack_2f8._0_4_ = pppppppuStack_278;
  auStack_2f8[5] = uStack_273;
  auStack_2f8._6_2_ = uStack_272;
  unique0x1000281e = uStack_270;
  unique0x1000281f = uStack_26f;
  unique0x10002821 = cStack_26d;
  uStack_2f0._4_4_ = (int *)uStack_26c;
  uStack_2e8 = auStack_268._0_4_;
  piStack_2e4 = auStack_268._4_4_;
  uStack_2e0 = auStack_268._8_4_;
  piStack_2dc = auStack_268._12_4_;
  uStack_258 = 0;
  uStack_2d8 = (undefined4)uVar33;
  piStack_2d4 = (int *)((ulonglong)uVar33 >> 0x20);
  puStack_3f0 = auStack_330;
  uStack_520 = CONCAT44(2,puStack_3f0);
  _auStack_268 = ZEXT816(0);
  unnamed_function_5756(&uStack_4a8,&uStack_520);
  unnamed_function_12909(iVar10,&uStack_360,&uStack_4a8);
  uVar12 = auStack_488._4_4_;
  if (((int *)auStack_488._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,auStack_488._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_48c;
  if ((piStack_48c != (int *)0x0) &&
     (iVar32 = piStack_48c[1], piStack_48c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_48c);
    (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar12 = auStack_498._4_4_;
  if (((int *)auStack_498._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_498._4_4_ + 4), *(int *)(auStack_498._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,auStack_498._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_2d4;
  if ((piStack_2d4 != (int *)0x0) &&
     (iVar32 = piStack_2d4[1], piStack_2d4[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_2d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_2dc;
  if ((piStack_2dc != (int *)0x0) &&
     (iVar32 = piStack_2dc[1], piStack_2dc[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_2dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_2e4;
  if ((piStack_2e4 != (int *)0x0) &&
     (iVar32 = piStack_2e4[1], piStack_2e4[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_2e4);
    (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar12 = auStack_268._4_4_;
  if (((int *)auStack_268._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,auStack_268._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_434;
  if ((piStack_434 != (int *)0x0) &&
     (iVar32 = piStack_434[1], piStack_434[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_434);
    (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_43c;
  if ((piStack_43c != (int *)0x0) &&
     (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_43c);
    (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_444;
  if ((piStack_444 != (int *)0x0) &&
     (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_444);
    (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (uStack_358 < 0) {
    unnamed_function_14769((undefined4 *******)uStack_360);
  }
  cStack_26d = '\x05';
  uStack_273 = 0;
  pppppppuStack_278 = pppppppuRam00142443;
  uStack_274 = uRam00142447;
  if (cVar7 == '\0') {
    puVar15 = (undefined8 *)0x1;
    uStack_4a0 = CONCAT11(uStack_4a0._1_1_,1);
    uStack_4a8 = CONCAT44(uStack_4a8._4_4_,0x14467c);
    _auStack_498 = ZEXT816(0);
    _auStack_488 = ZEXT816(0);
    apuStack_474[0] = &uStack_4a8;
    ppuVar26 = apuStack_474;
  }
  else {
    uStack_448 = 0;
    piStack_444 = (int *)0x0;
    stack0xfffffbb0 = 0x3ff0000000000000;
    auStack_458[0] = 1;
    auStack_460[0] = 0x14467c;
    uStack_440 = 0;
    piStack_43c = (int *)0x0;
    uStack_438 = 0;
    piStack_434 = (int *)0x0;
    unnamed_function_2733(apppppppuStack_46c,dStack_30,3);
    pppppppuVar17 = apppppppuStack_46c[0];
    if (-1 < cStack_461) {
      pppppppuVar17 = apppppppuStack_46c;
    }
    dStack_420 = unnamed_function_14765(pppppppuVar17,0);
    uStack_418 = 0;
    puVar15 = (undefined8 *)0x2;
    uStack_428 = 2;
    uStack_430 = 0x12e523;
    _auStack_410 = ZEXT816(0);
    apuStack_400[0] = (undefined8 *)auStack_460;
    ppuVar26 = apuStack_400;
  }
  ppuVar26[1] = puVar15;
  uStack_528 = *(undefined8 *)ppuVar26;
  unnamed_function_5756(auStack_330,&uStack_528);
  unnamed_function_12909(iVar10,&pppppppuStack_278,auStack_330);
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_320._4_4_;
  if ((uStack_320._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_320._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (cVar7 == '\0') {
    piVar11 = piStack_47c;
    if ((piStack_47c != (int *)0x0) &&
       (iVar32 = piStack_47c[1], piStack_47c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_47c);
      (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar12 = auStack_488._4_4_;
    if (((int *)auStack_488._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,auStack_488._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = *(int *)(uVar12 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_48c;
    if ((piStack_48c != (int *)0x0) &&
       (iVar32 = piStack_48c[1], piStack_48c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_48c);
      (**(code **)((ulonglong)*(uint *)(*piStack_48c + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
  }
  else {
    piVar11 = piStack_404;
    if ((piStack_404 != (int *)0x0) &&
       (iVar32 = piStack_404[1], piStack_404[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_404);
      (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar12 = auStack_410._4_4_;
    if (((int *)auStack_410._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_410._4_4_ + 4), *(int *)(auStack_410._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,auStack_410._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_410._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = *(int *)(uVar12 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,uVar12);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = uStack_418._4_4_;
    if ((uStack_418._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_418._4_4_[1], uStack_418._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uStack_418._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_418._4_4_ + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_434;
    if ((piStack_434 != (int *)0x0) &&
       (iVar32 = piStack_434[1], piStack_434[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_434);
      (**(code **)((ulonglong)*(uint *)(*piStack_434 + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_43c;
    if ((piStack_43c != (int *)0x0) &&
       (iVar32 = piStack_43c[1], piStack_43c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_43c);
      (**(code **)((ulonglong)*(uint *)(*piStack_43c + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_444;
    if ((piStack_444 != (int *)0x0) &&
       (iVar32 = piStack_444[1], piStack_444[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piStack_444);
      (**(code **)((ulonglong)*(uint *)(*piStack_444 + 8) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar14,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    if (cStack_461 < '\0') {
      unnamed_function_14769(apppppppuStack_46c[0]);
    }
  }
  if (cStack_26d < '\0') {
    unnamed_function_14769(pppppppuStack_278);
  }
  dVar35 = 1.0;
  bVar6 = 0;
  bVar5 = (byte)uStack_48;
  if ((byte)uStack_48 == 0) {
    dVar35 = (double)uStack_48._1_1_;
    bVar6 = uStack_48._1_1_;
  }
  uStack_27c = 1;
  uStack_358._0_3_ = (uint3)uStack_358 & 0xffff00;
  uStack_360 = 0x6461654874696177;
  uStack_358 = CONCAT13(8,(uint3)uStack_358);
  puStack_280 = auStack_330;
  uStack_530 = CONCAT44(1,puStack_280);
  uStack_318 = 0;
  uStack_320 = (double)(byte)uStack_48;
  auStack_330[8] = 1;
  auStack_330._0_4_ = 0x14467c;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  unnamed_function_5756(&pppppppuStack_278,&uStack_530);
  unnamed_function_12909(iVar10,&uStack_360,&pppppppuStack_278);
  piVar11 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar12 = auStack_268._4_4_;
  if (((int *)auStack_268._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,auStack_268._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (uStack_358 < 0) {
    unnamed_function_14769((undefined4 *******)uStack_360);
  }
  uStack_284 = 1;
  uStack_358._0_3_ = (uint3)uStack_358 & 0xffff00;
  uStack_360 = 0x656d614e74696177;
  uStack_358 = CONCAT13(8,(uint3)uStack_358);
  puStack_288 = auStack_330;
  uStack_538 = CONCAT44(1,puStack_288);
  uStack_318 = 0;
  auStack_330[8] = 1;
  auStack_330._0_4_ = 0x14467c;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  uStack_320 = dVar35;
  unnamed_function_5756(&pppppppuStack_278,&uStack_538);
  unnamed_function_12909(iVar10,&uStack_360,&pppppppuStack_278);
  piVar11 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  uVar12 = auStack_268._4_4_;
  if (((int *)auStack_268._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,auStack_268._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44(uVar14,uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar14,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      uVar14 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if (uStack_358 < 0) {
    unnamed_function_14769((undefined4 *******)uStack_360);
  }
  uStack_358 = CONCAT13(7,(uint3)uStack_358);
  uStack_360._0_3_ = (undefined3)uRam00147fcb;
  uStack_360._0_7_ = CONCAT43(CONCAT31(uRam00147fcf,uRam00147fcb._3_1_),(undefined3)uStack_360);
  uStack_360 = (ulonglong)(uint7)uStack_360;
  uStack_28c = 1;
  uStack_318 = 0;
  auStack_330[8] = 1;
  auStack_330._0_4_ = 0x14467c;
  uStack_310 = 0;
  piStack_30c = (int *)0x0;
  uStack_308 = 0;
  piStack_304 = (int *)0x0;
  puStack_290 = auStack_330;
  uStack_540 = CONCAT44(1,puStack_290);
  uStack_320 = dVar35;
  unnamed_function_5756(&pppppppuStack_278,&uStack_540);
  uVar33 = CONCAT44(uVar14,iVar10);
  unnamed_function_12909(iVar10,&uStack_360,&pppppppuStack_278);
  piVar11 = uStack_258._4_4_;
  if ((uStack_258._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_258._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
    }
  }
  piVar11 = piStack_25c;
  if ((piStack_25c != (int *)0x0) &&
     (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_25c);
    (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
    }
  }
  uVar12 = auStack_268._4_4_;
  if (((int *)auStack_268._4_4_ != (int *)0x0) &&
     (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
     iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),auStack_268._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
    iVar32 = *(int *)(uVar12 + 8);
    if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar12);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
    }
  }
  piVar11 = piStack_304;
  if ((piStack_304 != (int *)0x0) &&
     (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_304);
    (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
    }
  }
  piVar11 = piStack_30c;
  if ((piStack_30c != (int *)0x0) &&
     (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_30c);
    (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
    }
  }
  piVar11 = uStack_318._4_4_;
  if ((uStack_318._4_4_ != (int *)0x0) &&
     (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_318._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
    iVar32 = piVar11[2];
    if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
    }
  }
  if (uStack_358 < 0) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),(undefined4 *******)uStack_360);
    unnamed_function_14769((undefined4 *******)uStack_360);
  }
  pppppppuVar17 = pppppppuStack_44;
  uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
  if (bVar5 == 0) {
    if (bVar6 != 0) {
      iVar32 = CONCAT22(uStack_3e,uStack_40);
      iVar37 = (int)uStack_3c._3_1_;
      iVar13 = iVar32;
      if (-1 < iVar37) {
        iVar13 = iVar37;
      }
      uVar24 = iVar13 + 2;
      if (0x7fffffee < uVar24) goto code_r0x80aa923b;
      if (uVar24 < 0xb) {
        uStack_294 = CONCAT13((char)uVar24,(undefined3)uStack_294);
        pppppppuVar18 = &pppppppuStack_29c;
      }
      else {
        pppppppuVar18 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
        uStack_294 = (uVar24 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_29c = pppppppuVar18;
        uStack_298 = uVar24;
      }
      *(undefined2 *)pppppppuVar18 = 0x7c74;
      if (iVar13 != 0) {
        pppppppuVar30 = pppppppuVar17;
        if (-1 < iVar37) {
          pppppppuVar30 = &pppppppuStack_44;
        }
        memory_copy(0,0,iVar13,pppppppuVar30,(undefined2 *)((int)pppppppuVar18 + 2));
      }
      *(undefined1 *)((int)pppppppuVar18 + 2 + iVar13) = 0;
      uStack_358._0_3_ = (uint3)uStack_358 & 0xffff00;
      uStack_360 = 0x656d614e74696177;
      uStack_358 = CONCAT13(8,(uint3)uStack_358);
      auStack_330._0_4_ = 0x130738;
      if (-1 < iVar37) {
        uStack_270 = (undefined1)uStack_3c;
        uStack_26f = (undefined2)((uint)uStack_3c >> 8);
        cStack_26d = (char)((uint)uStack_3c >> 0x18);
        pppppppuStack_278 = pppppppuStack_44;
        uStack_274 = (undefined1)uStack_40;
        uStack_273 = (undefined1)((ushort)uStack_40 >> 8);
        uStack_272 = uStack_3e;
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppppppuStack_278,pppppppuVar17,iVar32);
      }
      uStack_320 = 0.0;
      auStack_330[8] = 3;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      puVar16[5] = CONCAT13(cStack_26d,CONCAT21(uStack_26f,uStack_270));
      *(ulonglong *)(puVar16 + 3) =
           CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(uStack_274,pppppppuStack_278)));
      uStack_2ac = 1;
      uStack_310 = 0;
      piStack_30c = (int *)0x0;
      uStack_308 = 0;
      piStack_304 = (int *)0x0;
      uStack_318 = CONCAT44(puVar16,puVar16 + 3);
      puStack_2b0 = auStack_330;
      uStack_548 = CONCAT44(1,puStack_2b0);
      unnamed_function_5756(&pppppppuStack_278,&uStack_548);
      unnamed_function_12909(iVar10,&uStack_360,&pppppppuStack_278);
      piVar11 = uStack_258._4_4_;
      if ((uStack_258._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      uVar14 = auStack_268._4_4_;
      if (((int *)auStack_268._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = *(int *)(uVar14 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      if (uStack_358 < 0) {
        unnamed_function_14769((undefined4 *******)uStack_360);
      }
      uStack_358 = CONCAT13(7,(uint3)uStack_358);
      uStack_360._0_3_ = (undefined3)uRam00147fcb;
      uStack_360._0_7_ = CONCAT43(CONCAT31(uRam00147fcf,uRam00147fcb._3_1_),(undefined3)uStack_360);
      uStack_360 = (ulonglong)(uint7)uStack_360;
      uStack_320 = 0.0;
      auStack_330[8] = 3;
      auStack_330._0_4_ = 0x130738;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      pauVar19 = (undefined1 (*) [16])export::_Znwm(0x30);
      *(undefined8 *)(puVar16 + 4) = 0x8000003000000024;
      puVar16[3] = pauVar19;
      pauVar19[2][4] = 0;
      *(undefined4 *)pauVar19[2] = uRam0016a678;
      pauVar19[1] = auRam0016a668;
      *pauVar19 = auRam0016a658;
      uStack_2b4 = 1;
      uStack_318 = CONCAT44(puVar16,puVar16 + 3);
      uStack_310 = 0;
      piStack_30c = (int *)0x0;
      uStack_308 = 0;
      piStack_304 = (int *)0x0;
      puStack_2b8 = auStack_330;
      uStack_550 = CONCAT44(1,puStack_2b8);
      unnamed_function_5756(&pppppppuStack_278,&uStack_550);
      unnamed_function_12909(iVar10,&uStack_360,&pppppppuStack_278);
      piVar11 = uStack_258._4_4_;
      if ((uStack_258._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      uVar14 = auStack_268._4_4_;
      if (((int *)auStack_268._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = *(int *)(uVar14 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      if (uStack_358 < 0) {
        unnamed_function_14769((undefined4 *******)uStack_360);
      }
      uVar24 = uStack_298;
      puVar15 = (undefined8 *)(iVar10 + 0x34);
      uVar31 = (uint)*(char *)(iVar10 + 0x3f);
      uVar27 = *(uint *)(iVar10 + 0x38);
      if (-1 < (int)uVar31) {
        uVar27 = uVar31;
      }
      cVar7 = uStack_294._3_1_;
      uVar39 = (uint)uStack_294._3_1_;
      uVar29 = uStack_298;
      if (-1 < (int)uVar39) {
        uVar29 = uVar39;
      }
      if (uVar27 == uVar29) {
        puVar28 = *(undefined8 **)puVar15;
        if (-1 < (int)uVar31) {
          puVar28 = puVar15;
        }
        pppppppuVar17 = pppppppuStack_29c;
        if (-1 < (int)uVar39) {
          pppppppuVar17 = &pppppppuStack_29c;
        }
        uVar33 = CONCAT44(uVar12,puVar28);
        iVar32 = unnamed_function_14743(puVar28,pppppppuVar17,uVar27);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        if (iVar32 != 0) goto code_r0x80aa8c19;
      }
      else {
code_r0x80aa8c19:
        if ((int)uVar31 < 0) {
          pppppppuVar17 = pppppppuStack_29c;
          if (-1 < (int)uVar39) {
            pppppppuVar17 = &pppppppuStack_29c;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar15,pppppppuVar17,uVar29);
        }
        else if ((int)uVar39 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar15,pppppppuStack_29c,uVar24);
        }
        else {
          *(int *)(iVar10 + 0x3c) = uStack_294;
          *puVar15 = CONCAT44(uStack_298,pppppppuStack_29c);
        }
        uStack_2a0 = 0;
        uStack_2a8 = 0x656d614e74696177;
        cStack_29d = '\b';
        uStack_318 = 0;
        uStack_320 = 32.0;
        auStack_330[8] = 2;
        auStack_330._0_4_ = 0x12f853;
        uStack_310 = 0;
        piStack_30c = (int *)0x0;
        uStack_308 = 0;
        piStack_304 = (int *)0x0;
        uStack_368 = 0;
        uStack_370 = 0x656d614e74696177;
        cStack_365 = '\b';
        unnamed_function_12910(&uStack_360,iVar10,&uStack_370);
        uStack_2c4 = 1;
        uStack_2c8 = 0x130162;
        uStack_558 = 0x100130162;
        pcVar20 = (char *)unnamed_function_7014(&uStack_360,&uStack_558);
        uStack_2bc = 2;
        uStack_2e8 = 0;
        piStack_2e4 = (int *)0x0;
        auStack_2f8[0] = 2;
        uStack_300 = 0x130162;
        uStack_2e0 = 0;
        piStack_2dc = (int *)0x0;
        uStack_2d8 = 0;
        piStack_2d4 = (int *)0x0;
        puStack_2c0 = auStack_330;
        uStack_560 = CONCAT44(2,puStack_2c0);
        dVar35 = CEIL(*(double *)(pcVar20 + 8));
        if (1 < (byte)(*pcVar20 - 1U)) {
          dVar35 = 0.0;
        }
        uStack_2f0 = dVar35;
        unnamed_function_5756(&pppppppuStack_278,&uStack_560);
        uVar33 = CONCAT44(uVar12,iVar10);
        unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
        piVar11 = uStack_258._4_4_;
        if ((uStack_258._4_4_ != (int *)0x0) &&
           (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_258._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_25c;
        if ((piStack_25c != (int *)0x0) &&
           (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_25c);
          (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        uVar12 = auStack_268._4_4_;
        if (((int *)auStack_268._4_4_ != (int *)0x0) &&
           (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
           iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),auStack_268._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
          iVar32 = *(int *)(uVar12 + 8);
          if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar12);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_2d4;
        if ((piStack_2d4 != (int *)0x0) &&
           (iVar32 = piStack_2d4[1], piStack_2d4[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_2dc;
        if ((piStack_2dc != (int *)0x0) &&
           (iVar32 = piStack_2dc[1], piStack_2dc[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_2e4;
        if ((piStack_2e4 != (int *)0x0) &&
           (iVar32 = piStack_2e4[1], piStack_2e4[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2e4);
          (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_304;
        if ((piStack_304 != (int *)0x0) &&
           (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_304);
          (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = piStack_30c;
        if ((piStack_30c != (int *)0x0) &&
           (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_30c);
          (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        piVar11 = uStack_318._4_4_;
        if ((uStack_318._4_4_ != (int *)0x0) &&
           (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_318._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
          iVar32 = piVar11[2];
          if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          }
        }
        if ((piStack_33c != (int *)0x0) &&
           (iVar32 = piStack_33c[1], piStack_33c[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_33c);
          (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(uVar33);
          iVar32 = piStack_33c[2];
          if ((iVar32 == 0) || (piStack_33c[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_33c);
            (**(code **)((ulonglong)*(uint *)(*piStack_33c + 0x10) * 4))(uVar33);
          }
        }
        if ((piStack_344 != (int *)0x0) &&
           (iVar32 = piStack_344[1], piStack_344[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_344);
          (**(code **)((ulonglong)*(uint *)(*piStack_344 + 8) * 4))(uVar33);
          iVar32 = piStack_344[2];
          if ((iVar32 == 0) || (piStack_344[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_344);
            (**(code **)((ulonglong)*(uint *)(*piStack_344 + 0x10) * 4))(uVar33);
          }
        }
        if ((piStack_34c != (int *)0x0) &&
           (iVar32 = piStack_34c[1], piStack_34c[1] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_34c);
          (**(code **)((ulonglong)*(uint *)(*piStack_34c + 8) * 4))(uVar33);
          iVar32 = piStack_34c[2];
          if ((iVar32 == 0) || (piStack_34c[2] = iVar32 + -1, iVar32 == 0)) {
            uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_34c);
            (**(code **)((ulonglong)*(uint *)(*piStack_34c + 0x10) * 4))(uVar33);
          }
        }
        if (cStack_365 < '\0') {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),(undefined4)uStack_370);
          unnamed_function_14769((undefined4)uStack_370);
        }
        if (cStack_29d < '\0') {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),(undefined4)uStack_2a8);
          unnamed_function_14769((undefined4)uStack_2a8);
        }
        cVar7 = uStack_294._3_1_;
      }
      if (cVar7 < '\0') {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),pppppppuStack_29c);
        unnamed_function_14769(pppppppuStack_29c);
      }
    }
  }
  else {
    if (uStack_3c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_360,pppppppuStack_44,CONCAT22(uStack_3e,uStack_40));
    }
    else {
      uStack_358 = uStack_3c;
      uStack_360 = CONCAT26(uStack_3e,CONCAT24(uStack_40,pppppppuStack_44));
    }
    iVar13 = (int)uStack_358._3_1_;
    iVar32 = uStack_360._4_4_;
    if (-1 < iVar13) {
      iVar32 = iVar13;
    }
    uVar24 = iVar32 + 2;
    if (0x7fffffee < uVar24) {
code_r0x80aa923b:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar15 = (undefined8 *)(undefined4 *******)uStack_360;
    if (uVar24 < 0xb) {
      uStack_294 = CONCAT13((char)uVar24,(undefined3)uStack_294);
      pppppppuVar17 = &pppppppuStack_29c;
    }
    else {
      pppppppuVar17 = (undefined4 *******)export::_Znwm((uVar24 & 0x7ffffff0) + 0x10);
      uStack_294 = (uVar24 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_29c = pppppppuVar17;
      uStack_298 = uVar24;
    }
    *(undefined2 *)pppppppuVar17 = 0x7c6d;
    if (iVar32 != 0) {
      if (-1 < iVar13) {
        puVar15 = &uStack_360;
      }
      memory_copy(0,0,iVar32,puVar15,(undefined2 *)((int)pppppppuVar17 + 2));
    }
    *(undefined1 *)((int)pppppppuVar17 + 2 + iVar32) = 0;
    uStack_2a0 = 0;
    uStack_2a8 = 0x6461654874696177;
    cStack_29d = '\b';
    uStack_320 = 0.0;
    auStack_330[8] = 3;
    auStack_330._0_4_ = 0x130738;
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    puVar15 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)(puVar16 + 4) = 0x800000100000000d;
    puVar16[3] = puVar15;
    *(undefined1 *)((int)puVar15 + 0xd) = 0;
    *(ulonglong *)((int)puVar15 + 5) = CONCAT53(uRam0016e838,uRam0016e835);
    *puVar15 = CONCAT35(uRam0016e835,uRam0016e830);
    uStack_318 = CONCAT44(puVar16,puVar16 + 3);
    uStack_310 = 0;
    piStack_30c = (int *)0x0;
    uStack_308 = 0;
    piStack_304 = (int *)0x0;
    uStack_370 = CONCAT44(1,auStack_330);
    uStack_568 = uStack_370;
    unnamed_function_5756(&pppppppuStack_278,&uStack_568);
    unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
    piVar11 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar14 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = *(int *)(uVar14 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_304;
    if ((piStack_304 != (int *)0x0) &&
       (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_304);
      (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_30c);
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    if (cStack_29d < '\0') {
      unnamed_function_14769((undefined4)uStack_2a8);
    }
    uStack_2a8 = 0x656d614e74696177;
    cStack_29d = '\b';
    uStack_2a0 = 0;
    auStack_330._0_4_ = 0x130738;
    if (uStack_358 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pppppppuStack_278,(undefined4 *******)uStack_360,uStack_360._4_4_);
    }
    else {
      uStack_270 = (undefined1)uStack_358;
      uStack_26f = (undefined2)((uint)uStack_358 >> 8);
      uStack_274 = (undefined1)(uStack_360 >> 0x20);
      uStack_273 = (undefined1)(uStack_360 >> 0x28);
      uStack_272 = (undefined2)(uStack_360 >> 0x30);
      pppppppuStack_278 = (undefined4 *******)uStack_360;
      cStack_26d = uStack_358._3_1_;
    }
    uStack_320 = 0.0;
    auStack_330[8] = 3;
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    puVar16[5] = CONCAT13(cStack_26d,CONCAT21(uStack_26f,uStack_270));
    *(ulonglong *)(puVar16 + 3) =
         CONCAT26(uStack_272,CONCAT15(uStack_273,CONCAT14(uStack_274,pppppppuStack_278)));
    uStack_2ac = 1;
    uStack_310 = 0;
    piStack_30c = (int *)0x0;
    uStack_308 = 0;
    piStack_304 = (int *)0x0;
    uStack_318 = CONCAT44(puVar16,puVar16 + 3);
    puStack_2b0 = auStack_330;
    uStack_570 = CONCAT44(1,puStack_2b0);
    unnamed_function_5756(&pppppppuStack_278,&uStack_570);
    unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
    piVar11 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar14 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = *(int *)(uVar14 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_304;
    if ((piStack_304 != (int *)0x0) &&
       (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_304);
      (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_30c);
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    if (cStack_29d < '\0') {
      unnamed_function_14769((undefined4)uStack_2a8);
    }
    cStack_29d = '\a';
    uStack_2a8 = (ulonglong)CONCAT43(CONCAT31(uRam00147fcf,uRam00147fcb._3_1_),(int3)uRam00147fcb);
    uStack_320 = 0.0;
    auStack_330[8] = 3;
    auStack_330._0_4_ = 0x130738;
    puVar16 = (undefined4 *)export::_Znwm(0x18);
    *puVar16 = 0x174328;
    *(undefined8 *)(puVar16 + 1) = 0;
    pauVar19 = (undefined1 (*) [16])export::_Znwm(0x20);
    *(undefined8 *)(puVar16 + 4) = 0x8000002000000016;
    puVar16[3] = pauVar19;
    pauVar19[1][6] = 0;
    *(ulonglong *)(*pauVar19 + 0xe) = CONCAT62(uRam00168963,uRam00168961);
    auVar36._14_2_ = uRam00168961;
    auVar36._0_14_ = auRam00168953;
    *pauVar19 = auVar36;
    uStack_2b4 = 1;
    uStack_318 = CONCAT44(puVar16,puVar16 + 3);
    uStack_310 = 0;
    piStack_30c = (int *)0x0;
    uStack_308 = 0;
    piStack_304 = (int *)0x0;
    puStack_2b8 = auStack_330;
    uStack_578 = CONCAT44(1,puStack_2b8);
    unnamed_function_5756(&pppppppuStack_278,&uStack_578);
    unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
    piVar11 = uStack_258._4_4_;
    if ((uStack_258._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_25c;
    if ((piStack_25c != (int *)0x0) &&
       (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    uVar14 = auStack_268._4_4_;
    if (((int *)auStack_268._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = *(int *)(uVar14 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uVar14);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_304;
    if ((piStack_304 != (int *)0x0) &&
       (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_304);
      (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = piStack_30c;
    if ((piStack_30c != (int *)0x0) &&
       (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_30c);
      (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    piVar11 = uStack_318._4_4_;
    if ((uStack_318._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      iVar32 = piVar11[2];
      if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      }
    }
    if (cStack_29d < '\0') {
      unnamed_function_14769((undefined4)uStack_2a8);
    }
    uVar24 = uStack_298;
    puVar15 = (undefined8 *)(iVar10 + 0x34);
    uVar31 = (uint)*(char *)(iVar10 + 0x3f);
    uVar27 = *(uint *)(iVar10 + 0x38);
    if (-1 < (int)uVar31) {
      uVar27 = uVar31;
    }
    cVar7 = uStack_294._3_1_;
    uVar39 = (uint)uStack_294._3_1_;
    uVar29 = uStack_298;
    if (-1 < (int)uVar39) {
      uVar29 = uVar39;
    }
    if (uVar27 == uVar29) {
      puVar28 = *(undefined8 **)puVar15;
      if (-1 < (int)uVar31) {
        puVar28 = puVar15;
      }
      pppppppuVar17 = pppppppuStack_29c;
      if (-1 < (int)uVar39) {
        pppppppuVar17 = &pppppppuStack_29c;
      }
      uVar33 = CONCAT44(uVar12,puVar28);
      iVar32 = unnamed_function_14743(puVar28,pppppppuVar17,uVar27);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
      if (iVar32 != 0) goto code_r0x80aa7897;
    }
    else {
code_r0x80aa7897:
      if ((int)uVar31 < 0) {
        pppppppuVar17 = pppppppuStack_29c;
        if (-1 < (int)uVar39) {
          pppppppuVar17 = &pppppppuStack_29c;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar15,pppppppuVar17,uVar29);
      }
      else if ((int)uVar39 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar15,pppppppuStack_29c,uVar24);
      }
      else {
        *(int *)(iVar10 + 0x3c) = uStack_294;
        *puVar15 = CONCAT44(uStack_298,pppppppuStack_29c);
      }
      uStack_270 = 0;
      pppppppuStack_278 = (undefined4 *******)0x74696177;
      uStack_274 = 0x48;
      uStack_273 = 0x65;
      uStack_272 = 0x6461;
      cStack_26d = '\b';
      unnamed_function_12910(auStack_330,iVar10,&pppppppuStack_278);
      uStack_2bc = 1;
      puStack_2c0 = (undefined1 *)0x130162;
      uStack_580 = 0x100130162;
      pcVar20 = (char *)unnamed_function_7014(auStack_330,&uStack_580);
      piVar11 = piStack_30c;
      cVar7 = *pcVar20;
      dVar35 = *(double *)(pcVar20 + 8);
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_320._4_4_;
      if ((uStack_320._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_320._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      if (cStack_26d < '\0') {
        unnamed_function_14769(pppppppuStack_278);
      }
      uStack_270 = 0;
      pppppppuStack_278 = (undefined4 *******)0x74696177;
      uStack_274 = 0x4e;
      uStack_273 = 0x61;
      uStack_272 = 0x656d;
      cStack_26d = '\b';
      unnamed_function_12910(auStack_330,iVar10,&pppppppuStack_278);
      uStack_2c4 = 1;
      uStack_2c8 = 0x130162;
      uStack_588 = 0x100130162;
      pcVar20 = (char *)unnamed_function_7014(auStack_330,&uStack_588);
      piVar11 = piStack_30c;
      cVar1 = *pcVar20;
      dVar21 = *(double *)(pcVar20 + 8);
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_320._4_4_;
      if ((uStack_320._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_320._4_4_[1], uStack_320._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_320._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_320._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      if (cStack_26d < '\0') {
        unnamed_function_14769(pppppppuStack_278);
      }
      uStack_2a0 = 0;
      uStack_2a8 = 0x6461654874696177;
      cStack_29d = '\b';
      uStack_318 = 0;
      auStack_330[8] = 2;
      auStack_330._0_4_ = 0x12f853;
      uStack_310 = 0;
      piStack_30c = (int *)0x0;
      uStack_308 = 0;
      piStack_304 = (int *)0x0;
      uStack_2e8 = 0;
      piStack_2e4 = (int *)0x0;
      auStack_2f8[0] = 2;
      uStack_300 = 0x130162;
      uStack_2e0 = 0;
      piStack_2dc = (int *)0x0;
      uStack_2d8 = 0;
      piStack_2d4 = (int *)0x0;
      dVar35 = CEIL(dVar35);
      if (1 < (byte)(cVar7 - 1U)) {
        dVar35 = 0.0;
      }
      uStack_2f0 = dVar35;
      dVar21 = CEIL(dVar21);
      if (1 < (byte)(cVar1 - 1U)) {
        dVar21 = 0.0;
      }
      dVar34 = FLOOR((440.0 - (dVar35 + 5.0 + dVar21)) * 0.5);
      if (dVar34 <= 0.0) {
        dVar34 = 0.0;
      }
      uStack_2cc = 2;
      puStack_2d0 = auStack_330;
      uStack_590 = CONCAT44(2,puStack_2d0);
      uStack_320 = dVar34 + 32.0;
      unnamed_function_5756(&pppppppuStack_278,&uStack_590);
      unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
      piVar11 = uStack_258._4_4_;
      if ((uStack_258._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_258._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      uVar14 = auStack_268._4_4_;
      if (((int *)auStack_268._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,auStack_268._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = *(int *)(uVar14 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,uVar14);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_2d4;
      if ((piStack_2d4 != (int *)0x0) &&
         (iVar32 = piStack_2d4[1], piStack_2d4[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_2d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_2dc;
      if ((piStack_2dc != (int *)0x0) &&
         (iVar32 = piStack_2dc[1], piStack_2dc[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_2dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar32 = piStack_2e4[1], piStack_2e4[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_2e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44(uVar12,uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44(uVar12,piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
          uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
        }
      }
      if (cStack_29d < '\0') {
        unnamed_function_14769((undefined4)uStack_2a8);
      }
      uStack_2a0 = 0;
      uStack_2a8 = 0x656d614e74696177;
      cStack_29d = '\b';
      uStack_334 = 2;
      uStack_318 = 0;
      uStack_320 = dVar35 + dVar34 + 32.0 + 5.0;
      auStack_330[8] = 2;
      auStack_330._0_4_ = 0x12f853;
      uStack_310 = 0;
      piStack_30c = (int *)0x0;
      uStack_308 = 0;
      piStack_304 = (int *)0x0;
      uStack_2e8 = 0;
      piStack_2e4 = (int *)0x0;
      uStack_2f0 = dVar21;
      auStack_2f8[0] = 2;
      uStack_300 = 0x130162;
      uStack_2e0 = 0;
      piStack_2dc = (int *)0x0;
      uStack_2d8 = 0;
      piStack_2d4 = (int *)0x0;
      puStack_338 = auStack_330;
      uStack_598 = CONCAT44(2,puStack_338);
      unnamed_function_5756(&pppppppuStack_278,&uStack_598);
      uVar33 = CONCAT44(uVar12,iVar10);
      unnamed_function_12909(iVar10,&uStack_2a8,&pppppppuStack_278);
      piVar11 = uStack_258._4_4_;
      if ((uStack_258._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_258._4_4_[1], uStack_258._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_258._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_258._4_4_ + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_25c;
      if ((piStack_25c != (int *)0x0) &&
         (iVar32 = piStack_25c[1], piStack_25c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      uVar12 = auStack_268._4_4_;
      if (((int *)auStack_268._4_4_ != (int *)0x0) &&
         (iVar32 = *(int *)(auStack_268._4_4_ + 4), *(int *)(auStack_268._4_4_ + 4) = iVar32 + -1,
         iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),auStack_268._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_268._4_4_ + 8) * 4))(uVar33);
        iVar32 = *(int *)(uVar12 + 8);
        if ((iVar32 == 0) || (*(int *)(uVar12 + 8) = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar12);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar12 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_2d4;
      if ((piStack_2d4 != (int *)0x0) &&
         (iVar32 = piStack_2d4[1], piStack_2d4[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_2dc;
      if ((piStack_2dc != (int *)0x0) &&
         (iVar32 = piStack_2dc[1], piStack_2dc[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_2e4;
      if ((piStack_2e4 != (int *)0x0) &&
         (iVar32 = piStack_2e4[1], piStack_2e4[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_2e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_2e4 + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_304;
      if ((piStack_304 != (int *)0x0) &&
         (iVar32 = piStack_304[1], piStack_304[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_304);
        (**(code **)((ulonglong)*(uint *)(*piStack_304 + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = piStack_30c;
      if ((piStack_30c != (int *)0x0) &&
         (iVar32 = piStack_30c[1], piStack_30c[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piStack_30c);
        (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      piVar11 = uStack_318._4_4_;
      if ((uStack_318._4_4_ != (int *)0x0) &&
         (iVar32 = uStack_318._4_4_[1], uStack_318._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),uStack_318._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_318._4_4_ + 8) * 4))(uVar33);
        iVar32 = piVar11[2];
        if ((iVar32 == 0) || (piVar11[2] = iVar32 + -1, iVar32 == 0)) {
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
        }
      }
      if (cStack_29d < '\0') {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),(undefined4)uStack_2a8);
        unnamed_function_14769((undefined4)uStack_2a8);
      }
      cVar7 = uStack_294._3_1_;
    }
    if (cVar7 < '\0') {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),pppppppuStack_29c);
      unnamed_function_14769(pppppppuStack_29c);
    }
    if (uStack_358 < 0) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),(undefined4 *******)uStack_360);
      unnamed_function_14769((undefined4 *******)uStack_360);
    }
  }
  if (uStack_3c < 0) {
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),pppppppuStack_44);
    unnamed_function_14769(pppppppuStack_44);
  }
  iVar32 = 200;
  do {
    piVar11 = *(int **)(auStack_128 + iVar32 + 0xc);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    piVar11 = *(int **)(auStack_128 + iVar32 + 4);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    piVar11 = *(int **)(auStack_138 + iVar32 + 0xc);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    iVar32 = iVar32 + -0x28;
  } while (iVar32 != 0);
  iVar32 = 200;
  do {
    piVar11 = *(int **)(auStack_1e0 + iVar32 + -4);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    piVar11 = *(int **)((int)apiStack_1f4 + iVar32 + 8);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    piVar11 = *(int **)((int)apiStack_1f4 + iVar32);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar33);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar33);
      }
    }
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = iVar32 + -0x28;
  } while (iVar32 != 0);
code_r0x80aa94a6:
  if ((piStack_4 != (int *)0x0) && (iVar32 = piStack_4[1], piStack_4[1] = iVar32 + -1, iVar32 == 0))
  {
    uVar33 = CONCAT44(uVar12,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar33);
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piStack_4[2];
    if ((iVar32 == 0) || (piStack_4[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar32 = piStack_c[1], piStack_c[1] = iVar32 + -1, iVar32 == 0))
  {
    uVar33 = CONCAT44(uVar12,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar33);
    uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    iVar32 = piStack_c[2];
    if ((iVar32 == 0) || (piStack_c[2] = iVar32 + -1, iVar32 == 0)) {
      uVar33 = CONCAT44(uVar12,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar33);
      uVar12 = (undefined4)((ulonglong)uVar33 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar32 = piStack_14[1], piStack_14[1] = iVar32 + -1, iVar32 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar12,piStack_14));
    iVar32 = piStack_14[2];
    if ((iVar32 == 0) || (piStack_14[2] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10035   WASM index 10035  Address 0x80aa95ae */

void unnamed_function_10035(int param1)

{
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_10030(*(int *)(param1 + 0x30));
  }
  return;
}



/* F10036   WASM index 10036  Address 0x80aa95c1 */

void unnamed_function_10036(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *param1_00;
  undefined8 *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar2 = *(int **)(param1 + 0x88);
  *(undefined8 *)(param1 + 0x84) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x3c);
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar3 != 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xd) = 0;
    *puStack_c = CONCAT35(uRam00141694,uRam0014168f);
    *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam00141697,uRam00141694);
    uStack_8 = 0xd;
    uStack_4 = -0x7ffffff0;
    iVar3 = iVar3 + 0x11c;
    unnamed_function_8733(iVar3,&puStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(puStack_c);
    }
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xb) = 0;
    *puStack_c = CONCAT17((undefined1)uRam00133d53,uRam00133d4c);
    *(undefined4 *)((int)puStack_c + 7) = uRam00133d53;
    uStack_8 = 0xb;
    uStack_4 = -0x7ffffff0;
    unnamed_function_8733(iVar3,&puStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(puStack_c);
    }
    uStack_4 = CONCAT13(7,(undefined3)uStack_4);
    puStack_c = puRam001454a4;
    uStack_8 = (uint)uRam001454a8;
    unnamed_function_8733(iVar3,&puStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(puStack_c);
    }
  }
  if (*(int *)(param1 + 0x34) != 0) {
    unnamed_function_10173(*(int *)(param1 + 0x34));
    iVar3 = *(int *)(param1 + 0x34);
    *(undefined4 *)(param1 + 0x34) = 0;
    if (iVar3 != 0) {
      uVar1 = unnamed_function_10172(iVar3);
      unnamed_function_14769(uVar1);
    }
  }
  if (*(int *)(param1 + 0x38) != 0) {
    unnamed_function_12906(*(int *)(param1 + 0x38) + 0x10);
    param1_00 = *(undefined4 **)(param1 + 0x38);
    *(undefined4 *)(param1 + 0x38) = 0;
    if (param1_00 != (undefined4 *)0x0) {
      unnamed_function_12905(param1_00 + 4);
      if (*(uint *)(param1_00[3] + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(param1_00[3] + 4) * 4))(*param1_00);
      }
      unnamed_function_14769(param1_00);
    }
  }
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_10026(*(int *)(param1 + 0x30));
    iVar3 = *(int *)(param1 + 0x30);
    *(undefined4 *)(param1 + 0x30) = 0;
    if (iVar3 != 0) {
      unnamed_function_10026(iVar3);
      if (*(char *)(iVar3 + 0x3f) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + 0x34));
      }
      uVar1 = unnamed_function_12905(iVar3);
      unnamed_function_14769(uVar1);
    }
  }
  *(undefined1 *)(param1 + 0x2a) = 0;
  return;
}



/* F10037   WASM index 10037  Address 0x80aa983d */

void unnamed_function_10037(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10058(*param1,param2);
  return;
}



/* F10038   WASM index 10038  Address 0x80aa984b */

void unnamed_function_10038(undefined8 *param1,int param2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint auStack_c [2];
  char cStack_1;
  
  if (param2 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    iVar1 = unnamed_function_10042(param2);
    if (iVar1 == 0) {
      if (cRam001f3e58 == '\0') {
        uRam001f3e4c = 0x1f3e50;
        uRam001f3e50 = 0;
        unnamed_function_14685(0x2fa7);
        cRam001f3e58 = '\x01';
      }
      for (piVar4 = (int *)uRam001f3e50; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
        while (param2 < piVar4[4]) {
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) goto code_r0x80aa98f7;
        }
        if (param2 == piVar4[4]) {
          if (piVar4 != (int *)0x1f3e50) {
            if (*(char *)((int)piVar4 + 0x1f) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (param1,piVar4[5],piVar4[6]);
              return;
            }
            *(int *)(param1 + 1) = piVar4[7];
            *param1 = *(undefined8 *)(piVar4 + 5);
            return;
          }
          break;
        }
      }
code_r0x80aa98f7:
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0;
    }
    else if (*(int *)(iVar1 + 0xb8) == 1) {
      if (*(char *)(iVar1 + 0x8f) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,*(undefined4 *)(iVar1 + 0x84),*(undefined4 *)(iVar1 + 0x88));
      }
      else {
        *(undefined4 *)(param1 + 1) = *(undefined4 *)(iVar1 + 0x8c);
        *param1 = *(undefined8 *)(iVar1 + 0x84);
      }
    }
    else {
      iVar2 = unnamed_function_5754(iVar1 + 0x90);
      if (iVar2 == 0) {
        auStack_c[0] = auStack_c[0] & 0xffffff00;
        cStack_1 = '\0';
      }
      else {
        unnamed_function_5752(auStack_c,iVar1 + 0x90);
      }
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_c,0,0x16dbea,7);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      if (cStack_1 < '\0') {
        unnamed_function_14769(auStack_c[0]);
      }
    }
  }
  return;
}



/* F10039   WASM index 10039  Address 0x80aa9a08 */

void unnamed_function_10039(undefined4 param1,uint param2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 auStack_e0 [2];
  undefined1 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined8 uStack_c8;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  char cStack_6d;
  int *piStack_64;
  int *piStack_5c;
  int *piStack_54;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  char cStack_45;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [2];
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  cStack_6d = '\x03';
  uVar2 = uStack_78 >> 0x18;
  uStack_78._0_3_ = CONCAT12(uRam00145eb6,uRam00145eb4);
  uStack_78 = CONCAT53((int5)uVar2,(undefined3)uStack_78) & 0xffffffff00ffffff;
  puStack_8 = auStack_38;
  uStack_f8 = CONCAT44(1,puStack_8);
  uStack_20 = 0;
  piStack_1c = (int *)0x0;
  auStack_30._8_8_ = (double)param2;
  auStack_30[0] = 1;
  auStack_38[0] = 0x14467c;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_10 = 0;
  piStack_c = (int *)0x0;
  unnamed_function_5756(auStack_e0,&uStack_f8);
  unnamed_function_12909(param1,&uStack_78,auStack_e0);
  uVar3 = auStack_c0._4_4_;
  if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar4 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar3 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar4 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar6 = piVar4[2];
    if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_6d < '\0') {
    unnamed_function_14769((undefined4)uStack_78);
  }
  iVar6 = unnamed_function_9639();
  if (iVar6 != 0) {
    uStack_3c = 1;
    cStack_6d = '\t';
    uStack_6f = 0;
    uStack_78 = uRam0013cdf1;
    uStack_70 = uRam0013cdf9;
    puStack_40 = auStack_38;
    uStack_100 = CONCAT44(1,puStack_40);
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    auStack_30[0] = 1;
    auStack_38[0] = 0x14467c;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    unnamed_function_5756(auStack_e0,&uStack_100);
    unnamed_function_12909(iVar6 + 100,&uStack_78,auStack_e0);
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar6 = *(int *)(auStack_c0._4_4_ + 8);
      if ((iVar6 == 0) || (*(int *)(auStack_c0._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 0x10) * 4))(auStack_c0._4_4_);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (cStack_6d < '\0') {
      unnamed_function_14769((undefined4)uStack_78);
    }
  }
  if (param2 == 0) {
    cStack_45 = '\t';
    uStack_47 = 0;
    uStack_50 = uRam0013090b;
    uStack_48 = uRam00130913;
    uStack_ec = 1;
    uStack_d8 = 1;
    auStack_e0[0] = 0x134188;
    _auStack_d0 = ZEXT816(0);
    _auStack_c0 = ZEXT816(0);
    puStack_f0 = auStack_e0;
    uStack_108 = CONCAT44(1,puStack_f0);
    unnamed_function_5756(auStack_a8,&uStack_108);
    uVar5 = uStack_88;
    uStack_e4 = 1;
    auStack_38[0] = 0x1336c1;
    auStack_30 = auStack_a8;
    uStack_20 = auStack_98._0_4_;
    piStack_1c = auStack_98._4_4_;
    uStack_18 = auStack_98._8_4_;
    piStack_14 = auStack_98._12_4_;
    uStack_88 = 0;
    uStack_10 = (undefined4)uVar5;
    piStack_c = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_e8 = auStack_38;
    uStack_110 = CONCAT44(1,puStack_e8);
    _auStack_98 = ZEXT816(0);
    unnamed_function_5756(&uStack_78,&uStack_110);
    unnamed_function_12909(param1,&uStack_50,&uStack_78);
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piStack_54[2];
      if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar4 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (cStack_45 < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
  }
  else {
    cStack_45 = '\t';
    uStack_47 = 0;
    uStack_50 = uRam0013090b;
    uStack_48 = uRam00130913;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_c8;
    _auStack_d0 = auVar1 << 0x40;
    uStack_d8 = 3;
    auStack_e0[0] = 0x14147f;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puVar7 + 0x17) = 0;
    *puVar7 = 0x174328;
    *(undefined8 *)(puVar7 + 1) = 0;
    *(undefined1 *)(puVar7 + 3) = 0;
    uStack_ac = 1;
    _auStack_c0 = ZEXT816(0);
    uStack_c8._0_4_ = puVar7 + 3;
    uStack_c8._4_4_ = puVar7;
    puStack_b0 = auStack_e0;
    uStack_118 = CONCAT44(1,puStack_b0);
    unnamed_function_5756(auStack_a8,&uStack_118);
    uVar5 = uStack_88;
    uStack_7c = 1;
    auStack_38[0] = 0x1336c1;
    auStack_30 = auStack_a8;
    uStack_20 = auStack_98._0_4_;
    piStack_1c = auStack_98._4_4_;
    uStack_18 = auStack_98._8_4_;
    piStack_14 = auStack_98._12_4_;
    uStack_88 = 0;
    uStack_10 = (undefined4)uVar5;
    piStack_c = (int *)((ulonglong)uVar5 >> 0x20);
    puStack_80 = auStack_38;
    uStack_120 = CONCAT44(1,puStack_80);
    _auStack_98 = ZEXT816(0);
    unnamed_function_5756(&uStack_78,&uStack_120);
    unnamed_function_12909(param1,&uStack_50,&uStack_78);
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piStack_54[2];
      if ((iVar6 == 0) || (piStack_54[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    if ((piStack_5c != (int *)0x0) &&
       (iVar6 = piStack_5c[1], piStack_5c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar6 = piStack_5c[2];
      if ((iVar6 == 0) || (piStack_5c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    if ((piStack_64 != (int *)0x0) &&
       (iVar6 = piStack_64[1], piStack_64[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar6 = piStack_64[2];
      if ((iVar6 == 0) || (piStack_64[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
      }
    }
    piVar4 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = uStack_88._4_4_;
    if ((uStack_88._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_98._4_4_;
    if (((int *)auStack_98._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar4 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar6 = piStack_b4[1], piStack_b4[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    uVar3 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar6 = *(int *)(uVar3 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar4 = uStack_c8._4_4_;
    if ((uStack_c8._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    if (cStack_45 < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
  }
  return;
}



/* F10040   WASM index 10040  Address 0x80aaaa79 */

void unnamed_function_10040(int param1,int *param2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int param2_00;
  double dVar10;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  int *piStack_124;
  undefined8 *puStack_120;
  undefined8 uStack_118;
  int iStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 *puStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  char cStack_45;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined8 *puStack_28;
  undefined4 uStack_24;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  uint auStack_18 [2];
  char cStack_d;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  iVar8 = param2[1];
  iVar7 = *(int *)(param1 + 0x30);
  uVar1 = uRam00135940;
  uVar2 = uRam00135938;
  while (uRam00135938 = uVar2, uRam00135940 = uVar1, iVar8 < iVar7) {
    *(int *)(param1 + 0x30) = iVar7 + -1;
    export::_ZNSt3__29to_stringEi(&uStack_88,iVar7 + -1);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_88,0,0x143393,4);
    iStack_110 = *(int *)(puVar5 + 1);
    uStack_118 = *puVar5;
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    unnamed_function_12912(param1,&uStack_118);
    if (iStack_110 < 0) {
      unnamed_function_14769((undefined4)uStack_118);
    }
    if (iStack_80 < 0) {
      unnamed_function_14769(uStack_88);
    }
    uVar1 = uRam00135940;
    uVar2 = uRam00135938;
    iVar7 = *(int *)(param1 + 0x30);
  }
  while (iVar7 < iVar8) {
    *(int *)(param1 + 0x30) = iVar7 + 1;
    cStack_45 = '\t';
    uStack_47 = 0;
    uStack_50 = uVar2;
    uStack_48 = uVar1;
    export::_ZNSt3__29to_stringEi(&uStack_c,iVar7);
    puVar5 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_c,0,0x143393,4);
    iStack_a8 = *(int *)(puVar5 + 1);
    uStack_b0 = (undefined4)*puVar5;
    uStack_ac = (undefined4)((ulonglong)*puVar5 >> 0x20);
    *puVar5 = 0;
    *(undefined4 *)(puVar5 + 1) = 0;
    uStack_138 = 0x402e000000000000;
    dStack_140 = 446.0;
    uStack_148 = (double)iVar7 * 15.0;
    uStack_150 = 0;
    auStack_18[0] = auStack_18[0] & 0xffffff00;
    cStack_d = '\0';
    if (cRam001f2c10 == '\0') {
      uStack_174 = 0x85;
      uStack_178 = 0x114290;
      uStack_180 = 0x8500114290;
      unnamed_function_7018(0x1f2be8,&uStack_180,0);
      unnamed_function_14685(0x2be2);
      cRam001f2c10 = '\x01';
    }
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    iStack_78 = 0;
    piStack_74 = (int *)0x0;
    uStack_70 = 0;
    piStack_6c = (int *)0x0;
    uStack_88 = 0;
    uStack_84 = 0;
    iStack_80 = 0;
    uStack_7c = 0;
    unnamed_function_11737(&uStack_118,&uStack_b0,&uStack_150,auStack_18,0x1f2be8,&uStack_88);
    unnamed_function_12908(param1,&uStack_50,&uStack_118,0xffffffff);
    uVar4 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(auStack_18[0]);
    }
    if (iStack_a8 < 0) {
      unnamed_function_14769(uStack_b0);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (cStack_45 < '\0') {
      unnamed_function_14769((undefined4)uStack_50);
    }
    iVar7 = *(int *)(param1 + 0x30);
  }
  if (0 < iVar8) {
    iVar7 = 0;
    param2_00 = 0;
    do {
      export::_ZNSt3__29to_stringEi(&uStack_50,param2_00);
      puVar5 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_50,0,0x143393,4);
      uStack_148 = (double)CONCAT44(uStack_148._4_4_,*(undefined4 *)(puVar5 + 1));
      uStack_150 = *puVar5;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      uStack_118 = CONCAT44(uStack_118._4_4_,0x130738);
      puVar5 = (undefined8 *)(*param2 + iVar7);
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_88,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        iStack_80 = *(int *)(puVar5 + 1);
        uStack_88 = (undefined4)*puVar5;
        uStack_84 = (undefined4)((ulonglong)*puVar5 >> 0x20);
      }
      uStack_108 = 0.0;
      iStack_110 = CONCAT31(iStack_110._1_3_,3);
      puVar6 = (undefined4 *)export::_Znwm(0x18);
      *puVar6 = 0x174328;
      *(undefined8 *)(puVar6 + 1) = 0;
      _auStack_f8 = ZEXT816(0);
      puVar6[5] = iStack_80;
      *(ulonglong *)(puVar6 + 3) = CONCAT44(uStack_84,uStack_88);
      uStack_1c = 1;
      uStack_100 = CONCAT44(puVar6,puVar6 + 3);
      puStack_20 = &uStack_118;
      uStack_158 = CONCAT44(1,puStack_20);
      unnamed_function_5756(&uStack_88,&uStack_158);
      unnamed_function_12909(param1,&uStack_150,&uStack_88);
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar9 = piStack_74[1], piStack_74[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar9 = piStack_ec[1], piStack_ec[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar4 = auStack_f8._4_4_;
      if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
        iVar9 = *(int *)(uVar4 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
        }
      }
      piVar3 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
        iVar9 = piVar3[2];
        if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (uStack_148._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_150);
      }
      if (cStack_45 < '\0') {
        unnamed_function_14769((undefined4)uStack_50);
      }
      iVar7 = iVar7 + 0xc;
      param2_00 = param2_00 + 1;
    } while (iVar8 != param2_00);
  }
  uStack_24 = 1;
  uStack_148._0_4_ = CONCAT13(9,(undefined3)uStack_148);
  uStack_150 = uRam00135938;
  uStack_148 = (double)(CONCAT71((int7)((ulonglong)uStack_148 >> 8),uRam00135940) &
                       0xffffffffffff00ff);
  puStack_28 = &uStack_118;
  uStack_160 = CONCAT44(1,puStack_28);
  uStack_100 = 0;
  dVar10 = (double)iVar8 * 15.0 + 16.0;
  iStack_110 = CONCAT31(iStack_110._1_3_,2);
  uStack_118 = CONCAT44(uStack_118._4_4_,0x13daef);
  _auStack_f8 = ZEXT816(0);
  uStack_108 = dVar10;
  unnamed_function_5756(&uStack_88,&uStack_160);
  unnamed_function_12909(param1,&uStack_150,&uStack_88);
  piVar3 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar3 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (uStack_148._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_150);
  }
  cStack_1 = '\a';
  uStack_5 = 0;
  uStack_c = uRam00138448;
  uStack_8 = uRam0013844c;
  if (iVar8 < 4) {
    uStack_138 = 0;
    uStack_148 = (double)CONCAT71(uStack_148._1_7_,2);
    uStack_150 = CONCAT44(uStack_150._4_4_,0x131e0a);
    _auStack_130 = ZEXT816(0);
    puStack_120 = &uStack_150;
    uVar4 = 1;
    iVar7 = 0x50;
    dStack_140 = dVar10;
  }
  else {
    uStack_100 = 0;
    uStack_108 = dVar10;
    uVar4 = 2;
    iStack_110 = CONCAT31(iStack_110._1_3_,2);
    uStack_118 = CONCAT44(uStack_118._4_4_,0x131e0a);
    _auStack_f8 = ZEXT816(0);
    uStack_d0 = 0;
    uStack_e0 = 2;
    uStack_e8 = 0x14147f;
    _auStack_c8 = ZEXT816(0);
    dStack_d8 = (double)iVar8 * 15.0;
    puStack_b8 = &uStack_118;
    iVar7 = 0xb8;
  }
  *(undefined4 *)((int)&uStack_170 + iVar7 + 4) = uVar4;
  uStack_168 = *(undefined8 *)((int)&uStack_170 + iVar7);
  unnamed_function_5756(&uStack_b0,&uStack_168);
  uStack_60 = uStack_90;
  uStack_54 = 1;
  uStack_88 = 0x13838f;
  iStack_80 = uStack_b0;
  uStack_7c = uStack_ac;
  iStack_78 = iStack_a8;
  uStack_70 = auStack_a0._0_4_;
  piStack_6c = auStack_a0._4_4_;
  uStack_68 = auStack_a0._8_4_;
  piStack_64 = auStack_a0._12_4_;
  uStack_90 = 0;
  puStack_58 = &uStack_88;
  uStack_170 = CONCAT44(1,puStack_58);
  _auStack_a0 = ZEXT816(0);
  unnamed_function_5756(&uStack_50,&uStack_170);
  unnamed_function_12909(param1,&uStack_c,&uStack_50);
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piStack_2c[2];
    if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piStack_34[2];
    if ((iVar7 == 0) || (piStack_34[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar7 = piStack_3c[2];
    if ((iVar7 == 0) || (piStack_3c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  piVar3 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uStack_60._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar7 = piStack_6c[1], piStack_6c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar7 = piStack_94[1], piStack_94[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar7 = piVar3[2];
    if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar4 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar7 = *(int *)(uVar4 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  if (iVar8 < 4) {
    piVar3 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar7 = piStack_124[1], piStack_124[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_130._4_4_;
    if (((int *)auStack_130._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_130._4_4_ + 4), *(int *)(auStack_130._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_130._4_4_ + 8) * 4))(auStack_130._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_138._4_4_;
    if ((uStack_138._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uStack_138._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  else {
    piVar3 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar7 = piStack_bc[1], piStack_bc[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_c8._4_4_;
    if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_d0._4_4_;
    if ((uStack_d0._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_ec;
    if ((piStack_ec != (int *)0x0) &&
       (iVar7 = piStack_ec[1], piStack_ec[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar4 = auStack_f8._4_4_;
    if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar3 = uStack_100._4_4_;
    if ((uStack_100._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
      iVar7 = piVar3[2];
      if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F10041   WASM index 10041  Address 0x80aabda8 */

void unnamed_function_10041(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  *(undefined1 *)(param1 + 0x34) = 0;
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  uStack_68 = 1;
  auStack_70[0] = 0x14467c;
  auStack_60 = ZEXT816(0);
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 0x10,&uStack_c,auStack_38);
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
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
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
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F10042   WASM index 10042  Address 0x80aac073 */

undefined4 unnamed_function_10042(uint param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((((iRam001f541c != 0) && (iVar1 = *(int *)(iRam001f541c + 0x180), iVar1 != 0)) &&
      (uVar2 = *(uint *)(iVar1 + 0x14), uVar2 != 0)) && (*(int *)(iVar1 + 0x1c) != 0)) {
    uVar4 = uVar2 - 1 & param1;
    uVar6 = popcnt(uVar2);
    if ((1 < uVar6) && (uVar4 = param1, uVar2 <= param1)) {
      uVar4 = param1 % uVar2;
    }
    piVar3 = *(int **)(*(int *)(iVar1 + 0x10) + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      do {
        uVar5 = piVar3[1];
        if (param1 == uVar5) {
          if (piVar3[2] == param1) {
            return *(undefined4 *)(*(int *)(iVar1 + 4) + piVar3[3] * 8 + 4);
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar2 - 1;
          }
          else if (uVar2 <= uVar5) {
            uVar5 = uVar5 % uVar2;
          }
          if (uVar5 != uVar4) {
            return 0;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  return 0;
}



/* F10043   WASM index 10043  Address 0x80aac15f */

void unnamed_function_10043
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined8 uVar1;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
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
  uStack_80 = CONCAT71(uStack_27,uStack_28);
  auStack_78 = auStack_20;
  auStack_68._8_4_ = puStack_8;
  auStack_68._0_8_ = uStack_10;
  auStack_68._12_4_ = puStack_4;
  unnamed_function_11734(param1,&uStack_80,param2);
  uStack_30 = param3;
  uStack_2c = unnamed_function_14745(param3);
  uStack_58 = SUB168(*param4,0);
  uStack_50 = SUB168(*param4,8);
  uStack_48 = *(undefined4 *)param4[1];
  iStack_44 = *(int *)(param4[1] + 4);
  if (iStack_44 != 0) {
    *(int *)(iStack_44 + 4) = *(int *)(iStack_44 + 4) + 1;
  }
  uStack_40 = *(undefined4 *)(param4[1] + 8);
  iStack_3c = *(int *)(param4[1] + 0xc);
  uVar1 = *(undefined8 *)(param4[1] + 8);
  if (iStack_3c != 0) {
    *(int *)(iStack_3c + 4) = *(int *)(iStack_3c + 4) + 1;
  }
  uStack_38 = *(undefined4 *)param4[2];
  iStack_34 = *(int *)(param4[2] + 4);
  if (iStack_34 != 0) {
    *(int *)(iStack_34 + 4) = *(int *)(iStack_34 + 4) + 1;
  }
  uStack_88 = CONCAT44(uStack_2c,uStack_30);
  uStack_b0 = uStack_58;
  auStack_a8._8_4_ = uStack_48;
  auStack_a8._0_8_ = uStack_50;
  auStack_a8._12_4_ = iStack_44;
  auStack_98._8_4_ = uStack_38;
  auStack_98._0_8_ = uVar1;
  auStack_98._12_4_ = iStack_34;
  unnamed_function_7016(param1,&uStack_88,&uStack_b0);
  return;
}



/* F10044   WASM index 10044  Address 0x80aac2e2 */

void unnamed_function_10044(int *param1,undefined4 param2)

{
  unnamed_function_10047(*(undefined4 *)(*param1 + 0x1c));
  return;
}



/* F10045   WASM index 10045  Address 0x80aac2f0 */

void unnamed_function_10045(int *param1,undefined4 param2)

{
  unnamed_function_10050(*(undefined4 *)(*param1 + 0x1c));
  return;
}



/* F10046   WASM index 10046  Address 0x80aac2ff */

void unnamed_function_10046(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 *param1_00;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 auStack_118 [2];
  undefined1 uStack_110;
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [12];
  int *piStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [3];
  char cStack_ad;
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 uStack_90;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [20];
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  ulonglong uStack_58;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  char cStack_4d;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar7 = *param1;
  cStack_ad = 9;
  auVar1._14_2_ = 0;
  auVar1._0_14_ = stack0xffffff52;
  _auStack_b0 = auVar1 << 0x10;
  uStack_b8 = uRam0013090b;
  auStack_b0[0] = uRam00130913;
  unnamed_function_12911(auStack_28,iVar7,&uStack_b8);
  if (cStack_ad < '\0') {
    unnamed_function_14769((undefined4)uStack_b8);
  }
  iVar3 = unnamed_function_5754(auStack_28);
  if (iVar3 != 0) {
    uStack_3c = 5;
    uStack_40 = 0x14147f;
    uStack_120 = 0x50014147f;
    uVar4 = unnamed_function_7014(auStack_28,&uStack_120);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 != 0) {
      uStack_44 = 5;
      uStack_48 = 0x14147f;
      uStack_128 = 0x50014147f;
      uVar4 = unnamed_function_7014(auStack_28,&uStack_128);
      unnamed_function_5761(&uStack_38,uVar4);
      bVar6 = uStack_30._3_1_;
      goto code_r0x80aac3ff;
    }
  }
  uStack_38 = uStack_38 & 0xffffffffffffff00;
  uStack_30 = uStack_30 & 0xffffff;
  bVar6 = 0;
code_r0x80aac3ff:
  uVar12 = 0;
  param1_00 = (undefined8 *)uStack_38;
  puVar8 = (undefined8 *)uStack_38;
  if (-1 < (char)bVar6) {
    puVar8 = &uStack_38;
  }
  iVar3 = -1;
  uVar11 = uStack_38._4_4_;
  if (-1 < (char)bVar6) {
    uVar11 = (uint)bVar6;
  }
  if (uVar11 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    do {
      if ((0x3f < (ulonglong)*(byte *)(uVar12 + (int)puVar8)) ||
         ((1L << ((ulonglong)*(byte *)(uVar12 + (int)puVar8) & 0x3f) & 0x100003e00U) == 0))
      goto code_r0x80aac473;
      uVar12 = uVar12 + 1;
    } while (uVar11 != uVar12);
    uVar12 = 0xffffffff;
  }
code_r0x80aac473:
  if (uVar11 != 0) {
    iVar9 = uVar11 - 1;
    do {
      iVar3 = iVar9;
      if ((0x3f < (ulonglong)*(byte *)(iVar9 + (int)puVar8)) ||
         ((1L << ((ulonglong)*(byte *)(iVar9 + (int)puVar8) & 0x3f) & 0x100003e00U) == 0)) break;
      iVar9 = iVar9 + -1;
      iVar3 = -1;
    } while (iVar9 != -1);
  }
  if (uVar12 == 0xffffffff) {
    uStack_b8 = uStack_b8 & 0xffffffffffffff00;
    cStack_ad = 0;
  }
  else {
    if (uVar11 < uVar12) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = (iVar3 - uVar12) + 1;
    uVar10 = uVar11 - uVar12;
    if (uVar13 <= uVar11 - uVar12) {
      uVar10 = uVar13;
    }
    if (0x7fffffee < uVar10) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar10 < 0xb) {
      cStack_ad = (char)uVar10;
      puVar5 = &uStack_b8;
    }
    else {
      puVar5 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
      _auStack_b0 = (uVar10 & 0x7ffffff0) + 0x80000010;
      uStack_b8 = CONCAT44(uVar10,puVar5);
    }
    if (uVar10 != 0) {
      memory_copy(0,0,uVar10,uVar12 + (int)puVar8,puVar5);
    }
    *(undefined1 *)(uVar10 + (int)puVar5) = 0;
  }
  if ((char)bVar6 < '\0') {
    unnamed_function_14769(param1_00);
  }
  uStack_30 = _auStack_b0;
  uStack_38 = uStack_b8;
  cStack_4d = '\t';
  uStack_58 = uRam0013090b;
  uStack_50 = uRam00130913;
  uStack_4f = 0;
  uStack_108 = 0;
  uStack_110 = 3;
  auStack_118[0] = 0x14147f;
  piStack_fc = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_fc + 0x17) = 0;
  *piStack_fc = 0x174328;
  piStack_fc[1] = 0;
  piStack_fc[2] = 0;
  *(undefined1 *)(piStack_fc + 3) = 0;
  uStack_e4 = 1;
  _auStack_f8 = ZEXT816(0);
  piStack_100 = piStack_fc + 3;
  puStack_e8 = auStack_118;
  uStack_130 = CONCAT44(1,puStack_e8);
  unnamed_function_5756(auStack_e0,&uStack_130);
  uStack_90 = uStack_c0;
  uStack_84 = 1;
  uStack_b8 = CONCAT44(uStack_b8._4_4_,0x1336c1);
  _auStack_b0 = auStack_e0;
  _auStack_a0 = _auStack_d0;
  uStack_c0 = 0;
  puStack_88 = &uStack_b8;
  uStack_138 = CONCAT44(1,puStack_88);
  _auStack_d0 = ZEXT816(0);
  unnamed_function_5756(auStack_80,&uStack_138);
  unnamed_function_12909(iVar7,&uStack_58,auStack_80);
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piStack_5c[2];
    if ((iVar3 == 0) || (piStack_5c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
    }
  }
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piStack_64[2];
    if ((iVar3 == 0) || (piStack_64[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 0x10) * 4))(piStack_64);
    }
  }
  if ((piStack_6c != (int *)0x0) && (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar3 = piStack_6c[2];
    if ((iVar3 == 0) || (piStack_6c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
    }
  }
  piVar2 = uStack_90._4_4_;
  if ((uStack_90._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_90._4_4_[1], uStack_90._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_94;
  if ((piStack_94 != (int *)0x0) && (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = auStack_f8._4_4_;
  if (((int *)auStack_f8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_f8._4_4_ + 4), *(int *)(auStack_f8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f8._4_4_ + 8) * 4))(auStack_f8._4_4_);
    iVar3 = *(int *)(uVar4 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar2 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar3 = piStack_fc[1], piStack_fc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_4d < '\0') {
    unnamed_function_14769((undefined4)uStack_58);
  }
  iVar3 = uStack_38._4_4_;
  if (-1 < (char)uStack_30._3_1_) {
    iVar3 = (int)(char)uStack_30._3_1_;
  }
  if (iVar3 != 0) {
    unnamed_function_10051(*(undefined4 *)(iVar7 + 0x1c),&uStack_38);
  }
  if ((char)uStack_30._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piStack_4[2];
    if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar7 = piStack_c[1], piStack_c[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar7 = piStack_c[2];
    if ((iVar7 == 0) || (piStack_c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F10047   WASM index 10047  Address 0x80aacc68 */

void unnamed_function_10047(int param1)

{
  undefined4 uVar2;
  undefined8 uVar1;
  undefined4 param2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  int iVar5;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if ((*(char *)(param1 + 0x2a) == '\x01') && (iVar4 = *(int *)(param1 + 0x38), iVar4 != 0)) {
    if (iRam001f541c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar5 == 0) {
      unnamed_function_10048(iVar4,0);
    }
    else {
      cStack_29 = '\x05';
      uStack_2f = 0;
      uStack_34 = uRam00134c10;
      uStack_30 = uRam00134c14;
      unnamed_function_5465(auStack_28,iVar5,&uStack_34);
      iVar5 = unnamed_function_5749(auStack_28);
      if (iVar5 == 0) {
        param1_00 = unnamed_function_5753(auStack_28);
      }
      else {
        lVar3 = unnamed_function_5751(auStack_28);
        param1_00 = (double)lVar3;
      }
      param2 = unnamed_function_5280(param1_00);
      uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_10048(iVar4,param2);
      if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piStack_4[2];
        if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar1 = CONCAT44(uVar2,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
        uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar1 = CONCAT44(uVar2,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
          uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar2,piStack_14));
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if (cStack_29 < '\0') {
        unnamed_function_14769(uStack_34);
      }
    }
  }
  return;
}



/* F10048   WASM index 10048  Address 0x80aace2c */

void unnamed_function_10048(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_6c;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  *(undefined4 *)(param1 + 0x2c) = 0;
  if (param2 < 1) {
    param2 = 0;
  }
  *(int *)(param1 + 0x30) = param2;
  unnamed_function_10049(param1);
  *(undefined1 *)(param1 + 0x34) = 1;
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  ppuStack_40 = &puStack_70;
  uStack_78 = CONCAT44(1,ppuStack_40);
  uStack_58 = 0;
  uStack_60 = 0x3ff0000000000000;
  uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
  puStack_70 = (undefined8 *)0x14467c;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1 + 0x10,&uStack_c,auStack_38);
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
  piVar1 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  puStack_70 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_70 + 0xb) = 0;
  *puStack_70 = CONCAT17((undefined1)uRam0013ab02,uRam0013aafb);
  *(undefined4 *)((int)puStack_70 + 7) = uRam0013ab02;
  uStack_6c = -0x7fffffeffffffff5;
  unnamed_function_9296(&puStack_70);
  if (uStack_6c < 0) {
    unnamed_function_14769(puStack_70);
  }
  return;
}



/* F10049   WASM index 10049  Address 0x80aad16e */

void unnamed_function_10049(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [2];
  undefined1 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  char cStack_d;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  unnamed_function_5760(&uStack_c,(double)*(int *)(param1 + 0x2c));
  cStack_d = '\x05';
  uStack_18 = uRam0013c3f0;
  uStack_14 = (ushort)bRam0013c3f4;
  auStack_78[0] = 0x130738;
  if (uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,uStack_c,uStack_8);
  }
  else {
    iStack_38 = uStack_4;
    uStack_40 = CONCAT44(uStack_8,uStack_c);
  }
  uStack_68 = 0;
  uStack_70 = 3;
  piStack_5c = (int *)export::_Znwm(0x18);
  *piStack_5c = 0x174328;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  piStack_5c[5] = iStack_38;
  *(undefined8 *)(piStack_5c + 3) = uStack_40;
  uStack_44 = 1;
  _auStack_58 = ZEXT216(0);
  piStack_60 = piStack_5c + 3;
  puStack_48 = auStack_78;
  uStack_88 = CONCAT44(1,puStack_48);
  unnamed_function_5756(&uStack_40,&uStack_88);
  unnamed_function_12909(param1 + 0x10,&uStack_18,&uStack_40);
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(uStack_18);
  }
  cStack_d = '\x06';
  uStack_12 = 0;
  uStack_18 = uRam00150c28;
  uStack_14 = uRam00150c2c;
  auStack_78[0] = 0x130738;
  if (uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,uStack_c,uStack_8);
  }
  else {
    iStack_38 = uStack_4;
    uStack_40 = CONCAT44(uStack_8,uStack_c);
  }
  uStack_68 = 0;
  uStack_70 = 3;
  piStack_5c = (int *)export::_Znwm(0x18);
  *piStack_5c = 0x174328;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  piStack_5c[5] = iStack_38;
  *(undefined8 *)(piStack_5c + 3) = uStack_40;
  uStack_7c = 1;
  _auStack_58 = ZEXT216(0);
  piStack_60 = piStack_5c + 3;
  puStack_80 = auStack_78;
  uStack_90 = CONCAT44(1,puStack_80);
  unnamed_function_5756(&uStack_40,&uStack_90);
  unnamed_function_12909(param1 + 0x10,&uStack_18,&uStack_40);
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
  if ((piStack_2c != (int *)0x0) && (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar3 = piStack_2c[2];
    if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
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
  uVar2 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(uStack_18);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F10050   WASM index 10050  Address 0x80aad7f7 */

/* WARNING: Removing unreachable block (ram,0x80aad872) */

void unnamed_function_10050(int param1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 *puStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  char cStack_8d;
  undefined8 uStack_8c;
  int *piStack_84;
  undefined1 auStack_80 [4];
  undefined1 auStack_7c [16];
  undefined8 *puStack_6c;
  longlong lStack_68;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_10031(auStack_28);
  if ((*(char *)(param1 + 0x2a) == '\x01') &&
     (iVar4 = unnamed_function_5754(auStack_28), iVar4 != 0)) {
    puStack_98 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_98 + 0xc) = 0;
    *puStack_98 = uRam0013b066;
    *(undefined4 *)(puStack_98 + 1) = uRam0013b06e;
    uStack_94 = 0xc;
    uStack_90 = 0x10;
    uStack_8e = 0;
    cStack_8d = 0x80;
    iVar4 = unnamed_function_9458(&puStack_98);
    if (iVar4 != 0) {
      uStack_2c = 7;
      uStack_30 = 0x12ecea;
      uStack_a0 = 0x70012ecea;
      uVar2 = unnamed_function_7014(auStack_28,&uStack_a0);
      iVar4 = unnamed_function_5754(uVar2);
      if (iVar4 != 0) {
        uStack_34 = 10;
        uStack_38 = 0x12ed2b;
        uStack_a8 = 0xa0012ed2b;
        uVar2 = unnamed_function_7014(auStack_28,&uStack_a8);
        iVar4 = unnamed_function_5754(uVar2);
        if (iVar4 == 0) goto code_r0x80aadc13;
      }
      uStack_8e = 0;
      cStack_8d = '\n';
      puStack_98 = (undefined8 *)uRam001398ae;
      uStack_94 = (undefined4)((ulonglong)uRam001398ae >> 0x20);
      uStack_90 = uRam001398b6;
      unnamed_function_9296(&puStack_98);
      if (cStack_8d < '\0') {
        unnamed_function_14769(puStack_98);
      }
      puStack_6c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_6c + 0xc) = 0;
      *puStack_6c = uRam0013b066;
      *(undefined4 *)(puStack_6c + 1) = uRam0013b06e;
      lStack_68 = -0x7fffffeffffffff4;
      _auStack_80 = ZEXT216(0);
      uStack_90 = 0;
      uStack_8e = 0;
      cStack_8d = 0;
      uStack_8c = 0;
      piStack_84 = (int *)0x0;
      puStack_98 = (undefined8 *)CONCAT31(puStack_98._1_3_,4);
      puVar3 = (undefined4 *)export::_Znwm(0x18);
      puVar3[5] = 0;
      *puVar3 = 0x1743b8;
      *(undefined1 (*) [16])(puVar3 + 1) = ZEXT216(0);
      auStack_7c._0_4_ = puVar3;
      auStack_80 = (undefined1  [4])(puVar3 + 3);
      unnamed_function_9459(auStack_60,&puStack_6c,&puStack_98);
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
      if ((piStack_4c != (int *)0x0) &&
         (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar4 = piStack_4c[2];
        if ((iVar4 == 0) || (piStack_4c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
        }
      }
      uVar2 = auStack_7c._8_4_;
      if (((int *)auStack_7c._8_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_7c._8_4_ + 4), *(int *)(auStack_7c._8_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._8_4_ + 8) * 4))(auStack_7c._8_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_7c._0_4_;
      if (((int *)auStack_7c._0_4_ != (int *)0x0) &&
         (iVar4 = *(int *)(auStack_7c._0_4_ + 4), *(int *)(auStack_7c._0_4_ + 4) = iVar4 + -1,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7c._0_4_ + 8) * 4))(auStack_7c._0_4_);
        iVar4 = *(int *)(uVar2 + 8);
        if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar4 = piVar1[2];
        if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (lStack_68 < 0) {
        unnamed_function_14769(puStack_6c);
      }
      *(undefined1 *)(param1 + 0x28) = 1;
      unnamed_function_10033(param1);
    }
  }
code_r0x80aadc13:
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



/* F10051   WASM index 10051  Address 0x80aadd1e */

void unnamed_function_10051(int param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  int iStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  int *piStack_80;
  int *piStack_7c;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined1 uStack_57;
  char cStack_55;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char cStack_2d;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x2a) == '\x01') {
    cStack_55 = '\t';
    uStack_57 = 0;
    uStack_60 = uRam00133d42;
    uStack_58 = uRam00133d4a;
    iVar3 = unnamed_function_9458(&uStack_60);
    if (cStack_55 < '\0') {
      unnamed_function_14769((undefined4)uStack_60);
    }
    if (iVar3 != 0) {
      cStack_2d = '\t';
      uStack_2f = 0;
      uStack_38 = uRam00133d42;
      uStack_30 = uRam00133d4a;
      if (*(char *)((int)param2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_a0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        iStack_98 = *(int *)(param2 + 1);
        uStack_a0 = *param2;
      }
      uStack_88 = 0;
      auStack_90[0] = 3;
      piStack_7c = (int *)export::_Znwm(0x18);
      *piStack_7c = 0x174328;
      piStack_7c[1] = 0;
      piStack_7c[2] = 0;
      piStack_7c[5] = iStack_98;
      *(undefined8 *)(piStack_7c + 3) = uStack_a0;
      uStack_64 = 1;
      _auStack_78 = ZEXT816(0);
      uStack_a0 = 0;
      iStack_98 = 0;
      piStack_80 = piStack_7c + 3;
      puStack_68 = auStack_90;
      uStack_a8 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_a8);
      unnamed_function_9459(auStack_28,&uStack_38,&uStack_60);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar3 = piStack_3c[2];
        if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar3 = piStack_44[2];
        if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piStack_4c[2];
        if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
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
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (iStack_98 < 0) {
        unnamed_function_14769((undefined4)uStack_a0);
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769((undefined4)uStack_38);
      }
    }
  }
  return;
}



/* F10052   WASM index 10052  Address 0x80aae1cf */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10052(undefined4 param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 uStack_110;
  int aiStack_10c [3];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined1 auStack_b8 [16];
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = unnamed_function_8422();
  aiStack_10c[0] = 7;
  uStack_110 = 0x1660bf;
  uStack_118 = 0x7001660bf;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_118);
  aiStack_10c[1] = 0x140d53;
  auStack_100 = *pauVar2;
  uStack_f0 = *(undefined4 *)pauVar2[1];
  iStack_ec = *(int *)(pauVar2[1] + 4);
  if (iStack_ec != 0) {
    *(int *)(iStack_ec + 4) = *(int *)(iStack_ec + 4) + 1;
  }
  uStack_e8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_e4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_e4 != 0) {
    *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
  }
  uStack_e0 = *(undefined4 *)pauVar2[2];
  iStack_dc = *(int *)(pauVar2[2] + 4);
  if (iStack_dc != 0) {
    *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
  }
  uStack_d8 = 0x131a8f;
  if (iRam001efd70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001efd68,uRam001efd6c);
  }
  else {
    iStack_8 = iRam001efd70;
    uStack_10 = CONCAT44(uRam001efd6c,uRam001efd68);
  }
  uStack_c8 = 0;
  uStack_d0 = 3;
  puStack_bc = (undefined4 *)export::_Znwm(0x18);
  *puStack_bc = 0x174328;
  *(undefined8 *)(puStack_bc + 1) = 0;
  *(undefined8 *)(puStack_bc + 3) = uStack_10;
  puStack_bc[5] = iStack_8;
  auStack_b8 = ZEXT816(0);
  puStack_c0 = puStack_bc + 3;
  uStack_98 = 0;
  uStack_a0 = 3;
  uStack_a8 = 0x137288;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar3 + 4) = 0x800000100000000e;
  puVar3[3] = puVar4;
  *(undefined1 *)((int)puVar4 + 0xe) = 0;
  *puVar4 = CONCAT26(uRam0016c4b0,uRam0016c4aa);
  *(ulonglong *)((int)puVar4 + 6) = CONCAT62(uRam0016c4b2,uRam0016c4b0);
  puStack_90 = puVar3 + 3;
  auStack_88 = ZEXT816(0);
  uStack_68 = 0;
  uStack_70 = 3;
  uStack_78 = 0x137620;
  puStack_8c = puVar3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar3 + 4) = 0x800000100000000b;
  puVar3[3] = puVar4;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  *puVar4 = CONCAT17((undefined1)uRam00132e9a,uRam00132e93);
  *(undefined4 *)((int)puVar4 + 7) = uRam00132e9a;
  puStack_60 = puVar3 + 3;
  auStack_58 = ZEXT816(0);
  puStack_5c = puVar3;
  if (cRam001f1eb0 == '\0') {
    uStack_124 = 0x1d;
    uStack_128 = 0x1175d9;
    uStack_130 = 0x1d001175d9;
    unnamed_function_7018(0x1f1e88,&uStack_130,0);
    unnamed_function_14685(0x2b69);
    cRam001f1eb0 = '\x01';
  }
  uStack_48 = 0x1361d0;
  auStack_40 = auRam001f1e88;
  iStack_2c = iRam001f1e9c;
  uStack_30 = uRam001f1e98;
  if (iRam001f1e9c != 0) {
    *(int *)(iRam001f1e9c + 4) = *(int *)(iRam001f1e9c + 4) + 1;
  }
  uStack_28 = uRam001f1ea0;
  iStack_24 = iRam001f1ea4;
  if (iRam001f1ea4 != 0) {
    *(int *)(iRam001f1ea4 + 4) = *(int *)(iRam001f1ea4 + 4) + 1;
  }
  uStack_20 = uRam001f1ea8;
  iStack_1c = iRam001f1eac;
  if (iRam001f1eac != 0) {
    *(int *)(iRam001f1eac + 4) = *(int *)(iRam001f1eac + 4) + 1;
  }
  uStack_14 = 5;
  piStack_18 = aiStack_10c + 1;
  uStack_120 = CONCAT44(5,piStack_18);
  unnamed_function_5756(param1,&uStack_120);
  iVar1 = 0xf0;
  do {
    piVar5 = *(int **)((int)aiStack_10c + iVar1);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_118 + iVar1 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_120 + iVar1 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F10053   WASM index 10053  Address 0x80aae6ce */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10053(undefined4 param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int aiStack_dc [3];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = unnamed_function_8422();
  aiStack_dc[0] = 7;
  uStack_e0 = 0x1660bf;
  uStack_e8 = 0x7001660bf;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_e8);
  aiStack_dc[1] = 0x140d53;
  auStack_d0 = *pauVar2;
  uStack_c0 = *(undefined4 *)pauVar2[1];
  iStack_bc = *(int *)(pauVar2[1] + 4);
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  uStack_b8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_b4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)pauVar2[2];
  iStack_ac = *(int *)(pauVar2[2] + 4);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = 0x131a8f;
  if (iRam001efd70 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001efd68,uRam001efd6c);
  }
  else {
    iStack_8 = iRam001efd70;
    uStack_10 = CONCAT44(uRam001efd6c,uRam001efd68);
  }
  uStack_98 = 0;
  uStack_a0 = 3;
  puStack_8c = (undefined4 *)export::_Znwm(0x18);
  *puStack_8c = 0x174328;
  *(undefined8 *)(puStack_8c + 1) = 0;
  *(undefined8 *)(puStack_8c + 3) = uStack_10;
  puStack_8c[5] = iStack_8;
  auStack_88 = ZEXT816(0);
  puStack_90 = puStack_8c + 3;
  uStack_68 = 0;
  uStack_70 = 3;
  uStack_78 = 0x137288;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000012;
  puVar3[3] = pauVar2;
  pauVar2[1][2] = 0;
  *pauVar2 = auRam0016bca7;
  *(undefined2 *)pauVar2[1] = uRam0016bcb7;
  puStack_60 = puVar3 + 3;
  auStack_58 = ZEXT816(0);
  uStack_38 = 0;
  uStack_40 = 3;
  uStack_48 = 0x137620;
  puStack_5c = puVar3;
  puStack_2c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_2c + 0x17) = 9;
  *puStack_2c = 0x174328;
  *(undefined8 *)(puStack_2c + 1) = 0;
  *(undefined1 *)((int)puStack_2c + 0x15) = 0;
  *(undefined1 *)(puStack_2c + 5) = uRam001332b1;
  *(undefined8 *)(puStack_2c + 3) = uRam001332a9;
  uStack_14 = 4;
  auStack_28 = ZEXT816(0);
  puStack_30 = puStack_2c + 3;
  piStack_18 = aiStack_dc + 1;
  uStack_f0 = CONCAT44(4,piStack_18);
  unnamed_function_5756(param1,&uStack_f0);
  iVar1 = 0xc0;
  do {
    piVar4 = *(int **)((int)aiStack_dc + iVar1);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_e8 + iVar1 + 4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = *(int **)((int)&uStack_f0 + iVar1 + 4);
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F10054   WASM index 10054  Address 0x80aaeab9 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_10054(undefined4 param1)

{
  int iVar1;
  undefined4 param1_00;
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int aiStack_dc [3];
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined1 uStack_70;
  undefined8 uStack_68;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = unnamed_function_8422();
  aiStack_dc[0] = 0xc;
  uStack_e0 = 0x152121;
  uStack_e8 = 0xc00152121;
  pauVar2 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_e8);
  aiStack_dc[1] = 0x140d53;
  auStack_d0 = *pauVar2;
  uStack_c0 = *(undefined4 *)pauVar2[1];
  iStack_bc = *(int *)(pauVar2[1] + 4);
  if (iStack_bc != 0) {
    *(int *)(iStack_bc + 4) = *(int *)(iStack_bc + 4) + 1;
  }
  uStack_b8 = *(undefined4 *)(pauVar2[1] + 8);
  iStack_b4 = *(int *)(pauVar2[1] + 0xc);
  if (iStack_b4 != 0) {
    *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
  }
  uStack_b0 = *(undefined4 *)pauVar2[2];
  iStack_ac = *(int *)(pauVar2[2] + 4);
  if (iStack_ac != 0) {
    *(int *)(iStack_ac + 4) = *(int *)(iStack_ac + 4) + 1;
  }
  uStack_a8 = 0x131a8f;
  if (iRam001efd64 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001efd5c,uRam001efd60);
  }
  else {
    iStack_8 = iRam001efd64;
    uStack_10 = CONCAT44(uRam001efd60,uRam001efd5c);
  }
  uStack_98 = 0;
  uStack_a0 = 3;
  puStack_8c = (undefined4 *)export::_Znwm(0x18);
  *puStack_8c = 0x174328;
  *(undefined8 *)(puStack_8c + 1) = 0;
  *(undefined8 *)(puStack_8c + 3) = uStack_10;
  puStack_8c[5] = iStack_8;
  auStack_88 = ZEXT816(0);
  puStack_90 = puStack_8c + 3;
  uStack_68 = 0;
  uStack_70 = 3;
  uStack_78 = 0x137288;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  pauVar2 = (undefined1 (*) [16])export::_Znwm(0x20);
  *(undefined8 *)(puVar3 + 4) = 0x8000002000000012;
  puVar3[3] = pauVar2;
  pauVar2[1][2] = 0;
  *pauVar2 = auRam0016bca7;
  *(undefined2 *)pauVar2[1] = uRam0016bcb7;
  puStack_60 = puVar3 + 3;
  auStack_58 = ZEXT816(0);
  uStack_38 = 0;
  uStack_40 = 3;
  uStack_48 = 0x137620;
  puStack_5c = puVar3;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  *puVar3 = 0x174328;
  *(undefined8 *)(puVar3 + 1) = 0;
  puVar4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined8 *)(puVar3 + 4) = 0x800000100000000b;
  puVar3[3] = puVar4;
  *(undefined1 *)((int)puVar4 + 0xb) = 0;
  *(undefined4 *)((int)puVar4 + 7) = uRam00137b94;
  *puVar4 = CONCAT17((undefined1)uRam00137b94,uRam00137b8d);
  uStack_14 = 4;
  puStack_30 = puVar3 + 3;
  auStack_28 = ZEXT816(0);
  piStack_18 = aiStack_dc + 1;
  uStack_f0 = CONCAT44(4,piStack_18);
  puStack_2c = puVar3;
  unnamed_function_5756(param1,&uStack_f0);
  iVar1 = 0xc0;
  do {
    piVar5 = *(int **)((int)aiStack_dc + iVar1);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_e8 + iVar1 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = *(int **)((int)&uStack_f0 + iVar1 + 4);
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar1 = iVar1 + -0x30;
  } while (iVar1 != 0);
  return;
}



/* F10055   WASM index 10055  Address 0x80aaeeba */

void unnamed_function_10055(int *param1,undefined4 param2)

{
  uint uVar1;
  int param1_00;
  double dVar2;
  
  uVar1 = param1[1];
  if (uVar1 != 0xfffffffe) {
    param1_00 = *param1;
    unnamed_function_11889();
    if ((int)uVar1 < 0) {
      *(undefined4 *)(param1_00 + 0x2c) = 0;
    }
    else {
      dVar2 = (double)*(int *)(param1_00 + 0x2c) * 10.0 + (double)uVar1;
      if ((double)*(int *)(param1_00 + 0x30) <= dVar2) {
        dVar2 = (double)*(int *)(param1_00 + 0x30);
      }
      *(int *)(param1_00 + 0x2c) = (int)dVar2;
    }
    unnamed_function_10049(param1_00);
  }
  return;
}



/* F10056   WASM index 10056  Address 0x80aaef1a */

void unnamed_function_10056(int *param1,undefined4 param2)

{
  int param1_00;
  undefined4 uVar1;
  
  param1_00 = *param1;
  unnamed_function_11889();
  uVar1 = *(undefined4 *)(param1_00 + 0x2c);
  unnamed_function_10041(param1_00);
  if (*(char *)(*(int *)(param1_00 + 0xc) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param1_00 + 8) * 4))(param1_00,uVar1);
  }
  return;
}



/* F10057   WASM index 10057  Address 0x80aaef4b */

void unnamed_function_10057(undefined4 *param1,undefined4 param2)

{
  unnamed_function_10041(*param1);
  return;
}



/* F10058   WASM index 10058  Address 0x80aaef57 */

void unnamed_function_10058(int param1,int param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 (*pauStack_60) [16];
  longlong lStack_5c;
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  if (*(char *)(param1 + 0x2a) == '\x01') {
    pauStack_60 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_60[1][1] = 0;
    *pauStack_60 = auRam0013d74d;
    pauStack_60[1][0] = uRam0013d75d;
    lStack_5c = -0x7fffffdfffffffef;
    iVar3 = unnamed_function_9458(&pauStack_60);
    if (lStack_5c < 0) {
      unnamed_function_14769(pauStack_60);
    }
    if (iVar3 != 0) {
      pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_34[1][1] = 0;
      pauStack_34[1][0] = uRam0013d75d;
      *pauStack_34 = auRam0013d74d;
      uStack_64 = 1;
      lStack_30 = -0x7fffffdfffffffef;
      puStack_68 = auStack_90;
      uStack_98 = CONCAT44(1,puStack_68);
      uStack_80 = 0;
      dStack_88 = (double)param2;
      auStack_90[0] = 2;
      _auStack_78 = ZEXT816(0);
      unnamed_function_5755(&pauStack_60,&uStack_98);
      unnamed_function_9459(auStack_28,&pauStack_34,&pauStack_60);
      if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar3 = piStack_4[2];
        if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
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
      if ((piStack_3c != (int *)0x0) &&
         (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar3 = piStack_3c[2];
        if ((iVar3 == 0) || (piStack_3c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((piStack_44 != (int *)0x0) &&
         (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar3 = piStack_44[2];
        if ((iVar3 == 0) || (piStack_44[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
        }
      }
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piStack_4c[2];
        if ((iVar3 == 0) || (piStack_4c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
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
      if (lStack_30 < 0) {
        unnamed_function_14769(pauStack_34);
      }
      *(undefined1 *)(param1 + 0x28) = 1;
      unnamed_function_10033(param1);
    }
  }
  return;
}



/* F10059   WASM index 10059  Address 0x80aaf3ac */

void unnamed_function_10059(undefined4 param1,undefined4 param2,undefined4 param3,int param4)

{
  undefined1 auVar1 [16];
  int *piVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  undefined4 in_register_20000004;
  undefined8 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 param2_00;
  undefined4 param3_00;
  undefined4 param4_00;
  uint uVar10;
  double dVar11;
  longlong lVar12;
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
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 auStack_1f0 [2];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined4 uStack_1d0;
  int *piStack_1cc;
  undefined4 uStack_1c8;
  int *piStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined1 auStack_1a0 [12];
  int *piStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [20];
  int *piStack_14c;
  int *piStack_144;
  int *piStack_13c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [8];
  undefined8 uStack_128;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  undefined4 uStack_110;
  int *piStack_10c;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  int *piStack_e8;
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [12];
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar6 = unnamed_function_5754(param3);
  if (iVar6 == 0) {
    uStack_c0 = 0;
    _auStack_d0 = ZEXT816(0);
    auStack_e0 = ZEXT816(0);
    uStack_f0 = 0;
    auStack_100 = ZEXT816(0);
    auStack_108[0] = 5;
    piStack_e4 = (int *)export::_Znwm(0x18);
    piStack_e4[5] = 0;
    *piStack_e4 = 0x174360;
    *(undefined1 (*) [16])(piStack_e4 + 1) = ZEXT816(0);
    piStack_e8 = piStack_e4 + 3;
    unnamed_function_8929(auStack_b8,auStack_e0,auStack_108,62.0,0);
    uStack_68 = uStack_98;
    auStack_90[0] = 0x147e89;
    auStack_88 = auStack_b8;
    _auStack_78 = _auStack_a8;
    uStack_98 = 0;
    _auStack_a8 = ZEXT816(0);
    if (param4 == 0) {
      uStack_118 = 0;
      piStack_114 = (int *)0x0;
      uStack_110 = 0;
      piStack_10c = (int *)0x0;
      uStack_128 = 0;
      uStack_120 = 0;
      piStack_11c = (int *)0x0;
      auStack_130[0] = 4;
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      puVar7[5] = 0;
      *puVar7 = 0x1743b8;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
      auVar1._4_4_ = puVar7;
      auVar1._0_4_ = puVar7 + 3;
      auVar1._8_8_ = 0;
      auVar4 = auVar1 << 0x40;
      uStack_110 = 0;
      piStack_10c = (int *)0;
    }
    else {
      uStack_1e8 = 0;
      auStack_1f0[0] = CONCAT31(auStack_1f0[0]._1_3_,3);
      puVar7 = (undefined4 *)export::_Znwm(0x18);
      *(undefined2 *)((int)puVar7 + 0x16) = 0xa00;
      *puVar7 = 0x174328;
      *(undefined8 *)(puVar7 + 1) = 0;
      *(undefined2 *)(puVar7 + 5) = uRam00134736;
      *(undefined8 *)(puVar7 + 3) = uRam0013472e;
      uStack_164 = 2;
      uStack_1d8 = 0;
      piStack_1d4 = (int *)0x0;
      uStack_1d0 = 0;
      piStack_1cc = (int *)0x0;
      uStack_1b8 = 0;
      uStack_1c0 = 0x3ff199999999999a;
      uStack_1c8 = CONCAT31(uStack_1c8._1_3_,2);
      _auStack_1b0 = ZEXT816(0);
      uStack_1e0 = (double)CONCAT44(puVar7,puVar7 + 3);
      puStack_168 = auStack_1f0;
      uStack_218 = CONCAT44(2,puStack_168);
      unnamed_function_5755(auStack_160,&uStack_218);
      uStack_134 = 1;
      uStack_220 = CONCAT44(1,auStack_160);
      puStack_138 = auStack_160;
      unnamed_function_5755(auStack_130,&uStack_220);
      auVar4._4_4_ = piStack_11c;
      auVar4._0_4_ = uStack_120;
      auVar4._8_4_ = uStack_118;
      auVar4._12_4_ = piStack_114;
    }
    uStack_2c = 2;
    uStack_60 = 0x140c0b;
    uStack_58 = auStack_130[0];
    uStack_50 = uStack_128;
    uStack_48 = auVar4._0_4_;
    piStack_44 = auVar4._4_4_;
    piStack_40 = auVar4._8_4_;
    piStack_3c = auVar4._12_4_;
    uStack_120 = 0;
    piStack_11c = (int *)0x0;
    uStack_118 = 0;
    piStack_114 = (int *)0x0;
    uStack_38 = CONCAT44(piStack_10c,uStack_110);
    uStack_110 = 0;
    piStack_10c = (int *)0x0;
    puStack_30 = auStack_90;
    uStack_228 = CONCAT44(2,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_228);
    unnamed_function_12909(param1,param2,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar5 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piStack_4[2];
      if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      uVar5 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piStack_c[2];
      if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piStack_14[2];
      if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_38._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_44);
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_68._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_6c);
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar8 = auStack_78._4_4_;
    if (((int *)auStack_78._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_78._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_10c;
    if ((piStack_10c != (int *)0x0) &&
       (iVar6 = piStack_10c[1], piStack_10c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_10c);
      (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_114;
    if ((piStack_114 != (int *)0x0) &&
       (iVar6 = piStack_114[1], piStack_114[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar6 = piStack_11c[1], piStack_11c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (param4 != 0) {
      if ((piStack_13c != (int *)0x0) &&
         (iVar6 = piStack_13c[1], piStack_13c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_13c);
        (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piStack_13c[2];
        if ((iVar6 == 0) || (piStack_13c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_13c);
          (**(code **)((ulonglong)*(uint *)(*piStack_13c + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_144 != (int *)0x0) &&
         (iVar6 = piStack_144[1], piStack_144[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_144);
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piStack_144[2];
        if ((iVar6 == 0) || (piStack_144[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_144);
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      if ((piStack_14c != (int *)0x0) &&
         (iVar6 = piStack_14c[1], piStack_14c[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_14c);
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piStack_14c[2];
        if ((iVar6 == 0) || (piStack_14c[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar6 = piStack_1a4[1], piStack_1a4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      uVar8 = auStack_1b0._4_4_;
      if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,auStack_1b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = *(int *)(uVar8 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,uVar8);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_1b8._4_4_;
      if ((uStack_1b8._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uStack_1b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_1cc;
      if ((piStack_1cc != (int *)0x0) &&
         (iVar6 = piStack_1cc[1], piStack_1cc[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_1cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar6 = piStack_1d4[1], piStack_1d4[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      piVar2 = uStack_1e0._4_4_;
      if ((uStack_1e0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_1e0._4_4_[1], uStack_1e0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uStack_1e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1e0._4_4_ + 8) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar6 = piVar2[2];
        if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
          uVar5 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
          in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
    }
    piVar2 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_98._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_9c);
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar8 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_a8._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_e4;
    if ((piStack_e4 != (int *)0x0) &&
       (iVar6 = piStack_e4[1], piStack_e4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_e4);
      (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_f0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar8 = auStack_100._12_4_;
    if (((int *)auStack_100._12_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_100._12_4_ + 4), *(int *)(auStack_100._12_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,auStack_100._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_100._12_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = *(int *)(uVar8 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,uVar8);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,uStack_c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    piVar2 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar8 = auStack_d0._4_4_;
    if ((int *)auStack_d0._4_4_ == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)(auStack_d0._4_4_ + 4);
    *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1;
    if (iVar6 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_d0._4_4_));
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 != 0) && (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    return;
  }
  uStack_16c = 4;
  uStack_170 = 0x142bfb;
  uStack_230 = 0x400142bfb;
  uVar8 = unnamed_function_7014(param3,&uStack_230);
  dVar11 = unnamed_function_5753(uVar8);
  uStack_174 = 4;
  uStack_178 = 0x152ea8;
  uStack_238 = 0x400152ea8;
  iVar6 = unnamed_function_8330(dVar11,&uStack_238);
  if (iVar6 == 0) {
    uStack_17c = 7;
    uStack_180 = 0x153a5f;
    uStack_240 = 0x700153a5f;
    iVar6 = unnamed_function_8327(dVar11,&uStack_240);
    uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
    if (iRam001f541c == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(iRam001f541c + 0x26c);
    }
    uStack_1e0 = 0.0;
    if (iVar6 == 0) goto code_r0x80ab02dd;
  }
  else if (iRam001f541c == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(iRam001f541c + 0x26c);
  }
  uStack_1f4 = 4;
  uStack_1f8 = 0x142bfb;
  uStack_248 = 0x400142bfb;
  uVar9 = unnamed_function_7014(param3,&uStack_248);
  iVar6 = unnamed_function_5749(uVar9);
  if (iVar6 == 0) {
    dVar11 = unnamed_function_5753(uVar9);
  }
  else {
    lVar12 = unnamed_function_5751(uVar9);
    dVar11 = (double)lVar12;
  }
  param2_00 = unnamed_function_5280(dVar11);
  uStack_1fc = 2;
  uStack_200 = 0x146670;
  uStack_250 = 0x200146670;
  uVar9 = unnamed_function_7014(param3,&uStack_250);
  iVar6 = unnamed_function_5749(uVar9);
  if (iVar6 == 0) {
    dVar11 = unnamed_function_5753(uVar9);
  }
  else {
    lVar12 = unnamed_function_5751(uVar9);
    dVar11 = (double)lVar12;
  }
  param3_00 = unnamed_function_5280(dVar11);
  uStack_204 = 3;
  uStack_208 = 0x1313df;
  uStack_258 = 0x3001313df;
  uVar9 = unnamed_function_7014(param3,&uStack_258);
  iVar6 = unnamed_function_5749(uVar9);
  if (iVar6 == 0) {
    dVar11 = unnamed_function_5753(uVar9);
  }
  else {
    lVar12 = unnamed_function_5751(uVar9);
    dVar11 = (double)lVar12;
  }
  param4_00 = unnamed_function_5280(dVar11);
  uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
  uVar10 = unnamed_function_8339(uVar8,param2_00,param3_00,param4_00);
  uStack_1e0 = (double)(uVar10 ^ 1);
code_r0x80ab02dd:
  uStack_1d8 = 0;
  piStack_1d4 = (int *)0x0;
  uStack_1e8 = CONCAT71(uStack_1e8._1_7_,1);
  auStack_1f0[0] = 0x138b95;
  uStack_1d0 = 0;
  piStack_1cc = (int *)0x0;
  uStack_1c8 = 0;
  piStack_1c4 = (int *)0x0;
  uVar3 = 0;
  if (param4 != 0) {
    uStack_20c = 9;
    uStack_210 = 0x137d8e;
    uStack_260 = 0x900137d8e;
    uVar3 = 0x3ff0000000000000;
    uVar8 = unnamed_function_7014(param3,&uStack_260);
    iVar6 = unnamed_function_5749(uVar8);
    if (iVar6 == 0) {
      dVar11 = unnamed_function_5753(uVar8);
    }
    else {
      lVar12 = unnamed_function_5751(uVar8);
      dVar11 = (double)lVar12;
    }
    iVar6 = unnamed_function_5280(dVar11);
    uVar9 = (undefined4)((ulonglong)dVar11 >> 0x20);
    if (iVar6 != 8) {
      uVar3 = 0;
    }
  }
  uStack_18c = 2;
  stack0xfffffe58 = 0;
  auStack_1b0._0_8_ = uVar3;
  uStack_1b8 = CONCAT71(uStack_1b8._1_7_,1);
  uStack_1c0 = CONCAT44(uStack_1c0._4_4_,0x130b1a);
  _auStack_1a0 = ZEXT816(0);
  puStack_190 = auStack_1f0;
  uStack_268 = CONCAT44(2,puStack_190);
  unnamed_function_5756(auStack_e0,&uStack_268);
  unnamed_function_8929(auStack_b8,param3,auStack_e0,62.0,0);
  uStack_68 = uStack_98;
  auStack_90[0] = 0x147e89;
  auStack_88 = auStack_b8;
  _auStack_78 = _auStack_a8;
  uStack_98 = 0;
  _auStack_a8 = ZEXT816(0);
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x1743b8;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  uStack_184 = 2;
  uStack_58 = 4;
  uStack_60 = 0x140c0b;
  uStack_50 = 0;
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_38 = 0;
  piStack_40 = piStack_3c + 3;
  puStack_188 = auStack_90;
  uStack_270 = CONCAT44(2,puStack_188);
  unnamed_function_5756(auStack_28,&uStack_270);
  unnamed_function_12909(param1,param2,auStack_28);
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,uStack_38._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar6 = piStack_3c[1], piStack_3c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_44;
  if ((piStack_44 != (int *)0x0) && (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_44);
    (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = uStack_68._4_4_;
  if ((uStack_68._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,uStack_68._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_6c);
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar8 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,auStack_78._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,uStack_98._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_9c;
  if ((piStack_9c != (int *)0x0) && (iVar6 = piStack_9c[1], piStack_9c[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_9c);
    (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar8 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,auStack_a8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,uStack_c0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = uStack_c0._4_4_[2];
    if ((iVar6 == 0) || (uStack_c0._4_4_[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,uStack_c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar6 = piStack_c4[1], piStack_c4[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar5 = CONCAT44(uVar9,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,auStack_d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(auStack_d0._4_4_ + 8);
    if ((iVar6 == 0) || (*(int *)(auStack_d0._4_4_ + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,auStack_d0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar6 = piStack_194[1], piStack_194[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_194);
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  uVar8 = auStack_1a0._4_4_;
  if (((int *)auStack_1a0._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_1a0._4_4_ + 4), *(int *)(auStack_1a0._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,auStack_1a0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a0._4_4_ + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = *(int *)(uVar8 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar8 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,uVar8);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar6 = piStack_1a4[1], piStack_1a4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar6 = piStack_1c4[1], piStack_1c4[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_1c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1cc;
  if ((piStack_1cc != (int *)0x0) &&
     (iVar6 = piStack_1cc[1], piStack_1cc[1] = iVar6 + -1, iVar6 == 0)) {
    uVar5 = CONCAT44(uVar9,piStack_1cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_1cc + 8) * 4))(uVar5);
    uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      uVar5 = CONCAT44(uVar9,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar5);
      uVar9 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
  }
  piVar2 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar6 = piStack_1d4[1], piStack_1d4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(CONCAT44(uVar9,piStack_1d4));
    iVar6 = piVar2[2];
    if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F10060   WASM index 10060  Address 0x80ab0c23 */

/* WARNING: Removing unreachable block (ram,0x80ab0cad) */
/* WARNING: Removing unreachable block (ram,0x80ab0fd1) */

void unnamed_function_10060(int param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  undefined2 uStack_57;
  undefined1 uStack_55;
  undefined8 uStack_54;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined8 *puStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  char cStack_2d;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  *(undefined1 *)(param1 + 0x2a) = 0;
  if (iRam001f541c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar3 != 0) {
    if (*(char *)(param1 + 0x61) == '\x01') {
      puStack_60 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_60 + 0xb) = 0;
      *puStack_60 = CONCAT17((undefined1)uRam0013c232,uRam0013c22b);
      *(undefined4 *)((int)puStack_60 + 7) = uRam0013c232;
      uStack_5c = 0xb;
      uStack_58 = 0x10;
      uStack_57 = 0;
      uStack_55 = 0x80;
      iVar3 = unnamed_function_9458(&puStack_60);
      if (iVar3 != 0) {
        puStack_38 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_38 + 0xb) = 0;
        *puStack_38 = CONCAT17((undefined1)uRam0013c232,uRam0013c22b);
        *(undefined4 *)((int)puStack_38 + 7) = uRam0013c232;
        uStack_34 = 0xb;
        uStack_30 = 0x10;
        uStack_2f = 0;
        cStack_2d = -0x80;
        _auStack_48 = ZEXT216(0);
        uStack_58 = 0;
        uStack_57 = 0;
        uStack_55 = 0;
        uStack_54 = 0;
        piStack_4c = (int *)0x0;
        puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,4);
        puVar2 = (undefined4 *)export::_Znwm(0x18);
        puVar2[5] = 0;
        *puVar2 = 0x1743b8;
        *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
        auStack_44._0_4_ = puVar2;
        auStack_48 = (undefined1  [4])(puVar2 + 3);
        unnamed_function_9459(auStack_28,&puStack_38,&puStack_60);
        if ((piStack_4 != (int *)0x0) &&
           (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar3 = piStack_4[2];
          if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
          }
        }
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
        uVar1 = auStack_44._8_4_;
        if (((int *)auStack_44._8_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
          iVar3 = *(int *)(uVar1 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        uVar1 = auStack_44._0_4_;
        if (((int *)auStack_44._0_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
          iVar3 = *(int *)(uVar1 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
          }
        }
        piVar4 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar3 = piVar4[2];
          if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        if (cStack_2d < '\0') {
          unnamed_function_14769(puStack_38);
        }
        goto code_r0x80ab12a1;
      }
    }
    uStack_58 = 0;
    puStack_60 = (undefined8 *)0x64617274;
    uStack_5c = 0x74754f65;
    uStack_55 = 8;
    iVar3 = unnamed_function_9458(&puStack_60);
    if (iVar3 != 0) {
      uStack_30 = 0;
      puStack_38 = (undefined8 *)0x64617274;
      uStack_34 = 0x74754f65;
      cStack_2d = '\b';
      _auStack_48 = ZEXT216(0);
      uStack_58 = 0;
      uStack_57 = 0;
      uStack_55 = 0;
      uStack_54 = 0;
      piStack_4c = (int *)0x0;
      puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,4);
      puVar2 = (undefined4 *)export::_Znwm(0x18);
      puVar2[5] = 0;
      *puVar2 = 0x1743b8;
      *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
      auStack_44._0_4_ = puVar2;
      auStack_48 = (undefined1  [4])(puVar2 + 3);
      unnamed_function_9459(auStack_88,&puStack_38,&puStack_60);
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
      if ((piStack_74 != (int *)0x0) &&
         (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar3 = piStack_74[2];
        if ((iVar3 == 0) || (piStack_74[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 0x10) * 4))(piStack_74);
        }
      }
      uVar1 = auStack_44._8_4_;
      if (((int *)auStack_44._8_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))(auStack_44._8_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      uVar1 = auStack_44._0_4_;
      if (((int *)auStack_44._0_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))(auStack_44._0_4_);
        iVar3 = *(int *)(uVar1 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar4 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar3 = piVar4[2];
        if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (cStack_2d < '\0') {
        unnamed_function_14769(puStack_38);
      }
    }
  }
code_r0x80ab12a1:
  *(undefined1 *)(param1 + 0x28) = 0;
  *(undefined1 *)(param1 + 0x61) = 1;
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_10039(*(int *)(param1 + 0x30),0);
  }
  if (*(int *)(param1 + 0x38) != 0) {
    unnamed_function_10041(*(int *)(param1 + 0x38));
  }
  if (*(int *)(param1 + 0x34) != 0) {
    unnamed_function_10177(*(int *)(param1 + 0x34),0);
    iVar3 = *(int *)(param1 + 0x34);
    *(undefined2 *)(iVar3 + 0x40) = 0;
    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + 1;
    unnamed_function_529(*(undefined4 *)(iVar3 + 0x30));
    piVar4 = *(int **)(*(int *)(iVar3 + 0x38) + 0x44);
    *(undefined8 *)(*(int *)(iVar3 + 0x38) + 0x40) = 0;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined2 *)(iVar3 + 0xa0) = 0;
    *(int *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + 1;
    unnamed_function_529(*(undefined4 *)(iVar3 + 0x90));
    piVar4 = *(int **)(*(int *)(iVar3 + 0x98) + 0x44);
    *(undefined8 *)(*(int *)(iVar3 + 0x98) + 0x40) = 0;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    unnamed_function_10178(iVar3,iVar3);
    unnamed_function_10178(iVar3,iVar3 + 0x60);
  }
  unnamed_function_9463(param1 + 0x3c);
  iVar5 = *(int *)(param1 + 100);
  iVar3 = iVar5;
  if (*(int *)(param1 + 0x68) != 0) {
    iVar3 = *(int *)(param1 + 0x68) * 0xc;
    do {
      if (*(char *)(iVar3 + iVar5 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + iVar5 + -0xc));
      }
      iVar3 = iVar3 + -0xc;
    } while (iVar3 != 0);
    iVar3 = *(int *)(param1 + 100);
  }
  *(int *)(param1 + 0x68) = (iVar5 - iVar3) / 0xc;
  return;
}



/* F10061   WASM index 10061  Address 0x80ab146d */

undefined4 unnamed_function_10061(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_10031(auStack_28);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uStack_2c = 4;
    uStack_30 = 0x143295;
    uStack_38 = 0x400143295;
    uVar2 = unnamed_function_7014(auStack_28,&uStack_38);
    uVar2 = unnamed_function_7012(uVar2,0);
    iVar1 = unnamed_function_5754(uVar2);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uStack_40 = CONCAT44(uStack_2c,uStack_30);
      uVar2 = unnamed_function_7014(auStack_28,&uStack_40);
      uVar2 = unnamed_function_7012(uVar2,1);
      iVar1 = unnamed_function_5754(uVar2);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        uStack_48 = CONCAT44(uStack_2c,uStack_30);
        uVar2 = unnamed_function_7014(auStack_28,&uStack_48);
        uVar2 = unnamed_function_7012(uVar2,2);
        iVar1 = unnamed_function_5754(uVar2);
        if (iVar1 == 0) {
          uVar3 = 2;
        }
        else {
          uStack_50 = CONCAT44(uStack_2c,uStack_30);
          uVar2 = unnamed_function_7014(auStack_28,&uStack_50);
          uVar2 = unnamed_function_7012(uVar2,3);
          iVar1 = unnamed_function_5754(uVar2);
          if (iVar1 == 0) {
            uVar3 = 3;
          }
          else {
            uStack_58 = CONCAT44(uStack_2c,uStack_30);
            uVar3 = 0xffffffff;
            uVar2 = unnamed_function_7014(auStack_28,&uStack_58);
            uVar2 = unnamed_function_7012(uVar2,4);
            iVar1 = unnamed_function_5754(uVar2);
            if (iVar1 == 0) {
              uVar3 = 4;
            }
          }
        }
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return uVar3;
}



/* F10062   WASM index 10062  Address 0x80ab1656 */

void unnamed_function_10062(double param1)

{
  int iVar1;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_10064(auStack_1c,param1);
  iVar1 = unnamed_function_9639();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x80) != 0)) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x8a4;
    unnamed_function_10523(*(int *)(iVar1 + 0x80),auStack_1c,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  return;
}



/* F10063   WASM index 10063  Address 0x80ab16dc */

void unnamed_function_10063(int param1,undefined4 param2,int param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  longlong lVar10;
  int iVar11;
  undefined4 auStack_1b0 [2];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  int aiStack_15c [5];
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  int iStack_124;
  undefined1 auStack_120 [16];
  undefined4 uStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 (*pauStack_78) [16];
  longlong lStack_74;
  undefined1 auStack_4c [12];
  undefined1 auStack_40 [40];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((*(char *)(param1 + 0x2a) == '\x01') && (iVar3 = unnamed_function_5754(param2), iVar3 != 0))
     && (uVar4 = unnamed_function_10061(), -1 < (int)uVar4)) {
    uStack_4 = 9;
    uStack_8 = 0x137d8e;
    uStack_168 = 0x900137d8e;
    uVar5 = unnamed_function_7014(param2,&uStack_168);
    iVar3 = unnamed_function_5749(uVar5);
    if (iVar3 == 0) {
      dVar9 = unnamed_function_5753(uVar5);
    }
    else {
      lVar10 = unnamed_function_5751(uVar5);
      dVar9 = (double)lVar10;
    }
    iVar3 = unnamed_function_5280(dVar9);
    if ((iVar3 == 1) && (piVar6 = (int *)unnamed_function_9639(), piVar6 != (int *)0x0)) {
      uStack_c = 4;
      uStack_10 = 0x1314fc;
      uStack_170 = 0x4001314fc;
      uVar5 = unnamed_function_7014(param2,&uStack_170);
      iVar3 = unnamed_function_5749(uVar5);
      if (iVar3 == 0) {
        dVar9 = unnamed_function_5753(uVar5);
      }
      else {
        lVar10 = unnamed_function_5751(uVar5);
        dVar9 = (double)lVar10;
      }
      uVar5 = unnamed_function_5280(dVar9);
      uVar2 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar6);
      iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x44) * 4))(uVar2,uVar5);
      if (iVar3 == 0) {
        uStack_14 = 4;
        uStack_18 = 0x1314fc;
        uStack_178 = 0x4001314fc;
        uVar5 = unnamed_function_7014(param2,&uStack_178);
        iVar3 = unnamed_function_5749(uVar5);
        if (iVar3 == 0) {
          dVar9 = unnamed_function_5753(uVar5);
        }
        else {
          lVar10 = unnamed_function_5751(uVar5);
          dVar9 = (double)lVar10;
        }
        uVar5 = unnamed_function_5280(dVar9);
        uVar2 = CONCAT44((int)((ulonglong)dVar9 >> 0x20),piVar6);
        iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x48) * 4))(uVar2,uVar5);
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        if (iVar3 == 0) {
          puVar7 = (undefined4 *)unnamed_function_547(auStack_148,0x13b557);
          iVar3 = unnamed_function_9458(puVar7);
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*puVar7);
          }
          if (iVar3 != 0) {
            puVar7 = (undefined4 *)unnamed_function_547(auStack_4c,0x13b557);
            aiStack_15c[4] = 4;
            aiStack_15c[3] = 0x1314fc;
            uStack_180 = 0x4001314fc;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_180);
            auStack_148 = *pauVar8;
            uStack_138 = *(undefined4 *)pauVar8[1];
            iStack_134 = *(int *)(pauVar8[1] + 4);
            if (iStack_134 != 0) {
              *(int *)(iStack_134 + 4) = *(int *)(iStack_134 + 4) + 1;
            }
            uStack_130 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_12c = *(int *)(pauVar8[1] + 0xc);
            if (iStack_12c != 0) {
              *(int *)(iStack_12c + 4) = *(int *)(iStack_12c + 4) + 1;
            }
            uStack_128 = *(undefined4 *)pauVar8[2];
            iStack_124 = *(int *)(pauVar8[2] + 4);
            if (iStack_124 != 0) {
              *(int *)(iStack_124 + 4) = *(int *)(iStack_124 + 4) + 1;
            }
            aiStack_15c[2] = 2;
            aiStack_15c[1] = 0x146670;
            uStack_188 = 0x200146670;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_188);
            auStack_120 = *pauVar8;
            uStack_110 = *(undefined4 *)pauVar8[1];
            iStack_10c = *(int *)(pauVar8[1] + 4);
            if (iStack_10c != 0) {
              *(int *)(iStack_10c + 4) = *(int *)(iStack_10c + 4) + 1;
            }
            uStack_108 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_104 = *(int *)(pauVar8[1] + 0xc);
            if (iStack_104 != 0) {
              *(int *)(iStack_104 + 4) = *(int *)(iStack_104 + 4) + 1;
            }
            uStack_100 = *(undefined4 *)pauVar8[2];
            iStack_fc = *(int *)(pauVar8[2] + 4);
            if (iStack_fc != 0) {
              *(int *)(iStack_fc + 4) = *(int *)(iStack_fc + 4) + 1;
            }
            aiStack_15c[0] = 4;
            uStack_160 = 0x142bfb;
            uStack_190 = 0x400142bfb;
            pauVar8 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_190);
            auStack_f8 = *pauVar8;
            uStack_e8 = *(undefined4 *)pauVar8[1];
            iStack_e4 = *(int *)(pauVar8[1] + 4);
            if (iStack_e4 != 0) {
              *(int *)(iStack_e4 + 4) = *(int *)(iStack_e4 + 4) + 1;
            }
            uStack_e0 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_dc = *(int *)(pauVar8[1] + 0xc);
            if (iStack_dc != 0) {
              *(int *)(iStack_dc + 4) = *(int *)(iStack_dc + 4) + 1;
            }
            uStack_d8 = *(undefined4 *)pauVar8[2];
            iStack_d4 = *(int *)(pauVar8[2] + 4);
            if (iStack_d4 != 0) {
              *(int *)(iStack_d4 + 4) = *(int *)(iStack_d4 + 4) + 1;
            }
            uStack_7c = 5;
            uStack_c0 = 0;
            uStack_d0 = 2;
            auStack_b8 = ZEXT816(0);
            uStack_98 = 0;
            uStack_a8 = 2;
            auStack_90 = ZEXT816(0);
            dStack_c8 = (double)param3;
            dStack_a0 = (double)uVar4;
            puStack_80 = auStack_148;
            uStack_198 = CONCAT44(5,puStack_80);
            unnamed_function_5755(&pauStack_78,&uStack_198);
            unnamed_function_9459(auStack_40,puVar7,&pauStack_78);
            unnamed_function_517(auStack_40);
            unnamed_function_517(&pauStack_78);
            iVar3 = 200;
            do {
              piVar6 = *(int **)(auStack_148 + iVar3 + -4);
              if ((piVar6 != (int *)0x0) &&
                 (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar11 = piVar6[2];
                if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              piVar6 = *(int **)((int)aiStack_15c + iVar3 + 8);
              if ((piVar6 != (int *)0x0) &&
                 (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar11 = piVar6[2];
                if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              piVar6 = *(int **)((int)aiStack_15c + iVar3);
              if ((piVar6 != (int *)0x0) &&
                 (iVar11 = piVar6[1], piVar6[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                iVar11 = piVar6[2];
                if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                }
              }
              iVar3 = iVar3 + -0x28;
            } while (iVar3 != 0);
            if (*(char *)((int)puVar7 + 0xb) < '\0') {
              unnamed_function_14769(*puVar7);
            }
            *(undefined1 *)(param1 + 0x28) = 1;
            unnamed_function_10033(param1);
          }
        }
        else {
          puVar7 = (undefined4 *)unnamed_function_547(auStack_148,0x169f0a);
          iVar3 = unnamed_function_9639();
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0x80) != 0)) {
            iStack_1a4 = 0x1743cc;
            uStack_1a8 = 0x8a4;
            unnamed_function_10523(*(int *)(iVar3 + 0x80),puVar7,auStack_1b0);
            if (*(uint *)(iStack_1a4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_1a4 + 4) * 4))
                        (CONCAT44(uVar5,auStack_1b0[0]));
            }
          }
          if (*(char *)((int)puVar7 + 0xb) < '\0') {
            unnamed_function_14769(*puVar7);
          }
        }
      }
      else {
        uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
        pauStack_78 = (undefined1 (*) [16])export::_Znwm(0x30);
        pauStack_78[2][5] = 0;
        *pauStack_78 = auRam001678a4;
        auVar1._13_3_ = uRam001678c1;
        auVar1._0_13_ = auRam001678b4;
        pauStack_78[1] = auVar1;
        *(ulonglong *)(pauStack_78[1] + 0xd) = CONCAT53(uRam001678c4,uRam001678c1);
        lStack_74 = -0x7fffffcfffffffdb;
        iVar3 = unnamed_function_9639();
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x80) != 0)) {
          auStack_148._8_4_ = 0x8a4;
          auStack_148._12_4_ = 0x1743cc;
          unnamed_function_10523(*(int *)(iVar3 + 0x80),&pauStack_78,auStack_148);
          if (*(uint *)(auStack_148._12_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(auStack_148._12_4_ + 4) * 4))
                      (CONCAT44(uVar5,auStack_148._0_4_));
          }
        }
        if (lStack_74 < 0) {
          unnamed_function_14769(pauStack_78);
        }
      }
    }
  }
  return;
}



/* F10064   WASM index 10064  Address 0x80ab1d83 */

void unnamed_function_10064(undefined1 *param1,double param2)

{
  int iVar1;
  undefined4 param2_00;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_8375(auStack_28,param2);
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    uStack_2c = 4;
    uStack_30 = 0x130738;
    uStack_38 = 0x400130738;
    param2_00 = unnamed_function_7014(auStack_28,&uStack_38);
    unnamed_function_5761(param1,param2_00);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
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
  return;
}



/* F10065   WASM index 10065  Address 0x80ab1ee9 */

void unnamed_function_10065(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  double dVar12;
  longlong lVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  uint3 uStack_190;
  char cStack_18d;
  undefined8 uStack_18c;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined8 uStack_17c;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined4 uStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [4];
  undefined8 uStack_f4;
  int *piStack_ec;
  undefined4 uStack_e8;
  undefined1 uStack_e0;
  uint7 uStack_df;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 uStack_b8;
  uint7 uStack_b7;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 *puStack_80;
  longlong lStack_7c;
  undefined4 auStack_74 [2];
  char cStack_69;
  undefined1 auStack_68 [20];
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar3 = unnamed_function_7012(param2,0);
  uStack_4 = 4;
  uStack_8 = 0x13b14c;
  uStack_1a0 = 0x40013b14c;
  uVar4 = unnamed_function_7014(uVar3,&uStack_1a0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar12 = unnamed_function_5753(uVar4);
  }
  else {
    lVar13 = unnamed_function_5751(uVar4);
    dVar12 = (double)lVar13;
  }
  iVar5 = unnamed_function_5280(dVar12);
  uStack_c = 2;
  uStack_10 = 0x139137;
  uStack_1a8 = 0x200139137;
  uVar3 = unnamed_function_7014(uVar3,&uStack_1a8);
  iVar6 = unnamed_function_5749(uVar3);
  if (iVar6 == 0) {
    dVar12 = unnamed_function_5753(uVar3);
  }
  else {
    lVar13 = unnamed_function_5751(uVar3);
    dVar12 = (double)lVar13;
  }
  uVar4 = unnamed_function_5280(dVar12);
  uStack_108._3_1_ = '\x06';
  uStack_110 = (ulonglong)uStack_110._7_1_ << 0x38;
  uStack_110._0_6_ = CONCAT24(uRam0013c59e,uRam0013c59a);
  uVar3 = (undefined4)((ulonglong)dVar12 >> 0x20);
  iStack_20 = iVar5;
  uStack_1c = uVar4;
  iStack_18 = iVar5;
  uStack_14 = uVar4;
  uVar7 = unnamed_function_11892(&uStack_110);
  if (uStack_108._3_1_ < '\0') {
    unnamed_function_14769((undefined4)uStack_110);
  }
  if (iRam001f541c == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(iRam001f541c + 0x26c);
  }
  uStack_100 = 0;
  piStack_fc = (int *)0x0;
  uStack_108 = (double)iVar5;
  uStack_110 = CONCAT71(uStack_110._1_7_,2);
  _auStack_f8 = ZEXT816(0);
  uVar8 = unnamed_function_5384(uVar9,&uStack_110);
  piVar1 = piStack_ec;
  if ((piStack_ec != (int *)0x0) && (iVar6 = piStack_ec[1], piStack_ec[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_ec);
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = (int *)uStack_f4;
  if (((int *)uStack_f4 != (int *)0x0) &&
     (iVar6 = ((int *)uStack_f4)[1], ((int *)uStack_f4)[1] = iVar6 + -1, iVar6 == 0)) {
    uVar2 = CONCAT44(uVar3,(int *)uStack_f4);
    (**(code **)((ulonglong)*(uint *)(*(int *)uStack_f4 + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar1 = piStack_fc;
  if ((piStack_fc != (int *)0x0) && (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0))
  {
    uVar2 = CONCAT44(uVar3,piStack_fc);
    (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar6 = piVar1[2];
    if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar1);
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uStack_24 = 6;
  uStack_28 = 0x1454c3;
  uStack_1b0 = 0x6001454c3;
  uVar9 = unnamed_function_7014(uVar7,&uStack_1b0);
  iVar6 = unnamed_function_5754(uVar9);
  if (iVar6 != 0) {
    uStack_2c = 0xd;
    uStack_30 = 0x147ffa;
    uStack_1b8 = 0xd00147ffa;
    uVar7 = unnamed_function_7014(uVar7,&uStack_1b8);
    uVar10 = unnamed_function_5754(uVar7);
    if ((uVar10 | uVar8) != 1) {
      unnamed_function_10038(&uStack_3c,iVar5);
      if (iRam001f541c == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iRam001f541c + 0x264);
      }
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x31) != '\x01')) {
        if ((iRam001f541c == 0) ||
           ((*(char *)(iRam001f541c + 2) == '\0' && (*(char *)(iRam001f541c + 1) != '\x01')))) {
          unnamed_function_8375(auStack_68,26.0);
          iVar6 = unnamed_function_5754(auStack_68);
          if (iVar6 == 0) {
            puStack_80 = (undefined8 *)export::_Znwm(0x20);
            *(undefined1 *)((int)puStack_80 + 0x1c) = 0;
            *puStack_80 = uRam00169d57;
            *(undefined1 (*) [16])(puStack_80 + 1) = auRam00169d5f;
            *(undefined4 *)(puStack_80 + 3) = uRam00169d6f;
            lStack_7c = -0x7fffffdfffffffe4;
            dVar12 = uStack_108;
          }
          else {
            uStack_84 = 4;
            uStack_88 = 0x130738;
            uStack_1c0 = 0x400130738;
            uVar7 = unnamed_function_7014(auStack_68,&uStack_1c0);
            unnamed_function_5761(&puStack_80,uVar7);
            dVar12 = uStack_108;
          }
          uStack_108._4_4_ = (int)((ulonglong)dVar12 >> 0x20);
          uStack_108._0_3_ = SUB83(dVar12,0);
          uStack_108._0_4_ = CONCAT13(2,(undefined3)uStack_108);
          uStack_110 = CONCAT53(uStack_110._3_5_,0x7325);
          iVar15 = (int)uStack_34._3_1_;
          iVar6 = iStack_38;
          if (-1 < iVar15) {
            iVar6 = iVar15;
          }
          if (iVar6 == 0) {
            uStack_190 = (uint3)_uStack_190 & 0xffff00;
            uStack_198 = 0x79646f62656d6f53;
            _uStack_190 = CONCAT13(8,uStack_190);
          }
          else if (-1 < iVar15) {
            _uStack_190 = uStack_34;
            uStack_198 = CONCAT44(iStack_38,uStack_3c);
          }
          else {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_198,uStack_3c,iStack_38);
          }
          unnamed_function_10070(auStack_74,&puStack_80,&uStack_110,&uStack_198);
          if (_uStack_190 < 0) {
            unnamed_function_14769((undefined8 *)uStack_198);
          }
          if (lStack_7c < 0) {
            unnamed_function_14769(puStack_80);
          }
          uStack_108._0_4_ = 0;
          uStack_110 = 0;
          uStack_e0 = 0;
          uStack_d8 = 0;
          uStack_d0 = 0;
          auStack_c8 = ZEXT816(0);
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          auStack_a0 = ZEXT816(0);
          uStack_90 = 0;
          piStack_fc = (int *)0x2aa4;
          uStack_e8 = 0x1ccb80;
          uStack_17c = CONCAT44(uStack_14,iStack_18);
          uStack_f4 = uStack_17c;
          auStack_f8 = (undefined1  [4])0x1ccb70;
          piStack_ec = (int *)0x2aa5;
          _uStack_190 = 0;
          uStack_198 = 0;
          uStack_18c = CONCAT44(uVar4,iVar5);
          uStack_170 = 0x1ccb80;
          uStack_174 = 0x2aa5;
          uStack_180 = 0x1ccb70;
          uStack_184 = 0x2aa4;
          uStack_148 = 0;
          auStack_158 = ZEXT816(0);
          uStack_120 = 0;
          auStack_130 = ZEXT816(0);
          uStack_118 = 0;
          auStack_168 = ZEXT716(uStack_df) << 8;
          auStack_140 = ZEXT716(uStack_b7) << 8;
          uStack_108._4_4_ = iVar5;
          uStack_100 = uVar4;
          iVar5 = unnamed_function_9054(auStack_74,0xc,&uStack_198);
          unnamed_function_8763(&uStack_198);
          if (iVar5 == 0) {
            unnamed_function_10069(&iStack_20);
          }
          unnamed_function_8763(&uStack_110);
          if (cStack_69 < '\0') {
            unnamed_function_14769(auStack_74[0]);
          }
          if ((piStack_44 != (int *)0x0) &&
             (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_44);
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar5 = piStack_44[2];
            if ((iVar5 == 0) || (piStack_44[2] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_44);
              (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_4c != (int *)0x0) &&
             (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
            uVar2 = CONCAT44(uVar3,piStack_4c);
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar2);
            uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            iVar5 = piStack_4c[2];
            if ((iVar5 == 0) || (piStack_4c[2] = iVar5 + -1, iVar5 == 0)) {
              uVar2 = CONCAT44(uVar3,piStack_4c);
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(uVar2);
              uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
            }
          }
          if ((piStack_54 != (int *)0x0) &&
             (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1,
             uStack_108 = (double)CONCAT44(uStack_108._4_4_,(int)uStack_108), iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar3,piStack_54));
            iVar5 = piStack_54[2];
            if ((iVar5 == 0) ||
               (piStack_54[2] = iVar5 + -1,
               uStack_108 = (double)CONCAT44(uStack_108._4_4_,(int)uStack_108), iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
              uStack_108 = (double)CONCAT44(uStack_108._4_4_,(int)uStack_108);
            }
          }
        }
        else {
          unnamed_function_10069(&iStack_20);
        }
      }
      else {
        unnamed_function_10069(&iStack_20);
        iVar6 = (int)uStack_34._3_1_;
        iVar5 = iStack_38;
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
        dVar12 = uStack_108;
        if (iVar5 == 0) {
          uStack_190 = (uint3)_uStack_190 & 0xffff00;
          uStack_198 = 0x79646f62656d6f53;
          _uStack_190 = CONCAT13(8,uStack_190);
        }
        else if (-1 < iVar6) {
          _uStack_190 = uStack_34;
          uStack_198 = CONCAT44(iStack_38,uStack_3c);
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_198,uStack_3c,iStack_38);
          dVar12 = uStack_108;
        }
        uStack_108._4_4_ = (int)((ulonglong)dVar12 >> 0x20);
        iVar6 = (int)cStack_18d;
        iVar5 = uStack_198._4_4_;
        if (-1 < iVar6) {
          iVar5 = iVar6;
        }
        uVar8 = iVar5 + 0x4e;
        uStack_108 = dVar12;
        if (0x7fffffee < uVar8) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar14 = (undefined8 *)uStack_198;
        if (uVar8 < 0xb) {
          uStack_108._0_3_ = SUB83(dVar12,0);
          uStack_108._0_4_ = CONCAT13((char)uVar8,(undefined3)uStack_108);
          puVar11 = &uStack_110;
        }
        else {
          puVar11 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
          uStack_108._0_4_ = (uVar8 & 0x7ffffff0) + 0x80000010;
          uStack_110 = CONCAT44(uVar8,puVar11);
        }
        if (iVar5 != 0) {
          if (-1 < iVar6) {
            puVar14 = &uStack_198;
          }
          memory_copy(0,0,iVar5,puVar14,puVar11);
        }
        memory_copy(0,0,0x4e,0x167e66,(int)puVar11 + iVar5);
        *(undefined1 *)((int)puVar11 + iVar5 + 0x4e) = 0;
        unnamed_function_10032(&uStack_110);
        if ((int)uStack_108 < 0) {
          unnamed_function_14769((undefined4)uStack_110);
        }
        uStack_108 = (double)CONCAT44(uStack_108._4_4_,(int)uStack_108);
        if (_uStack_190 < 0) {
          unnamed_function_14769((undefined8 *)uStack_198);
          uStack_108 = (double)CONCAT44(uStack_108._4_4_,(int)uStack_108);
        }
      }
      if (-1 < uStack_34._3_1_) {
        return;
      }
      unnamed_function_14769(uStack_3c);
      return;
    }
  }
  unnamed_function_10068(&iStack_18);
  return;
}



/* F10066   WASM index 10066  Address 0x80ab27f1 */

void unnamed_function_10066(int *param1,undefined4 param2)

{
  undefined4 ****param8;
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  uint uVar9;
  int *param2_00;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 ***pppuStack_64;
  uint uStack_60;
  char cStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  uint uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  int *piStack_8;
  
  iVar8 = *param1;
  uVar3 = unnamed_function_7012(param2,0);
  uStack_24 = 2;
  uStack_28 = 0x146670;
  uStack_78 = 0x200146670;
  uVar4 = unnamed_function_7014(uVar3,&uStack_78);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar7;
  }
  uVar4 = unnamed_function_5280(param1_00);
  unnamed_function_10038(&uStack_20,uVar4);
  iVar11 = (int)uStack_18._3_1_;
  iVar5 = iStack_1c;
  if (-1 < iVar11) {
    iVar5 = iVar11;
  }
  if (iVar5 == 0) {
    uStack_58._4_4_ = (uint)((ulonglong)uStack_58 >> 0x20) & 0xffffff00;
    uStack_58 = CONCAT44(uStack_58._4_4_,0x656e6f6e);
    uStack_50 = CONCAT13(4,(undefined3)uStack_50);
  }
  else if (-1 < iVar11) {
    uStack_50 = uStack_18;
    uStack_58 = CONCAT44(iStack_1c,uStack_20);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,uStack_20,iStack_1c);
  }
  iVar11 = (int)uStack_50._3_1_;
  iVar5 = uStack_58._4_4_;
  if (-1 < iVar11) {
    iVar5 = iVar11;
  }
  uVar9 = iVar5 + 2;
  if (0x7fffffee < uVar9) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar10 = (undefined8 *)uStack_58;
  if (uVar9 < 0xb) {
    uStack_40 = CONCAT13((char)uVar9,(undefined3)uStack_40);
    puVar6 = &uStack_48;
  }
  else {
    puVar6 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
    uStack_40 = (uVar9 & 0x7ffffff0) + 0x80000010;
    uStack_48 = CONCAT44(uVar9,puVar6);
  }
  if (iVar5 != 0) {
    if (-1 < iVar11) {
      puVar10 = &uStack_58;
    }
    memory_copy(0,0,iVar5,puVar10,puVar6);
  }
  param2_00 = (int *)(iVar8 + 100);
  *(undefined1 *)((undefined2 *)((int)puVar6 + iVar5) + 1) = 0;
  *(undefined2 *)((int)puVar6 + iVar5) = 0x203a;
  uStack_68 = 4;
  uStack_6c = 0x130738;
  uStack_80 = 0x400130738;
  uVar3 = unnamed_function_7014(uVar3,&uStack_80);
  unnamed_function_5761(&pppuStack_64,uVar3);
  param8 = (undefined4 ****)pppuStack_64;
  if (-1 < cStack_59) {
    uStack_60 = (int)cStack_59;
    param8 = &pppuStack_64;
  }
  iVar5 = (uStack_40 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_40._3_1_;
  if (-1 < iVar11) {
    iVar5 = 10;
  }
  iVar12 = uStack_48._4_4_;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  if ((uint)(iVar5 - iVar12) < uStack_60) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar5,(uStack_60 + iVar12) - iVar5,iVar12,iVar12,0,uStack_60,param8);
  }
  else if (uStack_60 != 0) {
    puVar10 = (undefined8 *)uStack_48;
    if (-1 < iVar11) {
      puVar10 = &uStack_48;
    }
    if (uStack_60 != 0) {
      memory_copy(0,0,uStack_60,param8,iVar12 + (int)puVar10);
    }
    iVar12 = uStack_60 + iVar12;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar12,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar12,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar10) = 0;
  }
  uVar9 = uStack_40;
  uVar1 = uStack_48;
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  puStack_14 = (undefined8 *)(*(int *)(iVar8 + 100) + *(int *)(iVar8 + 0x68) * 0xc);
  puStack_c = &uStack_38;
  ppuStack_10 = &puStack_14;
  piStack_8 = param2_00;
  if (*(int *)(iVar8 + 0x68) == *(int *)(iVar8 + 0x6c)) {
    unnamed_function_378(&ppuStack_10);
    puVar10 = puStack_14;
  }
  else {
    *(uint *)(puStack_14 + 1) = uVar9;
    *puStack_14 = uVar1;
    uStack_38 = 0;
    uStack_30 = 0;
    puVar10 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  *(int *)(iVar8 + 0x68) = ((int)puVar10 - *(int *)(iVar8 + 100)) / 0xc;
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  if (cStack_59 < '\0') {
    unnamed_function_14769(pppuStack_64);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  if (uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  uVar9 = *(uint *)(iVar8 + 0x68);
  if (0x28 < uVar9) {
    iVar11 = *param2_00;
    iVar5 = 0;
    do {
      puVar10 = (undefined8 *)(iVar5 + iVar11);
      if (*(char *)((int)puVar10 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar10);
      }
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)((int)puVar10 + 0x14);
      *puVar10 = *(undefined8 *)((int)puVar10 + 0xc);
      *(undefined1 *)((int)puVar10 + 0xc) = 0;
      *(undefined1 *)((int)puVar10 + 0x17) = 0;
      iVar5 = iVar5 + 0xc;
    } while (uVar9 * 0xc + -0xc != iVar5);
    iVar12 = *(int *)(iVar8 + 100);
    puVar13 = (undefined4 *)(iVar12 + *(int *)(iVar8 + 0x68) * 0xc);
    if ((undefined4 *)(iVar5 + iVar11) != puVar13) {
      do {
        puVar2 = puVar13 + -3;
        if (*(char *)((int)puVar13 + -1) < '\0') {
          unnamed_function_14769(*puVar2);
        }
        puVar13 = puVar2;
      } while (puVar2 != (undefined4 *)(iVar5 + iVar11));
      iVar12 = *param2_00;
    }
    *(int *)(iVar8 + 0x68) = (iVar5 + (iVar11 - iVar12)) / 0xc;
  }
  if (*(int *)(iVar8 + 0x30) != 0) {
    unnamed_function_10040(*(int *)(iVar8 + 0x30),param2_00);
  }
  if (uStack_18._3_1_ < '\0') {
    unnamed_function_14769(uStack_20);
  }
  return;
}



/* F10067   WASM index 10067  Address 0x80ab2c9a */

void unnamed_function_10067(int *param1,undefined4 param2)

{
  ulonglong uVar1;
  longlong *plVar2;
  undefined4 in_register_20000004;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  double param1_00;
  longlong lVar7;
  double dVar8;
  int param1_01;
  int iVar9;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_64 [11];
  undefined1 uStack_59;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 uStack_2d;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined4 auStack_20 [2];
  char cStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_01 = *param1;
  pcVar3 = (char *)unnamed_function_7012(param2,0);
  uStack_59 = 0;
  auStack_64[0] = 0;
  plVar2 = *(longlong **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    plVar2 = (longlong *)auStack_64;
  }
  if (*(char *)((int)plVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,(int)*plVar2,*(undefined4 *)((int)plVar2 + 4));
  }
  else {
    uStack_50 = (int)plVar2[1];
    uStack_58 = *plVar2;
  }
  uVar4 = unnamed_function_7012(param2,1);
  iVar9 = (int)uStack_50._3_1_;
  iVar6 = uStack_58._4_4_;
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  if (iVar6 == 3) {
    plVar2 = (longlong *)uStack_58;
    if (-1 < iVar9) {
      plVar2 = &uStack_58;
    }
    if ((short)*plVar2 == 0x756f && *(char *)((int)plVar2 + 2) == 't') {
      *(undefined1 *)(param1_01 + 0x28) = 0;
      *(undefined1 *)(param1_01 + 0x61) = 0;
      piVar5 = (int *)unnamed_function_9639();
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))
                          (CONCAT44(in_register_20000004,piVar5));
        if ((iVar6 != 0) &&
           (iVar6 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x1c) * 4))(piVar5), iVar6 != 0)) {
          unnamed_function_9727(piVar5);
          goto code_r0x80ab3488;
        }
      }
      unnamed_function_10060(param1_01);
      goto code_r0x80ab3488;
    }
  }
  if (iVar9 < 0) {
    if (uStack_58._4_4_ == 0xb) {
      if (*(longlong *)uStack_58 == 0x6e6143726566666f &&
          *(longlong *)((int)(longlong *)uStack_58 + 3) == 0x6c65636e61437265) {
        dVar8 = 29.0;
code_r0x80ab2e6a:
        iStack_8 = 2;
        puStack_c = (undefined8 *)0x146670;
        uStack_70 = 0x200146670;
        uVar4 = unnamed_function_7014(uVar4,&uStack_70);
        iVar6 = unnamed_function_5749(uVar4);
        if (iVar6 == 0) {
          param1_00 = unnamed_function_5753(uVar4);
        }
        else {
          lVar7 = unnamed_function_5751(uVar4);
          param1_00 = (double)lVar7;
        }
        uVar4 = unnamed_function_5280(param1_00);
        unnamed_function_10073(param1_01,dVar8,uVar4);
        goto code_r0x80ab3488;
      }
    }
    else if (uStack_58._4_4_ == 0xc) {
      if (*(longlong *)uStack_58 == 0x416d7269666e6f63 &&
          (int)((longlong *)uStack_58)[1] == 0x74726f62) {
code_r0x80ab2e60:
        dVar8 = 30.0;
        goto code_r0x80ab2e6a;
      }
    }
    else if ((uStack_58._4_4_ == 0xd) &&
            (*(longlong *)uStack_58 == 0x436d7269666e6f63 &&
             *(longlong *)((int)(longlong *)uStack_58 + 5) == 0x6c65636e61436d72))
    goto code_r0x80ab2e60;
  }
  if (iVar6 == 10) {
    plVar2 = (longlong *)uStack_58;
    if (-1 < iVar9) {
      plVar2 = &uStack_58;
    }
    if (*plVar2 == 0x6f6241726566666f && (short)plVar2[1] == 0x7472) {
      iStack_8 = 2;
      puStack_c = (undefined8 *)0x146670;
      uStack_80 = 0x200146670;
      uVar4 = unnamed_function_7014(uVar4,&uStack_80);
      iVar6 = unnamed_function_5749(uVar4);
      if (iVar6 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar7 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar7;
      }
      uVar4 = unnamed_function_5280(dVar8);
      unnamed_function_10073(param1_01,28.0,uVar4);
      goto code_r0x80ab3488;
    }
  }
  if (((iVar9 < 0) && (uStack_58._4_4_ == 0xc)) &&
     (*(longlong *)uStack_58 == 0x666552726566666f && (int)((longlong *)uStack_58)[1] == 0x6c617375)
     ) {
    uStack_10 = 2;
    uStack_14 = 0x146670;
    uStack_78 = 0x200146670;
    uVar4 = unnamed_function_7014(uVar4,&uStack_78);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar7 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar7;
    }
    uVar4 = unnamed_function_5280(dVar8);
    unnamed_function_10038(&puStack_c,uVar4);
    unnamed_function_10064(auStack_2c,27.0);
    uStack_38 = 0x7325;
    uStack_2d = 2;
    uStack_36 = 0;
    iVar9 = (int)uStack_4._3_1_;
    iVar6 = iStack_8;
    if (-1 < iVar9) {
      iVar6 = iVar9;
    }
    if (iVar6 == 0) {
      uStack_40 = CONCAT13(6,(undefined3)uStack_40);
      uVar1 = uStack_48 >> 0x30;
      uStack_48._0_6_ = CONCAT24(uRam0012f8d6,uRam0012f8d2);
      uStack_48 = CONCAT26((short)uVar1,(undefined6)uStack_48) & 0xff00ffffffffffff;
    }
    else if (-1 < iVar9) {
      uStack_40 = uStack_4;
      uStack_48 = CONCAT44(iStack_8,puStack_c);
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,puStack_c,iStack_8);
    }
    unnamed_function_10070(auStack_20,auStack_2c,&uStack_38,&uStack_48);
    unnamed_function_10032(auStack_20);
    if (cStack_15 < '\0') {
      unnamed_function_14769(auStack_20[0]);
    }
    if (uStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(auStack_2c[0]);
    }
    *(undefined1 *)(param1_01 + 0x28) = 0;
    unnamed_function_10033(param1_01);
    if (uStack_4 < 0) {
      unnamed_function_14769(puStack_c);
    }
    goto code_r0x80ab3488;
  }
  if ((iVar9 < 0) && (iVar6 == 0xb)) {
    if (*(longlong *)uStack_58 == 0x466d7269666e6f63 &&
        *(longlong *)((int)(longlong *)uStack_58 + 3) == 0x6c6961466d726966) {
      unnamed_function_10073(param1_01,31.0,0);
    }
    goto code_r0x80ab3488;
  }
  if (iVar6 == 3) {
    plVar2 = (longlong *)uStack_58;
    if (-1 < iVar9) {
      plVar2 = &uStack_58;
    }
    if ((short)*plVar2 != 0x7964 || *(char *)((int)plVar2 + 2) != 'e') goto code_r0x80ab3488;
code_r0x80ab32b7:
    *(undefined1 *)(param1_01 + 0x28) = 0;
    unnamed_function_10033(param1_01);
    unnamed_function_10034(param1_01);
    goto code_r0x80ab3488;
  }
  plVar2 = (longlong *)uStack_58;
  if (iVar6 == 4) {
    if (-1 < iVar9) {
      plVar2 = &uStack_58;
    }
    if ((int)*plVar2 == 0x68736163) {
code_r0x80ab31b3:
      *(undefined1 *)(param1_01 + 0x28) = 0;
      unnamed_function_10033(param1_01);
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xd) = 0;
      *puStack_c = CONCAT35(uRam0013477a,uRam00134775);
      *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0013477d,uRam0013477a);
      iStack_8 = 0xd;
      uStack_4 = -0x7ffffff0;
      unnamed_function_9296(&puStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(puStack_c);
      }
      unnamed_function_10034(param1_01);
      goto code_r0x80ab3488;
    }
  }
  else {
    if ((iVar6 != 5) && (iVar6 != 6)) {
      if (iVar6 == 7) {
        plVar2 = (longlong *)uStack_58;
        if (-1 < iVar9) {
          plVar2 = &uStack_58;
        }
        if ((int)*plVar2 != 0x666e6f63 || *(int *)((int)plVar2 + 3) != 0x6d726966)
        goto code_r0x80ab3488;
      }
      else {
        if (iVar6 == 8) {
          if (-1 < iVar9) {
            plVar2 = &uStack_58;
          }
          if (*plVar2 == 0x7265747369676572) goto code_r0x80ab31b3;
code_r0x80ab3384:
          if (*plVar2 != 0x6c69614668736163) goto code_r0x80ab3488;
          goto code_r0x80ab3398;
        }
        if ((iVar6 == 9) || (iVar6 != 10)) goto code_r0x80ab32cd;
        plVar2 = (longlong *)uStack_58;
        if (-1 < iVar9) {
          plVar2 = &uStack_58;
        }
        if (*plVar2 != 0x7473696765726e75 || (short)plVar2[1] != 0x7265) goto code_r0x80ab3488;
      }
      goto code_r0x80ab32b7;
    }
code_r0x80ab32cd:
    if ((iVar9 < 0) && (iVar6 == 0xc)) {
      if (*(longlong *)uStack_58 == 0x7265747369676572 &&
          (int)((longlong *)uStack_58)[1] == 0x6c696146) {
        unnamed_function_10062(32.0);
        *(undefined1 *)(param1_01 + 0x28) = 0;
        unnamed_function_10033(param1_01);
      }
      goto code_r0x80ab3488;
    }
    if ((iVar9 < 0) && (iVar6 == 0xe)) {
      if (*(longlong *)uStack_58 != 0x7473696765726e75 ||
          *(longlong *)((int)(longlong *)uStack_58 + 6) != 0x6c69614672657473)
      goto code_r0x80ab3488;
code_r0x80ab3398:
      unnamed_function_10062(33.0);
      *(undefined1 *)(param1_01 + 0x28) = 0;
      unnamed_function_10033(param1_01);
      goto code_r0x80ab3488;
    }
    if (iVar6 != 4) {
      if ((((iVar6 == 5) || (iVar6 == 6)) || (iVar6 == 7)) || (iVar6 != 8)) goto code_r0x80ab3488;
      if (-1 < iVar9) {
        plVar2 = &uStack_58;
      }
      goto code_r0x80ab3384;
    }
    if (-1 < iVar9) {
      plVar2 = &uStack_58;
    }
  }
  if ((int)*plVar2 != 0x63637573) goto code_r0x80ab3488;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *puStack_c = CONCAT35(uRam0013477a,uRam00134775);
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam0013477d,uRam0013477a);
  iStack_8 = 0xd;
  uStack_4 = -0x7ffffff0;
  unnamed_function_9296(&puStack_c);
  if (uStack_4 < 0) {
    unnamed_function_14769(puStack_c);
  }
  *(undefined1 *)(param1_01 + 0x28) = 0;
  *(undefined1 *)(param1_01 + 0x61) = 0;
  piVar5 = (int *)unnamed_function_9639();
  if (piVar5 == (int *)0x0) {
code_r0x80ab3475:
    unnamed_function_10060(param1_01);
  }
  else {
    iVar6 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))
                      (CONCAT44(in_register_20000004,piVar5));
    if ((iVar6 == 0) ||
       (iVar6 = (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x1c) * 4))(piVar5), iVar6 == 0))
    goto code_r0x80ab3475;
    unnamed_function_9727(piVar5);
  }
  unnamed_function_10062(160.0);
code_r0x80ab3488:
  if (uStack_50 < 0) {
    unnamed_function_14769((longlong *)uStack_58);
  }
  return;
}



/* F10068   WASM index 10068  Address 0x80ab34ac */

void unnamed_function_10068(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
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
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][2] = 0;
  *pauStack_34 = auRam0014335e;
  *(undefined2 *)pauStack_34[1] = uRam0014336e;
  lStack_30 = -0x7fffffdfffffffee;
  uStack_a8 = 0;
  auStack_b8[0] = 2;
  _auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_90 = 2;
  _auStack_78 = ZEXT816(0);
  dStack_b0 = (double)*param1;
  dStack_88 = (double)param1[1];
  uStack_64 = 2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_9459(auStack_28,&pauStack_34,auStack_60);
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
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  return;
}



/* F10069   WASM index 10069  Address 0x80ab39bc */

void unnamed_function_10069(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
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
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][1] = 0;
  *pauStack_34 = auRam0013c219;
  pauStack_34[1][0] = uRam0013c229;
  lStack_30 = -0x7fffffdfffffffef;
  uStack_a8 = 0;
  auStack_b8[0] = 2;
  _auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_90 = 2;
  _auStack_78 = ZEXT816(0);
  dStack_b0 = (double)*param1;
  dStack_88 = (double)param1[1];
  uStack_64 = 2;
  puStack_68 = auStack_b8;
  uStack_c0 = CONCAT44(2,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_c0);
  unnamed_function_9459(auStack_28,&pauStack_34,auStack_60);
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
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  return;
}



/* F10070   WASM index 10070  Address 0x80ab3ecc */

void unnamed_function_10070(undefined8 *param1,undefined8 *param2,char *param3,int *param4)

{
  char cVar1;
  int iVar2;
  int param3_00;
  undefined8 *puVar3;
  char *param2_00;
  int iVar4;
  int iVar5;
  undefined8 *param1_00;
  int *param4_00;
  
  iVar2 = 0;
  iVar4 = (int)param3[0xb];
  param3_00 = *(int *)(param3 + 4);
  if (-1 < iVar4) {
    param3_00 = iVar4;
  }
  if (param3_00 == 0) {
code_r0x80ab3f78:
    iVar4 = (int)*(char *)((int)param4 + 0xb);
    param4_00 = (int *)*param4;
    if (-1 < iVar4) {
      param4_00 = param4;
    }
    iVar5 = param4[1];
    if (-1 < iVar4) {
      iVar5 = iVar4;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
              (param2,iVar2,param3_00,param4_00,iVar5);
  }
  else {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
    iVar2 = *(int *)((int)param2 + 4);
    if (-1 < iVar5) {
      iVar2 = iVar5;
    }
    if (param3_00 <= iVar2) {
      puVar3 = *(undefined8 **)param2;
      if (-1 < iVar5) {
        puVar3 = param2;
      }
      iVar5 = (int)puVar3 + iVar2;
      param2_00 = *(char **)param3;
      if (-1 < iVar4) {
        param2_00 = param3;
      }
      cVar1 = *param2_00;
      param1_00 = puVar3;
      while (iVar2 = unnamed_function_14742(param1_00,(int)cVar1,iVar2 + (1 - param3_00)),
            iVar2 != 0) {
        iVar4 = unnamed_function_14743(iVar2,param2_00,param3_00);
        if (iVar4 == 0) {
          if ((iVar2 != iVar5) && (iVar2 = iVar2 - (int)puVar3, iVar2 != -1)) goto code_r0x80ab3f78;
          break;
        }
        param1_00 = (undefined8 *)(iVar2 + 1);
        iVar2 = iVar5 - (int)param1_00;
        if (iVar2 < param3_00) break;
      }
    }
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
  *param1 = *param2;
  *param2 = 0;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F10071   WASM index 10071  Address 0x80ab3fc6 */

void unnamed_function_10071(int *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [8];
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 uStack_b8;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [20];
  int *piStack_4c;
  int *piStack_44;
  int *piStack_3c;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][1] = 0;
  *pauStack_34 = auRam00131443;
  pauStack_34[1][0] = uRam00131453;
  lStack_30 = -0x7fffffdfffffffef;
  uStack_d0 = 0;
  auStack_e0[0] = 2;
  _auStack_c8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_b8 = 2;
  _auStack_a0 = ZEXT816(0);
  uStack_80 = 0;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 1;
  _auStack_78 = ZEXT816(0);
  dStack_d8 = (double)*param1;
  dStack_b0 = (double)param1[1];
  uStack_64 = 3;
  puStack_68 = auStack_e0;
  uStack_e8 = CONCAT44(3,puStack_68);
  unnamed_function_5755(auStack_60,&uStack_e8);
  unnamed_function_9459(auStack_28,&pauStack_34,auStack_60);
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
  piVar1 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_bc;
  if ((piStack_bc != (int *)0x0) && (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  return;
}



/* F10072   WASM index 10072  Address 0x80ab4612 */

void unnamed_function_10072(undefined4 param1)

{
  unnamed_function_10068(param1);
  return;
}



/* F10073   WASM index 10073  Address 0x80ab461b */

void unnamed_function_10073(int param1,double param2,undefined4 param3)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 uStack_25;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  unnamed_function_10038(&uStack_c,param3);
  unnamed_function_10064(auStack_24,param2);
  uStack_30 = 0x7325;
  uStack_25 = 2;
  uStack_2e = 0;
  iVar5 = (int)uStack_4._3_1_;
  iVar2 = iStack_8;
  if (-1 < iVar5) {
    iVar2 = iVar5;
  }
  if (iVar2 == 0) {
    uVar1 = (ulonglong)uStack_40 >> 0x20;
    uStack_40 = CONCAT44((uint)uVar1 & 0xffffff00,0x656e6f6e);
    uStack_38 = CONCAT13(4,(undefined3)uStack_38);
  }
  else if (-1 < iVar5) {
    uStack_38 = uStack_4;
    uStack_40 = CONCAT44(iStack_8,uStack_c);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_40,uStack_c,iStack_8);
  }
  unnamed_function_10070(auStack_18,auStack_24,&uStack_30,&uStack_40);
  if (uStack_38 < 0) {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (cStack_19 < '\0') {
    unnamed_function_14769(auStack_24[0]);
  }
  *(undefined1 *)(param1 + 0x28) = 0;
  unnamed_function_10033(param1);
  iVar2 = unnamed_function_9639();
  if ((iVar2 == 0) || (iVar5 = *(int *)(iVar2 + 0x80), iVar5 == 0)) {
    *(undefined1 *)(param1 + 0x28) = 0;
    *(undefined1 *)(param1 + 0x61) = 0;
    piVar3 = (int *)unnamed_function_9639();
    if (((piVar3 == (int *)0x0) ||
        (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3), iVar2 == 0)) ||
       (iVar2 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x1c) * 4))(piVar3), iVar2 == 0)) {
      unnamed_function_10060(param1);
    }
    else {
      unnamed_function_9727(piVar3);
    }
  }
  else {
    iVar4 = *(int *)(param1 + 0x84);
    piVar3 = *(int **)(param1 + 0x88);
    if (piVar3 != (int *)0x0) {
      iVar6 = piVar3[2];
      piVar3[2] = iVar6 + 1;
      iVar5 = *(int *)(iVar2 + 0x80);
      piVar3[2] = iVar6 + 2;
    }
    iStack_44 = 0x1ccbb0;
    uStack_48 = 0x2aa6;
    apiStack_50[0] = (int *)export::_Znwm(0xc);
    apiStack_50[0][2] = (int)piVar3;
    apiStack_50[0][1] = iVar4;
    *apiStack_50[0] = param1;
    unnamed_function_10523(iVar5,auStack_18,apiStack_50);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
    }
    if ((piVar3 != (int *)0x0) &&
       ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(auStack_18[0]);
  }
  if (uStack_4._3_1_ < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F10074   WASM index 10074  Address 0x80ab4860 */

void unnamed_function_10074(int *param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    iVar2 = *(int *)*param1;
    *(undefined1 *)(iVar2 + 0x28) = 0;
    *(undefined1 *)(iVar2 + 0x61) = 0;
    param1_00 = (int *)unnamed_function_9639();
    if ((param1_00 != (int *)0x0) &&
       ((iVar1 = (**(code **)((ulonglong)*(uint *)(*param1_00 + 8) * 4))(param1_00), iVar1 != 0 &&
        (iVar1 = (**(code **)((ulonglong)*(uint *)(*param1_00 + 0x1c) * 4))(param1_00), iVar1 != 0))
       )) {
      unnamed_function_9727(param1_00);
      return;
    }
    unnamed_function_10060(iVar2);
  }
  return;
}



/* F10075   WASM index 10075  Address 0x80ab48cb */

undefined4 * unnamed_function_10075(undefined4 param1)

{
  undefined8 *puVar1;
  int param1_00;
  undefined4 *param3;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined2 uStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined2 *puStack_8;
  undefined4 *puStack_4;
  
  param3 = (undefined4 *)export::_Znwm(0x50);
  *(undefined2 *)(param3 + 2) = uRam00137633;
  param3[1] = uRam0013762f;
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 6;
  *(undefined4 *)((int)param3 + 0xb) = 0;
  *(undefined1 *)((int)param3 + 10) = 0;
  *(undefined8 *)(param3 + 8) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  param3[0xd] = 0;
  *(undefined8 *)(param3 + 0xb) = 0;
  *(undefined2 *)(param3 + 10) = 0;
  *param3 = 0x1ccbf8;
  *(ulonglong *)(param3 + 0xe) = CONCAT44(uRam0013762f,uRam0013762b);
  *(undefined2 *)(param3 + 0x10) = uRam00137633;
  *(undefined1 *)(param3 + 0x11) = 0;
  *(undefined2 *)((int)param3 + 0x42) = 0xa00;
  piVar2 = (int *)export::_Znwm(0x10);
  *(undefined1 *)(piVar2 + 3) = 1;
  *piVar2 = 0x1745a4;
  param3[0x13] = piVar2;
  piVar2[1] = 0;
  piVar2[2] = 1;
  param3[0x12] = piVar2 + 3;
  if (iRam001f2b44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,uRam001f2b3c,uRam001f2b40);
  }
  else {
    iStack_20 = iRam001f2b44;
    uStack_28 = CONCAT44(uRam001f2b40,uRam001f2b3c);
  }
  puVar3 = (undefined8 *)export::_Znwm(0xc);
  uStack_14 = 0;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_10 = 1;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = 0;
  uStack_18 = SUB42(puVar3,0);
  uStack_16 = (undefined1)((uint)puVar3 >> 0x10);
  uStack_15 = (undefined1)((uint)puVar3 >> 0x18);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3,(int)uStack_28,uStack_28._4_4_);
    puVar1 = (undefined8 *)CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18));
  }
  else {
    *(int *)(puVar3 + 1) = iStack_20;
    *puVar3 = uStack_28;
    puVar1 = puVar3;
  }
  piVar2[2] = piVar2[2] + 1;
  iStack_2c = 0x1ccc14;
  uStack_30 = 0x2ab5;
  iVar6 = ((int)puVar3 + (0xc - (int)puVar1)) / 0xc;
  uStack_14 = (undefined1)iVar6;
  uStack_13 = (undefined1)((uint)iVar6 >> 8);
  uStack_12 = (undefined2)((uint)iVar6 >> 0x10);
  apuStack_38[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_38[0][2] = piVar2;
  apuStack_38[0][1] = piVar2 + 3;
  *apuStack_38[0] = param3;
  unnamed_function_11902(&uStack_18,apuStack_38,param3);
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
  }
  iVar6 = CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18));
  if (iVar6 != 0) {
    iVar4 = CONCAT22(uStack_12,CONCAT11(uStack_13,uStack_14));
    param1_00 = iVar6;
    if (iVar4 != 0) {
      iVar4 = iVar4 * 0xc;
      do {
        if (*(char *)(iVar4 + iVar6 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar6 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      param1_00 = CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18));
    }
    iVar6 = (iVar6 - param1_00) / 0xc;
    uStack_14 = (undefined1)iVar6;
    uStack_13 = (undefined1)((uint)iVar6 >> 8);
    uStack_12 = (undefined2)((uint)iVar6 >> 0x10);
    unnamed_function_14769(param1_00);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((int)uStack_28);
  }
  cStack_d = '\x05';
  uStack_18 = (undefined2)uRam0012ece4;
  uStack_16 = (undefined1)((uint)uRam0012ece4 >> 0x10);
  uStack_15 = (undefined1)((uint)uRam0012ece4 >> 0x18);
  uStack_14 = uRam0012ece8;
  uStack_13 = 0;
  puStack_8 = &uStack_18;
  puStack_4 = param3 + 7;
  unnamed_function_8710(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccc24;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ab6;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  iVar4 = *(int *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(iVar6 + 0x2c));
  }
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar6 + 0x34) = 0x1d5;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  cStack_d = '\t';
  uStack_18 = (undefined2)uRam001380f4;
  uStack_16 = (undefined1)((ulonglong)uRam001380f4 >> 0x10);
  uStack_15 = (undefined1)((ulonglong)uRam001380f4 >> 0x18);
  uStack_14 = (undefined1)((ulonglong)uRam001380f4 >> 0x20);
  uStack_13 = (undefined1)((ulonglong)uRam001380f4 >> 0x28);
  uStack_12 = (undefined2)((ulonglong)uRam001380f4 >> 0x30);
  uStack_10 = uRam001380fc;
  uStack_f = 0;
  puStack_8 = &uStack_18;
  puStack_4 = param3 + 7;
  unnamed_function_8710(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccc34;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ab7;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  iVar4 = *(int *)(iVar6 + 0x38);
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)(iVar6 + 0x2c));
  }
  *(undefined4 *)(iVar6 + 0x38) = 0x1743cc;
  *(undefined4 *)(iVar6 + 0x34) = 0x1d5;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  uStack_14 = 0;
  uStack_18 = 0x706f;
  uStack_16 = 0x65;
  uStack_15 = 0x6e;
  cStack_d = '\x04';
  puStack_8 = &uStack_18;
  puVar7 = param3 + 4;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd00;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ab8;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  uStack_10 = 0;
  uStack_18 = 0x6e6f;
  uStack_16 = 0x43;
  uStack_15 = 0x6c;
  uStack_14 = 0x6f;
  uStack_13 = 0x73;
  uStack_12 = 0x6465;
  cStack_d = '\b';
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd10;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ab9;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  *puVar3 = CONCAT17((undefined1)uRam00140a21,uRam00140a1a);
  *(undefined4 *)((int)puVar3 + 7) = uRam00140a21;
  uStack_14 = 0xb;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18 = SUB42(puVar3,0);
  uStack_16 = (undefined1)((uint)puVar3 >> 0x10);
  uStack_15 = (undefined1)((uint)puVar3 >> 0x18);
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd20;
  *(undefined4 *)(iVar6 + 0x24) = 0x2aba;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  uStack_10 = 0;
  uStack_18 = 0x6c63;
  uStack_16 = 0x69;
  uStack_15 = 99;
  uStack_14 = 0x6b;
  uStack_13 = 0x52;
  uStack_12 = 0x776f;
  cStack_d = '\b';
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd30;
  *(undefined4 *)(iVar6 + 0x24) = 0x2abb;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  uStack_10 = 0;
  uStack_18 = 0x7571;
  uStack_16 = 0x69;
  uStack_15 = 99;
  uStack_14 = 0x6b;
  uStack_13 = 0x42;
  uStack_12 = 0x7975;
  cStack_d = '\b';
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd40;
  *(undefined4 *)(iVar6 + 0x24) = 0x2abc;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  cStack_d = '\x03';
  uStack_18 = uRam0012e1cc;
  uStack_16 = uRam0012e1ce;
  uStack_15 = 0;
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd50;
  *(undefined4 *)(iVar6 + 0x24) = 0x2abd;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  cStack_d = '\x05';
  uStack_18 = (undefined2)uRam0012e1be;
  uStack_16 = (undefined1)((uint)uRam0012e1be >> 0x10);
  uStack_15 = (undefined1)((uint)uRam0012e1be >> 0x18);
  uStack_14 = uRam0012e1c2;
  uStack_13 = 0;
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd60;
  *(undefined4 *)(iVar6 + 0x24) = 0x2abe;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  uStack_14 = 0;
  uStack_18 = 0x6573;
  uStack_16 = 0x6c;
  uStack_15 = 0x6c;
  cStack_d = '\x04';
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd70;
  *(undefined4 *)(iVar6 + 0x24) = 0x2abf;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar3 + 0xc) = 0;
  *puVar3 = uRam0013bb46;
  *(undefined4 *)(puVar3 + 1) = uRam0013bb4e;
  uStack_14 = 0xc;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18 = SUB42(puVar3,0);
  uStack_16 = (undefined1)((uint)puVar3 >> 0x10);
  uStack_15 = (undefined1)((uint)puVar3 >> 0x18);
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd80;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ac0;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar3 + 0xc) = 0;
  *puVar3 = uRam00145d69;
  *(undefined4 *)(puVar3 + 1) = uRam00145d71;
  uStack_14 = 0xc;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18 = SUB42(puVar3,0);
  uStack_16 = (undefined1)((uint)puVar3 >> 0x10);
  uStack_15 = (undefined1)((uint)puVar3 >> 0x18);
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccd90;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ac1;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puVar3 + 0xd) = 0;
  *puVar3 = CONCAT35(uRam00139fb9,uRam00139fb4);
  *(ulonglong *)((int)puVar3 + 5) = CONCAT53(uRam00139fbc,uRam00139fb9);
  uStack_14 = 0xd;
  uStack_13 = 0;
  uStack_12 = 0;
  uStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  uStack_18 = SUB42(puVar3,0);
  uStack_16 = (undefined1)((uint)puVar3 >> 0x10);
  uStack_15 = (undefined1)((uint)puVar3 >> 0x18);
  puStack_8 = &uStack_18;
  puStack_4 = puVar7;
  unnamed_function_8679(&uStack_28,&puStack_4,puStack_8,&puStack_8);
  iVar6 = (int)uStack_28;
  *(undefined4 *)((int)uStack_28 + 0x24) = 0;
  iVar4 = *(int *)((int)uStack_28 + 0x28);
  *(undefined4 *)((int)uStack_28 + 0x28) = 0x1743cc;
  uVar5 = *(uint *)(iVar4 + 4);
  if (uVar5 != 0) {
    (**(code **)((ulonglong)uVar5 * 4))(*(undefined4 *)((int)uStack_28 + 0x1c));
  }
  *(undefined4 *)(iVar6 + 0x28) = 0x1ccde0;
  *(undefined4 *)(iVar6 + 0x24) = 0x2ac2;
  *(undefined4 **)(iVar6 + 0x1c) = param3;
  if (cStack_d < '\0') {
    unnamed_function_14769(CONCAT13(uStack_15,CONCAT12(uStack_16,uStack_18)));
  }
  iVar6 = piVar2[2];
  if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param3;
}



/* F10076   WASM index 10076  Address 0x80ab54f4 */

void unnamed_function_10076(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  undefined8 uStack_178;
  undefined1 auStack_170 [8];
  double dStack_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [12];
  int *piStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  int *piStack_12c;
  int *piStack_124;
  int *piStack_11c;
  undefined8 *puStack_114;
  longlong lStack_110;
  undefined8 *puStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined1 uStack_ff;
  undefined1 uStack_fe;
  char cStack_fd;
  int *piStack_f4;
  int *piStack_ec;
  int *piStack_e4;
  undefined4 auStack_e0 [2];
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = 0;
  iVar6 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  uVar2 = unnamed_function_11906(uVar2);
  iVar3 = unnamed_function_9639();
  if (((iVar3 != 0) && ((*(byte *)(iVar6 + 0x28) & 1) != 0)) && (*(char *)(iVar3 + 0x2c) == '\x01'))
  {
    if (*(int *)(iVar6 + 0x34) == 0) {
      puVar4 = (undefined4 *)export::_Znwm(0x40);
      cStack_fd = '\t';
      puStack_108 = (undefined8 *)uRam00145d16;
      uStack_104 = (undefined4)((ulonglong)uRam00145d16 >> 0x20);
      uStack_100 = uRam00145d1e;
      uStack_ff = 0;
      *(undefined8 *)(puVar4 + 10) = 0;
      *(undefined8 *)(puVar4 + 8) = 0x3ff0000000000000;
      puVar4[6] = 0;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined2 *)(puVar4 + 3) = 0;
      puVar4[2] = 0;
      puVar4[1] = iVar6;
      *puVar4 = 0x1ccc4c;
      *(undefined1 (*) [16])(puVar4 + 0xc) = ZEXT216(0);
      uVar5 = unnamed_function_11163();
      iStack_4 = 0x1743cc;
      uStack_8 = 0x25b3;
      iStack_14 = 0x1743cc;
      uStack_18 = 0x25b4;
      iStack_24 = 0x1743cc;
      uStack_28 = 0x15db;
      iStack_34 = 0x1743cc;
      uStack_38 = 0x25b5;
      iStack_44 = 0x1ccc64;
      uStack_48 = 0x2ac3;
      uVar11 = (undefined2)((uint)puVar4 >> 0x10);
      iStack_54 = 0x1ccc74;
      uStack_58 = 0x2ac4;
      iStack_64 = 0x1ccce0;
      uStack_68 = 0x2ac5;
      iStack_74 = 0x1743cc;
      uStack_78 = 0x25b9;
      iStack_84 = 0x1cccf0;
      uStack_88 = 0x2ac6;
      iStack_94 = 0x1cccd0;
      uStack_98 = 0x2ac7;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0x25bc;
      piStack_b4 = (int *)0x1743cc;
      uStack_b8 = 0x25bd;
      iStack_c4 = 0x1743cc;
      uStack_c8 = 0x25be;
      iStack_d4 = 0x1743cc;
      uStack_d8 = 0x25bf;
      puStack_a0 = puVar4;
      puStack_90 = puVar4;
      puStack_70 = puVar4;
      puStack_60 = puVar4;
      puStack_50 = puVar4;
      unnamed_function_11160(&uStack_140,uVar5,6,&puStack_108,auStack_e0);
      piVar7 = (int *)puVar4[6];
      *(undefined8 *)(puVar4 + 5) = uStack_140;
      uStack_140 = 0;
      if (piVar7 != (int *)0x0) {
        iVar8 = piVar7[1];
        piVar7[1] = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = uStack_140._4_4_;
        if ((uStack_140._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_140._4_4_[1], uStack_140._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_140._4_4_ + 8) * 4))(uStack_140._4_4_);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
      }
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uStack_20);
      }
      if (*(uint *)(iStack_24 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(uStack_30);
      }
      if (*(uint *)(iStack_34 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(uStack_40);
      }
      if (*(uint *)(iStack_44 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(puStack_50);
      }
      if (*(uint *)(iStack_54 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))(puStack_60);
      }
      if (*(uint *)(iStack_64 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
      }
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(uStack_80);
      }
      if (*(uint *)(iStack_84 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(puStack_90);
      }
      if (*(uint *)(iStack_94 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(puStack_a0);
      }
      if (*(uint *)(iStack_a4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(uStack_b0);
      }
      if (piStack_b4[1] != 0) {
        (**(code **)((ulonglong)(uint)piStack_b4[1] * 4))(uStack_c0);
      }
      if (*(uint *)(iStack_c4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c4 + 4) * 4))(uStack_d0);
      }
      if (*(uint *)(iStack_d4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))(auStack_e0[0]);
      }
      if (cStack_fd < '\0') {
        unnamed_function_14769(puStack_108);
      }
      piVar7 = *(int **)(iVar6 + 0x34);
      *(undefined4 **)(iVar6 + 0x34) = puVar4;
      if (piVar7 == (int *)0x0) {
        uVar9 = SUB41(puVar4,0);
        uVar10 = (undefined1)((uint)puVar4 >> 8);
      }
      else {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 4) * 4))(piVar7);
        uVar5 = *(undefined4 *)(iVar6 + 0x34);
        uVar9 = (undefined1)uVar5;
        uVar10 = (undefined1)((uint)uVar5 >> 8);
        uVar11 = (undefined2)((uint)uVar5 >> 0x10);
      }
      *(uint *)(iVar3 + 0x58) = CONCAT22(uVar11,CONCAT11(uVar10,uVar9));
    }
    *(undefined4 *)(iVar6 + 0x2c) = uVar2;
    unnamed_function_10154(auStack_e0,uVar2);
    *(undefined1 *)(iVar6 + 0x29) = 1;
    uVar9 = (undefined1)uStack_d8;
    uVar10 = (undefined1)((uint)uStack_d8 >> 8);
    uVar11 = (undefined2)((uint)uStack_d8 >> 0x10);
    if ((char)auStack_e0[0] == '\0') {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
    }
    *(uint *)(iVar6 + 0x30) = CONCAT22(uVar11,CONCAT11(uVar10,uVar9));
    unnamed_function_10390();
    unnamed_function_9463(iVar6 + 0x38);
    puStack_108 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_108 + 0xc) = 0;
    *puStack_108 = uRam0013fbf2;
    *(undefined4 *)(puStack_108 + 1) = uRam0013fbfa;
    uStack_104 = 0xc;
    uStack_100 = 0x10;
    uStack_ff = 0;
    uStack_fe = 0;
    cStack_fd = -0x80;
    unnamed_function_9462(iVar6 + 0x38,&puStack_108);
    if (cStack_fd < '\0') {
      unnamed_function_14769(puStack_108);
    }
    puStack_108 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_108 + 0xb) = 0;
    *puStack_108 = CONCAT17((undefined1)uRam001311b3,uRam001311ac);
    *(undefined4 *)((int)puStack_108 + 7) = uRam001311b3;
    uStack_104 = 0xb;
    uStack_100 = 0x10;
    uStack_ff = 0;
    uStack_fe = 0;
    cStack_fd = -0x80;
    iVar3 = unnamed_function_9458(&puStack_108);
    if (cStack_fd < '\0') {
      unnamed_function_14769(puStack_108);
    }
    if (iVar3 != 0) {
      puStack_114 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_114 + 0xb) = 0;
      *puStack_114 = CONCAT17((undefined1)uRam001311b3,uRam001311ac);
      *(undefined4 *)((int)puStack_114 + 7) = uRam001311b3;
      lStack_110 = -0x7fffffeffffffff5;
      uStack_144 = 1;
      uStack_160 = 0;
      auStack_170[0] = 2;
      _auStack_158 = ZEXT216(0);
      puStack_148 = auStack_170;
      uStack_178 = CONCAT44(1,puStack_148);
      dStack_168 = (double)*(int *)(iVar6 + 0x30);
      unnamed_function_5755(&uStack_140,&uStack_178);
      unnamed_function_9459(&puStack_108,&puStack_114,&uStack_140);
      if ((piStack_e4 != (int *)0x0) &&
         (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar3 = piStack_e4[2];
        if ((iVar3 == 0) || (piStack_e4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
        }
      }
      if ((piStack_ec != (int *)0x0) &&
         (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
        iVar3 = piStack_ec[2];
        if ((iVar3 == 0) || (piStack_ec[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ec + 0x10) * 4))(piStack_ec);
        }
      }
      if ((piStack_f4 != (int *)0x0) &&
         (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar3 = piStack_f4[2];
        if ((iVar3 == 0) || (piStack_f4[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
        }
      }
      if ((piStack_11c != (int *)0x0) &&
         (iVar3 = piStack_11c[1], piStack_11c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar3 = piStack_11c[2];
        if ((iVar3 == 0) || (piStack_11c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(piStack_11c);
        }
      }
      if ((piStack_124 != (int *)0x0) &&
         (iVar3 = piStack_124[1], piStack_124[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
        iVar3 = piStack_124[2];
        if ((iVar3 == 0) || (piStack_124[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(piStack_124);
        }
      }
      if ((piStack_12c != (int *)0x0) &&
         (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
        iVar3 = piStack_12c[2];
        if ((iVar3 == 0) || (piStack_12c[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_12c + 0x10) * 4))(piStack_12c);
        }
      }
      piVar7 = piStack_14c;
      if ((piStack_14c != (int *)0x0) &&
         (iVar3 = piStack_14c[1], piStack_14c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar2 = auStack_158._4_4_;
      if (((int *)auStack_158._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_158._4_4_ + 4), *(int *)(auStack_158._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_158._4_4_ + 8) * 4))(auStack_158._4_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar7 = uStack_160._4_4_;
      if ((uStack_160._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_160._4_4_[1], uStack_160._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_160._4_4_ + 8) * 4))(uStack_160._4_4_);
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (lStack_110 < 0) {
        unnamed_function_14769(puStack_114);
      }
    }
    iVar3 = *(int *)(iVar6 + 0x34);
    *(undefined4 *)(iVar3 + 8) = 0;
    if (*(char *)(iVar3 + 0x3b) < '\0') {
      **(undefined1 **)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    else {
      *(undefined1 *)(iVar3 + 0x3b) = 0;
      *(undefined1 *)(iVar3 + 0x30) = 0;
    }
    *(undefined1 *)(iVar3 + 0xd) = 0;
    unnamed_function_11131(*(undefined4 *)(iVar3 + 0x14),1,0);
    if (*(char *)(*(int *)(iVar3 + 0x14) + 0x181) == '\x01') {
      unnamed_function_11126
                (*(int *)(iVar3 + 0x14),(*(byte *)(iVar3 + 0xc) & *(byte *)(iVar3 + 0xd)) & 1);
    }
    unnamed_function_10096(iVar3);
    if ((int)puStack_a0 < 0) {
      unnamed_function_14769(uStack_a8);
    }
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piStack_ac[2];
      if ((iVar3 == 0) || (piStack_ac[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 0x10) * 4))(piStack_ac);
      }
    }
    piVar7 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piStack_bc[2];
      if ((iVar3 == 0) || (piStack_bc[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 0x10) * 4))(piStack_bc);
      }
    }
    uVar1 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F10077   WASM index 10077  Address 0x80ab603e */

void unnamed_function_10077(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *(undefined1 *)(iVar1 + 0x29) = 0;
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0xd) = 0;
    unnamed_function_11131(*(undefined4 *)(iVar2 + 0x14),0,0);
  }
  unnamed_function_9463(iVar1 + 0x38);
  unnamed_function_10390();
  iVar2 = *(int *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if (iVar2 != 0) {
    unnamed_function_9465(iVar2);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10078   WASM index 10078  Address 0x80ab60c4 */

void unnamed_function_10078(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  unnamed_function_10103();
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10079   WASM index 10079  Address 0x80ab6101 */

void unnamed_function_10079(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = unnamed_function_7012(param3,0);
  unnamed_function_11889();
  piVar2 = (int *)unnamed_function_9639();
  if (piVar2 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x4c) * 4))(piVar2,uVar1);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10080   WASM index 10080  Address 0x80ab615e */

void unnamed_function_10080(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_10104(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10081   WASM index 10081  Address 0x80ab61a2 */

void unnamed_function_10081(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 param1_01;
  double param2_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  param1_01 = unnamed_function_7012(param3,1);
  param2_00 = unnamed_function_5753(param1_01);
  unnamed_function_10107(param1_00,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10082   WASM index 10082  Address 0x80ab61f0 */

void unnamed_function_10082(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_10106(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10083   WASM index 10083  Address 0x80ab6234 */

void unnamed_function_10083(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_01;
  
  param1_00 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7012(param3,1);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_01 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_01 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_01);
  unnamed_function_10112(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10084   WASM index 10084  Address 0x80ab629a */

void unnamed_function_10084(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_7012(param3,0);
  unnamed_function_10112(param1_00,1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10085   WASM index 10085  Address 0x80ab62e1 */

void unnamed_function_10085(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = unnamed_function_7012(param3,0);
  uStack_4 = 4;
  uStack_8 = 0x142bfb;
  uStack_20 = 0x400142bfb;
  uVar1 = unnamed_function_7014(param1_00,&uStack_20);
  dVar3 = unnamed_function_5753(uVar1);
  uStack_c = 7;
  uStack_10 = 0x152c9e;
  uStack_28 = 0x700152c9e;
  iVar2 = unnamed_function_8327(dVar3,&uStack_28);
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uStack_14 = 3;
    uStack_18 = 0x1313df;
    uStack_30 = 0x3001313df;
    uVar1 = unnamed_function_7014(param1_00,&uStack_30);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      dVar3 = unnamed_function_5753(uVar1);
    }
    else {
      lVar4 = unnamed_function_5751(uVar1);
      dVar3 = (double)lVar4;
    }
    uVar1 = unnamed_function_5280(dVar3);
  }
  unnamed_function_10112(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10086   WASM index 10086  Address 0x80ab63d4 */

void unnamed_function_10086(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined8 *puStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 *puStack_3c;
  longlong lStack_38;
  undefined8 *puStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 *puStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (iRam001f541c == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iRam001f541c + 0x264);
  }
  if (iVar1 != 0) {
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xd) = 0;
    *puStack_20 = CONCAT35(uRam00144976,uRam00144971);
    *(ulonglong *)((int)puStack_20 + 5) = CONCAT53(uRam00144979,uRam00144976);
    uStack_1c = -0x7fffffeffffffff3;
    iStack_4 = 0x1ccda0;
    uStack_8 = 0x2ac8;
    unnamed_function_9460(&puStack_20,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
    if (uStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xe) = 0;
    *puStack_30 = CONCAT26(uRam001326ff,uRam001326f9);
    *(ulonglong *)((int)puStack_30 + 6) = CONCAT62(uRam00132701,uRam001326ff);
    uStack_2c = -0x7fffffeffffffff2;
    iStack_14 = 0x1ccdb0;
    uStack_1c = CONCAT44(0x2ac9,(undefined4)uStack_1c);
    unnamed_function_9460(&puStack_30,&puStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    if (uStack_2c < 0) {
      unnamed_function_14769(puStack_30);
    }
    puStack_4c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_4c + 0xc) = 0;
    *puStack_4c = uRam0013bed5;
    *(undefined4 *)(puStack_4c + 1) = uRam0013bedd;
    uStack_48 = -0x7fffffeffffffff4;
    iStack_24 = 0x1ccdc0;
    uStack_2c = CONCAT44(0x2aca,(undefined4)uStack_2c);
    unnamed_function_9460(&puStack_4c,&puStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    if (uStack_48 < 0) {
      unnamed_function_14769(puStack_4c);
    }
    puStack_3c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_3c + 0xe) = 0;
    *puStack_3c = CONCAT26(uRam00134475,uRam0013446f);
    *(ulonglong *)((int)puStack_3c + 6) = CONCAT62(uRam00134477,uRam00134475);
    lStack_38 = -0x7fffffeffffffff2;
    iStack_40 = 0x1ccdd0;
    uStack_48 = CONCAT44(0x2acb,(undefined4)uStack_48);
    unnamed_function_9460(&puStack_3c,&puStack_4c);
    if (*(uint *)(iStack_40 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(puStack_4c);
    }
    if (lStack_38 < 0) {
      unnamed_function_14769(puStack_3c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F10087   WASM index 10087  Address 0x80ab6670 */

undefined4 * unnamed_function_10087(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1ccbf8;
  piVar1 = (int *)param1[0x13];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x43) < '\0') {
    unnamed_function_14769(param1[0xe]);
  }
  piVar1 = (int *)param1[0xd];
  param1[0xd] = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
  }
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



/* F10088   WASM index 10088  Address 0x80ab6778 */

void unnamed_function_10088(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_10087(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F10089   WASM index 10089  Address 0x80ab6783 */

void unnamed_function_10089(int param1,double param2)

{
  if ((*(int *)(param1 + 0x34) != 0) && ((*(byte *)(param1 + 0x29) & 1) != 0)) {
    unnamed_function_11155(*(undefined4 *)(*(int *)(param1 + 0x34) + 0x14),param2);
  }
  return;
}



/* F10090   WASM index 10090  Address 0x80ab67ab */

void unnamed_function_10090(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param1 + 0x4c);
  *(undefined8 *)(param1 + 0x48) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_9463(param1 + 0x38);
  if (*(int *)(param1 + 0x34) != 0) {
    iVar1 = unnamed_function_9639();
    iVar3 = *(int *)(param1 + 0x34);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x58) == iVar3)) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
    unnamed_function_11157(*(undefined4 *)(iVar3 + 0x14));
    *(undefined4 *)(iVar3 + 0x10) = 0;
    piVar2 = *(int **)(param1 + 0x34);
    *(undefined4 *)(param1 + 0x34) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 4) * 4))(piVar2);
    }
  }
  return;
}



/* F10091   WASM index 10091  Address 0x80ab687b */

void unnamed_function_10091(int *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  double param1_00;
  int param1_01;
  int *piVar7;
  undefined4 uVar8;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  param1_01 = *param1;
  piVar3 = (int *)unnamed_function_9639();
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar5 = param2[1];
  if (bVar1) {
    iVar5 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar5 == 5) {
    piVar7 = (int *)*param2;
    if (bVar1) {
      piVar7 = param2;
    }
    if (*piVar7 == 0x66757473 && (char)piVar7[1] == 'f') {
      unnamed_function_10103();
      return;
    }
  }
  else if (iVar5 == 6) {
    piVar7 = (int *)*param2;
    if (bVar1) {
      piVar7 = param2;
    }
    if (*piVar7 == 0x636e6163 && (short)piVar7[1] == 0x6c65) {
      unnamed_function_11889();
      unnamed_function_10390();
      if (piVar3 != (int *)0x0) {
        unnamed_function_9697(piVar3);
      }
      unnamed_function_10096(param1_01);
      return;
    }
  }
  if (piVar3 == (int *)0x0) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    uVar8 = 0xc;
    if (*(int *)(param1_01 + 8) == 0) {
      uVar8 = 9;
    }
    iVar5 = unnamed_function_5749(param3);
    if (iVar5 == 0) {
      param1_00 = unnamed_function_5753(param3);
    }
    else {
      lVar6 = unnamed_function_5751(param3);
      param1_00 = (double)lVar6;
    }
    uVar4 = unnamed_function_5280(param1_00);
    uVar2 = CONCAT44((int)((ulonglong)param1_00 >> 0x20),auStack_28);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x40) * 4))(uVar2,piVar3,uVar8,uVar4);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
  }
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 != 0) {
    bVar1 = -1 < *(char *)((int)param2 + 0xb);
    iVar5 = param2[1];
    if (bVar1) {
      iVar5 = (int)*(char *)((int)param2 + 0xb);
    }
    if (iVar5 == 4) {
      piVar3 = (int *)*param2;
      if (bVar1) {
        piVar3 = param2;
      }
      if (*piVar3 == 0x64726163) {
        unnamed_function_11889();
        piVar3 = (int *)unnamed_function_9639();
        if (piVar3 != (int *)0x0) {
          uVar2 = CONCAT44(in_register_20000004,piVar3);
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x4c) * 4))(uVar2,auStack_28);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    else if (iVar5 == 5) {
      piVar3 = (int *)*param2;
      if (bVar1) {
        piVar3 = param2;
      }
      if (*piVar3 == 0x63697571 && (char)piVar3[1] == 'k') {
        unnamed_function_10104(auStack_28);
      }
    }
  }
  piVar3 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piVar3);
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar8 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_18._4_4_));
    iVar5 = *(int *)(uVar8 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar8 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  return;
}



/* F10092   WASM index 10092  Address 0x80ab6b32 */

undefined4 unnamed_function_10092(int *param1,int *param2,undefined4 param3)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int iVar4;
  int *piVar5;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  iVar4 = *param1;
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  iVar2 = param2[1];
  if (bVar1) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
  }
  if (iVar2 == 3) {
    piVar5 = (int *)*param2;
    if (bVar1) {
      piVar5 = param2;
    }
    if ((short)*piVar5 == 0x6174 && *(char *)((int)piVar5 + 2) == 'b') {
      iVar2 = unnamed_function_5749(param3);
      if (iVar2 == 0) {
        param1_00 = unnamed_function_5753(param3);
      }
      else {
        lVar3 = unnamed_function_5751(param3);
        param1_00 = (double)lVar3;
      }
      iVar2 = unnamed_function_5280(param1_00);
      if (iVar2 == *(int *)(iVar4 + 8)) {
        return 0;
      }
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xb) = 0;
      *puStack_c = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
      *(undefined4 *)((int)puStack_c + 7) = uRam00166da1;
      lStack_8 = -0x7fffffeffffffff5;
      unnamed_function_9296(&puStack_c);
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
    }
  }
  else {
    if (iVar2 == 4) {
      return 1;
    }
    if (iVar2 == 5) {
      return 1;
    }
    if (iVar2 == 6) {
      return 1;
    }
    if (iVar2 != 7) {
      return 1;
    }
    piVar5 = (int *)*param2;
    if (bVar1) {
      piVar5 = param2;
    }
    if (*piVar5 == 0x6c6c6573 && *(int *)((int)piVar5 + 3) == 0x6c6c416c) {
      unnamed_function_11889();
      unnamed_function_10390();
      if (*(char *)(iVar4 + 0x3b) < '\0') {
        **(undefined1 **)(iVar4 + 0x30) = 0;
        *(undefined4 *)(iVar4 + 0x34) = 0;
      }
      else {
        *(undefined1 *)(iVar4 + 0x3b) = 0;
        *(undefined1 *)(iVar4 + 0x30) = 0;
      }
      iVar2 = unnamed_function_9639();
      if (iVar2 != 0) {
        unnamed_function_9697(iVar2);
      }
    }
  }
  return 1;
}



/* F10093   WASM index 10093  Address 0x80ab6c97 */

void unnamed_function_10093(int *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 param1_00;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  int iVar10;
  char *pcVar11;
  double dVar12;
  longlong lVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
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
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined4 uStack_210;
  int iStack_20c;
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  int iStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_190 [16];
  undefined4 uStack_180;
  int iStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined8 *puStack_168;
  undefined4 uStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_15c;
  int *piStack_14c;
  int *piStack_144;
  int *piStack_13c;
  undefined1 uStack_138;
  undefined2 uStack_137;
  undefined4 uStack_135;
  undefined1 uStack_131;
  undefined8 uStack_130;
  int *piStack_128;
  int *piStack_124;
  undefined1 auStack_120 [12];
  int *piStack_114;
  char cStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [16];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  uVar19 = 0;
  iVar14 = *param1;
  uStack_8 = 3;
  uStack_c = 0x1480cd;
  uStack_278 = 0x3001480cd;
  uVar5 = unnamed_function_7014(param2,&uStack_278);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar12 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    dVar12 = (double)lVar13;
  }
  uVar7 = unnamed_function_5280(dVar12);
  uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
  *(undefined4 *)(iVar14 + 8) = uVar7;
  if (*(char *)(iVar14 + 0xd) == '\0') {
    uStack_10 = 3;
    uStack_14 = 0x147c10;
    uStack_280 = 0x300147c10;
    uVar5 = unnamed_function_7014(param2,&uStack_280);
    iVar6 = unnamed_function_5749(uVar5);
    if (iVar6 == 0) {
      dVar12 = unnamed_function_5753(uVar5);
    }
    else {
      lVar13 = unnamed_function_5751(uVar5);
      dVar12 = (double)lVar13;
    }
    iVar6 = unnamed_function_5280(dVar12);
    uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
    if (iVar6 != *(int *)(*(int *)(iVar14 + 4) + 0x30)) {
      uStack_18 = 3;
      uStack_1c = 0x147c10;
      uStack_288 = 0x300147c10;
      uVar5 = unnamed_function_7014(param2,&uStack_288);
      iVar6 = unnamed_function_5749(uVar5);
      if (iVar6 == 0) {
        dVar12 = unnamed_function_5753(uVar5);
      }
      else {
        lVar13 = unnamed_function_5751(uVar5);
        dVar12 = (double)lVar13;
      }
      iVar6 = unnamed_function_5280(dVar12);
      uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
      if (iVar6 != 0) goto code_r0x80ab6db9;
    }
    *(undefined1 *)(iVar14 + 0xd) = 1;
    if (*(char *)(*(int *)(iVar14 + 0x14) + 0x181) == '\x01') {
      unnamed_function_11126(*(int *)(iVar14 + 0x14),(uint)*(byte *)(iVar14 + 0xc));
    }
  }
code_r0x80ab6db9:
  iVar6 = unnamed_function_9639();
  if (iVar6 != 0) {
    if (iRam001f541c == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(iRam001f541c + 0x26c);
    }
    if (iVar10 != 0) {
      uStack_20 = 7;
      uStack_24 = 0x13cd8b;
      uStack_290 = 0x70013cd8b;
      pcVar11 = (char *)unnamed_function_7014(param2,&uStack_290);
      if (*pcVar11 == '\x04') {
        _auStack_38 = ZEXT816(0);
        auStack_48 = ZEXT816(0);
        uStack_50 = CONCAT31(uStack_50._1_3_,4);
        puVar18 = (undefined4 *)export::_Znwm(0x18);
        puVar18[5] = 0;
        *puVar18 = 0x1743b8;
        *(undefined1 (*) [16])(puVar18 + 1) = ZEXT816(0);
        uStack_54 = 7;
        uStack_58 = 0x13cd8b;
        auStack_34._0_4_ = puVar18;
        auStack_38 = (undefined1  [4])(puVar18 + 3);
        uStack_298 = 0x70013cd8b;
        uVar7 = unnamed_function_7014(param2,&uStack_298);
        iVar20 = unnamed_function_7011(uVar7);
        if (iVar20 != 0) {
          do {
            param1_00 = unnamed_function_7012(uVar7,uVar19);
            pauVar8 = (undefined1 (*) [16])unnamed_function_7012(param1_00,0);
            uStack_228 = CONCAT44(uStack_228._4_4_,0x142dcc);
            auStack_220 = *pauVar8;
            uStack_210 = *(undefined4 *)pauVar8[1];
            iStack_20c = *(int *)(pauVar8[1] + 4);
            if (iStack_20c != 0) {
              *(int *)(iStack_20c + 4) = *(int *)(iStack_20c + 4) + 1;
            }
            uStack_208 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_204 = *(int *)(pauVar8[1] + 0xc);
            if (iStack_204 != 0) {
              *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
            }
            uStack_200 = *(undefined4 *)pauVar8[2];
            iStack_1fc = *(int *)(pauVar8[2] + 4);
            if (iStack_1fc != 0) {
              *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
            }
            pauVar8 = (undefined1 (*) [16])unnamed_function_7012(param1_00,1);
            uStack_1f8 = 0x153fd3;
            auStack_1f0 = *pauVar8;
            iStack_1dc = *(int *)(pauVar8[1] + 4);
            uStack_1e0 = *(undefined4 *)pauVar8[1];
            if (iStack_1dc != 0) {
              *(int *)(iStack_1dc + 4) = *(int *)(iStack_1dc + 4) + 1;
            }
            uStack_1d8 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_1d4 = *(int *)(pauVar8[1] + 0xc);
            if (iStack_1d4 != 0) {
              *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
            }
            uStack_1d0 = *(undefined4 *)pauVar8[2];
            iStack_1cc = *(int *)(pauVar8[2] + 4);
            if (iStack_1cc != 0) {
              *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
            }
            pauVar8 = (undefined1 (*) [16])unnamed_function_7012(param1_00,2);
            uStack_1c8 = 0x131467;
            auStack_1c0 = *pauVar8;
            iStack_1ac = *(int *)(pauVar8[1] + 4);
            uStack_1b0 = *(undefined4 *)pauVar8[1];
            if (iStack_1ac != 0) {
              *(int *)(iStack_1ac + 4) = *(int *)(iStack_1ac + 4) + 1;
            }
            uStack_1a8 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_1a4 = *(int *)(pauVar8[1] + 0xc);
            if (iStack_1a4 != 0) {
              *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
            }
            uStack_1a0 = *(undefined4 *)pauVar8[2];
            iStack_19c = *(int *)(pauVar8[2] + 4);
            if (iStack_19c != 0) {
              *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
            }
            pauVar8 = (undefined1 (*) [16])unnamed_function_7012(param1_00,3);
            uStack_198 = 0x1328c0;
            auStack_190 = *pauVar8;
            iStack_17c = *(int *)(pauVar8[1] + 4);
            uStack_180 = *(undefined4 *)pauVar8[1];
            if (iStack_17c != 0) {
              *(int *)(iStack_17c + 4) = *(int *)(iStack_17c + 4) + 1;
            }
            uStack_178 = *(undefined4 *)(pauVar8[1] + 8);
            iStack_174 = *(int *)(pauVar8[1] + 0xc);
            if (iStack_174 != 0) {
              *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
            }
            uStack_170 = *(undefined4 *)pauVar8[2];
            iStack_16c = *(int *)(pauVar8[2] + 4);
            if (iStack_16c != 0) {
              *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
            }
            uStack_164 = 4;
            puStack_168 = &uStack_228;
            uStack_2a0 = CONCAT44(4,puStack_168);
            unnamed_function_5756(&puStack_160,&uStack_2a0);
            uVar4 = CONCAT44(uVar5,&uStack_138);
            unnamed_function_5689(&uStack_138,&puStack_160);
            piVar15 = piStack_13c;
            if ((piStack_13c != (int *)0x0) &&
               (iVar20 = piStack_13c[1], piStack_13c[1] = iVar20 + -1, iVar20 == 0)) {
              uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_13c);
              (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar4);
              iVar20 = piVar15[2];
              if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
              }
            }
            piVar15 = piStack_144;
            if ((piStack_144 != (int *)0x0) &&
               (iVar20 = piStack_144[1], piStack_144[1] = iVar20 + -1, iVar20 == 0)) {
              uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_144);
              (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(uVar4);
              iVar20 = piVar15[2];
              if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
              }
            }
            piVar15 = piStack_14c;
            if ((piStack_14c != (int *)0x0) &&
               (iVar20 = piStack_14c[1], piStack_14c[1] = iVar20 + -1, iVar20 == 0)) {
              uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piStack_14c);
              (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar4);
              iVar20 = piVar15[2];
              if ((iVar20 == 0) || (piVar15[2] = iVar20 + -1, iVar20 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
              }
            }
            iVar20 = 0xc0;
            do {
              piVar15 = *(int **)((int)&uStack_230 + iVar20 + 4);
              if ((piVar15 != (int *)0x0) &&
                 (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar4);
                iVar21 = piVar15[2];
                if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
                }
              }
              piVar15 = *(int **)(auStack_240 + iVar20 + 0xc);
              if ((piVar15 != (int *)0x0) &&
                 (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar4);
                iVar21 = piVar15[2];
                if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
                }
              }
              piVar15 = *(int **)(auStack_240 + iVar20 + 4);
              if ((piVar15 != (int *)0x0) &&
                 (iVar21 = piVar15[1], piVar15[1] = iVar21 + -1, iVar21 == 0)) {
                uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(uVar4);
                iVar21 = piVar15[2];
                if ((iVar21 == 0) || (piVar15[2] = iVar21 + -1, iVar21 == 0)) {
                  uVar4 = CONCAT44((int)((ulonglong)uVar4 >> 0x20),piVar15);
                  (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
                }
              }
              uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              iVar20 = iVar20 + -0x30;
            } while (iVar20 != 0);
            if (cStack_60 == '\x01') {
              unnamed_function_5445(auStack_250,&uStack_138);
              uStack_2a8 = uStack_230;
              auStack_2b8 = auStack_240;
              auStack_2c8 = auStack_250;
              unnamed_function_7013(&uStack_50,auStack_2c8);
              if (cStack_60 == '\x01') {
                unnamed_function_5330(&uStack_138);
              }
            }
            uVar9 = unnamed_function_7011(uVar7);
            uVar19 = uVar19 + 1;
          } while (uVar19 < uVar9);
        }
        iVar20 = iRam0013cd8b;
        uStack_130._0_4_ = CONCAT13(7,(undefined3)uStack_130);
        uStack_131 = 0;
        uStack_138 = (undefined1)iRam0013cd8b;
        uStack_137 = (undefined2)((uint)iRam0013cd8b >> 8);
        uVar7 = CONCAT31(uRam0013cd8f,iRam0013cd8b._3_1_);
        uStack_135 = uVar7;
        unnamed_function_5468(iVar10,&uStack_138,&uStack_50);
        if (uStack_130._3_1_ < '\0') {
          unnamed_function_14769(CONCAT13((undefined1)uStack_135,CONCAT21(uStack_137,uStack_138)));
        }
        uStack_130 = 0;
        uStack_138 = 3;
        piStack_124 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piStack_124 + 0x17) = 7;
        *piStack_124 = 0x174328;
        piStack_124[1] = 0;
        piStack_124[2] = 0;
        *(undefined1 *)((int)piStack_124 + 0x13) = 0;
        *(undefined4 *)((int)piStack_124 + 0xf) = uVar7;
        piStack_124[3] = iVar20;
        uStack_15c = 1;
        _auStack_120 = ZEXT816(0);
        piStack_128 = piStack_124 + 3;
        puStack_160 = &uStack_138;
        uStack_2d0 = CONCAT44(1,puStack_160);
        unnamed_function_5491(iVar10,&uStack_2d0);
        piVar15 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_114);
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_120._4_4_;
        if (((int *)auStack_120._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_120._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = *(int *)(uVar7 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        piVar15 = piStack_124;
        if ((piStack_124 != (int *)0x0) &&
           (iVar10 = piStack_124[1], piStack_124[1] = iVar10 + -1, iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,piStack_124);
          (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,piVar15);
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_34._8_4_;
        if (((int *)auStack_34._8_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_34._8_4_ + 4), *(int *)(auStack_34._8_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_34._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._8_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = *(int *)(uVar7 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_34._0_4_;
        if (((int *)auStack_34._0_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_34._0_4_ + 4), *(int *)(auStack_34._0_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar4 = CONCAT44(uVar5,auStack_34._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_34._0_4_ + 8) * 4))(uVar4);
          uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          iVar10 = *(int *)(uVar7 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar4 = CONCAT44(uVar5,uVar7);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
          }
        }
        uVar7 = auStack_48._12_4_;
        if (((int *)auStack_48._12_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))
                    (CONCAT44(uVar5,auStack_48._12_4_));
          iVar10 = *(int *)(uVar7 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar7 + 8) = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
      }
    }
  }
  uStack_4c = 7;
  uStack_50 = 0x1384fe;
  uStack_2d8 = 0x7001384fe;
  uVar5 = unnamed_function_7014(param2,&uStack_2d8);
  iVar10 = unnamed_function_5749(uVar5);
  if (iVar10 == 0) {
    dVar12 = unnamed_function_5753(uVar5);
  }
  else {
    lVar13 = unnamed_function_5751(uVar5);
    dVar12 = (double)lVar13;
  }
  iVar10 = unnamed_function_5280(dVar12);
  if (iVar10 == *(int *)(iVar14 + 0x3c)) {
    uStack_258 = 0x13bae4;
    uStack_254 = 4;
    uStack_2e0 = 0x40013bae4;
    pcVar11 = (char *)unnamed_function_7014(param2,&uStack_2e0);
    if (*pcVar11 == '\x04') {
      uStack_25c = 4;
      uStack_260 = 0x13bae4;
      uVar19 = 0;
      auVar3._12_4_ = 0;
      auVar3._0_12_ = auStack_220._4_12_;
      auStack_220 = auVar3 << 0x20;
      uStack_228._0_4_ = 0;
      uStack_228._4_4_ = 0;
      uStack_2e8 = 0x40013bae4;
      uVar5 = unnamed_function_7014(param2,&uStack_2e8);
      iVar10 = unnamed_function_7011(uVar5);
      if (iVar10 == 0) {
        uVar9 = uVar19;
        uVar16 = 0;
      }
      else {
        uStack_268 = 4;
        uStack_26c = 0x13bae4;
        do {
          uStack_2f0 = CONCAT44(uStack_268,uStack_26c);
          uVar5 = unnamed_function_7014(param2,&uStack_2f0);
          uVar5 = unnamed_function_7012(uVar5,uVar19);
          iVar10 = unnamed_function_5749(uVar5);
          if (iVar10 == 0) {
            dVar12 = unnamed_function_5753(uVar5);
          }
          else {
            lVar13 = unnamed_function_5751(uVar5);
            dVar12 = (double)lVar13;
          }
          uStack_264 = unnamed_function_5280(dVar12);
          puStack_4 = (undefined4 *)((uint)uStack_228 + uStack_228._4_4_ * 4);
          uStack_130 = CONCAT44(uStack_130._4_4_,&uStack_228);
          uStack_131 = (undefined1)((uint)&uStack_264 >> 0x18);
          uStack_138 = SUB41(&puStack_4,0);
          uStack_137 = (undefined2)((uint)&puStack_4 >> 8);
          uStack_135._0_1_ = (undefined1)((uint)&puStack_4 >> 0x18);
          uStack_135 = CONCAT31((int3)&uStack_264,(undefined1)uStack_135);
          if (uStack_228._4_4_ == auStack_220._0_4_) {
            unnamed_function_350(&uStack_138);
            puVar18 = puStack_4;
          }
          else {
            *puStack_4 = uStack_264;
            puVar18 = puStack_4 + 1;
          }
          uStack_25c = 4;
          uStack_260 = 0x13bae4;
          uStack_228._4_4_ = (int)((int)puVar18 - (uint)uStack_228) >> 2;
          uStack_2f8 = 0x40013bae4;
          uVar5 = unnamed_function_7014(param2,&uStack_2f8);
          uVar17 = unnamed_function_7011(uVar5);
          uVar19 = uVar19 + 1;
          uVar9 = uStack_228._4_4_;
          uVar16 = (uint)uStack_228;
        } while (uVar19 < uVar17);
      }
      export::_ZNSt3__26__sortIRNS_6__lessIiiEEPiEEvT0_S5_T_(uVar16,uVar16 + uVar9 * 4,&uStack_138);
      unnamed_function_10105(&uStack_138,&uStack_228);
      if (*(char *)(iVar14 + 0x3b) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar14 + 0x30));
      }
      *(undefined4 *)(iVar14 + 0x38) = (undefined4)uStack_130;
      *(ulonglong *)(iVar14 + 0x30) =
           CONCAT17(uStack_131,CONCAT43(uStack_135,CONCAT21(uStack_137,uStack_138)));
      bVar1 = false;
      if (cRam001f2360 == '\0') {
        unnamed_function_14685(0x2bae);
        cRam001f2360 = '\x01';
      }
      if (uRam001f2358 != 0) {
        iVar14 = -0x10;
        uVar19 = 0;
        do {
          uVar16 = uStack_228._4_4_;
          uVar9 = (uint)uStack_228;
          uVar17 = uVar19 + 1;
          iVar20 = uVar19 * 0x10;
          iVar10 = unnamed_function_14748
                             ((uint)uStack_228,*(undefined4 *)(iVar20 + iRam001f2354),
                              uStack_228._4_4_);
          if (iVar10 == 0) {
            iVar10 = uVar9 + uVar16 * 4;
          }
          if (iVar10 == (uint)uStack_228 + uStack_228._4_4_ * 4) {
            do {
              uVar16 = uStack_228._4_4_;
              uVar9 = (uint)uStack_228;
              iVar10 = iRam001f2354;
              puVar18 = (undefined4 *)(iRam001f2354 + iVar20);
              if (uVar17 != uRam001f2358) {
                iVar21 = iVar14 + uRam001f2358 * 0x10;
                puVar2 = puVar18;
                do {
                  puVar18 = puVar2 + 4;
                  *puVar2 = *puVar18;
                  *(undefined8 *)(puVar2 + 2) = *(undefined8 *)(puVar2 + 6);
                  iVar21 = iVar21 + -0x10;
                  puVar2 = puVar18;
                } while (iVar21 != 0);
              }
              uRam001f2358 = (int)puVar18 - iVar10 >> 4;
              if (uRam001f2358 <= uVar19) {
                bVar1 = true;
                goto code_r0x80ab7aba;
              }
              iVar10 = unnamed_function_14748
                                 ((uint)uStack_228,*(undefined4 *)(iVar20 + iVar10),uStack_228._4_4_
                                 );
              if (iVar10 == 0) {
                iVar10 = uVar9 + uVar16 * 4;
              }
            } while (iVar10 == (uint)uStack_228 + uStack_228._4_4_ * 4);
            bVar1 = true;
          }
          iVar14 = iVar14 + -0x10;
          uVar19 = uVar17;
        } while (uVar17 < uRam001f2358);
      }
code_r0x80ab7aba:
      if (((iVar6 != 0) && (bVar1)) && (*(int *)(iVar6 + 0x90) != 0)) {
        unnamed_function_9322(*(int *)(iVar6 + 0x90));
      }
      uVar19 = (uint)uStack_228;
      if ((uint)uStack_228 != 0) {
        uStack_228 = (ulonglong)(uint)uStack_228;
        unnamed_function_14769(uVar19);
      }
    }
  }
  return;
}



/* F10094   WASM index 10094  Address 0x80ab7b08 */

void unnamed_function_10094(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *param1;
  unnamed_function_10101(param1_00);
  if (*(char *)(*(int *)(param1_00 + 0x14) + 0x181) == '\x01') {
    unnamed_function_11126
              (*(int *)(param1_00 + 0x14),
               (*(byte *)(param1_00 + 0xc) & *(byte *)(param1_00 + 0xd)) & 1);
  }
  return;
}



/* F10095   WASM index 10095  Address 0x80ab7b3a */

undefined4 * unnamed_function_10095(int *param1,undefined4 param2,int param3,undefined4 param4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 (*pauStack_e8) [16];
  int iStack_e4;
  undefined1 uStack_e0;
  undefined2 uStack_df;
  char cStack_dd;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 (**ppauStack_b8) [16];
  undefined4 uStack_b4;
  undefined1 auStack_b0 [20];
  int *piStack_9c;
  int *piStack_94;
  int *piStack_8c;
  undefined1 (*pauStack_84) [16];
  longlong lStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_54;
  char cStack_49;
  undefined1 auStack_48 [11];
  undefined1 uStack_3d;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined1 (*pauStack_1c) [16];
  longlong lStack_18;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_ec = 6;
  uStack_f0 = 0x1336c1;
  iVar8 = *param1;
  uStack_f8 = 0x6001336c1;
  pcVar5 = (char *)unnamed_function_7014(param2,&uStack_f8);
  uStack_3d = 0;
  auStack_48[0] = 0;
  puVar9 = *(undefined8 **)(pcVar5 + 0x10);
  if (*pcVar5 != '\x03') {
    puVar9 = (undefined8 *)auStack_48;
  }
  if (*(char *)((int)puVar9 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pauStack_e8,*(undefined4 *)puVar9,*(undefined4 *)((int)puVar9 + 4));
  }
  else {
    uVar10 = *(undefined4 *)(puVar9 + 1);
    uStack_e0 = (undefined1)uVar10;
    uStack_df = (undefined2)((uint)uVar10 >> 8);
    cStack_dd = (char)((uint)uVar10 >> 0x18);
    pauStack_e8 = (undefined1 (*) [16])*puVar9;
    iStack_e4 = (int)((ulonglong)*puVar9 >> 0x20);
  }
  puVar6 = (undefined4 *)0x0;
  if (cStack_dd < '\0') {
    puVar6 = (undefined4 *)0x0;
    if (iStack_e4 == 0xb) {
      lVar11 = *(longlong *)(*pauStack_e8 + 3);
      lVar12 = *(longlong *)*pauStack_e8;
      unnamed_function_14769(pauStack_e8);
      if (lVar12 == 0x7274726f5063706e && lVar11 == 0x7469617274726f50) {
        uVar10 = *(undefined4 *)(iVar8 + 4);
        puVar6 = (undefined4 *)export::_Znwm(0x1b0);
        puVar6[1] = uVar10;
        *puVar6 = 0x1ccc8c;
        iStack_4 = 0x1cccc0;
        uStack_8 = 0x2acc;
        pauStack_e8 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_e8[1][3] = 0;
        auVar1[0xf] = (undefined1)uRam0013297a;
        auVar1._0_15_ = auRam0013296b;
        *pauStack_e8 = auVar1;
        *(undefined4 *)(*pauStack_e8 + 0xf) = uRam0013297a;
        iStack_e4 = 0x13;
        uStack_e0 = 0x20;
        uStack_df = 0;
        cStack_dd = -0x80;
        unnamed_function_9132(puVar6 + 2,0x1ccca0,auStack_10,&pauStack_e8);
        if (cStack_dd < '\0') {
          unnamed_function_14769(pauStack_e8);
        }
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
        }
        *(undefined8 *)((int)puVar6 + 0x18d) = 0;
        *(undefined8 *)(puVar6 + 0x62) = 0;
        puVar7 = (undefined4 *)export::_Znwm(0x18);
        *(undefined8 *)(puVar7 + 4) = 0;
        *puVar7 = 0x1c94a0;
        *(undefined8 *)(puVar7 + 1) = 0;
        *(undefined8 *)(puVar6 + 0x68) = 0;
        puVar6[0x67] = puVar7;
        *(undefined1 *)(puVar6 + 0x6a) = 0;
        puVar7[3] = puVar7 + 4;
        puVar6[0x66] = puVar7 + 3;
        pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_1c[1][3] = 0;
        auVar2[0xf] = (undefined1)uRam0013297a;
        auVar2._0_15_ = auRam0013296b;
        *pauStack_1c = auVar2;
        uVar10 = uRam0013297a;
        *(undefined4 *)(*pauStack_1c + 0xf) = uRam0013297a;
        lStack_18 = -0x7fffffdfffffffed;
        cStack_49 = '\x03';
        uStack_54 = (uint)CONCAT12(uRam00147e11,uRam00147e0f);
        auStack_78 = ZEXT816(0);
        uStack_60 = 0x4062c00000000000;
        uStack_68 = 0x4069000000000000;
        pauStack_84 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_84[1][3] = 0;
        *(undefined4 *)(*pauStack_84 + 0xf) = uVar10;
        auVar3[0xf] = (undefined1)uRam0013297a;
        auVar3._0_15_ = auRam0013296b;
        *pauStack_84 = auVar3;
        uStack_b4 = 1;
        lStack_80 = -0x7fffffdfffffffed;
        ppauStack_b8 = &pauStack_e8;
        uStack_100 = CONCAT44(1,ppauStack_b8);
        uStack_e0 = 1;
        pauStack_e8 = (undefined1 (*) [16])0x14467c;
        auStack_d8 = ZEXT816(0);
        _auStack_c8 = ZEXT816(0);
        unnamed_function_5756(auStack_b0,&uStack_100);
        unnamed_function_11745(auStack_48,&uStack_54,auStack_78,&pauStack_84,auStack_b0);
        unnamed_function_12903(puVar6 + 0x62,&pauStack_1c,param3 + 0xc,auStack_48,0,0);
        if ((piStack_24 != (int *)0x0) &&
           (iVar13 = piStack_24[1], piStack_24[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar13 = piStack_24[2];
          if ((iVar13 == 0) || (piStack_24[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
          }
        }
        if ((piStack_2c != (int *)0x0) &&
           (iVar13 = piStack_2c[1], piStack_2c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar13 = piStack_2c[2];
          if ((iVar13 == 0) || (piStack_2c[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
          }
        }
        if ((piStack_34 != (int *)0x0) &&
           (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar13 = piStack_34[2];
          if ((iVar13 == 0) || (piStack_34[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
          }
        }
        if ((piStack_8c != (int *)0x0) &&
           (iVar13 = piStack_8c[1], piStack_8c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar13 = piStack_8c[2];
          if ((iVar13 == 0) || (piStack_8c[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
          }
        }
        if ((piStack_94 != (int *)0x0) &&
           (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar13 = piStack_94[2];
          if ((iVar13 == 0) || (piStack_94[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_94 + 0x10) * 4))(piStack_94);
          }
        }
        if ((piStack_9c != (int *)0x0) &&
           (iVar13 = piStack_9c[1], piStack_9c[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
          iVar13 = piStack_9c[2];
          if ((iVar13 == 0) || (piStack_9c[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 0x10) * 4))(piStack_9c);
          }
        }
        piVar4 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar13 = piVar4[2];
          if ((iVar13 == 0) || (piVar4[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        uVar10 = auStack_c8._4_4_;
        if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
          iVar13 = *(int *)(uVar10 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        uVar10 = auStack_d8._12_4_;
        if (((int *)auStack_d8._12_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_d8._12_4_ + 4), *(int *)(auStack_d8._12_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d8._12_4_ + 8) * 4))(auStack_d8._12_4_);
          iVar13 = *(int *)(uVar10 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar10 + 8) = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
          }
        }
        if (lStack_80 < 0) {
          unnamed_function_14769(pauStack_84);
        }
        if (cStack_49 < '\0') {
          unnamed_function_14769(uStack_54);
        }
        if (lStack_18 < 0) {
          unnamed_function_14769(pauStack_1c);
        }
        *(undefined4 **)(iVar8 + 0x10) = puVar6;
      }
    }
    else {
      unnamed_function_14769(pauStack_e8);
    }
  }
  return puVar6;
}



/* F10096   WASM index 10096  Address 0x80ab823f */

void unnamed_function_10096(int param1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *param1_00;
  undefined4 *******pppppppuVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 *param2;
  int iVar10;
  int iVar11;
  int *piStack_154;
  int **ppiStack_150;
  int *piStack_14c;
  undefined8 *puStack_148;
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 auStack_108 [2];
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [20];
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined1 uStack_6e;
  char cStack_69;
  undefined1 uStack_68;
  undefined7 uStack_67;
  double dStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined4 ******ppppppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar11 = 0;
  if (*(char *)(*(int *)(param1 + 0x14) + 0x180) != '\x01') {
    return;
  }
  iStack_4 = 0;
  uStack_c._0_4_ = (int *)0x0;
  uStack_c._4_4_ = 0;
  if (cRam001f2360 == '\0') {
    unnamed_function_14685(0x2bae);
    cRam001f2360 = '\x01';
  }
  if (iRam001f2358 != 0) {
    iVar6 = iRam001f2358 << 4;
    piVar2 = piRam001f2354;
    piVar3 = (int *)0x0;
    do {
      piStack_154 = piVar3 + iVar11;
      ppiStack_150 = &piStack_154;
      piStack_14c = piVar2;
      puStack_148 = &uStack_c;
      if (iVar11 == iStack_4) {
        unnamed_function_350(&ppiStack_150);
        piVar3 = piStack_154;
      }
      else {
        *piStack_154 = *piVar2;
        piVar3 = piStack_154 + 1;
      }
      iVar11 = (int)piVar3 - (int)(int *)uStack_c >> 2;
      piVar2 = piVar2 + 4;
      iVar6 = iVar6 + -0x10;
      piVar3 = (int *)uStack_c;
      uStack_c._4_4_ = iVar11;
    } while (iVar6 != 0);
  }
  export::_ZNSt3__26__sortIRNS_6__lessIiiEEPiEEvT0_S5_T_
            ((int *)uStack_c,(int *)uStack_c + uStack_c._4_4_,auStack_108);
  unnamed_function_10105(&ppppppuStack_18,&uStack_c);
  iVar11 = iStack_14;
  param1_00 = (undefined8 *)(param1 + 0x30);
  cVar1 = uStack_10._3_1_;
  iVar9 = (int)uStack_10._3_1_;
  iVar6 = iStack_14;
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  iVar10 = (int)*(char *)(param1 + 0x3b);
  iVar4 = *(int *)(param1 + 0x34);
  if (-1 < iVar10) {
    iVar4 = iVar10;
  }
  if (iVar6 == iVar4) {
    pppppppuVar7 = (undefined4 *******)ppppppuStack_18;
    if (-1 < iVar9) {
      pppppppuVar7 = &ppppppuStack_18;
    }
    param2 = *(undefined8 **)param1_00;
    if (-1 < iVar10) {
      param2 = param1_00;
    }
    iVar4 = unnamed_function_14743(pppppppuVar7,param2,iVar6);
    if (iVar4 == 0) goto code_r0x80ab8aab;
  }
  if (iVar10 < 0) {
    pppppppuVar7 = (undefined4 *******)ppppppuStack_18;
    if (-1 < iVar9) {
      pppppppuVar7 = &ppppppuStack_18;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (param1_00,pppppppuVar7,iVar6);
  }
  else if (iVar9 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (param1_00,ppppppuStack_18,iVar11);
  }
  else {
    *(undefined4 *)(param1 + 0x38) = uStack_10;
    *param1_00 = CONCAT44(iStack_14,ppppppuStack_18);
  }
  _auStack_28 = ZEXT816(0);
  uStack_38 = 0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  uStack_40 = 4;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x1743b8;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  auStack_24._0_4_ = puVar5;
  auStack_28 = (undefined1  [4])(puVar5 + 3);
  piStack_ec = (int *)0x0;
  uStack_f0 = 0;
  if (uStack_c._4_4_ != 0) {
    iVar11 = uStack_c._4_4_ << 2;
    uStack_58 = 0;
    uStack_68 = 2;
    auStack_50 = ZEXT816(0);
    piVar2 = (int *)uStack_c;
    do {
      uStack_130 = CONCAT71(uStack_67,uStack_68);
      uStack_120 = uStack_58;
      auStack_118 = auStack_50;
      dStack_128 = (double)*piVar2;
      piVar2 = piVar2 + 1;
      dStack_60 = dStack_128;
      unnamed_function_7013(&uStack_40,&uStack_130);
      iVar11 = iVar11 + -4;
      piStack_ec = piStack_2c;
      uStack_f0 = uStack_30;
    } while (iVar11 != 0);
  }
  uVar8 = *(undefined4 *)(param1 + 0x14);
  cStack_69 = '\x06';
  uStack_6e = 0;
  uStack_74 = uRam001339f9;
  uStack_70 = uRam001339fd;
  auStack_108[0] = 0x136f05;
  auStack_100._1_7_ = uStack_3f;
  auStack_100[0] = uStack_40;
  auStack_100._8_8_ = uStack_38;
  if (piStack_ec != (int *)0x0) {
    piStack_ec[1] = piStack_ec[1] + 1;
  }
  uStack_e8 = auStack_28;
  piStack_e4 = (int *)auStack_24._0_4_;
  if ((int *)auStack_24._0_4_ != (int *)0x0) {
    *(int *)(auStack_24._0_4_ + 4) = *(int *)(auStack_24._0_4_ + 4) + 1;
  }
  uStack_e0 = auStack_24._4_4_;
  piStack_dc = (int *)auStack_24._8_4_;
  if ((int *)auStack_24._8_4_ != (int *)0x0) {
    *(int *)(auStack_24._8_4_ + 4) = *(int *)(auStack_24._8_4_ + 4) + 1;
  }
  iVar11 = *(int *)(param1 + 0x3c) + 1;
  *(int *)(param1 + 0x3c) = iVar11;
  uStack_a4 = 2;
  uStack_c0 = 0;
  uStack_d0 = 2;
  uStack_d8 = 0x13ad0c;
  _auStack_b8 = ZEXT816(0);
  dStack_c8 = (double)iVar11;
  puStack_a8 = auStack_108;
  uStack_138 = CONCAT44(2,puStack_a8);
  unnamed_function_5756(auStack_a0,&uStack_138);
  unnamed_function_11121(uVar8,&uStack_74,auStack_a0);
  if ((piStack_7c != (int *)0x0) &&
     (iVar11 = piStack_7c[1], piStack_7c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar11 = piStack_7c[2];
    if ((iVar11 == 0) || (piStack_7c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  if ((piStack_84 != (int *)0x0) &&
     (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar11 = piStack_84[2];
    if ((iVar11 == 0) || (piStack_84[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 0x10) * 4))(piStack_84);
    }
  }
  if ((piStack_8c != (int *)0x0) &&
     (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar11 = piStack_8c[2];
    if ((iVar11 == 0) || (piStack_8c[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
    }
  }
  piVar2 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar11 = piStack_ac[1], piStack_ac[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar8 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar11 = *(int *)(uVar8 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar2 = uStack_c0._4_4_;
  if ((uStack_c0._4_4_ != (int *)0x0) &&
     (iVar11 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar11 = piStack_dc[1], piStack_dc[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar11 = piStack_e4[1], piStack_e4[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_ec;
  if ((piStack_ec != (int *)0x0) &&
     (iVar11 = piStack_ec[1], piStack_ec[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(piStack_ec);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_69 < '\0') {
    unnamed_function_14769(uStack_74);
  }
  uVar8 = auStack_24._8_4_;
  if (((int *)auStack_24._8_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_24._8_4_ + 4), *(int *)(auStack_24._8_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._8_4_ + 8) * 4))(auStack_24._8_4_);
    iVar11 = *(int *)(uVar8 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  uVar8 = auStack_24._0_4_;
  if (((int *)auStack_24._0_4_ != (int *)0x0) &&
     (iVar11 = *(int *)(auStack_24._0_4_ + 4), *(int *)(auStack_24._0_4_ + 4) = iVar11 + -1,
     iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_24._0_4_ + 8) * 4))(auStack_24._0_4_);
    iVar11 = *(int *)(uVar8 + 8);
    if ((iVar11 == 0) || (*(int *)(uVar8 + 8) = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
    }
  }
  piVar2 = piStack_2c;
  cVar1 = uStack_10._3_1_;
  if ((piStack_2c != (int *)0x0) &&
     (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar11 = piVar2[2];
    if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, cVar1 = uStack_10._3_1_, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      cVar1 = uStack_10._3_1_;
    }
  }
code_r0x80ab8aab:
  if (cVar1 < '\0') {
    unnamed_function_14769(ppppppuStack_18);
  }
  piVar2 = (int *)uStack_c;
  if ((int *)uStack_c != (int *)0x0) {
    uStack_c = ZEXT48((int *)uStack_c);
    unnamed_function_14769(piVar2);
  }
  return;
}



/* F10097   WASM index 10097  Address 0x80ab8aee */

undefined4 * unnamed_function_10097(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ccc4c;
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  piVar1 = (int *)param1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F10098   WASM index 10098  Address 0x80ab8b6e */

void unnamed_function_10098(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1ccc4c;
  if (*(char *)((int)param1 + 0x3b) < '\0') {
    unnamed_function_14769(param1[0xc]);
  }
  piVar1 = (int *)param1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F10099   WASM index 10099  Address 0x80ab8bf0 */

void unnamed_function_10099(int param1,uint param2)

{
  *(char *)(param1 + 0xc) = (char)param2;
  if (*(char *)(*(int *)(param1 + 0x14) + 0x181) == '\x01') {
    unnamed_function_11126(*(int *)(param1 + 0x14),param2 & *(byte *)(param1 + 0xd));
  }
  return;
}


