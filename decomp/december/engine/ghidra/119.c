
/* F11900   WASM index 11900  Address 0x80d14b3a */

void unnamed_function_11900(int param1)

{
  int iVar1;
  
  iVar1 = *(int *)(param1 + 4);
  if (-1 < *(char *)(param1 + 0xb)) {
    iVar1 = (int)*(char *)(param1 + 0xb);
  }
  if (iVar1 != 0) {
    unnamed_function_8569(param1);
  }
  return;
}



/* F11901   WASM index 11901  Address 0x80d14b6b */

uint unnamed_function_11901(int param1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param1 + 4);
  if (-1 < *(char *)(param1 + 0xb)) {
    iVar2 = (int)*(char *)(param1 + 0xb);
  }
  if (iVar2 != 0) {
    piVar1 = (int *)unnamed_function_8569(param1);
    return (uint)(*piVar1 == 0 & *(byte *)(piVar1 + 7));
  }
  return 1;
}



/* F11902   WASM index 11902  Address 0x80d14b9b */

/* WARNING: Removing unreachable block (ram,0x80d150e6) */
/* WARNING: Removing unreachable block (ram,0x80d150f3) */
/* WARNING: Removing unreachable block (ram,0x80d150f5) */
/* WARNING: Removing unreachable block (ram,0x80d150fe) */
/* WARNING: Removing unreachable block (ram,0x80d15110) */
/* WARNING: Removing unreachable block (ram,0x80d1510e) */
/* WARNING: Removing unreachable block (ram,0x80d15125) */
/* WARNING: Removing unreachable block (ram,0x80d1512f) */
/* WARNING: Removing unreachable block (ram,0x80d15137) */
/* WARNING: Removing unreachable block (ram,0x80d1512c) */

void unnamed_function_11902(int *param1,undefined8 *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  int *piVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  uint uVar17;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (param1[1] != 0) {
    iVar5 = param1[1] * 0xc;
    iVar9 = *param1;
    do {
      iVar7 = *(int *)(iVar9 + 4);
      if (-1 < *(char *)(iVar9 + 0xb)) {
        iVar7 = (int)*(char *)(iVar9 + 0xb);
      }
      if (iVar7 != 0) {
        unnamed_function_8569(iVar9);
      }
      iVar9 = iVar9 + 0xc;
      iVar5 = iVar5 + -0xc;
    } while (iVar5 != 0);
  }
  if (cRam001f40a8 == '\0') {
    unnamed_function_14685(0x30ed);
    cRam001f40a8 = '\x01';
  }
  uStack_20 = 0;
  iStack_28 = 0;
  iStack_24 = 0;
  uVar8 = param1[1];
  if (uVar8 != 0) {
    if (0x15555555 < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    iVar9 = *param1;
    iStack_28 = export::_Znwm(uVar8 * 0xc);
    iStack_24 = 0;
    do {
      puVar10 = (undefined8 *)(iStack_28 + iStack_24);
      puVar11 = (undefined8 *)(iStack_24 + iVar9);
      if (*(char *)((int)puVar11 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puVar10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
      }
      else {
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar11 + 1);
        *puVar10 = *puVar11;
      }
      iStack_24 = iStack_24 + 0xc;
    } while (uVar8 * 0xc != iStack_24);
    iStack_24 = iStack_24 / 0xc;
    uStack_20 = uVar8;
  }
  uVar16 = *param2;
  uStack_1c = (undefined4)uVar16;
  uStack_18 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar9 = *(int *)(param2 + 1);
  iStack_10 = *(int *)((int)param2 + 0xc);
  if (*(int *)(iStack_10 + 4) != 0) {
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  }
  dVar6 = import::h::now();
  uVar3 = uRam001f40a0;
  uStack_8 = SUB84(dVar6,0);
  iStack_4 = (int)((ulonglong)dVar6 >> 0x20);
  if (uRam001f40a0 == uRam001f40a4) {
    uVar8 = uRam001f40a0 + 1;
    if (0x6666666 < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar17 = uRam001f40a4 << 1;
    if (uRam001f40a4 << 1 <= uVar8) {
      uVar17 = uVar8;
    }
    uVar8 = 0x6666666;
    if (uRam001f40a4 < 0x3333333) {
      uVar8 = uVar17;
    }
    if (0x6666666 < uVar8) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = export::_Znwm(uVar8 * 0x28);
    piVar12 = (int *)(iVar5 + uVar3 * 0x28);
    auVar2._4_4_ = uStack_20;
    auVar2._0_4_ = iStack_24;
    auVar2._8_4_ = uStack_1c;
    auVar2._12_4_ = uStack_18;
    *(undefined1 (*) [16])(piVar12 + 1) = auVar2;
    *piVar12 = iStack_28;
    piVar12[5] = iVar9;
    piVar12[6] = iStack_10;
    if (*(int *)(iStack_10 + 4) != 0) {
      iStack_10 = 0x1743cc;
    }
    piVar12[9] = iStack_4;
    *(ulonglong *)(piVar12 + 7) = CONCAT44(uStack_8,param3);
    piVar4 = piRam001f409c;
    piVar13 = piRam001f409c + uRam001f40a0 * 10;
    piVar14 = piVar12 + uRam001f40a0 * -10;
    iVar9 = 0;
    if (piRam001f409c != piVar13) {
      do {
        puVar10 = (undefined8 *)((int)piVar4 + iVar9);
        uVar16 = *puVar10;
        *puVar10 = 0;
        puVar11 = (undefined8 *)(iVar9 + (int)piVar14);
        *puVar11 = uVar16;
        uVar15 = *(undefined4 *)(puVar10 + 1);
        *(undefined4 *)(puVar10 + 1) = 0;
        *(undefined4 *)(puVar11 + 1) = uVar15;
        *(undefined8 *)((int)puVar11 + 0xc) = *(undefined8 *)((int)puVar10 + 0xc);
        *(undefined4 *)((int)puVar11 + 0x14) = *(undefined4 *)((int)puVar10 + 0x14);
        iVar5 = *(int *)(puVar10 + 3);
        *(int *)(puVar11 + 3) = iVar5;
        if (*(int *)(iVar5 + 4) != 0) {
          *(undefined4 *)((int)puVar10 + 0x14) = 0;
          *(int *)(puVar10 + 3) = 0x1743cc;
        }
        *(undefined4 *)((int)puVar11 + 0x24) = *(undefined4 *)((int)puVar10 + 0x24);
        *(undefined8 *)((int)puVar11 + 0x1c) = *(undefined8 *)((int)puVar10 + 0x1c);
        iVar9 = iVar9 + 0x28;
      } while ((int *)((int)piVar4 + iVar9) != piVar13);
      do {
        if (*(uint *)(piVar4[6] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(piVar4[6] + 4) * 4))(piVar4[3]);
        }
        iVar9 = *piVar4;
        if (iVar9 != 0) {
          iVar5 = iVar9;
          if (piVar4[1] != 0) {
            iVar5 = piVar4[1] * 0xc;
            do {
              if (*(char *)(iVar5 + iVar9 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar5 + iVar9 + -0xc));
              }
              iVar5 = iVar5 + -0xc;
            } while (iVar5 != 0);
            iVar5 = *piVar4;
          }
          piVar4[1] = (iVar9 - iVar5) / 0xc;
          unnamed_function_14769(iVar5);
        }
        piVar4 = piVar4 + 10;
      } while (piVar4 != piVar13);
    }
    piVar4 = piRam001f409c;
    uRam001f40a0 = ((int)piVar12 + (0x28 - (int)piVar14)) / 0x28;
    bVar1 = piRam001f409c != (int *)0x0;
    piRam001f409c = piVar14;
    uRam001f40a4 = uVar8;
    if (bVar1) {
      unnamed_function_14769(piVar4);
    }
  }
  else {
    piVar12 = piRam001f409c + uRam001f40a0 * 10;
    piVar12[1] = iStack_24;
    *(undefined8 *)(piVar12 + 3) = uVar16;
    piVar12[6] = iStack_10;
    piVar12[5] = iVar9;
    *piVar12 = iStack_28;
    piVar12[2] = uVar8;
    if (*(int *)(iStack_10 + 4) != 0) {
      iStack_10 = 0x1743cc;
    }
    piVar12[9] = iStack_4;
    *(ulonglong *)(piVar12 + 7) = CONCAT44(uStack_8,param3);
  }
  uRam001f40a0 = ((int)piVar12 + (0x28 - (int)piRam001f409c)) / 0x28;
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(uStack_1c);
  }
  return;
}



/* F11903   WASM index 11903  Address 0x80d1515b */

void unnamed_function_11903(undefined4 param1)

{
  if (iRam001f409c != 0) {
    unnamed_function_11905(iRam001f409c);
    unnamed_function_14769(iRam001f409c);
  }
  return;
}



/* F11904   WASM index 11904  Address 0x80d15185 */

void unnamed_function_11904(int param1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param1 != 0) {
    if (cRam001f40a8 == '\0') {
      unnamed_function_14685(0x30ed);
      cRam001f40a8 = '\x01';
    }
    uVar2 = uRam001f40a0;
    iVar1 = iRam001f409c;
    if (uRam001f40a0 != 0) {
      iVar5 = iRam001f409c;
      if ((uRam001f40a0 & 1) != 0) {
        if (*(int *)(iRam001f409c + 0x1c) == param1) {
          *(undefined4 *)(iRam001f409c + 0x14) = 0;
          iVar5 = *(int *)(iVar1 + 0x18);
          *(undefined4 *)(iVar1 + 0x18) = 0x1743cc;
          uVar4 = *(uint *)(iVar5 + 4);
          if (uVar4 != 0) {
            (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(iVar1 + 0xc));
          }
        }
        iVar5 = iVar1 + 0x28;
      }
      if ((uVar2 & 0x1fffffff) != 1) {
        do {
          if (*(int *)(iVar5 + 0x1c) == param1) {
            *(undefined4 *)(iVar5 + 0x14) = 0;
            iVar3 = *(int *)(iVar5 + 0x18);
            *(int *)(iVar5 + 0x18) = 0x1743cc;
            uVar4 = *(uint *)(iVar3 + 4);
            if (uVar4 != 0) {
              (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(iVar5 + 0xc));
            }
          }
          if (*(int *)(iVar5 + 0x44) == param1) {
            *(undefined4 *)(iVar5 + 0x3c) = 0;
            iVar3 = *(int *)(iVar5 + 0x40);
            *(int *)(iVar5 + 0x40) = 0x1743cc;
            uVar4 = *(uint *)(iVar3 + 4);
            if (uVar4 != 0) {
              (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(iVar5 + 0x34));
            }
          }
          iVar5 = iVar5 + 0x50;
        } while (iVar5 != iVar1 + uVar2 * 0x28);
      }
    }
  }
  return;
}



/* F11905   WASM index 11905  Address 0x80d152bc */

void unnamed_function_11905(int *param1)

{
  int *piVar1;
  int param1_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = (int *)(iRam001f409c + iRam001f40a0 * 0x28);
  while (piVar1 = piVar2, piVar1 != param1) {
    if (*(uint *)(piVar1[-4] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(piVar1[-4] + 4) * 4))(piVar1[-7]);
    }
    piVar2 = piVar1 + -10;
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      iVar4 = piVar1[-9];
      param1_00 = iVar3;
      if (iVar4 != 0) {
        iVar4 = iVar4 * 0xc;
        do {
          if (*(char *)(iVar4 + iVar3 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + iVar3 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        param1_00 = *piVar2;
      }
      piVar1[-9] = (iVar3 - param1_00) / 0xc;
      unnamed_function_14769(param1_00);
    }
  }
  iRam001f40a0 = ((int)param1 - iRam001f409c) / 0x28;
  return;
}



/* F11906   WASM index 11906  Address 0x80d153a0 */

undefined4 unnamed_function_11906(char *param1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  double param1_00;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar1 = *param1;
  if (cVar1 == '\x02') {
    iVar2 = unnamed_function_5749(param1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(param1);
    }
    else {
      lVar4 = unnamed_function_5751(param1);
      param1_00 = (double)lVar4;
    }
  }
  else {
    if (cVar1 == '\x03') {
      return 0;
    }
    if (cVar1 == '\x04') {
      return 0;
    }
    if (cVar1 != '\x05') {
      return 0;
    }
    uStack_4 = 4;
    uStack_8 = 0x147c0f;
    uStack_20 = 0x400147c0f;
    iVar2 = unnamed_function_7015(param1,&uStack_20);
    if (iVar2 == 0) {
      uStack_14 = 2;
      uStack_18 = 0x146670;
      uStack_28 = 0x200146670;
      uVar3 = unnamed_function_7014(param1,&uStack_28);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        param1_00 = unnamed_function_5753(uVar3);
      }
      else {
        lVar4 = unnamed_function_5751(uVar3);
        param1_00 = (double)lVar4;
      }
    }
    else {
      uStack_c = 4;
      uStack_10 = 0x147c0f;
      uStack_30 = 0x400147c0f;
      uVar3 = unnamed_function_7014(param1,&uStack_30);
      iVar2 = unnamed_function_5749(uVar3);
      if (iVar2 == 0) {
        param1_00 = unnamed_function_5753(uVar3);
      }
      else {
        lVar4 = unnamed_function_5751(uVar3);
        param1_00 = (double)lVar4;
      }
    }
  }
  uVar3 = unnamed_function_5280(param1_00);
  return uVar3;
}



/* F11907_ui_pointer_mods   WASM index 11907  Address 0x80d1548a */

void unnamed_function_11907(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uStack_8 = 0x13b881;
  uStack_20 = 0x40013b881;
  uVar1 = unnamed_function_7014(param3,&uStack_20);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001f4069 = (undefined1)uVar1;
  uStack_c = 4;
  uStack_10 = 0x148186;
  uStack_28 = 0x400148186;
  uVar1 = unnamed_function_7014(param3,&uStack_28);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001f406a = (undefined1)uVar1;
  uStack_14 = 5;
  uStack_18 = 0x13315f;
  uStack_30 = 0x50013315f;
  uVar1 = unnamed_function_7014(param3,&uStack_30);
  uVar1 = unnamed_function_7010(uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  uRam001f406b = (undefined1)uVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11908_ui_env_set   WASM index 11908  Address 0x80d15564 */

void unnamed_function_11908(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x13d860;
  uStack_18 = 0x50013d860;
  iVar1 = unnamed_function_7015(param3,&uStack_18);
  if (iVar1 != 0) {
    uStack_c = 5;
    uStack_10 = 0x13d860;
    uStack_20 = 0x50013d860;
    uVar2 = unnamed_function_7014(param3,&uStack_20);
    uVar2 = unnamed_function_7010(uVar2);
    uRam001f4059 = (undefined1)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11909_ui_input_set   WASM index 11909  Address 0x80d15602 */

void unnamed_function_11909(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  uStack_8 = 0x135493;
  uStack_18 = 0x800135493;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  if (*pcVar1 == '\x05') {
    uStack_c = 8;
    uStack_10 = 0x135493;
    uStack_20 = 0x800135493;
    param2_00 = unnamed_function_7014(param3,&uStack_20);
    if (cRam001f4098 == '\0') {
      unnamed_function_1584(0x1f4070);
      unnamed_function_14685(0x30ec);
      cRam001f4098 = '\x01';
    }
    unnamed_function_241(0x1f4070,param2_00);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11910   WASM index 11910  Address 0x80d156cb */

void unnamed_function_11910(undefined4 param1)

{
  if (iRam001f40c4 != 0) {
    uRam001f40c8 = 0;
    unnamed_function_14769(iRam001f40c4);
  }
  if (iRam001f40b4 != 0) {
    uRam001f40b8 = 0;
    unnamed_function_14769(iRam001f40b4);
  }
  return;
}



/* F11912   WASM index 11912  Address 0x80d2b86f */

void unnamed_function_11912(void)

{
  undefined4 uVar1;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x2b6;
  uStack_8 = 0x149fc1;
  uStack_60 = 0x2b600149fc1;
  unnamed_function_7018(0x1f40d8,&uStack_60,0);
  uVar1 = unnamed_function_7012(0x1f40d8,1);
  unnamed_function_5757(auStack_30,uVar1);
  uStack_68 = uStack_10;
  auStack_78 = auStack_20;
  auStack_88 = auStack_30;
  unnamed_function_7013(0x1f40d8,auStack_88);
  uVar1 = unnamed_function_7012(0x1f40d8,1);
  unnamed_function_5757(auStack_58,uVar1);
  uStack_90 = uStack_38;
  auStack_a0 = auStack_48;
  auStack_b0 = auStack_58;
  unnamed_function_7013(0x1f40d8,auStack_b0);
  return;
}



/* F11913   WASM index 11913  Address 0x80d2b93a */

void unnamed_function_11913(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f40fc;
  if ((piRam001f40fc != (int *)0x0) &&
     (iVar2 = piRam001f40fc[1], piRam001f40fc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f40f4;
  if ((piRam001f40f4 != (int *)0x0) &&
     (iVar2 = piRam001f40f4[1], piRam001f40f4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f40ec;
  if ((piRam001f40ec != (int *)0x0) &&
     (iVar2 = piRam001f40ec[1], piRam001f40ec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11914   WASM index 11914  Address 0x80d2ba48 */

void unnamed_function_11914
               (undefined4 param1,undefined4 param2,undefined4 param3,undefined4 param4,
               undefined4 param5)

{
  int iVar1;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined1 auStack_20 [32];
  
  unnamed_function_11277(auStack_20,param3);
  unnamed_function_9815(auStack_48);
  unnamed_function_11740(param1,param2,auStack_20,param4,auStack_48,param5);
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
  if ((piStack_34 != (int *)0x0) && (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar1 = piStack_34[2];
    if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  return;
}



/* F11915   WASM index 11915  Address 0x80d2bb83 */

void unnamed_function_11915(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11952(*param1,0);
  return;
}



/* F11916   WASM index 11916  Address 0x80d2bb91 */

void unnamed_function_11916(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar4 = *param1;
  if ((uint)param1[1] < *(uint *)(iVar4 + 0x44)) {
    pauVar5 = (undefined1 (*) [16])(*(int *)(iVar4 + 0x40) + param1[1] * 0x28);
    auStack_28 = *pauVar5;
    iVar3 = *(int *)(pauVar5[1] + 4);
    auStack_18 = *(undefined1 (*) [8])pauVar5[1];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
    piStack_c = *(int **)(pauVar5[1] + 0xc);
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    iVar3 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(undefined8 *)pauVar5[2];
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  if (*(int *)(param2 + 0x18) == 0) {
    iVar3 = unnamed_function_7010(auStack_28);
    if ((iVar3 != 0) && (*(char *)(*(int *)(iVar4 + 0xc) + 8) == '\0')) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 8) * 4))(iVar4,auStack_28);
    }
  }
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
  return;
}



/* F11917   WASM index 11917  Address 0x80d2bdb3 */

void unnamed_function_11917(int *param1,undefined4 param2,int param3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *apiStack_2c [2];
  undefined4 uStack_24;
  int iStack_20;
  int *apiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_1;
  
  iStack_10 = 0x1d03d4;
  uStack_14 = 0x3104;
  iVar1 = *param1;
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam00137bfc;
  uStack_8 = uRam00137c00;
  iVar3 = param1[1];
  apiStack_1c[0] = (int *)export::_Znwm(0xc);
  apiStack_1c[0][2] = param3;
  apiStack_1c[0][1] = iVar3;
  *apiStack_1c[0] = iVar1;
  unnamed_function_12913(uVar2,param2,&uStack_c,apiStack_1c);
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apiStack_1c[0]);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  iStack_20 = 0x1d03e4;
  uStack_24 = 0x3105;
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  cStack_1 = '\x05';
  uStack_7 = 0;
  uStack_c = uRam001412e9;
  uStack_8 = uRam001412ed;
  iVar3 = param1[1];
  apiStack_2c[0] = (int *)export::_Znwm(0xc);
  apiStack_2c[0][2] = param3;
  apiStack_2c[0][1] = iVar3;
  *apiStack_2c[0] = iVar1;
  unnamed_function_12913(uVar2,param2,&uStack_c,apiStack_2c);
  if (*(uint *)(iStack_20 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(apiStack_2c[0]);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F11918   WASM index 11918  Address 0x80d2bf1c */

void unnamed_function_11918(int *param1,int param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [12];
  undefined8 uStack_8;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  iVar4 = *(int *)(iVar3 + 100) + piVar2[1] * 0x28;
  if ((*(double *)(iVar4 + 0x20) < 1.0) || (*(uint *)(iVar4 + 0x14) <= (uint)piVar2[2])) {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  else {
    pauVar5 = (undefined1 (*) [16])(*(int *)(iVar4 + 0x10) + piVar2[2] * 0x28);
    auStack_28 = *pauVar5;
    iVar4 = *(int *)(pauVar5[1] + 4);
    auStack_14._0_4_ = iVar4;
    auStack_18 = (undefined1  [4])*(undefined4 *)pauVar5[1];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    auStack_14._4_4_ = *(undefined4 *)(pauVar5[1] + 8);
    auStack_14._8_4_ = *(undefined4 *)(pauVar5[1] + 0xc);
    if (auStack_14._8_4_ != 0) {
      *(int *)(auStack_14._8_4_ + 4) = *(int *)(auStack_14._8_4_ + 4) + 1;
    }
    iVar4 = *(int *)(pauVar5[2] + 4);
    uStack_8 = *(undefined8 *)pauVar5[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
  }
  if (*(int *)(param2 + 0x18) == 0) {
    iVar4 = unnamed_function_7010(auStack_28);
    if ((iVar4 != 0) && (*(char *)(*(int *)(iVar3 + 0xc) + 8) == '\0')) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 8) * 4))(iVar3,auStack_28);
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
  uVar1 = auStack_14._8_4_;
  if (((int *)auStack_14._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_14._8_4_ + 4), *(int *)(auStack_14._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._8_4_ + 8) * 4))(auStack_14._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_14._0_4_;
  if (((int *)auStack_14._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_14._0_4_ + 4), *(int *)(auStack_14._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_14._0_4_ + 8) * 4))(auStack_14._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F11919   WASM index 11919  Address 0x80d2c165 */

void unnamed_function_11919(int *param1,int param2)

{
  undefined4 uVar1;
  undefined4 *param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  param1_00 = (undefined4 *)*param1;
  *param1 = param2;
  if (param1_00 != (undefined4 *)0x0) {
    iVar2 = param1_00[0x1f];
    param1_00[0x1f] = 0;
    if (iVar2 != 0) {
      uVar1 = unnamed_function_12211(iVar2);
      unnamed_function_14769(uVar1);
    }
    iVar2 = param1_00[0x1e];
    param1_00[0x1e] = 0;
    if (iVar2 != 0) {
      uVar1 = unnamed_function_9923(iVar2);
      unnamed_function_14769(uVar1);
    }
    iVar2 = param1_00[0x19];
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (param1_00[0x1a] != 0) {
        iVar4 = param1_00[0x1a] * 0x28;
        do {
          piVar3 = (int *)(iVar4 + iVar2 + -0x18);
          if (*piVar3 != 0) {
            unnamed_function_211(piVar3,*piVar3);
            unnamed_function_14769(*piVar3);
          }
          iVar4 = iVar4 + -0x28;
        } while (iVar4 != 0);
        iVar4 = param1_00[0x19];
      }
      param1_00[0x1a] = (iVar2 - iVar4) / 0x28;
      unnamed_function_14769(iVar4);
    }
    unnamed_function_11954(param1_00 + 0x18,0);
    unnamed_function_11954(param1_00 + 0x17,0);
    unnamed_function_11954(param1_00 + 0x16,0);
    if (param1_00[0x13] != 0) {
      param1_00[0x14] = 0;
      unnamed_function_14769(param1_00[0x13]);
    }
    if (param1_00[0x10] != 0) {
      unnamed_function_211(param1_00 + 0x10,param1_00[0x10]);
      unnamed_function_14769(param1_00[0x10]);
    }
    piVar3 = (int *)param1_00[0xf];
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)param1_00[0xd];
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = (int *)param1_00[0xb];
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (*(uint *)(param1_00[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[3] + 4) * 4))(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11920   WASM index 11920  Address 0x80d2c3a2 */

void unnamed_function_11920(int *param1,int param2)

{
  undefined4 *param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = (undefined4 *)*param1;
  *param1 = param2;
  if (param1_00 != (undefined4 *)0x0) {
    if (param1_00[0x10] != 0) {
      param1_00[0x11] = 0;
      unnamed_function_14769(param1_00[0x10]);
    }
    piVar1 = (int *)param1_00[0xf];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1_00[0xd];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = (int *)param1_00[0xb];
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(uint *)(param1_00[3] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param1_00[3] + 4) * 4))(*param1_00);
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11921   WASM index 11921  Address 0x80d2c4f1 */

void unnamed_function_11921(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11922(*param1,param1[1]);
  return;
}



/* F11922   WASM index 11922  Address 0x80d2c502 */

void unnamed_function_11922(int param1,int param2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  int *piVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined8 *puVar6;
  undefined4 uVar7;
  char *pcVar8;
  int param1_00;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [3];
  char cStack_1a5;
  undefined1 auStack_1a4 [12];
  int *piStack_19c;
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined8 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [20];
  int *piStack_134;
  int *piStack_12c;
  int *piStack_124;
  undefined4 auStack_11c [2];
  char cStack_111;
  undefined8 uStack_110;
  int iStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 auStack_e8 [2];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar9 = 0;
  *(int *)(param1 + 0xebc) = param2;
  param1_00 = param1 + 0x48;
  do {
    if (cRam001f4100 == '\0') {
      unnamed_function_11912();
      unnamed_function_14685(0x30f1);
      cRam001f4100 = '\x01';
    }
    pauVar4 = (undefined1 (*) [16])unnamed_function_7012(0x1f40d8,iVar9);
    if (param2 == iVar9) {
      unnamed_function_5757(auStack_50,pauVar4);
      uStack_ec = 6;
      uStack_f0 = 0x141179;
      uStack_1e0 = 0x600141179;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(pauVar4,&uStack_1e0);
      auStack_e8[0] = 0x13c477;
      auStack_e0 = *pauVar5;
      iVar11 = *(int *)(pauVar5[1] + 4);
      auStack_d0 = *(undefined1 (*) [8])pauVar5[1];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      uStack_c8 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_c4 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_c4 != (int *)0x0) {
        *(int *)((int)piStack_c4 + 4) = *(int *)((int)piStack_c4 + 4) + 1;
      }
      iVar11 = *(int *)(pauVar5[2] + 4);
      uStack_c0 = *(undefined8 *)pauVar5[2];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      uStack_f4 = 6;
      uStack_f8 = 0x141179;
      uStack_1e8 = 0x600141179;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7014(pauVar4,&uStack_1e8);
      uStack_b8 = 0x1379e0;
      auStack_b0 = *pauVar5;
      piStack_9c = *(int **)(pauVar5[1] + 4);
      uStack_a0 = *(undefined4 *)pauVar5[1];
      if (piStack_9c != (int *)0x0) {
        piStack_9c[1] = piStack_9c[1] + 1;
      }
      uStack_98 = *(undefined4 *)(pauVar5[1] + 8);
      piStack_94 = *(int **)(pauVar5[1] + 0xc);
      if (piStack_94 != (int *)0x0) {
        piStack_94[1] = piStack_94[1] + 1;
      }
      uStack_90 = *(undefined4 *)pauVar5[2];
      piStack_8c = *(int **)(pauVar5[2] + 4);
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      uStack_fc = 0xf;
      uStack_100 = 0x137328;
      uStack_1f0 = 0xf00137328;
      pauVar4 = (undefined1 (*) [16])unnamed_function_7014(pauVar4,&uStack_1f0);
      uStack_88 = 0x13730d;
      auStack_80 = *pauVar4;
      piStack_6c = *(int **)(pauVar4[1] + 4);
      uStack_70 = *(undefined4 *)pauVar4[1];
      if (piStack_6c != (int *)0x0) {
        piStack_6c[1] = piStack_6c[1] + 1;
      }
      uStack_68 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_64 = *(int **)(pauVar4[1] + 0xc);
      if (piStack_64 != (int *)0x0) {
        piStack_64[1] = piStack_64[1] + 1;
      }
      uStack_60 = *(undefined4 *)pauVar4[2];
      piStack_5c = *(int **)(pauVar4[2] + 4);
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      uStack_54 = 3;
      puStack_58 = auStack_e8;
      uStack_1f8 = CONCAT44(3,puStack_58);
      unnamed_function_5756(&uStack_1b0,&uStack_1f8);
      uStack_200 = uStack_30;
      auStack_210 = auStack_40;
      auStack_220 = auStack_50;
      unnamed_function_11734(auStack_28,auStack_220,&uStack_1b0);
      piVar3 = piStack_18c;
      if ((piStack_18c != (int *)0x0) &&
         (iVar11 = piStack_18c[1], piStack_18c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_194;
      if ((piStack_194 != (int *)0x0) &&
         (iVar11 = piStack_194[1], piStack_194[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar11 = piStack_19c[1], piStack_19c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(piStack_19c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar11 = piStack_6c[1], piStack_6c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar11 = piStack_94[1], piStack_94[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_9c;
      if ((piStack_9c != (int *)0x0) &&
         (iVar11 = piStack_9c[1], piStack_9c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_c0._4_4_;
      if ((uStack_c0._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar11 = piStack_c4[1], piStack_c4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uVar7 = auStack_d0._4_4_;
      if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
        iVar11 = *(int *)(uVar7 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
        }
      }
    }
    else {
      auStack_28 = *pauVar4;
      uStack_18 = *(undefined4 *)pauVar4[1];
      piStack_14 = *(int **)(pauVar4[1] + 4);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)(pauVar4[1] + 8);
      piStack_c = *(int **)(pauVar4[1] + 0xc);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)pauVar4[2];
      piStack_4 = *(int **)(pauVar4[2] + 4);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    export::_ZNSt3__29to_stringEi(auStack_11c,iVar9);
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_11c,0,0x1480cd,3);
    iStack_108 = *(int *)(puVar6 + 1);
    uStack_110 = *puVar6;
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    _auStack_1a8 = auStack_28;
    uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0x143d1f);
    uStack_198 = uStack_18;
    piStack_194 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_190 = uStack_10;
    piStack_18c = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c[1] = piStack_c[1] + 1;
    }
    uStack_188 = uStack_8;
    piStack_184 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
    uStack_17c = 1;
    puStack_180 = &uStack_1b0;
    uStack_228 = CONCAT44(1,puStack_180);
    unnamed_function_5756(auStack_178,&uStack_228);
    uStack_c0 = uStack_158;
    auStack_e0 = auStack_178;
    uStack_14c = 1;
    auStack_e8[0] = 0x1336c1;
    _auStack_d0 = _auStack_168;
    uStack_158 = 0;
    puStack_150 = auStack_e8;
    uStack_230 = CONCAT44(1,puStack_150);
    _auStack_168 = ZEXT816(0);
    unnamed_function_5756(auStack_148,&uStack_230);
    unnamed_function_12909(param1_00,&uStack_110,auStack_148);
    piVar3 = piStack_124;
    if ((piStack_124 != (int *)0x0) &&
       (iVar11 = piStack_124[1], piStack_124[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_12c;
    if ((piStack_12c != (int *)0x0) &&
       (iVar11 = piStack_12c[1], piStack_12c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar11 = piStack_134[1], piStack_134[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar11 = piStack_c4[1], piStack_c4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar7 = auStack_d0._4_4_;
    if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
      iVar11 = *(int *)(uVar7 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar3 = uStack_158._4_4_;
    if ((uStack_158._4_4_ != (int *)0x0) &&
       (iVar11 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_15c;
    if ((piStack_15c != (int *)0x0) &&
       (iVar11 = piStack_15c[1], piStack_15c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar7 = auStack_168._4_4_;
    if (((int *)auStack_168._4_4_ != (int *)0x0) &&
       (iVar11 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar11 + -1,
       iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
      iVar11 = *(int *)(uVar7 + 8);
      if ((iVar11 == 0) || (*(int *)(uVar7 + 8) = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar3 = piStack_184;
    if ((piStack_184 != (int *)0x0) &&
       (iVar11 = piStack_184[1], piStack_184[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_18c;
    if ((piStack_18c != (int *)0x0) &&
       (iVar11 = piStack_18c[1], piStack_18c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_194;
    if ((piStack_194 != (int *)0x0) &&
       (iVar11 = piStack_194[1], piStack_194[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (iStack_108 < 0) {
      unnamed_function_14769((undefined4)uStack_110);
    }
    if (cStack_111 < '\0') {
      unnamed_function_14769(auStack_11c[0]);
    }
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 != 4);
  uVar7 = unnamed_function_8314();
  uStack_1b4 = 9;
  uStack_1b8 = 0x150871;
  cStack_1a5 = 5;
  uVar2 = uStack_1b0 >> 0x28;
  uStack_1b0._0_5_ = CONCAT14(uRam00138b86,uRam00138b82);
  uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
  uStack_238 = 0x900150871;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_238);
  iVar9 = (int)(longlong)*(double *)(pcVar8 + 8);
  if (1 < (byte)(*pcVar8 - 1U)) {
    iVar9 = 0;
  }
  unnamed_function_11940(auStack_e8,(uint)(param2 == iVar9));
  unnamed_function_12909(param1_00,&uStack_1b0,auStack_e8);
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar10 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_e0._12_4_;
  if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (cStack_1a5 < '\0') {
    unnamed_function_14769((undefined4)uStack_1b0);
  }
  uStack_1bc = 9;
  uStack_1c0 = 0x150871;
  cStack_1a5 = 9;
  auVar1._14_2_ = 0;
  auVar1._0_14_ = stack0xfffffe5a;
  _auStack_1a8 = auVar1 << 0x10;
  uStack_1b0 = uRam00130b72;
  auStack_1a8[0] = uRam00130b7a;
  uStack_240 = 0x900150871;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_240);
  iVar9 = (int)(longlong)*(double *)(pcVar8 + 8);
  if (1 < (byte)(*pcVar8 - 1U)) {
    iVar9 = 0;
  }
  unnamed_function_11940(auStack_e8,(uint)(param2 == iVar9));
  unnamed_function_12909(param1_00,&uStack_1b0,auStack_e8);
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar10 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_e0._12_4_;
  if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (cStack_1a5 < '\0') {
    unnamed_function_14769((undefined4)uStack_1b0);
  }
  uStack_1c4 = 5;
  uStack_1c8 = 0x150eb3;
  cStack_1a5 = 5;
  uVar2 = uStack_1b0 >> 0x28;
  uStack_1b0._0_5_ = CONCAT14(uRam00134c5e,uRam00134c5a);
  uStack_1b0 = CONCAT35((int3)uVar2,(undefined5)uStack_1b0) & 0xffff00ffffffffff;
  uStack_248 = 0x500150eb3;
  iVar9 = 1;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_248);
  if ((byte)(*pcVar8 - 1U) < 2) {
    iVar9 = (int)(longlong)*(double *)(pcVar8 + 8);
  }
  unnamed_function_11940(auStack_e8,(uint)(param2 == iVar9));
  unnamed_function_12909(param1_00,&uStack_1b0,auStack_e8);
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar10 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_e0._12_4_;
  if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (cStack_1a5 < '\0') {
    unnamed_function_14769((undefined4)uStack_1b0);
  }
  auVar1 = _auStack_1a8;
  uStack_1cc = 5;
  uStack_1d0 = 0x15105c;
  auStack_1a8 = (undefined1  [3])(auStack_1a8._1_3_ << 8);
  uStack_1b0 = 0x6261547364726163;
  auStack_1a4 = auVar1._4_12_;
  cStack_1a5 = 8;
  uStack_250 = 0x50015105c;
  iVar9 = 2;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_250);
  if ((byte)(*pcVar8 - 1U) < 2) {
    iVar9 = (int)(longlong)*(double *)(pcVar8 + 8);
  }
  unnamed_function_11940(auStack_e8,(uint)(param2 == iVar9));
  unnamed_function_12909(param1_00,&uStack_1b0,auStack_e8);
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar10 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  uVar10 = auStack_e0._12_4_;
  if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
    iVar9 = *(int *)(uVar10 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar10 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
    }
  }
  if (cStack_1a5 < '\0') {
    unnamed_function_14769((undefined4)uStack_1b0);
  }
  uStack_1d4 = 5;
  uStack_1d8 = 0x15105c;
  uVar10 = *(undefined4 *)(param1 + 0x7c);
  uStack_258 = 0x50015105c;
  iVar9 = 2;
  pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_258);
  if ((byte)(*pcVar8 - 1U) < 2) {
    iVar9 = (int)(longlong)*(double *)(pcVar8 + 8);
  }
  unnamed_function_11381(uVar10,(uint)(param2 == iVar9));
  cStack_1a5 = 7;
  uStack_1b0 = (ulonglong)CONCAT43(CONCAT31(uRam00148124,uRam00148120._3_1_),(int3)uRam00148120);
  unnamed_function_11940(auStack_e8,(uint)(param2 == 3));
  unnamed_function_12909(param1_00,&uStack_1b0,auStack_e8);
  piVar3 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) && (iVar9 = piStack_c4[1], piStack_c4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar9 = piVar3[2];
    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar7 = auStack_d0._4_4_;
  if (((int *)auStack_d0._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_d0._4_4_ + 4), *(int *)(auStack_d0._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d0._4_4_ + 8) * 4))(auStack_d0._4_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  uVar7 = auStack_e0._12_4_;
  if (((int *)auStack_e0._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_e0._12_4_ + 4), *(int *)(auStack_e0._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._12_4_ + 8) * 4))(auStack_e0._12_4_);
    iVar9 = *(int *)(uVar7 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar7 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
    }
  }
  if (cStack_1a5 < '\0') {
    unnamed_function_14769((undefined4)uStack_1b0);
  }
  if (*(int *)(param1 + 0x74) != 0) {
    unnamed_function_11131
              (*(int *)(param1 + 0x74),(uint)(*(byte *)(param1 + 0xeb0) & param2 == 3),0);
  }
  return;
}



/* F11923   WASM index 11923  Address 0x80d2dc1f */

void unnamed_function_11923(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar3 = *param1;
  iVar4 = *(int *)(iVar3 + 0x80);
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + 0x84) != 0) {
      unnamed_function_9811(*(int *)(iVar3 + 0x84),1);
      iVar4 = *(int *)(iVar3 + 0x80);
    }
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
    unnamed_function_9910(iVar4,auStack_28);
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
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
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
    unnamed_function_9911(*(undefined4 *)(iVar3 + 0x80),param2,0);
  }
  return;
}



/* F11924   WASM index 11924  Address 0x80d2ddac */

void unnamed_function_11924(int *param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  int param1_00;
  
  iVar1 = *param1;
  param1_00 = *(int *)(iVar1 + 0x84);
  if (param1_00 != 0) {
    if (*(int *)(iVar1 + 0x80) != 0) {
      unnamed_function_9907(*(int *)(iVar1 + 0x80),1);
      param1_00 = *(int *)(iVar1 + 0x84);
    }
    unnamed_function_9806(param1_00,param2,param3,param4);
  }
  return;
}



/* F11925   WASM index 11925  Address 0x80d2dde6 */

void unnamed_function_11925(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [20];
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_11;
  double dStack_10;
  double dStack_8;
  
  dStack_8 = 0.0;
  dStack_10 = 0.0;
  auStack_78[3] = 6;
  uStack_7a = 0;
  uStack_80 = uRam00137bc8;
  uStack_7c = uRam00137bcc;
  unnamed_function_10394(0x1d0240,&uStack_80,dRam001de1b0,dRam001de1b8,&dStack_8,&dStack_10);
  if (auStack_78[3] < '\0') {
    unnamed_function_14769(uStack_80);
  }
  cStack_11 = '\x05';
  uStack_17 = 0;
  uStack_1c = uRam00144e40;
  uStack_18 = uRam00144e44;
  unnamed_function_11486(auStack_a8,FLOOR(dStack_8 + 0.5),FLOOR(dStack_10 + 0.5),625.0,705.0);
  uStack_58 = uStack_88;
  uStack_4c = 1;
  uStack_80 = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_50 = &uStack_80;
  uStack_b0 = CONCAT44(1,puStack_50);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_b0);
  unnamed_function_12909(param1 + 0x48,&uStack_1c,auStack_48);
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
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piStack_34[2];
    if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  piVar2 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_8c;
  if ((piStack_8c != (int *)0x0) && (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_98._4_4_;
  if (((int *)auStack_98._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  return;
}



/* F11926   WASM index 11926  Address 0x80d2e28b */

void unnamed_function_11926(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *param2_00;
  int param3;
  undefined4 *param1_00;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar6 = 0;
  iVar2 = param1[1];
  iVar3 = iVar2 * 0xc;
  iVar4 = *param1;
  if (iVar2 == 0) {
code_r0x80d2e329:
    if (iVar6 != iVar3) {
      return;
    }
  }
  else {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar6) {
      param2_00 = param2;
    }
    param3 = param2[1];
    if (-1 < iVar6) {
      param3 = iVar6;
    }
    iVar6 = 0;
    do {
      puVar5 = (undefined4 *)(iVar6 + iVar4);
      iVar7 = (int)*(char *)((int)puVar5 + 0xb);
      iVar1 = puVar5[1];
      if (-1 < iVar7) {
        iVar1 = iVar7;
      }
      if (param3 == iVar1) {
        param1_00 = (undefined4 *)*puVar5;
        if (-1 < iVar7) {
          param1_00 = puVar5;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar1 == 0) goto code_r0x80d2e329;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar3 != iVar6);
  }
  puStack_14 = (undefined8 *)(iVar3 + iVar4);
  ppuStack_10 = &puStack_14;
  piStack_c = param2;
  piStack_8 = param1;
  if (param1[2] == iVar2) {
    unnamed_function_174(&ppuStack_10);
  }
  else {
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_14,*param2,param2[1]);
    }
    else {
      *(int *)(puStack_14 + 1) = param2[2];
      *puStack_14 = *(undefined8 *)param2;
    }
    puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
  }
  param1[1] = ((int)puStack_14 - *param1) / 0xc;
  return;
}



/* F11927   WASM index 11927  Address 0x80d2e3d3 */

void unnamed_function_11927(undefined4 param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint param2_00;
  undefined1 auStack_1c [11];
  undefined1 uStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  param2_00 = 0;
  iVar1 = unnamed_function_7011(param2);
  if (iVar1 != 0) {
    do {
      pcVar2 = (char *)unnamed_function_7012(param2,param2_00);
      uStack_11 = 0;
      auStack_1c[0] = 0;
      puVar4 = *(undefined8 **)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        puVar4 = (undefined8 *)auStack_1c;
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
      unnamed_function_11926(param1,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F11928   WASM index 11928  Address 0x80d2e486 */

/* WARNING: Removing unreachable block (ram,0x80d2e62c) */
/* WARNING: Removing unreachable block (ram,0x80d2e645) */

void unnamed_function_11928(int *param1)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int param1_00;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 ******ppppppuStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 ******ppppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined7 uStack_14;
  char cStack_d;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar7 = ((int *)*param1)[2];
  if (((iVar7 == 0) || (*(int *)(iVar7 + 4) == -1)) ||
     (iVar7 = *(int *)*param1, *(char *)(iVar7 + 0x54) != '\x01')) {
    return;
  }
  uStack_18 = iVar7 + 0x88;
  uVar2 = export::_Znwm(0x20);
  uVar3 = unnamed_function_14745(0x138571);
  if (uVar3 < 0x7fffffef) {
    if (uVar3 < 0xb) {
      uStack_34 = CONCAT13((char)uVar3,(undefined3)uStack_34);
      pppppppuVar4 = &ppppppuStack_3c;
    }
    else {
      pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_34 = (uVar3 & 0x7ffffff0) + 0x80000010;
      ppppppuStack_3c = pppppppuVar4;
      uStack_38 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,0x138571,pppppppuVar4);
    }
    *(undefined1 *)((int)pppppppuVar4 + uVar3) = 0;
    uVar3 = unnamed_function_14745(0x135e74);
    if (uVar3 < 0x7fffffef) {
      if (uVar3 < 0xb) {
        uStack_40 = CONCAT13((char)uVar3,(undefined3)uStack_40);
        pppppppuVar4 = &ppppppuStack_48;
      }
      else {
        pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
        uStack_40 = (uVar3 & 0x7ffffff0) + 0x80000010;
        ppppppuStack_48 = pppppppuVar4;
        uStack_44 = uVar3;
      }
      if (uVar3 != 0) {
        memory_copy(0,0,uVar3,0x135e74,pppppppuVar4);
      }
      *(undefined1 *)((int)pppppppuVar4 + uVar3) = 0;
      iStack_4c = 0x1743cc;
      uStack_50 = 0x25e4;
      uStack_58 = 0;
      iVar5 = unnamed_function_9908(uVar2,&ppppppuStack_3c,&ppppppuStack_48,uStack_18,&uStack_58);
      if (*(uint *)(iStack_4c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))((undefined4)uStack_58);
      }
      param1_00 = *(int *)(iVar7 + 0x80);
      *(int *)(iVar7 + 0x80) = iVar5;
      if (param1_00 != 0) {
        uVar2 = unnamed_function_9909(param1_00);
        unnamed_function_14769(uVar2);
        iVar5 = *(int *)(iVar7 + 0x80);
      }
      *(undefined1 *)(iVar5 + 0x18) = 1;
      uStack_18._2_2_ = 0;
      uStack_14 = 0;
      cStack_d = '\x02';
      iStack_4 = 0x8000000;
      uStack_18._0_2_ = 0x6970;
      uStack_c = 0x633a6970;
      uStack_8 = 0x73647261;
      uVar2 = export::_Znwm(0xf0);
      uVar2 = unnamed_function_9800(uVar2,iVar7 + 0xea8,&uStack_18);
      iVar5 = *(int *)(iVar7 + 0x84);
      *(undefined4 *)(iVar7 + 0x84) = uVar2;
      if (iVar5 != 0) {
        uVar2 = unnamed_function_9804(iVar5);
        unnamed_function_14769(uVar2);
      }
      *(undefined1 *)(iVar7 + 0xec0) = 1;
      unnamed_function_10924(iVar7 + 4,0);
      uVar2 = *(undefined4 *)(iVar7 + 100);
      unnamed_function_11957(uVar2);
      unnamed_function_11945(uVar2);
      unnamed_function_11958(uVar2);
      unnamed_function_11959(*(undefined4 *)(iVar7 + 0x68));
      iVar5 = *(int *)(iVar7 + 0xebc);
      if (iVar5 < 0) {
        uVar2 = unnamed_function_8314();
        uStack_1c = 9;
        uStack_20 = 0x150871;
        uStack_28 = 0x900150871;
        pcVar6 = (char *)unnamed_function_7014(uVar2,&uStack_28);
        lVar1 = (longlong)*(double *)(pcVar6 + 8);
        uVar8 = (undefined1)lVar1;
        uVar9 = (undefined1)((ulonglong)lVar1 >> 8);
        uVar10 = (undefined2)((ulonglong)lVar1 >> 0x10);
        if (1 < (byte)(*pcVar6 - 1U)) {
          uVar8 = 0;
          uVar9 = 0;
          uVar10 = 0;
        }
      }
      else {
        uVar8 = (undefined1)iVar5;
        uVar9 = (undefined1)((uint)iVar5 >> 8);
        uVar10 = (undefined2)((uint)iVar5 >> 0x10);
      }
      unnamed_function_11922(iVar7,CONCAT22(uVar10,CONCAT11(uVar9,uVar8)));
      if (iStack_4 < 0) {
        unnamed_function_14769(uStack_c);
      }
      if (-1 < cStack_d) {
        return;
      }
      unnamed_function_14769(CONCAT22(uStack_18._2_2_,(undefined2)uStack_18));
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11929   WASM index 11929  Address 0x80d2e7c8 */

void unnamed_function_11929(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xec0);
  return;
}



/* F11930   WASM index 11930  Address 0x80d2e800 */

void unnamed_function_11930(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0xeb0);
  return;
}



/* F11931   WASM index 11931  Address 0x80d2e838 */

void unnamed_function_11931(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0xeb4);
  return;
}



/* F11932   WASM index 11932  Address 0x80d2e871 */

void unnamed_function_11932(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  double param1_00;
  int iVar8;
  int param1_01;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  
  iVar8 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(param1_00);
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x264), param1_01 != 0)) {
    uStack_4 = 0x11;
    uStack_8 = 0x13396b;
    uStack_98 = 0x110013396b;
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar6 = unnamed_function_5358(param1_01,&uStack_98);
    if (iVar6 != 0) {
      *(int *)(iVar8 + 0xeb4) = iVar5;
      uStack_34 = 0x11;
      uStack_38 = 0x13396b;
      uStack_64 = 1;
      uStack_80 = 0;
      dStack_88 = (double)iVar5;
      auStack_90[0] = 2;
      _auStack_78 = ZEXT816(0);
      puStack_68 = auStack_90;
      uStack_a0 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_a0);
      uStack_a8 = CONCAT44(uStack_34,uStack_38);
      uStack_d0 = uStack_60;
      auStack_c8 = auStack_58;
      auStack_b8 = auStack_48;
      unnamed_function_5359(auStack_30,param1_01,&uStack_a8,&uStack_d0);
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_c[2];
        if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_14[2];
        if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_1c[2];
        if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))
                  (CONCAT44(uVar4,uStack_80._4_4_));
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11934   WASM index 11934  Address 0x80d3a337 */

void unnamed_function_11934(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  double param1_00;
  int iVar9;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  
  iVar9 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_00 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    param1_00 = (double)lVar8;
  }
  uVar6 = unnamed_function_5280(param1_00);
  if (((iRam001f541c != 0) && (0 < (int)uVar6)) &&
     (iVar5 = *(int *)(iRam001f541c + 0x264), iVar5 != 0)) {
    uStack_4 = 0x11;
    uStack_8 = 0x13396b;
    uStack_98 = 0x110013396b;
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    iVar7 = unnamed_function_5358(iVar5,&uStack_98);
    if (iVar7 != 0) {
      *(uint *)(iVar9 + 0xeb8) = uVar6;
      uStack_34 = 0x11;
      uStack_38 = 0x13396b;
      uStack_64 = 1;
      uStack_80 = 0;
      dStack_88 = (double)uVar6;
      auStack_90[0] = 2;
      _auStack_78 = ZEXT816(0);
      puStack_68 = auStack_90;
      uStack_a0 = CONCAT44(1,puStack_68);
      unnamed_function_5755(&uStack_60,&uStack_a0);
      uStack_a8 = CONCAT44(uStack_34,uStack_38);
      uStack_d0 = uStack_60;
      auStack_c8 = auStack_58;
      auStack_b8 = auStack_48;
      unnamed_function_5359(auStack_30,iVar5,&uStack_a8,&uStack_d0);
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        uVar3 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_c[2];
        if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_14[2];
        if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piStack_1c[2];
        if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_6c);
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar2 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,auStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = *(int *)(uVar2 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,uVar2);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar1 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))
                  (CONCAT44(uVar4,uStack_80._4_4_));
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11935   WASM index 11935  Address 0x80d3a6ad */

void unnamed_function_11935(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  unnamed_function_11952(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11936   WASM index 11936  Address 0x80d3a6f9 */

void unnamed_function_11936(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_7010(uVar1);
  uVar2 = unnamed_function_11953(param1_00,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}



/* F11937   WASM index 11937  Address 0x80d3a73e */

void unnamed_function_11937(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_11925(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11938   WASM index 11938  Address 0x80d3a781 */

void unnamed_function_11938
               (undefined4 param1,undefined8 *param2,undefined1 (*param3) [16],undefined8 *param4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int aiStack_ec [3];
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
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
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 auStack_28 [16];
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_c8 = 0;
  uStack_d0 = 3;
  auStack_d8[0] = 0x1460d2;
  puStack_bc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_bc + 0x17) = 6;
  *puStack_bc = 0x174328;
  *(undefined8 *)(puStack_bc + 1) = 0;
  *(undefined1 *)((int)puStack_bc + 0x12) = 0;
  puStack_bc[3] = uRam00136216;
  *(undefined2 *)(puStack_bc + 4) = uRam0013621a;
  auStack_b8 = ZEXT816(0);
  puStack_c0 = puStack_bc + 3;
  uStack_a8 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param2 + 1);
    uStack_10 = *param2;
  }
  uStack_98 = 0;
  uStack_a0 = 3;
  puStack_8c = (undefined4 *)export::_Znwm(0x18);
  *puStack_8c = 0x174328;
  *(undefined8 *)(puStack_8c + 1) = 0;
  *(undefined8 *)(puStack_8c + 3) = uStack_10;
  puStack_8c[5] = uStack_8;
  auStack_88 = ZEXT816(0);
  puStack_90 = puStack_8c + 3;
  uStack_78 = 0x13393e;
  auStack_70 = *param3;
  uStack_60 = *(undefined4 *)param3[1];
  iStack_5c = *(int *)(param3[1] + 4);
  if (iStack_5c != 0) {
    *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
  }
  uStack_58 = *(undefined4 *)(param3[1] + 8);
  iStack_54 = *(int *)(param3[1] + 0xc);
  if (iStack_54 != 0) {
    *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
  }
  uStack_50 = *(undefined4 *)param3[2];
  iStack_4c = *(int *)(param3[2] + 4);
  if (iStack_4c != 0) {
    *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
  }
  uStack_48 = 0x133629;
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    uStack_8 = *(undefined4 *)(param4 + 1);
    uStack_10 = *param4;
  }
  uStack_38 = 0;
  uStack_40 = 3;
  puStack_2c = (undefined4 *)export::_Znwm(0x18);
  *puStack_2c = 0x174328;
  *(undefined8 *)(puStack_2c + 1) = 0;
  puStack_2c[5] = uStack_8;
  *(undefined8 *)(puStack_2c + 3) = uStack_10;
  uStack_14 = 4;
  auStack_28 = ZEXT816(0);
  puStack_30 = puStack_2c + 3;
  puStack_18 = auStack_d8;
  uStack_e0 = CONCAT44(4,puStack_18);
  unnamed_function_5756(param1,&uStack_e0);
  iVar1 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_d8 + iVar1 + -4);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_ec + iVar1 + 8);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)aiStack_ec + iVar1);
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



/* F11939   WASM index 11939  Address 0x80d3ab44 */

void unnamed_function_11939(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 auStack_88 [2];
  undefined1 uStack_80;
  undefined8 uStack_78;
  int *piStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [20];
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  unnamed_function_5757(auStack_28,param2);
  uStack_78 = 0;
  uStack_80 = 3;
  auStack_88[0] = 0x137288;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  puVar3 = (undefined8 *)export::_Znwm(0x10);
  piVar2[4] = 0xc;
  piVar2[5] = -0x7ffffff0;
  piVar2[3] = (int)puVar3;
  *(undefined1 *)((int)puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 1) = uRam0016c5c5;
  *puVar3 = uRam0016c5bd;
  uStack_54 = 1;
  piStack_70 = piVar2 + 3;
  _auStack_68 = ZEXT816(0);
  puStack_58 = auStack_88;
  uStack_90 = CONCAT44(1,puStack_58);
  piStack_6c = piVar2;
  unnamed_function_5756(auStack_50,&uStack_90);
  uStack_98 = uStack_8;
  auStack_a8 = auStack_18;
  auStack_b8 = auStack_28;
  unnamed_function_11734(param1,auStack_b8,auStack_50);
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) && (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar4 = piStack_34[2];
    if ((iVar4 == 0) || (piStack_34[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  if ((piStack_3c != (int *)0x0) && (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar4 = piStack_3c[2];
    if ((iVar4 == 0) || (piStack_3c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
    }
  }
  piVar2 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar4 = piStack_6c[1], piStack_6c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F11940   WASM index 11940  Address 0x80d3ae5a */

void unnamed_function_11940(undefined4 param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_40;
  undefined4 auStack_38 [2];
  undefined1 uStack_30;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_20 = 0;
  uStack_30 = 1;
  auStack_38[0] = 0x14467c;
  _auStack_18 = ZEXT816(0);
  dStack_28 = (double)param2;
  puStack_8 = auStack_38;
  uStack_40 = CONCAT44(1,puStack_8);
  unnamed_function_5756(param1,&uStack_40);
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
  piVar1 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11941   WASM index 11941  Address 0x80d3afc9 */

undefined4 * unnamed_function_11941(undefined4 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d0188;
  piVar2 = (int *)param1[0x3b5];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  puStack_c = param1 + 0x3b1;
  unnamed_function_525(&puStack_c,param1[0x3b2]);
  param1[0x22] = 0x1d0288;
  unnamed_function_5817(param1 + 0x24);
  iVar3 = param1[0x21];
  param1[0x21] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9804(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x20];
  param1[0x20] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9909(iVar3);
    unnamed_function_14769(uVar1);
  }
  iVar3 = param1[0x1f];
  param1[0x1f] = 0;
  if (iVar3 != 0) {
    uVar1 = unnamed_function_9689(iVar3);
    unnamed_function_14769(uVar1);
  }
  piVar2 = (int *)param1[0x1e];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x1c];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_11920(param1 + 0x1a,0);
  unnamed_function_11919(param1 + 0x19,0);
  unnamed_function_12905(param1 + 0x12);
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



/* F11942   WASM index 11942  Address 0x80d3b1f2 */

void unnamed_function_11942(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11941(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11943   WASM index 11943  Address 0x80d3b1fd */

uint unnamed_function_11943(int param1)

{
  return (uint)*(byte *)(param1 + 0xeb0);
}



/* F11944   WASM index 11944  Address 0x80d3b207 */

void unnamed_function_11944(int param1,double param2)

{
  char cVar1;
  int *piVar2;
  uint param2_00;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int param1_00;
  int iVar13;
  undefined4 param1_01;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d0;
  char cStack_cd;
  double dStack_c8;
  undefined8 uStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  char cStack_5d;
  int *piStack_54;
  int *piStack_4c;
  int *piStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  bVar10 = false;
  if (*(char *)(param1 + 0xeb0) == '\x01') {
    iVar11 = *(int *)(param1 + 100);
    if (*(int *)(iVar11 + 0x68) != 0) {
      dVar14 = 0.1;
      if (param2 <= 0.1) {
        dVar14 = param2;
      }
      iVar6 = *(int *)(iVar11 + 100);
      iVar13 = iVar6 + *(int *)(iVar11 + 0x68) * 0x28;
code_r0x80d3b26d:
      do {
        if ((*(int *)(iVar6 + 0x1c) != 0) && (*(int *)(iVar6 + 0x14) != 0)) {
          iVar12 = *(int *)(iVar6 + 0x14) * 0x28;
          param1_00 = *(int *)(iVar6 + 0x10);
          do {
            iVar4 = unnamed_function_7010(param1_00);
            if (iVar4 != 0) {
              dVar15 = *(double *)(iVar6 + 0x20);
              dVar16 = dVar14 / 0.18 + dVar15;
              if (1.0 <= dVar16) {
                dVar16 = 1.0;
              }
              goto code_r0x80d3b2f3;
            }
            param1_00 = param1_00 + 0x28;
            iVar12 = iVar12 + -0x28;
          } while (iVar12 != 0);
        }
        dVar15 = *(double *)(iVar6 + 0x20);
        dVar16 = dVar15 - dVar14 / 0.18;
        if (dVar16 <= 0.0) {
          dVar16 = 0.0;
        }
code_r0x80d3b2f3:
        if (dVar16 == dVar15) {
          iVar6 = iVar6 + 0x28;
          if (iVar6 == iVar13) {
            if (!bVar10) goto code_r0x80d3b330;
            break;
          }
          goto code_r0x80d3b26d;
        }
        *(double *)(iVar6 + 0x20) = dVar16;
        bVar10 = true;
        iVar6 = iVar6 + 0x28;
      } while (iVar6 != iVar13);
      unnamed_function_11945(iVar11);
    }
code_r0x80d3b330:
    cStack_cd = '\x05';
    uStack_d3 = 0;
    uStack_d8 = uRam0015206d;
    uStack_d4 = uRam00152071;
    unnamed_function_12911(auStack_40,*(undefined4 *)(iVar11 + 0x10),&uStack_d8);
    if (cStack_cd < '\0') {
      unnamed_function_14769(uStack_d8);
    }
    cStack_cd = '\x05';
    uStack_d3 = 0;
    uStack_d8 = uRam001510aa;
    uStack_d4 = uRam001510ae;
    unnamed_function_12911(&uStack_68,*(undefined4 *)(iVar11 + 0x10),&uStack_d8);
    if (cStack_cd < '\0') {
      unnamed_function_14769(uStack_d8);
    }
    uStack_6c = 4;
    uStack_70 = 0x13963e;
    iVar13 = *(int *)(iVar11 + 0x78);
    uStack_100 = 0x40013963e;
    uVar5 = unnamed_function_7014(auStack_40,&uStack_100);
    iVar6 = unnamed_function_7010(uVar5);
    if (iVar6 == 0) {
      uStack_74 = 4;
      uStack_78 = 0x13963e;
      uStack_108 = 0x40013963e;
      uVar5 = unnamed_function_7014(&uStack_68,&uStack_108);
      uVar5 = unnamed_function_7010(uVar5);
    }
    else {
      uVar5 = 0xffffffff;
    }
    *(undefined4 *)(iVar13 + 0x50) = uVar5;
    unnamed_function_9931(*(undefined4 *)(iVar11 + 0x78),param2);
    param1_01 = *(undefined4 *)(iVar11 + 0x7c);
    pauVar3 = (undefined1 (*) [16])&uStack_d8;
    memory_fill(0,0x60,0,pauVar3);
    uVar5 = unnamed_function_8303();
    iVar6 = unnamed_function_7011(uVar5);
    param2_00 = 0;
    if (iVar6 != 0) {
      do {
        uVar7 = unnamed_function_7012(uVar5,param2_00);
        auStack_f0._0_8_ = 0x900000000;
        auStack_f0._0_4_ = 0x13c1bb;
        uStack_110 = auStack_f0._0_8_;
        uVar7 = unnamed_function_7014(uVar7,&uStack_110);
        uStack_4 = 1;
        uStack_8 = 0x62;
        uStack_7 = 1;
        uStack_6 = 0x13;
        uStack_5 = 0;
        uStack_118 = 0x100130162;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_118);
        uVar17 = *(undefined8 *)(pcVar8 + 8);
        cVar1 = *pcVar8;
        uVar7 = unnamed_function_7012(uVar5,param2_00);
        uStack_c = 9;
        uStack_10 = 0x13c1bb;
        uStack_120 = 0x90013c1bb;
        uVar7 = unnamed_function_7014(uVar7,&uStack_120);
        uStack_14 = 1;
        uStack_18 = 0x13daef;
        uStack_128 = 0x10013daef;
        pcVar8 = (char *)unnamed_function_7014(uVar7,&uStack_128);
        *pauVar3 = ZEXT816(0);
        if (1 < (byte)(cVar1 - 1U)) {
          uVar17 = 0;
        }
        *(undefined8 *)pauVar3[1] = uVar17;
        uVar17 = *(undefined8 *)(pcVar8 + 8);
        if (1 < (byte)(*pcVar8 - 1U)) {
          uVar17 = 0;
        }
        *(undefined8 *)((int)pauVar3[1] + 8) = uVar17;
        uVar9 = unnamed_function_7011(uVar5);
      } while ((param2_00 + 1 < uVar9) &&
              (pauVar3 = pauVar3 + 2, bVar10 = param2_00 < 2, param2_00 = param2_00 + 1, bVar10));
    }
    uStack_e0 = uRam001d0528;
    auStack_f0 = auRam001d0518;
    uStack_8 = *(int *)(iVar11 + 0x58) != 0;
    uStack_7 = *(int *)(iVar11 + 0x5c) != 0;
    uStack_6 = *(int *)(iVar11 + 0x60) != 0;
    unnamed_function_12216(param1_01,param2,&uStack_d8,auStack_f0,&uStack_8);
    if ((piStack_44 != (int *)0x0) &&
       (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar11 = piStack_44[2];
      if ((iVar11 == 0) || (piStack_44[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar11 = piStack_4c[2];
      if ((iVar11 == 0) || (piStack_4c[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_54 != (int *)0x0) &&
       (iVar11 = piStack_54[1], piStack_54[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar11 = piStack_54[2];
      if ((iVar11 == 0) || (piStack_54[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 0x10) * 4))(piStack_54);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar11 = piVar2[2];
      if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_11382(*(undefined4 *)(param1 + 0x7c),param2);
    if (*(int *)(param1 + 0x80) != 0) {
      unnamed_function_9913(*(int *)(param1 + 0x80),param2);
    }
    if (*(int *)(param1 + 0x84) != 0) {
      unnamed_function_9812(*(int *)(param1 + 0x84),param2);
    }
    if ((*(int *)(param1 + 0x80) == 0) ||
       (*(char *)(*(int *)(*(int *)(param1 + 0x80) + 0x1c) + 0x62) == '\0')) {
      if (*(int *)(param1 + 0x84) == 0) {
        bVar10 = false;
      }
      else {
        bVar10 = *(int *)(*(int *)(param1 + 0x84) + 4) != 0;
      }
    }
    else {
      bVar10 = true;
    }
    if (bVar10 != (bool)*(char *)(param1 + 0xec1)) {
      *(bool *)(param1 + 0xec1) = bVar10;
      uStack_f4 = 1;
      cStack_5d = '\x05';
      uStack_63 = 0;
      uStack_68 = uRam00145516;
      uStack_64 = uRam0014551a;
      puStack_f8 = &uStack_d8;
      uStack_130 = CONCAT44(1,puStack_f8);
      uStack_c0 = 0;
      dStack_c8 = (double)bVar10;
      uStack_d0 = 1;
      uStack_d8 = 0x14467c;
      _auStack_b8 = ZEXT816(0);
      unnamed_function_5756(auStack_40,&uStack_130);
      unnamed_function_12909(param1 + 0x48,&uStack_68,auStack_40);
      if ((piStack_1c != (int *)0x0) &&
         (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar11 = piStack_1c[2];
        if ((iVar11 == 0) || (piStack_1c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
      if ((piStack_24 != (int *)0x0) &&
         (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar11 = piStack_24[2];
        if ((iVar11 == 0) || (piStack_24[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
        }
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar11 = piStack_2c[2];
        if ((iVar11 == 0) || (piStack_2c[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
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
      uVar5 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
        iVar11 = *(int *)(uVar5 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar5 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar2 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar11 = piVar2[2];
        if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      if (cStack_5d < '\0') {
        unnamed_function_14769(uStack_68);
      }
    }
  }
  return;
}



/* F11945   WASM index 11945  Address 0x80d3bb52 */

void unnamed_function_11945(int param1)

{
  bool bVar1;
  undefined4 ****param8;
  int *piVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  double dVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  int iVar18;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [8];
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  int *piStack_180;
  int *piStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [12];
  int *piStack_134;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [12];
  int *piStack_10c;
  undefined8 uStack_108;
  undefined4 *puStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [20];
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined4 ***pppuStack_cc;
  uint uStack_c8;
  char cStack_c1;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  uint uStack_a8;
  undefined4 auStack_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(int *)(param1 + 0x68) != 0) {
    piVar7 = *(int **)(param1 + 100);
    piVar8 = piVar7 + *(int *)(param1 + 0x68) * 10;
    do {
      if (piVar7[5] == 0) {
code_r0x80d3bbfd:
        piVar7[8] = 0;
        piVar7[9] = 0;
        uVar14 = 0;
      }
      else {
        iVar12 = piVar7[5] * 0x28;
        iVar18 = piVar7[4];
        uVar9 = 0;
        do {
          uVar13 = 1;
          if ((uVar9 & 1) == 0) {
            uVar13 = unnamed_function_7010(iVar18);
          }
          iVar18 = iVar18 + 0x28;
          iVar12 = iVar12 + -0x28;
          uVar9 = uVar13;
        } while (iVar12 != 0);
        if (uVar13 == 0) goto code_r0x80d3bbfd;
        uVar14 = 0x3ff0000000000000;
      }
      export::_ZNSt3__29to_stringEi(auStack_a0,piVar7[1]);
      puVar4 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_a0,0,0x13016f,2);
      uVar3 = auStack_98._0_8_;
      uStack_8 = *(int *)(puVar4 + 1);
      uStack_10 = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      bVar1 = auStack_98[3] < '\0';
      auStack_98._0_8_ = uVar3;
      if (bVar1) {
        unnamed_function_14769(auStack_a0[0]);
      }
      uVar9 = *(uint *)(*piVar7 + 8);
      uVar10 = *(undefined4 *)(param1 + 0x10);
      uStack_80 = 0;
      piStack_7c = (int *)0x0;
      uStack_78 = 0;
      piStack_74 = (int *)0x0;
      uStack_88 = 0;
      piStack_84 = (int *)0x0;
      uStack_58 = 0;
      piStack_54 = (int *)0x0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      auStack_98._8_8_ = uVar14;
      auStack_98[0] = 1;
      auStack_a0[0] = 0x14467c;
      auStack_68[0] = 2;
      uStack_70 = 0x12e523;
      dVar6 = unnamed_function_14710(*(double *)(piVar7 + 8) * 1.5707963267948966);
      auStack_68._8_8_ = dVar6 * 0.5 + 0.5;
      uStack_3c = 2;
      puStack_40 = auStack_a0;
      uStack_1a8 = CONCAT44(2,puStack_40);
      unnamed_function_5756(auStack_38,&uStack_1a8);
      unnamed_function_12909(uVar10,&uStack_10,auStack_38);
      piVar2 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar12 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar12 = piStack_1c[1], piStack_1c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar10 = auStack_28._4_4_;
      if (((int *)auStack_28._4_4_ != (int *)0x0) &&
         (iVar12 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar12 + -1,
         iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
        iVar12 = *(int *)(uVar10 + 8);
        if ((iVar12 == 0) || (*(int *)(uVar10 + 8) = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
        }
      }
      piVar2 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar12 = piStack_44[1], piStack_44[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar12 = piStack_4c[1], piStack_4c[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar12 = piStack_54[1], piStack_54[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar12 = piVar2[2];
        if ((iVar12 == 0) || (piVar2[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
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
      if (uVar9 != 0) {
        iVar12 = 0;
        uVar13 = 0;
        do {
          dVar15 = *(double *)(piVar7 + 2);
          if (uVar13 < (uint)piVar7[5]) {
            pauVar16 = (undefined1 (*) [16])(piVar7[4] + iVar12);
            auStack_38 = *pauVar16;
            iVar18 = *(int *)(pauVar16[1] + 4);
            auStack_28 = *(undefined1 (*) [8])pauVar16[1];
            if (iVar18 != 0) {
              *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
            }
            uStack_20 = *(undefined4 *)(pauVar16[1] + 8);
            piStack_1c = *(int **)(pauVar16[1] + 0xc);
            if (piStack_1c != (int *)0x0) {
              *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
            }
            iVar18 = *(int *)(pauVar16[2] + 4);
            uStack_18 = *(undefined8 *)pauVar16[2];
            if (iVar18 != 0) {
              *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
            }
          }
          else {
            uStack_18 = 0;
            _auStack_28 = ZEXT816(0);
            auStack_38 = ZEXT816(0);
          }
          iVar17 = (int)uStack_8._3_1_;
          iVar18 = uStack_10._4_4_;
          if (-1 < iVar17) {
            iVar18 = iVar17;
          }
          uVar11 = iVar18 + 1;
          if (0x7fffffee < uVar11) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          uVar10 = *(undefined4 *)(param1 + 0x10);
          puVar4 = (undefined8 *)uStack_10;
          if (uVar11 < 0xb) {
            uStack_b8 = CONCAT13((char)uVar11,(undefined3)uStack_b8);
            puVar5 = &uStack_c0;
          }
          else {
            puVar5 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
            uStack_b8 = (uVar11 & 0x7ffffff0) + 0x80000010;
            uStack_c0 = CONCAT44(uVar11,puVar5);
          }
          if (iVar18 != 0) {
            if (-1 < iVar17) {
              puVar4 = &uStack_10;
            }
            memory_copy(0,0,iVar18,puVar4,puVar5);
          }
          dVar15 = (double)uVar9 * -8.0 + dVar15;
          *(undefined2 *)((int)puVar5 + iVar18) = 0x2e;
          export::_ZNSt3__29to_stringEm(&pppuStack_cc,uVar13);
          uVar11 = uStack_c8;
          param8 = (undefined4 ****)pppuStack_cc;
          if (-1 < cStack_c1) {
            uVar11 = (int)cStack_c1;
            param8 = &pppuStack_cc;
          }
          iVar18 = (uStack_b8 & 0x7fffffff) - 1;
          bVar1 = -1 < uStack_b8._3_1_;
          if (bVar1) {
            iVar18 = 10;
          }
          iVar17 = uStack_c0._4_4_;
          if (bVar1) {
            iVar17 = (int)uStack_b8._3_1_;
          }
          if ((uint)(iVar18 - iVar17) < uVar11) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_c0,iVar18,(uVar11 + iVar17) - iVar18,iVar17,iVar17,0,uVar11,param8);
          }
          else if (uVar11 != 0) {
            puVar4 = (undefined8 *)uStack_c0;
            if (bVar1) {
              puVar4 = &uStack_c0;
            }
            if (uVar11 != 0) {
              memory_copy(0,0,uVar11,param8,iVar17 + (int)puVar4);
            }
            iVar17 = uVar11 + iVar17;
            if ((int)uStack_b8 < 0) {
              uStack_c0 = CONCAT44(iVar17,(undefined8 *)uStack_c0);
            }
            else {
              uStack_b8 = CONCAT13((char)iVar17,(undefined3)uStack_b8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar17 + (int)puVar4) = 0;
          }
          uStack_a8 = uStack_b8;
          uStack_b0 = uStack_c0;
          uStack_c0 = 0;
          uStack_b8 = 0;
          unnamed_function_11486
                    (auStack_128,((double)uVar13 * 66.0 - dVar15) * dVar6 + dVar15,0.0,64.0,64.0);
          uVar14 = uStack_108;
          auStack_98 = auStack_128;
          auStack_a0[0] = 0x13393e;
          uStack_88 = auStack_118._0_4_;
          piStack_84 = auStack_118._4_4_;
          uStack_80 = auStack_118._8_4_;
          piStack_7c = auStack_118._12_4_;
          uStack_108 = 0;
          uStack_78 = (undefined4)uVar14;
          piStack_74 = (int *)((ulonglong)uVar14 >> 0x20);
          _auStack_118 = ZEXT816(0);
          iVar18 = unnamed_function_7010(auStack_38);
          if (iVar18 == 0) {
            uStack_158 = 0;
            _auStack_168 = ZEXT816(0);
            auStack_178 = ZEXT816(0);
          }
          else {
            auStack_178 = auStack_38;
            if (auStack_28._4_4_ != 0) {
              *(int *)(auStack_28._4_4_ + 4) = *(int *)(auStack_28._4_4_ + 4) + 1;
            }
            _auStack_168 = _auStack_28;
            if (piStack_1c != (int *)0x0) {
              *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
            }
            uStack_158 = uStack_18;
            if (uStack_18._4_4_ != (int *)0x0) {
              *(int *)((int)uStack_18._4_4_ + 4) = *(int *)((int)uStack_18._4_4_ + 4) + 1;
            }
          }
          uStack_188 = 0;
          auStack_198 = ZEXT816(0);
          auStack_1a0[0] = 5;
          piStack_17c = (int *)export::_Znwm(0x18);
          piStack_17c[5] = 0;
          *piStack_17c = 0x174360;
          *(undefined1 (*) [16])(piStack_17c + 1) = ZEXT816(0);
          piStack_180 = piStack_17c + 3;
          unnamed_function_8929(auStack_150,auStack_178,auStack_1a0,64.0,0);
          uVar14 = uStack_130;
          auStack_68 = auStack_150;
          uStack_fc = 2;
          uStack_70 = 0x147e89;
          uStack_58 = auStack_140._0_4_;
          piStack_54 = auStack_140._4_4_;
          uStack_50 = auStack_140._8_4_;
          piStack_4c = auStack_140._12_4_;
          uStack_130 = 0;
          uStack_48 = (undefined4)uVar14;
          piStack_44 = (int *)((ulonglong)uVar14 >> 0x20);
          puStack_100 = auStack_a0;
          uStack_1b0 = CONCAT44(2,puStack_100);
          _auStack_140 = ZEXT816(0);
          unnamed_function_5756(auStack_f8,&uStack_1b0);
          unnamed_function_12909(uVar10,&uStack_b0,auStack_f8);
          piVar2 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar18 = piStack_d4[1], piStack_d4[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar18 = piStack_dc[1], piStack_dc[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_e4;
          if ((piStack_e4 != (int *)0x0) &&
             (iVar18 = piStack_e4[1], piStack_e4[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar18 = piStack_44[1], piStack_44[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_4c;
          if ((piStack_4c != (int *)0x0) &&
             (iVar18 = piStack_4c[1], piStack_4c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_54;
          if ((piStack_54 != (int *)0x0) &&
             (iVar18 = piStack_54[1], piStack_54[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_74;
          if ((piStack_74 != (int *)0x0) &&
             (iVar18 = piStack_74[1], piStack_74[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_7c;
          if ((piStack_7c != (int *)0x0) &&
             (iVar18 = piStack_7c[1], piStack_7c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar18 = piStack_84[1], piStack_84[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = uStack_130._4_4_;
          if ((uStack_130._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_134;
          if ((piStack_134 != (int *)0x0) &&
             (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar10 = auStack_140._4_4_;
          if (((int *)auStack_140._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_140._4_4_ + 4),
             *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))
                      (auStack_140._4_4_);
            iVar18 = *(int *)(uVar10 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          piVar2 = piStack_17c;
          if ((piStack_17c != (int *)0x0) &&
             (iVar18 = piStack_17c[1], piStack_17c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_17c + 8) * 4))(piStack_17c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = uStack_188._4_4_;
          if ((uStack_188._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_188._4_4_[1], uStack_188._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_188._4_4_ + 8) * 4))(uStack_188._4_4_);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar10 = auStack_198._12_4_;
          if (((int *)auStack_198._12_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_198._12_4_ + 4),
             *(int *)(auStack_198._12_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_198._12_4_ + 8) * 4))
                      (auStack_198._12_4_);
            iVar18 = *(int *)(uVar10 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          piVar2 = uStack_158._4_4_;
          if ((uStack_158._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_15c;
          if ((piStack_15c != (int *)0x0) &&
             (iVar18 = piStack_15c[1], piStack_15c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar10 = auStack_168._4_4_;
          if (((int *)auStack_168._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_168._4_4_ + 4),
             *(int *)(auStack_168._4_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))
                      (auStack_168._4_4_);
            iVar18 = *(int *)(uVar10 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          piVar2 = uStack_108._4_4_;
          if ((uStack_108._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_10c;
          if ((piStack_10c != (int *)0x0) &&
             (iVar18 = piStack_10c[1], piStack_10c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar10 = auStack_118._4_4_;
          if (((int *)auStack_118._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_118._4_4_ + 4),
             *(int *)(auStack_118._4_4_ + 4) = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._4_4_ + 8) * 4))
                      (auStack_118._4_4_);
            iVar18 = *(int *)(uVar10 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined4)uStack_b0);
          }
          if (cStack_c1 < '\0') {
            unnamed_function_14769(pppuStack_cc);
          }
          if ((int)uStack_b8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_c0);
          }
          piVar2 = uStack_18._4_4_;
          if ((uStack_18._4_4_ != (int *)0x0) &&
             (iVar18 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          piVar2 = piStack_1c;
          if ((piStack_1c != (int *)0x0) &&
             (iVar18 = piStack_1c[1], piStack_1c[1] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar18 = piVar2[2];
            if ((iVar18 == 0) || (piVar2[2] = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar10 = auStack_28._4_4_;
          if (((int *)auStack_28._4_4_ != (int *)0x0) &&
             (iVar18 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar18 + -1,
             iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
            iVar18 = *(int *)(uVar10 + 8);
            if ((iVar18 == 0) || (*(int *)(uVar10 + 8) = iVar18 + -1, iVar18 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
            }
          }
          iVar12 = iVar12 + 0x28;
          uVar13 = uVar13 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      if (uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      piVar7 = piVar7 + 10;
    } while (piVar7 != piVar8);
  }
  return;
}



/* F11946   WASM index 11946  Address 0x80d3ce54 */

void unnamed_function_11946(int param1)

{
  unnamed_function_11925(param1);
  if (*(int *)(param1 + 0x80) != 0) {
    unnamed_function_9914(*(int *)(param1 + 0x80));
  }
  return;
}



/* F11947   WASM index 11947  Address 0x80d3ce6d */

void unnamed_function_11947(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0xed4);
  *(undefined8 *)(param1 + 0xed0) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  iVar2 = *(int *)(param1 + 100);
  unnamed_function_9924(*(undefined4 *)(iVar2 + 0x78));
  unnamed_function_12212(*(undefined4 *)(iVar2 + 0x7c));
  if (*(int *)(param1 + 0x6c) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x6c));
  }
  piVar1 = *(int **)(param1 + 0x70);
  *(undefined8 *)(param1 + 0x6c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(int *)(param1 + 0x74) != 0) {
    unnamed_function_11157(*(int *)(param1 + 0x74));
  }
  piVar1 = *(int **)(param1 + 0x78);
  *(undefined8 *)(param1 + 0x74) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11383(*(undefined4 *)(param1 + 0x7c));
  if (*(int *)(param1 + 0x80) != 0) {
    unnamed_function_9915(*(int *)(param1 + 0x80));
  }
  if (*(int *)(param1 + 0x84) != 0) {
    unnamed_function_9805(*(int *)(param1 + 0x84));
  }
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  *(undefined1 *)(param1 + 0xeb0) = 0;
  unnamed_function_10924(param1 + 4,0);
  return;
}



/* F11948   WASM index 11948  Address 0x80d3d011 */

undefined4 * unnamed_function_11948(undefined4 *param1)

{
  *param1 = 0x1d0288;
  unnamed_function_5817(param1 + 2);
  return param1;
}



/* F11949   WASM index 11949  Address 0x80d3d028 */

void unnamed_function_11949(undefined4 *param1)

{
  *param1 = 0x1d0288;
  unnamed_function_5817(param1 + 2);
  unnamed_function_14769(param1);
  return;
}



/* F11950   WASM index 11950  Address 0x80d3d042 */

int unnamed_function_11950(int param1)

{
  int iVar1;
  
  if (((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x264) == 0)) ||
     (iVar1 = *(int *)(*(int *)(iRam001f541c + 0x264) + 0x1c), iVar1 == 0)) {
    iVar1 = param1 + 8;
  }
  return iVar1;
}



/* F11951   WASM index 11951  Address 0x80d3d077 */

int unnamed_function_11951(int param1)

{
  return *(int *)(param1 + 4) + 8;
}



/* F11952   WASM index 11952  Address 0x80d3d083 */

void unnamed_function_11952(int param1,uint param2)

{
  undefined1 auVar1 [11];
  undefined1 auVar2 [12];
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *param1_00;
  byte bVar10;
  int iVar11;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined1 uStack_a4;
  undefined6 uStack_a3;
  char cStack_9d;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined2 uStack_77;
  char cStack_75;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int *piStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  if (*(byte *)(param1 + 0xeb0) != param2) {
    *(byte *)(param1 + 0xeb0) = (byte)param2;
    unnamed_function_10924(param1 + 4,param2 & (*(byte *)(param1 + 0xec0) ^ 1));
    uStack_fc = 1;
    uStack_a4 = 0;
    uStack_a8 = 0x746f6f72;
    cStack_9d = '\x04';
    piStack_100 = &iStack_80;
    uStack_110 = CONCAT44(1,piStack_100);
    piStack_68 = (int *)0x0;
    piStack_64 = (int *)0x0;
    uStack_70 = (double)param2;
    uStack_78 = 1;
    iStack_80 = 0x14467c;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    uStack_58 = 0;
    piStack_54 = (int *)0x0;
    unnamed_function_5756(&uStack_48,&uStack_110);
    unnamed_function_12909(param1 + 0x48,&uStack_a8,&uStack_48);
    piVar3 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar8 = piStack_24[1], piStack_24[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar8 = piStack_54[1], piStack_54[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar8 = piStack_64[1], piStack_64[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (cStack_9d < '\0') {
      unnamed_function_14769(uStack_a8);
    }
    iStack_80 = export::_Znwm(0x10);
    uStack_78 = 0x10;
    uStack_77 = 0;
    cStack_75 = -0x80;
    iStack_7c = 0xb;
    if (param2 == 0) {
      iStack_7c = 0xc;
    }
    if (iStack_7c != 0) {
      uVar9 = 0x13aafb;
      if (param2 == 0) {
        uVar9 = 0x13ab07;
      }
      memory_copy(0,0,iStack_7c,uVar9,iStack_80);
    }
    *(undefined1 *)(iStack_7c + iStack_80) = 0;
    unnamed_function_9296(&iStack_80);
    if (cStack_75 < '\0') {
      unnamed_function_14769(iStack_80);
    }
    iVar8 = *(int *)(param1 + 100);
    bVar10 = (byte)param2 ^ 1;
    *(byte *)(*(int *)(iVar8 + 0x78) + 0x79) = bVar10;
    *(byte *)(*(int *)(iVar8 + 0x7c) + 0x8c) = bVar10;
    unnamed_function_11131(*(undefined4 *)(param1 + 0x6c),param2,0);
    if (param2 == 0) {
      unnamed_function_11953(param1,1);
      iVar8 = *(int *)(param1 + 100);
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_70._0_4_ = 0;
      uStack_70._4_4_ = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      iStack_80 = 0;
      iStack_7c = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      cStack_75 = 0;
      uStack_74 = 0;
      unnamed_function_240(iVar8 + 0x18,&iStack_80);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      unnamed_function_211(iVar8 + 0x40,*(undefined4 *)(iVar8 + 0x40));
      unnamed_function_11954(iVar8 + 0x58,0);
      unnamed_function_11954(iVar8 + 0x5c,0);
      unnamed_function_11954(iVar8 + 0x60,0);
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_70._0_4_ = 0;
      uStack_70._4_4_ = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      iStack_80 = 0;
      iStack_7c = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      cStack_75 = 0;
      uStack_74 = 0;
      unnamed_function_12213(*(undefined4 *)(iVar8 + 0x7c),0,&iStack_80);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_70._0_4_ = 0;
      uStack_70._4_4_ = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      iStack_80 = 0;
      iStack_7c = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      cStack_75 = 0;
      uStack_74 = 0;
      unnamed_function_12213(*(undefined4 *)(iVar8 + 0x7c),1,&iStack_80);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_70._0_4_ = 0;
      uStack_70._4_4_ = (int *)0x0;
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      iStack_80 = 0;
      iStack_7c = 0;
      uStack_78 = 0;
      uStack_77 = 0;
      cStack_75 = 0;
      uStack_74 = 0;
      unnamed_function_12213(*(undefined4 *)(iVar8 + 0x7c),2,&iStack_80);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar5 = 0;
      do {
        uVar9 = *(undefined4 *)(iVar8 + 0x10);
        export::_ZNSt3__29to_stringEi(auStack_1c,iVar5);
        puVar7 = (undefined8 *)
                 export::
                 _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                           (auStack_1c,0,0x138503,2);
        iStack_8 = *(int *)(puVar7 + 1);
        uStack_10 = *puVar7;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        uStack_b0 = 0;
        _auStack_c0 = ZEXT816(0);
        auStack_d0 = ZEXT816(0);
        uStack_e0 = 0;
        auStack_f0 = ZEXT816(0);
        auStack_f8[0] = 5;
        piStack_d4 = (int *)export::_Znwm(0x18);
        piStack_d4[5] = 0;
        *piStack_d4 = 0x174360;
        *(undefined1 (*) [16])(piStack_d4 + 1) = ZEXT816(0);
        piStack_d8 = piStack_d4 + 3;
        unnamed_function_8929(&uStack_a8,auStack_d0,auStack_f8,64.0,0);
        uVar4 = uStack_88;
        auVar1[4] = uStack_a4;
        auVar1._0_4_ = uStack_a8;
        auVar1._5_6_ = uStack_a3;
        auVar2[0xb] = cStack_9d;
        auVar2._0_11_ = auVar1;
        uStack_78 = (undefined1)uStack_a8;
        uStack_77 = (undefined2)((uint)uStack_a8 >> 8);
        cStack_75 = (char)((uint)uStack_a8 >> 0x18);
        uStack_74 = auVar1._4_4_;
        uStack_70._0_4_ = auVar2._8_4_;
        uStack_70._4_4_ = piStack_9c;
        uStack_4c = 1;
        iStack_80 = 0x147e89;
        piStack_68 = auStack_98._0_4_;
        piStack_64 = auStack_98._4_4_;
        uStack_60 = auStack_98._8_4_;
        piStack_5c = auStack_98._12_4_;
        uStack_88 = 0;
        uStack_58 = (undefined4)uVar4;
        piStack_54 = (int *)((ulonglong)uVar4 >> 0x20);
        piStack_50 = &iStack_80;
        uStack_118 = CONCAT44(1,piStack_50);
        _auStack_98 = ZEXT816(0);
        unnamed_function_5756(&uStack_48,&uStack_118);
        unnamed_function_12909(uVar9,&uStack_10,&uStack_48);
        piVar3 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar11 = piStack_2c[1], piStack_2c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar11 = piStack_34[1], piStack_34[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_54;
        if ((piStack_54 != (int *)0x0) &&
           (iVar11 = piStack_54[1], piStack_54[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_5c;
        if ((piStack_5c != (int *)0x0) &&
           (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_64;
        if ((piStack_64 != (int *)0x0) &&
           (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = uStack_88._4_4_;
        if ((uStack_88._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_8c;
        if ((piStack_8c != (int *)0x0) &&
           (iVar11 = piStack_8c[1], piStack_8c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar9 = auStack_98._4_4_;
        if (((int *)auStack_98._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
          iVar11 = *(int *)(uVar9 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar3 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar11 = piStack_d4[1], piStack_d4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = uStack_e0._4_4_;
        if ((uStack_e0._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar9 = auStack_f0._12_4_;
        if (((int *)auStack_f0._12_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_f0._12_4_ + 4), *(int *)(auStack_f0._12_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._12_4_ + 8) * 4))(auStack_f0._12_4_);
          iVar11 = *(int *)(uVar9 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        piVar3 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar11 = piVar3[2];
          if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar9 = auStack_c0._4_4_;
        if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
           (iVar11 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar11 + -1,
           iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
          iVar11 = *(int *)(uVar9 + 8);
          if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
          }
        }
        if (iStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        if (cStack_11 < '\0') {
          unnamed_function_14769(auStack_1c[0]);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 9);
      if (*(int *)(iVar8 + 0x68) != 0) {
        iVar5 = *(int *)(iVar8 + 0x68) * 0x28;
        param1_00 = (undefined4 *)(*(int *)(iVar8 + 100) + 0x10);
        do {
          unnamed_function_211(param1_00,*param1_00);
          *(undefined8 *)(param1_00 + 4) = 0;
          param1_00[3] = 0;
          uVar9 = *(undefined4 *)(iVar8 + 0x10);
          export::_ZNSt3__29to_stringEi(&uStack_a8,param1_00[-3]);
          puVar7 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_a8,0,0x13016f,2);
          iStack_40 = *(int *)(puVar7 + 1);
          uStack_48 = *puVar7;
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          unnamed_function_11940(&iStack_80,0);
          unnamed_function_12909(uVar9,&uStack_48,&iStack_80);
          piVar3 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = uStack_70._4_4_;
          if ((uStack_70._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          if (iStack_40 < 0) {
            unnamed_function_14769((undefined4)uStack_48);
          }
          if (cStack_9d < '\0') {
            unnamed_function_14769(uStack_a8);
          }
          param1_00 = param1_00 + 10;
          iVar5 = iVar5 + -0x28;
        } while (iVar5 != 0);
      }
      iVar8 = *(int *)(param1 + 0x68);
      piStack_68 = (int *)0x0;
      piStack_64 = (int *)0x0;
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      uStack_78 = 0;
      uStack_77 = 0;
      cStack_75 = 0;
      uStack_74 = 0;
      uStack_70._0_4_ = 0;
      uStack_70._4_4_ = (int *)0x0;
      iStack_80 = CONCAT31(iStack_80._1_3_,4);
      piStack_64 = (int *)export::_Znwm(0x18);
      piStack_64[5] = 0;
      *piStack_64 = 0x1743b8;
      *(undefined1 (*) [16])(piStack_64 + 1) = ZEXT816(0);
      piStack_68 = piStack_64 + 3;
      unnamed_function_240(iVar8 + 0x18,&iStack_80);
      piVar3 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar5 = piStack_5c[1], piStack_5c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_64;
      if ((piStack_64 != (int *)0x0) &&
         (iVar5 = piStack_64[1], piStack_64[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (0 < *(int *)(iVar8 + 0x4c)) {
        iVar5 = 0;
        do {
          uVar9 = *(undefined4 *)(iVar8 + 0x10);
          export::_ZNSt3__29to_stringEi(&uStack_a8,iVar5);
          puVar7 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_a8,0,0x13a1d4,2);
          iStack_40 = *(int *)(puVar7 + 1);
          uStack_48 = *puVar7;
          *puVar7 = 0;
          *(undefined4 *)(puVar7 + 1) = 0;
          unnamed_function_11940(&iStack_80,0);
          unnamed_function_12909(uVar9,&uStack_48,&iStack_80);
          piVar3 = piStack_5c;
          if ((piStack_5c != (int *)0x0) &&
             (iVar11 = piStack_5c[1], piStack_5c[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = piStack_64;
          if ((piStack_64 != (int *)0x0) &&
             (iVar11 = piStack_64[1], piStack_64[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          piVar3 = uStack_70._4_4_;
          if ((uStack_70._4_4_ != (int *)0x0) &&
             (iVar11 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
            iVar11 = piVar3[2];
            if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          if (iStack_40 < 0) {
            unnamed_function_14769((undefined4)uStack_48);
          }
          if (cStack_9d < '\0') {
            unnamed_function_14769(uStack_a8);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(iVar8 + 0x4c));
      }
      unnamed_function_11381(*(undefined4 *)(param1 + 0x7c),0);
      if (*(int *)(param1 + 0x74) != 0) {
        unnamed_function_11131(*(int *)(param1 + 0x74),0,0);
      }
    }
    else {
      uVar9 = unnamed_function_8314();
      uStack_104 = 9;
      uStack_108 = 0x150871;
      uStack_120 = 0x900150871;
      pcVar6 = (char *)unnamed_function_7014(uVar9,&uStack_120);
      uVar9 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
      if (1 < (byte)(*pcVar6 - 1U)) {
        uVar9 = 0;
      }
      unnamed_function_11922(param1,uVar9);
    }
  }
  return;
}



/* F11953   WASM index 11953  Address 0x80d3e60f */

uint unnamed_function_11953(int param1,uint param2)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_87;
  char cStack_81;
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
  undefined1 uStack_7;
  char cStack_1;
  
  iVar4 = *(int *)(param1 + 0x7c);
  bVar1 = **(byte **)(iVar4 + 8);
  if ((bVar1 == 1) && (**(char **)(iVar4 + 8) == '\x01')) {
    cStack_81 = '\x05';
    uStack_87 = 0;
    uStack_8c = uRam00142396;
    uStack_88 = uRam0014239a;
    uStack_98 = 0;
    _auStack_a8 = ZEXT816(0);
    auStack_b8 = ZEXT816(0);
    unnamed_function_11121(*(undefined4 *)(iVar4 + 0x108),&uStack_8c,auStack_b8);
    piVar3 = uStack_98._4_4_;
    if ((uStack_98._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar4 = piStack_9c[1], piStack_9c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_a8._4_4_;
    if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (cStack_81 < '\0') {
      unnamed_function_14769(uStack_8c);
    }
  }
  if ((*(int *)(param1 + 0x80) == 0) ||
     (*(char *)(*(int *)(*(int *)(param1 + 0x80) + 0x1c) + 0x62) == '\0')) {
    if (*(int *)(param1 + 0x84) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)(*(int *)(*(int *)(param1 + 0x84) + 4) != 0);
    }
  }
  else {
    uVar5 = 1;
  }
  if (*(int *)(param1 + 0x80) != 0) {
    unnamed_function_9907(*(int *)(param1 + 0x80),uVar5 & (param2 ^ 1));
  }
  if (*(int *)(param1 + 0x84) != 0) {
    unnamed_function_9811(*(int *)(param1 + 0x84),param2 | uVar5 == 0);
  }
  if (uVar5 != 0) {
    *(undefined1 *)(param1 + 0xec1) = 0;
    uStack_3c = 1;
    cStack_1 = '\x05';
    uStack_c = uRam00145516;
    uStack_8 = uRam0014551a;
    uStack_7 = 0;
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x48,&uStack_c,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piStack_24[2];
      if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar3 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return uVar5 | bVar1;
}



/* F11954   WASM index 11954  Address 0x80d3eb1d */

void unnamed_function_11954(int *param1,int param2)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    piVar1 = *(int **)(param1_00 + 0x54);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x4c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1_00 + 0x44);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1_00 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x1c));
    }
    if (*(char *)(param1_00 + 0x1b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x10));
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11955   WASM index 11955  Address 0x80d3ec6b */

void unnamed_function_11955(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  iVar2 = *(int *)(*piVar1 + 100) + piVar1[1] * 0x28;
  *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | piVar1[2];
  return;
}



/* F11956   WASM index 11956  Address 0x80d3ec94 */

void unnamed_function_11956(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  iVar2 = *(int *)(*piVar1 + 100) + piVar1[1] * 0x28;
  *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) & (piVar1[2] ^ 0xffffffffU);
  return;
}



/* F11957   WASM index 11957  Address 0x80d3ecc1 */

void unnamed_function_11957(int param1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint param2;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  int *piStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 auStack_a8 [2];
  undefined1 auStack_a0 [16];
  int *piStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [20];
  int *piStack_5c;
  int *piStack_54;
  int *piStack_4c;
  undefined4 auStack_44 [2];
  char cStack_39;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  param2 = 0;
  iVar2 = -0x168;
  do {
    if (param2 < *(uint *)(param1 + 0x44)) {
      iVar4 = *(int *)(param1 + 0x40) + iVar2;
      auStack_28 = *(undefined1 (*) [16])(iVar4 + 0x168);
      iVar6 = *(int *)(iVar4 + 0x17c);
      auStack_18 = *(undefined1 (*) [8])(iVar4 + 0x178);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      uStack_10 = *(undefined4 *)(iVar4 + 0x180);
      piStack_c = *(int **)(iVar4 + 0x184);
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      uStack_8 = *(undefined4 *)(iVar4 + 0x188);
      piStack_4 = *(int **)(iVar4 + 0x18c);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    else {
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      _auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
    }
    uVar7 = *(undefined4 *)(param1 + 0x10);
    export::_ZNSt3__29to_stringEi(auStack_44,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_44,0,0x138503,2);
    iStack_30 = *(int *)(puVar3 + 1);
    uStack_38 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    iVar4 = unnamed_function_7010(auStack_28);
    if (iVar4 == 0) {
      uStack_d8 = 0;
      _auStack_e8 = ZEXT816(0);
      auStack_f8 = ZEXT816(0);
    }
    else {
      auStack_f8 = auStack_28;
      if (auStack_18._4_4_ != 0) {
        *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
      }
      _auStack_e8 = _auStack_18;
      if (piStack_c != (int *)0x0) {
        *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
      }
      uStack_d8 = CONCAT44(piStack_4,uStack_8);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    uStack_108 = 0;
    auStack_118 = ZEXT816(0);
    auStack_120[0] = 5;
    piStack_fc = (int *)export::_Znwm(0x18);
    piStack_fc[5] = 0;
    *piStack_fc = 0x174360;
    *(undefined1 (*) [16])(piStack_fc + 1) = ZEXT816(0);
    piStack_100 = piStack_fc + 3;
    unnamed_function_8929(&uStack_d0,auStack_f8,auStack_120,64.0,0);
    uVar1 = uStack_b0;
    auStack_a0._4_4_ = uStack_cc;
    auStack_a0._0_4_ = uStack_d0;
    auStack_a0._8_4_ = iStack_c8;
    auStack_a0._12_4_ = uStack_c4;
    uStack_74 = 1;
    auStack_a8[0] = 0x147e89;
    piStack_90 = auStack_c0._0_4_;
    piStack_8c = auStack_c0._4_4_;
    uStack_88 = auStack_c0._8_4_;
    piStack_84 = auStack_c0._12_4_;
    uStack_b0 = 0;
    uStack_80 = (undefined4)uVar1;
    piStack_7c = (int *)((ulonglong)uVar1 >> 0x20);
    puStack_78 = auStack_a8;
    uStack_130 = CONCAT44(1,puStack_78);
    _auStack_c0 = ZEXT816(0);
    unnamed_function_5756(auStack_70,&uStack_130);
    unnamed_function_12909(uVar7,&uStack_38,auStack_70);
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
    piVar5 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar7 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar5 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = uStack_108._4_4_;
    if ((uStack_108._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar7 = auStack_118._12_4_;
    if (((int *)auStack_118._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_118._12_4_ + 4), *(int *)(auStack_118._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_118._12_4_ + 8) * 4))(auStack_118._12_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    piVar5 = uStack_d8._4_4_;
    if ((uStack_d8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_d8._4_4_[1], uStack_d8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_d8._4_4_ + 8) * 4))(uStack_d8._4_4_);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar7 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(auStack_44[0]);
    }
    uVar7 = *(undefined4 *)(param1 + 0x10);
    export::_ZNSt3__29to_stringEi(auStack_f8,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_f8,0,0x143b16,6);
    iStack_c8 = *(int *)(puVar3 + 1);
    uStack_d0 = (undefined4)*puVar3;
    uStack_cc = (undefined4)((ulonglong)*puVar3 >> 0x20);
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    iVar4 = unnamed_function_7010(auStack_28);
    auStack_a0._8_8_ = 0;
    auStack_a0[0] = 3;
    auStack_a8[0] = 0x137288;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    iVar6 = export::_Znwm(0x20);
    piVar5[5] = -0x7fffffe0;
    iVar8 = 0x17;
    if (iVar4 == 0) {
      iVar8 = 0x18;
    }
    piVar5[4] = iVar8;
    piVar5[3] = iVar6;
    if (iVar8 != 0) {
      uVar9 = 0x16b95d;
      if (iVar4 == 0) {
        uVar9 = 0x16b975;
      }
      memory_copy(0,0,iVar8,uVar9,iVar6);
    }
    *(undefined1 *)(iVar6 + iVar8) = 0;
    uStack_88 = 0;
    piStack_84 = (int *)0x0;
    uStack_80 = 0;
    piStack_7c = (int *)0x0;
    uStack_124 = 1;
    piStack_90 = piVar5 + 3;
    puStack_128 = auStack_a8;
    uStack_138 = CONCAT44(1,puStack_128);
    piStack_8c = piVar5;
    unnamed_function_5756(auStack_70,&uStack_138);
    unnamed_function_12909(uVar7,&uStack_d0,auStack_70);
    piVar5 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar4 = piStack_54[1], piStack_54[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
    piVar5 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769(uStack_d0);
    }
    if (auStack_f8[0xb] < '\0') {
      unnamed_function_14769(auStack_f8._0_4_);
    }
    piVar5 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar7 = auStack_18._4_4_;
    if (((int *)auStack_18._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
      iVar4 = *(int *)(uVar7 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar7 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
      }
    }
    param2 = param2 + 1;
    iVar2 = iVar2 + 0x28;
  } while (iVar2 != 0);
  return;
}



/* F11958   WASM index 11958  Address 0x80d3f9d3 */

void unnamed_function_11958(int param1)

{
  bool bVar1;
  undefined4 param1_00;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  undefined4 ****ppppuVar7;
  int iVar8;
  undefined4 param1_01;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  int iVar18;
  int param2;
  undefined8 uVar19;
  int iVar20;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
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
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined1 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_168;
  int iStack_160;
  undefined1 auStack_158 [4];
  undefined1 auStack_154 [12];
  int *piStack_148;
  int *piStack_144;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  int *piStack_134;
  undefined1 auStack_130 [20];
  int *piStack_11c;
  int *piStack_114;
  int *piStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined3 uStack_fc;
  undefined4 uStack_f9;
  char cStack_f5;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 ***pppuStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  int *piStack_bc;
  int *piStack_b4;
  int *piStack_ac;
  undefined4 ***pppuStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [2];
  undefined1 uStack_80;
  undefined2 uStack_7f;
  char cStack_7d;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [12];
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined8 uStack_30;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param2 = 0;
  param1_01 = *(undefined4 *)(param1 + 0x10);
  param1_00 = unnamed_function_8312();
  do {
    export::_ZNSt3__29to_stringEi(auStack_88,param2);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_88,0,0x147d7c,2);
    uStack_10 = *puVar2;
    *puVar2 = 0;
    uStack_8 = *(undefined4 *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    if (cStack_7d < '\0') {
      unnamed_function_14769(auStack_88[0]);
    }
    iVar9 = *(int *)(param1 + 0x58 + param2 * 4);
    puVar2 = (undefined8 *)uStack_10;
    if (iVar9 == 0) {
      iVar20 = (int)uStack_8._3_1_;
      iVar9 = uStack_10._4_4_;
      if (-1 < iVar20) {
        iVar9 = iVar20;
      }
      uVar15 = iVar9 + 7;
      if (0x7fffffee < uVar15) goto code_r0x80d42cff;
      if (uVar15 < 0xb) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      puVar3 = puVar2;
      if (-1 < iVar20) {
        puVar3 = &uStack_10;
      }
      bVar1 = iVar9 != 0;
      if (bVar1) {
        memory_copy(0,0,iVar9,puVar3,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar9);
      *(undefined1 *)((int)puVar16 + 7) = 0;
      *(uint *)((int)puVar16 + 3) = CONCAT31(uRam001380a6,uRam001380a2._3_1_);
      *puVar16 = uRam001380a2;
      uStack_78 = 0;
      uStack_80 = 3;
      auStack_88[0] = 0x130738;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar16 + 0x17) = 0;
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      *(undefined1 *)(puVar16 + 3) = 0;
      _auStack_68 = ZEXT816(0);
      uStack_17c = 1;
      uStack_70 = CONCAT44(puVar16,puVar16 + 3);
      puStack_180 = auStack_88;
      uStack_1e0 = CONCAT44(1,puStack_180);
      unnamed_function_5756(auStack_158,&uStack_1e0);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      uVar15 = iVar9 + 5;
      if (0x7fffffee < uVar15) goto code_r0x80d42cff;
      if (iVar9 < 6) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      if (bVar1) {
        memory_copy(0,0,iVar9,puVar3,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar9);
      *(undefined1 *)(puVar16 + 1) = uRam001439c2;
      *puVar16 = uRam001439be;
      *(undefined1 *)((int)puVar16 + 5) = 0;
      uStack_78 = 0;
      uStack_80 = 3;
      auStack_88[0] = 0x130738;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar16 + 0x17) = 5;
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      *(undefined1 *)((int)puVar16 + 0x11) = 0;
      _auStack_68 = ZEXT816(0);
      puVar16[3] = uRam0014ffc1;
      *(undefined1 *)(puVar16 + 4) = uRam0014ffc5;
      uStack_184 = 1;
      uStack_70 = CONCAT44(puVar16,puVar16 + 3);
      puStack_188 = auStack_88;
      uStack_1e8 = CONCAT44(1,puStack_188);
      unnamed_function_5756(auStack_158,&uStack_1e8);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      uVar15 = iVar9 + 6;
      if (iVar9 < 5) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      if (bVar1) {
        memory_copy(0,0,iVar9,puVar3,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar9);
      *(undefined2 *)(puVar16 + 1) = uRam00143d22;
      *puVar16 = uRam00143d1e;
      *(undefined1 *)((int)puVar16 + 6) = 0;
      uStack_78 = 0;
      uStack_80 = 3;
      auStack_88[0] = 0x130738;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar16 + 0x17) = 0;
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      *(undefined1 *)(puVar16 + 3) = 0;
      _auStack_68 = ZEXT816(0);
      uStack_18c = 1;
      uStack_70 = CONCAT44(puVar16,puVar16 + 3);
      puStack_190 = auStack_88;
      uStack_1f0 = CONCAT44(1,puStack_190);
      unnamed_function_5756(auStack_158,&uStack_1f0);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      auStack_154._4_4_ = 0x13c1a8;
      auStack_154._8_4_ = 0x13fe97;
      _auStack_158 = 0x13ba2700000000;
      auStack_158 = (undefined1  [4])0x13835d;
      iVar18 = 0;
      do {
        uVar17 = *(undefined4 *)(auStack_158 + iVar18);
        iVar8 = unnamed_function_14745(uVar17);
        uVar15 = iVar8 + iVar9;
        if (0x7fffffee < uVar15) goto code_r0x80d42cff;
        if (uVar15 < 0xb) {
          uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
          ppppuVar7 = &pppuStack_d0;
        }
        else {
          ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
          uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
          pppuStack_d0 = ppppuVar7;
          uStack_cc = uVar15;
        }
        if (bVar1) {
          memory_copy(0,0,iVar9,puVar3,ppppuVar7);
        }
        if (iVar8 != 0) {
          memory_copy(0,0,iVar8,uVar17,(int)ppppuVar7 + iVar9);
        }
        *(undefined1 *)((int)ppppuVar7 + iVar9 + iVar8) = 0;
        unnamed_function_11940(auStack_88,0);
        unnamed_function_12909(param1_01,&pppuStack_d0,auStack_88);
        uVar17 = auStack_64._0_4_;
        if (((int *)auStack_64._0_4_ != (int *)0x0) &&
           (iVar8 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar8 + -1,
           iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
          iVar8 = *(int *)(uVar17 + 8);
          if ((iVar8 == 0) || (*(int *)(uVar17 + 8) = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        piVar6 = uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_78._4_4_;
        if ((uStack_78._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
          iVar8 = piVar6[2];
          if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (uStack_c8 < 0) {
          unnamed_function_14769(pppuStack_d0);
        }
        iVar18 = iVar18 + 4;
      } while (iVar18 != 0x10);
    }
    else {
      iVar18 = (int)uStack_8._3_1_;
      iVar20 = uStack_10._4_4_;
      if (-1 < iVar18) {
        iVar20 = iVar18;
      }
      uVar15 = iVar20 + 7;
      if (0x7fffffee < uVar15) goto code_r0x80d42cff;
      if (uVar15 < 0xb) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      if (-1 < iVar18) {
        puVar2 = &uStack_10;
      }
      bVar1 = iVar20 != 0;
      if (bVar1) {
        memory_copy(0,0,iVar20,puVar2,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar20);
      *(undefined1 *)((int)puVar16 + 7) = 0;
      *(uint *)((int)puVar16 + 3) = CONCAT31(uRam001380a6,uRam001380a2._3_1_);
      *puVar16 = uRam001380a2;
      export::_ZNSt3__29to_stringEi(&uStack_100,param2 + 1);
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_100,0,0x16dcea,5);
      uVar19 = *puVar3;
      *puVar3 = 0;
      uVar17 = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = 0;
      uStack_78 = 0;
      uStack_80 = 3;
      auStack_88[0] = 0x130738;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      puVar16[5] = uVar17;
      *(undefined8 *)(puVar16 + 3) = uVar19;
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      _auStack_68 = ZEXT816(0);
      uStack_14 = 1;
      uStack_70 = CONCAT44(puVar16,puVar16 + 3);
      puStack_18 = auStack_88;
      uStack_198 = CONCAT44(1,puStack_18);
      unnamed_function_5756(auStack_158,&uStack_198);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (cStack_f5 < '\0') {
        unnamed_function_14769(uStack_100);
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      uVar15 = iVar20 + 5;
      if (0x7fffffee < uVar15) goto code_r0x80d42cff;
      if (iVar20 < 6) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      if (bVar1) {
        memory_copy(0,0,iVar20,puVar2,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar20);
      *(undefined1 *)(puVar16 + 1) = uRam001439c2;
      *puVar16 = uRam001439be;
      *(undefined1 *)((int)puVar16 + 5) = 0;
      auStack_88[0] = 0x130738;
      if (*(char *)(iVar9 + 0x1b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_158,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14));
      }
      else {
        auStack_154._4_4_ = *(undefined4 *)(iVar9 + 0x18);
        _auStack_158 = *(undefined8 *)(iVar9 + 0x10);
      }
      uStack_78 = 0;
      uStack_80 = 3;
      puVar16 = (undefined4 *)export::_Znwm(0x18);
      *puVar16 = 0x174328;
      *(undefined8 *)(puVar16 + 1) = 0;
      _auStack_68 = ZEXT816(0);
      puVar16[5] = auStack_154._4_4_;
      *(undefined8 *)(puVar16 + 3) = _auStack_158;
      uStack_1c = 1;
      uStack_70 = CONCAT44(puVar16,puVar16 + 3);
      puStack_20 = auStack_88;
      uStack_1a0 = CONCAT44(1,puStack_20);
      unnamed_function_5756(auStack_158,&uStack_1a0);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      if (cRam001ef3d8 == '\0') {
        uStack_1f4 = 0x20;
        uStack_1f8 = 0x14a667;
        uStack_200 = 0x200014a667;
        unnamed_function_7018(0x1ef3b0,&uStack_200,0);
        unnamed_function_14685(0x24b6);
        cRam001ef3d8 = '\x01';
      }
      puVar4 = (undefined1 *)unnamed_function_7012(0x1ef3b0,*(undefined4 *)(iVar9 + 0xc));
      if (cRam001ef3a8 == '\0') {
        uStack_1f4 = 0x39;
        uStack_1f8 = 0x14fd1f;
        uStack_200 = 0x390014fd1f;
        unnamed_function_7018(0x1ef380,&uStack_200,0);
        unnamed_function_14685(0x24b5);
        cRam001ef3a8 = '\x01';
      }
      uVar15 = iVar20 + 6;
      pauVar5 = (undefined1 (*) [16])unnamed_function_7012(0x1ef380,*(undefined4 *)(iVar9 + 0xc));
      if (iVar20 < 5) {
        uStack_c8 = CONCAT13((char)uVar15,(undefined3)uStack_c8);
        ppppuVar7 = &pppuStack_d0;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_c8 = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_d0 = ppppuVar7;
        uStack_cc = uVar15;
      }
      if (bVar1) {
        memory_copy(0,0,iVar20,puVar2,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar20);
      *(undefined2 *)(puVar16 + 1) = uRam00143d22;
      *puVar16 = uRam00143d1e;
      *(undefined1 *)((int)puVar16 + 6) = 0;
      iVar18 = unnamed_function_7010(puVar4);
      if (iVar18 == 0) {
        piVar13 = (int *)0x0;
        piVar6 = (int *)export::_Znwm(0x18);
        *(undefined1 *)((int)piVar6 + 0x17) = 0;
        *piVar6 = 0x174328;
        piVar6[1] = 0;
        piVar6[2] = 0;
        *(undefined1 *)(piVar6 + 3) = 0;
        piVar10 = piVar6 + 3;
        uStack_80 = 3;
        uStack_78 = 0;
        uVar12 = 0;
        piVar11 = (int *)0x0;
        uVar17 = 0;
      }
      else {
        uStack_100._0_3_ = (undefined3)*(undefined4 *)(puVar4 + 1);
        uStack_100._3_1_ = (undefined1)*(undefined4 *)(puVar4 + 4);
        uStack_fc = (undefined3)((uint)*(undefined4 *)(puVar4 + 4) >> 8);
        piVar10 = *(int **)(puVar4 + 0x10);
        uStack_78 = *(undefined8 *)(puVar4 + 8);
        uStack_80 = *puVar4;
        piVar6 = *(int **)(puVar4 + 0x14);
        if (piVar6 != (int *)0x0) {
          piVar6[1] = piVar6[1] + 1;
        }
        uVar17 = *(undefined4 *)(puVar4 + 0x18);
        piVar11 = *(int **)(puVar4 + 0x1c);
        if (piVar11 != (int *)0x0) {
          piVar11[1] = piVar11[1] + 1;
        }
        uVar12 = *(undefined4 *)(puVar4 + 0x20);
        piVar13 = *(int **)(puVar4 + 0x24);
        if (piVar13 == (int *)0x0) {
          piVar13 = (int *)0x0;
        }
        else {
          piVar13[1] = piVar13[1] + 1;
        }
      }
      uStack_7f = (undefined2)uStack_100;
      cStack_7d = (char)((uint)uStack_100 >> 0x10);
      uStack_7c = CONCAT31(uStack_fc,uStack_100._3_1_);
      auStack_88[0] = 0x130738;
      uStack_70 = CONCAT44(piVar6,piVar10);
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      auStack_64._0_4_ = piVar11;
      auStack_68 = (undefined1  [4])uVar17;
      if (piVar11 != (int *)0x0) {
        piVar11[1] = piVar11[1] + 1;
      }
      auStack_64._4_4_ = uVar12;
      auStack_64._8_4_ = piVar13;
      if (piVar13 != (int *)0x0) {
        piVar13[1] = piVar13[1] + 1;
      }
      iVar18 = unnamed_function_7010(pauVar5);
      if (iVar18 == 0) {
        uStack_8c = 0xd;
        uStack_90 = 0x143c5a;
        uStack_1a8 = 0xd00143c5a;
        uVar17 = unnamed_function_7014(param1_00,&uStack_1a8);
        uStack_94 = 5;
        uStack_98 = 0x137288;
        uStack_1b0 = 0x500137288;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(uVar17,&uStack_1b0);
      }
      uStack_58 = 0x137288;
      auStack_50 = *pauVar5;
      iVar18 = *(int *)(pauVar5[1] + 4);
      auStack_3c._0_4_ = iVar18;
      auStack_40 = (undefined1  [4])*(undefined4 *)pauVar5[1];
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      auStack_3c._4_4_ = *(undefined4 *)(pauVar5[1] + 8);
      auStack_3c._8_4_ = *(undefined4 *)(pauVar5[1] + 0xc);
      if (auStack_3c._8_4_ != 0) {
        *(int *)(auStack_3c._8_4_ + 4) = *(int *)(auStack_3c._8_4_ + 4) + 1;
      }
      iVar18 = *(int *)(pauVar5[2] + 4);
      uStack_30 = *(undefined8 *)pauVar5[2];
      if (iVar18 != 0) {
        *(int *)(iVar18 + 4) = *(int *)(iVar18 + 4) + 1;
      }
      uStack_24 = 2;
      puStack_28 = auStack_88;
      uStack_1b8 = CONCAT44(2,puStack_28);
      unnamed_function_5756(auStack_158,&uStack_1b8);
      unnamed_function_12909(param1_01,&pppuStack_d0,auStack_158);
      piVar10 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar18 = piStack_134[1], piStack_134[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar18 = piVar10[2];
        if ((iVar18 == 0) || (piVar10[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar10 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar18 = piStack_144[1], piStack_144[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar18 = piVar10[2];
        if ((iVar18 == 0) || (piVar10[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar18 = piVar10[2];
        if ((iVar18 == 0) || (piVar10[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      uVar17 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar10 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar10[2];
        if ((iVar18 == 0) || (piVar10[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if ((piVar13 != (int *)0x0) && (iVar18 = piVar13[1], piVar13[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar18 = piVar13[2];
        if ((iVar18 == 0) || (piVar13[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      if ((piVar11 != (int *)0x0) && (iVar18 = piVar11[1], piVar11[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
        iVar18 = piVar11[2];
        if ((iVar18 == 0) || (piVar11[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      if ((piVar6 != (int *)0x0) && (iVar18 = piVar6[1], piVar6[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_c8 < 0) {
        unnamed_function_14769(pppuStack_d0);
      }
      uVar14 = iVar20 + 4;
      if (0x7fffffee < uVar14) goto code_r0x80d42cff;
      if (iVar20 < 7) {
        auStack_154[7] = (char)uVar14;
        puVar4 = auStack_158;
      }
      else {
        puVar4 = (undefined1 *)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
        auStack_154._4_4_ = (uVar14 & 0x7ffffff0) + 0x80000010;
        auStack_154._0_4_ = uVar14;
        auStack_158 = (undefined1  [4])puVar4;
      }
      if (bVar1) {
        memory_copy(0,0,iVar20,puVar2,puVar4);
      }
      *(undefined4 *)(puVar4 + iVar20) = 0x7261622e;
      *(undefined1 *)((int)(puVar4 + iVar20) + 4) = 0;
      unnamed_function_11940(auStack_88,1);
      unnamed_function_12909(param1_01,auStack_158,auStack_88);
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar18 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar18 + -1,
         iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar18 = *(int *)(uVar17 + 8);
        if ((iVar18 == 0) || (*(int *)(uVar17 + 8) = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar18 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar18 = piVar6[2];
        if ((iVar18 == 0) || (piVar6[2] = iVar18 + -1, iVar18 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (auStack_154[7] < '\0') {
        unnamed_function_14769(auStack_158);
      }
      if (iVar20 < 5) {
        uStack_9c = CONCAT13((char)uVar15,(undefined3)uStack_9c);
        ppppuVar7 = &pppuStack_a4;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_9c = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_a4 = ppppuVar7;
        uStack_a0 = uVar15;
      }
      if (bVar1) {
        memory_copy(0,0,iVar20,puVar2,ppppuVar7);
      }
      puVar16 = (undefined4 *)((int)ppppuVar7 + iVar20);
      *(undefined2 *)(puVar16 + 1) = uRam0013ba2b;
      *puVar16 = uRam0013ba27;
      *(undefined1 *)((int)puVar16 + 6) = 0;
      if (*(char *)(iVar9 + 0x28) == '\x01') {
        iVar20 = *(int *)(iVar9 + 0x20);
        if (-1 < *(char *)(iVar9 + 0x27)) {
          iVar20 = (int)*(char *)(iVar9 + 0x27);
        }
        if (iVar20 == 0) goto code_r0x80d41482;
        uStack_70 = 0;
        _auStack_68 = ZEXT816(0);
        uStack_78 = 0x3ff0000000000000;
        uStack_80 = 1;
        auStack_88[0] = 0x14467c;
        if (*(char *)(iVar9 + 0x27) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_168,*(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x20));
        }
        else {
          iStack_160 = *(int *)(iVar9 + 0x24);
          uStack_168 = *(undefined8 *)(iVar9 + 0x1c);
        }
        auStack_154._4_8_ = 0;
        stack0xfffffea9 = (uint7)((ulonglong)_auStack_158 >> 8);
        auStack_158[0] = 3;
        piStack_144 = (int *)export::_Znwm(0x18);
        *piStack_144 = 0x174328;
        piStack_144[1] = 0;
        piStack_144[2] = 0;
        _auStack_140 = ZEXT816(0);
        *(undefined8 *)(piStack_144 + 3) = uStack_168;
        piStack_144[5] = iStack_160;
        uStack_168 = 0;
        iStack_160 = 0;
        piStack_148 = piStack_144 + 3;
        unnamed_function_9815(auStack_130);
        uStack_104 = 2;
        puStack_108 = auStack_158;
        uStack_1c0 = CONCAT44(2,puStack_108);
        unnamed_function_5755(&uStack_100,&uStack_1c0);
        uStack_30 = uStack_e0;
        auStack_50._4_3_ = uStack_fc;
        auStack_50._0_4_ = uStack_100;
        auStack_50._7_4_ = uStack_f9;
        auStack_50[0xb] = cStack_f5;
        auStack_50._12_4_ = uStack_f4;
        uStack_d4 = 2;
        uStack_58 = 0x147457;
        _auStack_40 = _auStack_f0;
        uStack_e0 = 0;
        puStack_d8 = auStack_88;
        uStack_1c8 = CONCAT44(2,puStack_d8);
        _auStack_f0 = ZEXT816(0);
        unnamed_function_5756(&pppuStack_d0,&uStack_1c8);
        unnamed_function_12909(param1_01,&pppuStack_a4,&pppuStack_d0);
        piVar6 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar20 = piStack_ac[1], piStack_ac[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar20 = piStack_b4[1], piStack_b4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar20 = piStack_bc[1], piStack_bc[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar17 = auStack_3c._8_4_;
        if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        uVar17 = auStack_3c._0_4_;
        if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        uVar17 = auStack_64._8_4_;
        if (((int *)auStack_64._8_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        uVar17 = auStack_64._0_4_;
        if (((int *)auStack_64._0_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        piVar6 = uStack_70._4_4_;
        if ((uStack_70._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_e0._4_4_;
        if ((uStack_e0._4_4_ != (int *)0x0) &&
           (iVar20 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar20 = piStack_e4[1], piStack_e4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar17 = auStack_f0._4_4_;
        if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        piVar6 = piStack_10c;
        if ((piStack_10c != (int *)0x0) &&
           (iVar20 = piStack_10c[1], piStack_10c[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_114;
        if ((piStack_114 != (int *)0x0) &&
           (iVar20 = piStack_114[1], piStack_114[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_11c;
        if ((piStack_11c != (int *)0x0) &&
           (iVar20 = piStack_11c[1], piStack_11c[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_134;
        if ((piStack_134 != (int *)0x0) &&
           (iVar20 = piStack_134[1], piStack_134[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar17 = auStack_140._4_4_;
        if (((int *)auStack_140._4_4_ != (int *)0x0) &&
           (iVar20 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar20 + -1,
           iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
          iVar20 = *(int *)(uVar17 + 8);
          if ((iVar20 == 0) || (*(int *)(uVar17 + 8) = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
          }
        }
        piVar6 = piStack_144;
        if ((piStack_144 != (int *)0x0) &&
           (iVar20 = piStack_144[1], piStack_144[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        if (iStack_160 < 0) {
          unnamed_function_14769((undefined4)uStack_168);
        }
      }
      else {
code_r0x80d41482:
        unnamed_function_11940(&pppuStack_d0,1);
        unnamed_function_12909(param1_01,&pppuStack_a4,&pppuStack_d0);
        piVar6 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar20 = piStack_ac[1], piStack_ac[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_b4;
        if ((piStack_b4 != (int *)0x0) &&
           (iVar20 = piStack_b4[1], piStack_b4[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar20 = piStack_bc[1], piStack_bc[1] = iVar20 + -1, iVar20 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
          iVar20 = piVar6[2];
          if ((iVar20 == 0) || (piVar6[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      if (uStack_9c < 0) {
        unnamed_function_14769(pppuStack_a4);
      }
      iVar20 = (int)uStack_8._3_1_;
      iVar18 = uStack_10._4_4_;
      if (-1 < iVar20) {
        iVar18 = iVar20;
      }
      uVar15 = iVar18 + 6;
      if (0x7fffffee < uVar15) {
code_r0x80d42cff:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar2 = (undefined8 *)uStack_10;
      if (uVar15 < 0xb) {
        auStack_154[7] = (char)uVar15;
        puVar4 = auStack_158;
      }
      else {
        puVar4 = (undefined1 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        auStack_154._4_4_ = (uVar15 & 0x7ffffff0) + 0x80000010;
        auStack_154._0_4_ = uVar15;
        auStack_158 = (undefined1  [4])puVar4;
      }
      puVar3 = puVar2;
      if (-1 < iVar20) {
        puVar3 = &uStack_10;
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,puVar3,puVar4);
      }
      puVar16 = (undefined4 *)(puVar4 + iVar18);
      *(undefined1 *)((int)puVar16 + 6) = 0;
      *(undefined2 *)(puVar16 + 1) = uRam0013c1ac;
      *puVar16 = uRam0013c1a8;
      unnamed_function_11940(auStack_88,1);
      unnamed_function_12909(param1_01,auStack_158,auStack_88);
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar8 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar8 + -1,
         iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar8 = *(int *)(uVar17 + 8);
        if ((iVar8 == 0) || (*(int *)(uVar17 + 8) = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar8 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
        iVar8 = piVar6[2];
        if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (auStack_154[7] < '\0') {
        unnamed_function_14769(auStack_158);
      }
      if (0x7fffffe5 < iVar18) goto code_r0x80d42cff;
      uVar15 = iVar18 + 9;
      if (iVar18 < 2) {
        uStack_9c = CONCAT13((char)uVar15,(undefined3)uStack_9c);
        ppppuVar7 = &pppuStack_a4;
      }
      else {
        ppppuVar7 = (undefined4 ****)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_9c = (uVar15 & 0x7ffffff0) + 0x80000010;
        pppuStack_a4 = ppppuVar7;
        uStack_a0 = uVar15;
      }
      if (iVar18 != 0) {
        memory_copy(0,0,iVar18,puVar3,ppppuVar7);
      }
      puVar3 = (undefined8 *)((int)ppppuVar7 + iVar18);
      *(undefined1 *)(puVar3 + 1) = uRam0013fe9f;
      *puVar3 = uRam0013fe97;
      *(undefined1 *)((int)puVar3 + 9) = 0;
      uStack_70 = 0;
      _auStack_68 = ZEXT816(0);
      uStack_78 = 0x3ff0000000000000;
      uStack_80 = 1;
      auStack_88[0] = 0x14467c;
      if (cRam001ef378 == '\0') {
        uStack_1f4 = 0x56;
        uStack_1f8 = 0x14db49;
        uStack_200 = 0x560014db49;
        unnamed_function_7018(0x1ef350,&uStack_200,0);
        unnamed_function_14685(0x24b4);
        cRam001ef378 = '\x01';
      }
      pauVar5 = (undefined1 (*) [16])unnamed_function_7012(0x1ef350,*(undefined4 *)(iVar9 + 0xc));
      _auStack_158 = *pauVar5;
      piStack_148 = *(int **)pauVar5[1];
      piStack_144 = *(int **)(pauVar5[1] + 4);
      if (piStack_144 != (int *)0x0) {
        piStack_144[1] = piStack_144[1] + 1;
      }
      iVar9 = *(int *)(pauVar5[1] + 0xc);
      auStack_140 = *(undefined1 (*) [8])(pauVar5[1] + 8);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      uStack_138 = *(undefined4 *)pauVar5[2];
      piStack_134 = *(int **)(pauVar5[2] + 4);
      if (piStack_134 != (int *)0x0) {
        *(int *)((int)piStack_134 + 4) = *(int *)((int)piStack_134 + 4) + 1;
      }
      unnamed_function_9815(auStack_130);
      uStack_174 = 2;
      puStack_178 = auStack_158;
      uStack_1d0 = CONCAT44(2,puStack_178);
      unnamed_function_5755(&uStack_100,&uStack_1d0);
      uStack_30 = uStack_e0;
      auStack_50._4_3_ = uStack_fc;
      auStack_50._0_4_ = uStack_100;
      auStack_50._7_4_ = uStack_f9;
      auStack_50[0xb] = cStack_f5;
      auStack_50._12_4_ = uStack_f4;
      uStack_16c = 2;
      uStack_58 = 0x147457;
      _auStack_40 = _auStack_f0;
      uStack_e0 = 0;
      puStack_170 = auStack_88;
      uStack_1d8 = CONCAT44(2,puStack_170);
      _auStack_f0 = ZEXT816(0);
      unnamed_function_5756(&pppuStack_d0,&uStack_1d8);
      unnamed_function_12909(param1_01,&pppuStack_a4,&pppuStack_d0);
      piVar6 = piStack_ac;
      if ((piStack_ac != (int *)0x0) &&
         (iVar9 = piStack_ac[1], piStack_ac[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar9 = piStack_b4[1], piStack_b4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar9 = piStack_bc[1], piStack_bc[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_30._4_4_;
      if ((uStack_30._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_3c._8_4_;
      if (((int *)auStack_3c._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_3c._8_4_ + 4), *(int *)(auStack_3c._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._8_4_ + 8) * 4))(auStack_3c._8_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_3c._0_4_;
      if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._8_4_;
      if (((int *)auStack_64._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_64._8_4_ + 4), *(int *)(auStack_64._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._8_4_ + 8) * 4))(auStack_64._8_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      uVar17 = auStack_64._0_4_;
      if (((int *)auStack_64._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_64._0_4_ + 4), *(int *)(auStack_64._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_64._0_4_ + 8) * 4))(auStack_64._0_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uStack_70._4_4_);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = uStack_e0._4_4_;
      if ((uStack_e0._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_e0._4_4_[1], uStack_e0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_e0._4_4_ + 8) * 4))(uStack_e0._4_4_);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar9 = piStack_e4[1], piStack_e4[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_f0._4_4_;
      if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_10c;
      if ((piStack_10c != (int *)0x0) &&
         (iVar9 = piStack_10c[1], piStack_10c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10c + 8) * 4))(piStack_10c);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_114;
      if ((piStack_114 != (int *)0x0) &&
         (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_11c;
      if ((piStack_11c != (int *)0x0) &&
         (iVar9 = piStack_11c[1], piStack_11c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      piVar6 = piStack_134;
      if ((piStack_134 != (int *)0x0) &&
         (iVar9 = piStack_134[1], piStack_134[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      uVar17 = auStack_140._4_4_;
      if (((int *)auStack_140._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_140._4_4_ + 4), *(int *)(auStack_140._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_140._4_4_ + 8) * 4))(auStack_140._4_4_);
        iVar9 = *(int *)(uVar17 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar17 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
      piVar6 = piStack_144;
      if ((piStack_144 != (int *)0x0) &&
         (iVar9 = piStack_144[1], piStack_144[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      if (uStack_9c < 0) {
        unnamed_function_14769(pppuStack_a4);
      }
    }
    if (iVar20 < 0) {
      unnamed_function_14769(puVar2);
    }
    param2 = param2 + 1;
    if (param2 == 3) {
      return;
    }
  } while( true );
}



/* F11959   WASM index 11959  Address 0x80d42d06 */

void unnamed_function_11959(int param1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uStack_78;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar2 = unnamed_function_7011(param1 + 0x18);
  if (iVar2 != 0) {
    _auStack_10 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar3;
    auStack_10 = (undefined1  [4])(puVar3 + 3);
    if (*(int *)(param1 + 0x44) != 0) {
      iVar2 = *(int *)(param1 + 0x44) << 2;
      piVar4 = *(int **)(param1 + 0x40);
      uStack_40 = 0;
      uStack_50 = 2;
      auStack_38 = ZEXT816(0);
      do {
        uStack_78 = CONCAT71(uStack_4f,uStack_50);
        uStack_68 = uStack_40;
        auStack_60 = auStack_38;
        dStack_70 = (double)*piVar4;
        piVar4 = piVar4 + 1;
        dStack_48 = dStack_70;
        unnamed_function_7013(auStack_28,&uStack_78);
        iVar2 = iVar2 + -4;
      } while (iVar2 != 0);
    }
    unnamed_function_11960(param1,param1 + 0x18,auStack_28);
    uVar1 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar2 = *(int *)(uVar1 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar1 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  return;
}



/* F11960   WASM index 11960  Address 0x80d42f47 */

void unnamed_function_11960(int param1,undefined1 (*param2) [16],char *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
  undefined1 auVar4 [12];
  undefined1 auVar5 [11];
  undefined1 auVar6 [12];
  undefined1 auVar7 [11];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [8];
  undefined4 in_register_20000004;
  undefined8 uVar16;
  uint uVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 (*pauVar24) [16];
  undefined4 uVar25;
  undefined4 uVar26;
  char *pcVar27;
  undefined4 *puVar28;
  double dVar29;
  longlong lVar30;
  int iVar31;
  undefined4 uVar32;
  int *piVar33;
  int *piVar34;
  int *piVar35;
  int *piVar36;
  uint uVar37;
  double dVar38;
  int iVar39;
  int iVar40;
  double dVar41;
  undefined1 auVar42 [16];
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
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
  undefined8 *puStack_53c;
  undefined4 uStack_538;
  undefined1 *puStack_534;
  undefined4 uStack_530;
  undefined1 *puStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined8 *puStack_51c;
  undefined4 uStack_518;
  undefined8 *puStack_514;
  undefined4 uStack_510;
  char cStack_509;
  undefined4 uStack_508;
  undefined4 uStack_504;
  undefined8 uStack_500;
  int iStack_4f8;
  undefined1 *puStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined1 *puStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [16];
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  int iStack_4a0;
  int iStack_49c;
  undefined4 uStack_498;
  int iStack_494;
  undefined1 auStack_490 [4];
  int *apiStack_48c [3];
  undefined8 uStack_480;
  undefined4 auStack_478 [2];
  undefined1 uStack_470;
  char cStack_46d;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined4 uStack_448;
  undefined1 auStack_440 [16];
  int *piStack_430;
  int *piStack_42c;
  undefined4 uStack_428;
  int *piStack_424;
  undefined4 uStack_420;
  int *piStack_41c;
  undefined4 uStack_418;
  undefined1 uStack_410;
  undefined8 uStack_408;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  undefined1 auStack_3f8 [16];
  undefined4 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  int iStack_3b0;
  int iStack_3ac;
  undefined4 uStack_3a8;
  int iStack_3a4;
  int *piStack_3a0;
  int *piStack_39c;
  undefined4 uStack_398;
  int *piStack_394;
  undefined4 uStack_390;
  int *piStack_38c;
  undefined1 auStack_388 [20];
  int *piStack_374;
  int *piStack_36c;
  int *piStack_364;
  undefined8 *puStack_360;
  undefined4 uStack_35c;
  undefined1 *puStack_358;
  undefined4 uStack_354;
  undefined1 auStack_350 [20];
  int *piStack_33c;
  int *piStack_334;
  int *piStack_32c;
  undefined1 auStack_328 [8];
  undefined4 uStack_320;
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [8];
  undefined8 uStack_300;
  undefined1 auStack_2f8 [8];
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  undefined1 uStack_2e0;
  undefined8 uStack_2d8;
  int *piStack_2d0;
  int *piStack_2cc;
  undefined1 auStack_2c8 [12];
  int *piStack_2bc;
  undefined4 uStack_2b8;
  undefined1 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined1 auStack_298 [12];
  int *piStack_28c;
  undefined1 *puStack_288;
  undefined4 uStack_284;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [8];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  int aiStack_254 [5];
  undefined1 uStack_240;
  undefined1 uStack_23f;
  undefined1 uStack_23e;
  undefined1 uStack_23d;
  undefined4 *puStack_23c;
  undefined1 uStack_238;
  undefined2 uStack_237;
  char cStack_235;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int *piStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined4 uStack_218;
  int *piStack_214;
  undefined4 uStack_210;
  undefined1 auStack_208 [16];
  int *piStack_1f8;
  int *piStack_1f4;
  undefined1 auStack_1f0 [8];
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined4 uStack_1e0;
  undefined1 uStack_1d8;
  undefined1 auStack_1d0 [8];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined8 uStack_1a0;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined1 uStack_178;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined5 uStack_11a;
  char cStack_115;
  int *piStack_114;
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined2 uStack_ef;
  char cStack_ed;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined2 uStack_4;
  undefined1 uStack_2;
  
  dVar38 = 0.0;
  if ((*param2)[0] == '\x04') {
    auVar42 = *param2;
    uStack_240 = auVar42[0];
    uStack_23f = auVar42[1];
    uStack_23e = auVar42[2];
    uStack_23d = auVar42[3];
    puStack_23c = auVar42._4_4_;
    uStack_238 = auVar42[8];
    uStack_237 = auVar42._9_2_;
    cStack_235 = auVar42[0xb];
    uStack_234 = auVar42._12_4_;
    uStack_230 = *(undefined4 *)param2[1];
    piStack_22c = *(int **)(param2[1] + 4);
    if (piStack_22c != (int *)0x0) {
      piStack_22c[1] = piStack_22c[1] + 1;
    }
    piStack_228 = *(int **)(param2[1] + 8);
    piStack_224 = *(int **)(param2[1] + 0xc);
    if (piStack_224 != (int *)0x0) {
      piStack_224[1] = piStack_224[1] + 1;
    }
    uStack_220 = *(undefined4 *)param2[2];
    piStack_21c = *(int **)(param2[2] + 4);
    if (piStack_21c != (int *)0x0) {
      piStack_21c[1] = piStack_21c[1] + 1;
    }
  }
  else {
    piStack_228 = (int *)0x0;
    piStack_224 = (int *)0x0;
    uStack_220 = 0;
    piStack_21c = (int *)0x0;
    uStack_238 = 0;
    uStack_237 = 0;
    cStack_235 = 0;
    uStack_234 = 0;
    uStack_230 = 0;
    piStack_22c = (int *)0x0;
    uStack_240 = 4;
    piStack_224 = (int *)export::_Znwm(0x18);
    piStack_224[5] = 0;
    *piStack_224 = 0x1743b8;
    *(undefined1 (*) [16])(piStack_224 + 1) = ZEXT816(0);
    piStack_228 = piStack_224 + 3;
  }
  iVar31 = param1 + 0x18;
  unnamed_function_241(iVar31,&uStack_240);
  piVar33 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_224);
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar39 = piStack_22c[1], piStack_22c[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_22c);
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if ((param3 != (char *)0x0) && (*param3 == '\x04')) {
    uVar37 = 0;
    *(undefined4 *)(param1 + 0x44) = 0;
    iVar39 = unnamed_function_7011(param3);
    if (iVar39 != 0) {
      iVar39 = param1 + 0x40;
      do {
        uVar32 = unnamed_function_7012(param3,uVar37);
        iVar40 = unnamed_function_5749(uVar32);
        if (iVar40 == 0) {
          dVar29 = unnamed_function_5753(uVar32);
        }
        else {
          lVar30 = unnamed_function_5751(uVar32);
          dVar29 = (double)lVar30;
        }
        auStack_478[0] = unnamed_function_5280(dVar29);
        in_register_20000004 = (undefined4)((ulonglong)dVar29 >> 0x20);
        puVar28 = (undefined4 *)(*(int *)(param1 + 0x40) + *(int *)(param1 + 0x44) * 4);
        uStack_f8 = CONCAT44(uStack_f8._4_4_,puVar28);
        uStack_238 = (undefined1)iVar39;
        uStack_237 = (undefined2)((uint)iVar39 >> 8);
        cStack_235 = (char)((uint)iVar39 >> 0x18);
        puStack_23c = auStack_478;
        uStack_240 = SUB41(&uStack_f8,0);
        uStack_23f = (undefined1)((uint)&uStack_f8 >> 8);
        uStack_23e = (undefined1)((uint)&uStack_f8 >> 0x10);
        uStack_23d = (undefined1)((uint)&uStack_f8 >> 0x18);
        if (*(int *)(param1 + 0x44) == *(int *)(param1 + 0x48)) {
          unnamed_function_350(&uStack_240);
          puVar28 = (undefined4 *)uStack_f8;
        }
        else {
          *puVar28 = auStack_478[0];
          puVar28 = puVar28 + 1;
        }
        *(int *)(param1 + 0x44) = (int)puVar28 - *(int *)(param1 + 0x40) >> 2;
        uVar17 = unnamed_function_7011(param3);
        uVar37 = uVar37 + 1;
      } while (uVar37 < uVar17);
    }
  }
  uVar32 = *(undefined4 *)(param1 + 0x10);
  uStack_220 = 0;
  piStack_21c = (int *)0x0;
  uStack_230 = 0;
  piStack_22c = (int *)0x0;
  piStack_228 = (int *)0x0;
  piStack_224 = (int *)0x0;
  uStack_240 = 0;
  uStack_23f = 0;
  uStack_23e = 0;
  uStack_23d = 0;
  puStack_23c = (undefined4 *)0x0;
  uStack_238 = 0;
  uStack_237 = 0;
  cStack_235 = 0;
  uStack_234 = 0;
  unnamed_function_4949(auStack_350,&uStack_240);
  piVar33 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_224);
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_22c;
  if ((piStack_22c != (int *)0x0) &&
     (iVar39 = piStack_22c[1], piStack_22c[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_22c);
    (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar17 = unnamed_function_7011(auStack_350);
  cStack_115 = '\x05';
  uStack_11b = 0;
  uStack_120 = uRam00130bd6;
  uStack_11c = uRam00130bda;
  uStack_35c = 1;
  uStack_e0 = 0;
  piStack_dc = (int *)0x0;
  uVar37 = 0x40;
  if (0x40 < uVar17) {
    uVar37 = uVar17;
  }
  uStack_e8 = CEIL((double)uVar37 * 0.125) * 69.0;
  uStack_f0 = 2;
  uStack_f8 = CONCAT44(uStack_f8._4_4_,0x152ecf);
  uStack_d8 = 0;
  piStack_d4 = (int *)0x0;
  uStack_d0 = 0;
  piStack_cc = (int *)0x0;
  puStack_360 = &uStack_f8;
  uStack_548 = CONCAT44(1,puStack_360);
  unnamed_function_5756(auStack_318,&uStack_548);
  auVar9 = _auStack_2f8;
  uStack_354 = 1;
  uStack_240 = 0xc1;
  uStack_23f = 0x36;
  uStack_23e = 0x13;
  uStack_23d = 0;
  uStack_238 = auStack_318[0];
  uStack_237 = auStack_318._1_2_;
  cStack_235 = auStack_318[3];
  uStack_234 = auStack_318._4_4_;
  uStack_230 = auStack_318._8_4_;
  piStack_22c = auStack_318._12_4_;
  piStack_228 = auStack_308._0_4_;
  piStack_224 = auStack_308._4_4_;
  uStack_220 = auStack_308._8_4_;
  piStack_21c = auStack_308._12_4_;
  auVar42._8_8_ = 0;
  auVar42._0_8_ = uStack_2f0;
  _auStack_2f8 = auVar42 << 0x40;
  uStack_218 = auVar9._0_4_;
  piStack_214 = auVar9._4_4_;
  puStack_358 = &uStack_240;
  uStack_550 = CONCAT44(1,puStack_358);
  _auStack_308 = ZEXT816(0);
  unnamed_function_5756(auStack_478,&uStack_550);
  unnamed_function_12909(uVar32,&uStack_120,auStack_478);
  uVar20 = auStack_458._4_4_;
  if (((int *)auStack_458._4_4_ != (int *)0x0) &&
     (iVar39 = *(int *)(auStack_458._4_4_ + 4), *(int *)(auStack_458._4_4_ + 4) = iVar39 + -1,
     iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_458._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_458._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = *(int *)(uVar20 + 8);
    if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = uStack_460._4_4_;
  if ((uStack_460._4_4_ != (int *)0x0) &&
     (iVar39 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,uStack_460._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = uStack_468._4_4_;
  if ((uStack_468._4_4_ != (int *)0x0) &&
     (iVar39 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,uStack_468._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar39 = piStack_214[1], piStack_214[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_214);
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_21c;
  if ((piStack_21c != (int *)0x0) &&
     (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_21c);
    (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_224;
  if ((piStack_224 != (int *)0x0) &&
     (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_224);
    (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar20 = auStack_2f8._4_4_;
  if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
     (iVar39 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar39 + -1,
     iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_2f8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = *(int *)(uVar20 + 8);
    if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = uStack_300._4_4_;
  if ((uStack_300._4_4_ != (int *)0x0) &&
     (iVar39 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,uStack_300._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  uVar20 = auStack_308._4_4_;
  if (((int *)auStack_308._4_4_ != (int *)0x0) &&
     (iVar39 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar39 + -1,
     iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,auStack_308._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = *(int *)(uVar20 + 8);
    if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,uVar20);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar39 = piStack_cc[1], piStack_cc[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_cc);
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_d4;
  if ((piStack_d4 != (int *)0x0) &&
     (iVar39 = piStack_d4[1], piStack_d4[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  piVar33 = piStack_dc;
  if ((piStack_dc != (int *)0x0) &&
     (iVar39 = piStack_dc[1], piStack_dc[1] = iVar39 + -1, iVar39 == 0)) {
    uVar16 = CONCAT44(in_register_20000004,piStack_dc);
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
    in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar39 = piVar33[2];
    if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44(in_register_20000004,piVar33);
      (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      in_register_20000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
    }
  }
  if (cStack_115 < '\0') {
    unnamed_function_14769(uStack_120);
  }
  uVar16 = CONCAT44(in_register_20000004,auStack_388);
  unnamed_function_10377(auStack_388,0.0);
  uVar17 = 0;
  do {
    iVar39 = *(int *)(param1 + 0x4c);
    while (iVar39 <= (int)uVar17) {
      *(int *)(param1 + 0x4c) = iVar39 + 1;
      uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
      export::_ZNSt3__29to_stringEi(&uStack_240,iVar39);
      puVar18 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&uStack_240,0,0x13a1d4,2);
      auStack_4c0._8_4_ = *(undefined4 *)(puVar18 + 1);
      auStack_4c0._0_8_ = *puVar18;
      *puVar18 = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      if (cStack_235 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_23d,CONCAT12(uStack_23e,CONCAT11(uStack_23f,uStack_240))));
      }
      auVar15 = auStack_328;
      uVar22 = *(undefined4 *)(param1 + 0x10);
      uStack_320 = CONCAT13(5,(undefined3)uStack_320);
      auStack_328[4] = uRam00130bda;
      auStack_328._0_4_ = uRam00130bd6;
      auStack_328._6_2_ = auVar15._6_2_;
      auStack_328[5] = 0;
      auStack_280 = ZEXT816(0);
      uStack_268 = 0x4050c00000000000;
      auStack_270 = (undefined1  [8])0x4050c00000000000;
      uStack_f0 = 0;
      uStack_ef = 0;
      cStack_ed = '\0';
      uStack_ec = 0;
      uStack_f8 = CONCAT71(uStack_f8._1_7_,3);
      piVar33 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piVar33 + 0x17) = 4;
      *piVar33 = 0x174328;
      piVar33[1] = 0;
      piVar33[2] = 0;
      *(undefined1 *)(piVar33 + 4) = 0;
      piVar33[3] = 0x6e776f64;
      uStack_e0 = 0;
      piStack_dc = (int *)0x0;
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      uStack_c8 = 0;
      uStack_d0 = CONCAT31(uStack_d0._1_3_,3);
      uStack_e8._0_4_ = piVar33 + 3;
      uStack_e8._4_4_ = piVar33;
      piStack_bc = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_bc + 0x17) = 2;
      *piStack_bc = 0x174328;
      piStack_bc[1] = 0;
      piStack_bc[2] = 0;
      *(undefined1 *)((int)piStack_bc + 0xe) = 0;
      *(undefined2 *)(piStack_bc + 3) = 0x7075;
      _auStack_b8 = ZEXT816(0);
      uStack_510 = 2;
      piStack_c0 = piStack_bc + 3;
      puStack_514 = &uStack_f8;
      uStack_558 = CONCAT44(2,puStack_514);
      unnamed_function_5755(&uStack_120,&uStack_558);
      uVar16 = uStack_100;
      auVar3[4] = uStack_11c;
      auVar3._0_4_ = uStack_120;
      auVar3[5] = uStack_11b;
      auVar3._6_5_ = uStack_11a;
      auVar4[0xb] = cStack_115;
      auVar4._0_11_ = auVar3;
      uStack_238 = (undefined1)uStack_120;
      uStack_237 = (undefined2)((uint)uStack_120 >> 8);
      cStack_235 = (char)((uint)uStack_120 >> 0x18);
      uStack_234 = auVar3._4_4_;
      uStack_230 = auVar4._8_4_;
      piStack_22c = piStack_114;
      uStack_240 = 0x36;
      uStack_23f = 2;
      uStack_23e = 0x13;
      uStack_23d = 0;
      auStack_208._8_8_ = 0;
      auStack_208[0] = 3;
      uStack_210 = 0x137168;
      piStack_228 = auStack_110;
      piStack_224 = auStack_110._4_4_;
      uStack_220 = auStack_110._8_4_;
      piStack_21c = auStack_110._12_4_;
      uStack_100 = 0;
      uStack_218 = (undefined4)uVar16;
      piStack_214 = (int *)((ulonglong)uVar16 >> 0x20);
      _auStack_110 = ZEXT816(0);
      piStack_1f4 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_1f4 + 0x17) = 7;
      *piStack_1f4 = 0x174328;
      piStack_1f4[1] = 0;
      piStack_1f4[2] = 0;
      *(undefined1 *)((int)piStack_1f4 + 0x13) = 0;
      _auStack_1f0 = ZEXT816(0);
      piStack_1f4[3] = iRam00137b79;
      *(uint *)((int)piStack_1f4 + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
      piStack_1f8 = piStack_1f4 + 3;
      uStack_500 = CONCAT44(2,&uStack_240);
      uStack_560 = uStack_500;
      unnamed_function_5756(auStack_318,&uStack_560);
      unnamed_function_11743(auStack_478,auStack_4c0,auStack_280,67.0,auStack_318);
      unnamed_function_12908(uVar22,auStack_328,auStack_478,0xffffffff);
      uVar22 = auStack_458._4_4_;
      if (((int *)auStack_458._4_4_ != (int *)0x0) &&
         (iVar40 = *(int *)(auStack_458._4_4_ + 4), *(int *)(auStack_458._4_4_ + 4) = iVar40 + -1,
         iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_458._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_458._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = *(int *)(uVar22 + 8);
        if ((iVar40 == 0) || (*(int *)(uVar22 + 8) = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar22);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_460._4_4_;
      if ((uStack_460._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_460._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_468._4_4_;
      if ((uStack_468._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_468._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar22 = auStack_2f8._4_4_;
      if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
         (iVar40 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar40 + -1,
         iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_2f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = *(int *)(uVar22 + 8);
        if ((iVar40 == 0) || (*(int *)(uVar22 + 8) = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar22);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_300._4_4_;
      if ((uStack_300._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_300._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar22 = auStack_308._4_4_;
      if (((int *)auStack_308._4_4_ != (int *)0x0) &&
         (iVar40 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar40 + -1,
         iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_308._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = *(int *)(uVar22 + 8);
        if ((iVar40 == 0) || (*(int *)(uVar22 + 8) = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar22);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_1e4;
      if ((piStack_1e4 != (int *)0x0) &&
         (iVar40 = piStack_1e4[1], piStack_1e4[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_1e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar22 = auStack_1f0._4_4_;
      if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
         (iVar40 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar40 + -1,
         iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_1f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = *(int *)(uVar22 + 8);
        if ((iVar40 == 0) || (*(int *)(uVar22 + 8) = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar22);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_1f4;
      if ((piStack_1f4 != (int *)0x0) &&
         (iVar40 = piStack_1f4[1], piStack_1f4[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_1f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1f4 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar40 = piStack_214[1], piStack_214[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar40 = piStack_21c[1], piStack_21c[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar40 = piStack_224[1], piStack_224[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_100._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = apiStack_10c[2];
      if ((apiStack_10c[2] != (int *)0x0) &&
         (iVar40 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,apiStack_10c[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = apiStack_10c[0];
      if ((apiStack_10c[0] != (int *)0x0) &&
         (iVar40 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,apiStack_10c[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar22 = auStack_b8._4_4_;
      if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
         (iVar40 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar40 + -1,
         iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_b8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = *(int *)(uVar22 + 8);
        if ((iVar40 == 0) || (*(int *)(uVar22 + 8) = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar22);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar40 = piStack_bc[1], piStack_bc[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar40 = piStack_d4[1], piStack_d4[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar40 = piStack_dc[1], piStack_dc[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_e8._4_4_;
      if ((uStack_e8._4_4_ != (int *)0x0) &&
         (iVar40 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar40 + -1, iVar40 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_e8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar40 = piVar33[2];
        if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if (uStack_320 < 0) {
        unnamed_function_14769(auStack_328._0_4_);
      }
      iStack_3a4 = 0x1d0434;
      uStack_3a8 = 0x3106;
      puStack_23c = (undefined4 *)((uint)puStack_23c & 0xffffff00);
      uStack_240 = 100;
      uStack_23f = 0x6f;
      uStack_23e = 0x77;
      uStack_23d = 0x6e;
      cStack_235 = '\x04';
      iStack_3b0 = param1;
      iStack_3ac = iVar39;
      unnamed_function_12913(*(undefined4 *)(param1 + 0x10),auStack_4c0,&uStack_240,&iStack_3b0);
      if (*(uint *)(iStack_3a4 + 4) != 0) {
        uVar16 = CONCAT44(uVar20,iStack_3b0);
        (**(code **)((ulonglong)*(uint *)(iStack_3a4 + 4) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
      }
      if (cStack_235 < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_23d,CONCAT12(uStack_23e,CONCAT11(uStack_23f,uStack_240))));
      }
      iStack_494 = 0x1d0444;
      uStack_498 = 0x3107;
      uStack_23e = 0;
      uStack_240 = 0x75;
      uStack_23f = 0x70;
      cStack_235 = '\x02';
      uVar16 = CONCAT44(uVar20,*(undefined4 *)(param1 + 0x10));
      iStack_4a0 = param1;
      iStack_49c = iVar39;
      unnamed_function_12913(*(undefined4 *)(param1 + 0x10),auStack_4c0,&uStack_240,&iStack_4a0);
      if (*(uint *)(iStack_494 + 4) != 0) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),iStack_4a0);
        (**(code **)((ulonglong)*(uint *)(iStack_494 + 4) * 4))(uVar16);
      }
      if (cStack_235 < '\0') {
        uVar20 = CONCAT13(uStack_23d,CONCAT12(uStack_23e,CONCAT11(uStack_23f,uStack_240)));
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
        unnamed_function_14769(uVar20);
      }
      if (auStack_4c0[0xb] < '\0') {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_4c0._0_4_);
        unnamed_function_14769(auStack_4c0._0_4_);
      }
      iVar39 = *(int *)(param1 + 0x4c);
    }
    export::_ZNSt3__29to_stringEm(&uStack_240,uVar17);
    puVar18 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_240,0,0x13a1d4,2);
    uStack_320 = *(int *)(puVar18 + 1);
    auStack_328 = (undefined1  [8])*puVar18;
    *puVar18 = 0;
    *(undefined4 *)(puVar18 + 1) = 0;
    if (cStack_235 < '\0') {
      unnamed_function_14769
                (CONCAT13(uStack_23d,CONCAT12(uStack_23e,CONCAT11(uStack_23f,uStack_240))));
    }
    unnamed_function_11486
              (&iStack_3b0,(double)((uVar17 & 7) * 0x45),FLOOR(dVar38 * 0.125) * 69.0,67.0,67.0);
    uVar19 = unnamed_function_7011(auStack_350);
    if (uVar17 < uVar19) {
      uVar20 = unnamed_function_7012(auStack_350,uVar17);
      iVar39 = unnamed_function_5749(uVar20);
      if (iVar39 == 0) {
        dVar29 = unnamed_function_5753(uVar20);
      }
      else {
        lVar30 = unnamed_function_5751(uVar20);
        dVar29 = (double)lVar30;
      }
      uVar19 = unnamed_function_5280(dVar29);
      uStack_230 = 0;
      piStack_22c = (int *)0x0;
      piStack_228 = (int *)0x0;
      piStack_224 = (int *)0x0;
      uStack_220 = 0;
      piStack_21c = (int *)0x0;
      dVar41 = (double)(int)uVar19;
      uStack_238 = SUB81(dVar41,0);
      uStack_237 = (undefined2)((ulonglong)dVar41 >> 8);
      cStack_235 = (char)((ulonglong)dVar41 >> 0x18);
      uStack_234 = (undefined4)((ulonglong)dVar41 >> 0x20);
      uStack_240 = 2;
      uVar20 = (undefined4)((ulonglong)dVar29 >> 0x20);
      unnamed_function_4948(auStack_478,&uStack_240);
      piVar33 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar39 = piStack_22c[1], piStack_22c[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      iVar39 = unnamed_function_7010(auStack_478);
      if (iVar39 == 0) {
        unnamed_function_11940(&uStack_240,0);
        uVar16 = CONCAT44(uVar20,uVar32);
        unnamed_function_12909(uVar32,auStack_328,&uStack_240);
        piVar33 = piStack_21c;
        if ((piStack_21c != (int *)0x0) &&
           (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_21c);
          (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
          iVar39 = piVar33[2];
          if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = piStack_224;
        if ((piStack_224 != (int *)0x0) &&
           (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_224);
          (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
          iVar39 = piVar33[2];
          if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = piStack_22c;
        if ((piStack_22c != (int *)0x0) &&
           (iVar39 = piStack_22c[1], piStack_22c[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_22c);
          (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
          iVar39 = piVar33[2];
          if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
      }
      else {
        if ((int)uVar19 < 0) {
code_r0x80d45cc8:
          auVar11._8_8_ = 0;
          auVar11._0_8_ = uStack_2f0;
          _auStack_2f8 = auVar11 << 0x40;
          _auStack_308 = ZEXT816(0);
          auStack_318 = ZEXT816(0);
        }
        else {
          uVar21 = unnamed_function_7011(iVar31);
          if (uVar21 <= uVar19) goto code_r0x80d45cc8;
          pauVar24 = (undefined1 (*) [16])unnamed_function_7012(iVar31,uVar19);
          auStack_318 = *pauVar24;
          iVar39 = *(int *)(pauVar24[1] + 4);
          auStack_308 = *(undefined1 (*) [8])pauVar24[1];
          if (iVar39 != 0) {
            *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
          }
          uStack_300._0_4_ = *(undefined4 *)(pauVar24[1] + 8);
          uStack_300._4_4_ = *(int **)(pauVar24[1] + 0xc);
          if (uStack_300._4_4_ != (int *)0x0) {
            *(int *)((int)uStack_300._4_4_ + 4) = *(int *)((int)uStack_300._4_4_ + 4) + 1;
          }
          iVar39 = *(int *)(pauVar24[2] + 4);
          auStack_2f8 = (undefined1  [8])*(undefined8 *)pauVar24[2];
          if (iVar39 != 0) {
            *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
          }
        }
        bVar1 = false;
        iVar39 = unnamed_function_7010(auStack_318);
        if (iVar39 != 0) {
          uStack_4a4 = 3;
          uStack_4a8 = 0x153fd3;
          uStack_5a8 = 0x300153fd3;
          uVar20 = unnamed_function_7014(auStack_318,&uStack_5a8);
          iVar39 = unnamed_function_5749(uVar20);
          if (iVar39 == 0) {
            dVar29 = unnamed_function_5753(uVar20);
          }
          else {
            lVar30 = unnamed_function_5751(uVar20);
            dVar29 = (double)lVar30;
          }
          iVar39 = unnamed_function_5280(dVar29);
          bVar1 = 0 < iVar39;
        }
        uStack_4ac = 5;
        uStack_4b0 = 0x1385be;
        uStack_5b0 = 0x5001385be;
        uVar20 = unnamed_function_7014(auStack_478,&uStack_5b0);
        iVar39 = unnamed_function_5749(uVar20);
        if (iVar39 == 0) {
          dVar29 = unnamed_function_5753(uVar20);
        }
        else {
          lVar30 = unnamed_function_5751(uVar20);
          dVar29 = (double)lVar30;
        }
        uVar20 = unnamed_function_5280(dVar29);
        uVar22 = unnamed_function_10324();
        uVar23 = unnamed_function_7012(uVar22,uVar20);
        iVar39 = unnamed_function_7010(uVar23);
        if (iVar39 == 0) {
          uVar20 = 0;
        }
        pauVar24 = (undefined1 (*) [16])unnamed_function_7012(uVar22,uVar20);
        auStack_4c0 = *pauVar24;
        uVar20 = *(undefined4 *)pauVar24[1];
        piVar33 = *(int **)(pauVar24[1] + 4);
        if (piVar33 != (int *)0x0) {
          piVar33[1] = piVar33[1] + 1;
        }
        uVar22 = *(undefined4 *)(pauVar24[1] + 8);
        piVar34 = *(int **)(pauVar24[1] + 0xc);
        if (piVar34 != (int *)0x0) {
          piVar34[1] = piVar34[1] + 1;
        }
        uVar23 = *(undefined4 *)pauVar24[2];
        piVar35 = *(int **)(pauVar24[2] + 4);
        if (piVar35 != (int *)0x0) {
          piVar35[1] = piVar35[1] + 1;
        }
        uStack_4cc = 6;
        uStack_4d0 = 0x13c477;
        uStack_2 = 0;
        uStack_4 = 0;
        uStack_5b8 = 0x60013c477;
        pauVar24 = (undefined1 (*) [16])unnamed_function_7014(auStack_388,&uStack_5b8);
        uStack_240 = 0xc;
        uStack_23f = 0xad;
        uStack_23e = 0x13;
        uStack_23d = 0;
        auVar42 = *pauVar24;
        uStack_238 = auVar42[0];
        uStack_237 = auVar42._1_2_;
        cStack_235 = auVar42[3];
        uStack_234 = auVar42._4_4_;
        uStack_230 = auVar42._8_4_;
        piStack_22c = auVar42._12_4_;
        piStack_228 = *(int **)pauVar24[1];
        piStack_224 = *(int **)(pauVar24[1] + 4);
        if (piStack_224 != (int *)0x0) {
          *(int *)((int)piStack_224 + 4) = *(int *)((int)piStack_224 + 4) + 1;
        }
        uStack_220 = *(undefined4 *)(pauVar24[1] + 8);
        piStack_21c = *(int **)(pauVar24[1] + 0xc);
        if (piStack_21c != (int *)0x0) {
          *(int *)((int)piStack_21c + 4) = *(int *)((int)piStack_21c + 4) + 1;
        }
        uStack_218 = *(undefined4 *)pauVar24[2];
        piStack_214 = *(int **)(pauVar24[2] + 4);
        if (piStack_214 != (int *)0x0) {
          *(int *)((int)piStack_214 + 4) = *(int *)((int)piStack_214 + 4) + 1;
        }
        uStack_4d4 = 5;
        uStack_4d8 = 0x1379e0;
        uStack_5c0 = 0x5001379e0;
        pauVar24 = (undefined1 (*) [16])unnamed_function_7014(auStack_388,&uStack_5c0);
        uStack_210 = 0x13daef;
        auStack_208 = *pauVar24;
        piStack_1f4 = *(int **)(pauVar24[1] + 4);
        piStack_1f8 = *(int **)pauVar24[1];
        if (piStack_1f4 != (int *)0x0) {
          *(int *)((int)piStack_1f4 + 4) = *(int *)((int)piStack_1f4 + 4) + 1;
        }
        iVar39 = *(int *)(pauVar24[1] + 0xc);
        auStack_1f0 = *(undefined1 (*) [8])(pauVar24[1] + 8);
        if (iVar39 != 0) {
          *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
        }
        uStack_1e8 = *(undefined4 *)pauVar24[2];
        piStack_1e4 = *(int **)(pauVar24[2] + 4);
        if (piStack_1e4 != (int *)0x0) {
          *(int *)((int)piStack_1e4 + 4) = *(int *)((int)piStack_1e4 + 4) + 1;
        }
        uStack_190 = 0;
        iStack_18c = 0;
        uStack_188 = 0;
        iStack_184 = 0;
        uStack_1a0 = 0;
        uStack_198 = 0;
        iStack_194 = 0;
        _auStack_1d0 = ZEXT816(0);
        auStack_1c0 = ZEXT816(0);
        uStack_4dc = 5;
        uStack_4e0 = 0x1333c6;
        uStack_1d8 = 2;
        uStack_1e0 = 0x13b833;
        uStack_1a8 = 2;
        uStack_1b0 = 0x145ba8;
        uStack_5c8 = 0x5001333c6;
        uVar25 = unnamed_function_7014(auStack_388,&uStack_5c8);
        iVar39 = unnamed_function_5749(uVar25);
        if (iVar39 == 0) {
          dVar29 = unnamed_function_5753(uVar25);
        }
        else {
          lVar30 = unnamed_function_5751(uVar25);
          dVar29 = (double)lVar30;
        }
        iVar39 = unnamed_function_5280(dVar29);
        auStack_160 = ZEXT816(0);
        uStack_168 = 0;
        uStack_4e4 = 5;
        uStack_4e8 = 0x1333c6;
        uStack_178 = 2;
        uStack_180 = 0x13d233;
        dStack_170 = (double)iVar39;
        uStack_5d0 = 0x5001333c6;
        uVar25 = unnamed_function_7014(auStack_388,&uStack_5d0);
        iVar39 = unnamed_function_5749(uVar25);
        if (iVar39 == 0) {
          dVar29 = unnamed_function_5753(uVar25);
        }
        else {
          lVar30 = unnamed_function_5751(uVar25);
          dVar29 = (double)lVar30;
        }
        iVar39 = unnamed_function_5280(dVar29);
        auStack_130 = ZEXT816(0);
        uStack_138 = 0;
        uStack_4c4 = 6;
        uStack_148 = 2;
        uStack_150 = 0x13d114;
        dStack_140 = (double)iVar39;
        puStack_4c8 = &uStack_240;
        uStack_5d8 = CONCAT44(6,puStack_4c8);
        uVar16 = CONCAT44((int)((ulonglong)dVar29 >> 0x20),&uStack_120);
        unnamed_function_5756(&uStack_120,&uStack_5d8);
        iVar39 = 0x120;
        do {
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 0x10);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 8);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          iVar39 = iVar39 + -0x30;
        } while (iVar39 != 0);
        auVar7[4] = uStack_11c;
        auVar7._0_4_ = uStack_120;
        auVar7[5] = uStack_11b;
        auVar7._6_5_ = uStack_11a;
        auVar8[0xb] = cStack_115;
        auVar8._0_11_ = auVar7;
        uStack_238 = (undefined1)uStack_120;
        uStack_237 = (undefined2)((uint)uStack_120 >> 8);
        cStack_235 = (char)((uint)uStack_120 >> 0x18);
        uStack_234 = auVar7._4_4_;
        uStack_230 = auVar8._8_4_;
        uStack_240 = 0x84;
        uStack_23f = 0x38;
        uStack_23e = 0x14;
        uStack_23d = 0;
        piStack_228 = (int *)auStack_110;
        piStack_224 = apiStack_10c[0];
        if (apiStack_10c[0] != (int *)0x0) {
          *(int *)((int)apiStack_10c[0] + 4) = *(int *)((int)apiStack_10c[0] + 4) + 1;
        }
        uStack_220 = apiStack_10c[1];
        piStack_21c = apiStack_10c[2];
        if (apiStack_10c[2] != (int *)0x0) {
          *(int *)((int)apiStack_10c[2] + 4) = *(int *)((int)apiStack_10c[2] + 4) + 1;
        }
        uStack_218 = (undefined4)uStack_100;
        piStack_214 = uStack_100._4_4_;
        if (uStack_100._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_100._4_4_ + 4) = *(int *)((int)uStack_100._4_4_ + 4) + 1;
        }
        uStack_504 = 4;
        uStack_508 = 0x13a0d4;
        uStack_5e0 = 0x40013a0d4;
        uVar25 = (undefined4)((ulonglong)uVar16 >> 0x20);
        uVar26 = unnamed_function_7014(auStack_478,&uStack_5e0);
        pcVar27 = (char *)unnamed_function_7012(uVar26,1);
        dVar29 = *(double *)(pcVar27 + 8);
        puStack_514 = (undefined8 *)((uint)puStack_514 & 0xffffff00);
        cStack_509 = '\0';
        uVar26 = 1;
        if (!bVar1) {
          uVar26 = 5;
        }
        if (1 < (byte)(*pcVar27 - 1U)) {
          dVar29 = 0.0;
        }
        unnamed_function_8287(&uStack_500,uVar26,dVar29,&puStack_514);
        iVar39 = iStack_4f8;
        uVar16 = uStack_500;
        uStack_210 = 0x13a0d4;
        auStack_208._8_8_ = 0;
        auStack_208[0] = 3;
        iStack_4f8 = 0;
        uStack_500 = 0;
        piStack_1f4 = (int *)export::_Znwm(0x18);
        piStack_1f4[5] = iVar39;
        *(undefined8 *)(piStack_1f4 + 3) = uVar16;
        *piStack_1f4 = 0x174328;
        *(undefined8 *)(piStack_1f4 + 1) = 0;
        _auStack_1f0 = ZEXT816(0);
        auStack_1c0 = ZEXT816(0);
        _auStack_1d0 = ZEXT816(0x4050c00000000000);
        uStack_1d8 = 2;
        uStack_1e0 = 0x140e28;
        piStack_1f8 = piStack_1f4 + 3;
        uStack_f0 = auStack_4c0[0];
        uStack_ef = auStack_4c0._1_2_;
        cStack_ed = auStack_4c0[3];
        uStack_ec = auStack_4c0._4_4_;
        uStack_e8._0_4_ = auStack_4c0._8_4_;
        uStack_e8._4_4_ = auStack_4c0._12_4_;
        uStack_f8 = CONCAT44(uStack_f8._4_4_,0x141a8b);
        if (piVar33 != (int *)0x0) {
          piVar33[1] = piVar33[1] + 1;
        }
        if (piVar34 != (int *)0x0) {
          piVar34[1] = piVar34[1] + 1;
        }
        if (piVar35 != (int *)0x0) {
          piVar35[1] = piVar35[1] + 1;
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uStack_b0;
        _auStack_b8 = auVar12 << 0x40;
        piStack_c0 = (int *)CONCAT31(piStack_c0._1_3_,3);
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0x139abc);
        uStack_e0 = uVar20;
        piStack_dc = piVar33;
        uStack_d8 = uVar22;
        piStack_d4 = piVar34;
        uStack_d0 = uVar23;
        piStack_cc = piVar35;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        *puVar28 = 0x174328;
        *(undefined1 (*) [16])(puVar28 + 1) = ZEXT816(0);
        *(undefined1 *)((int)puVar28 + 0x17) = 0;
        _auStack_a8 = ZEXT816(0);
        *(undefined2 *)(puVar28 + 5) = uStack_4;
        *(undefined1 *)((int)puVar28 + 0x16) = uStack_2;
        uStack_b0._0_4_ = puVar28 + 3;
        uStack_b0._4_4_ = puVar28;
        dVar29 = -1.0;
        if (bVar1) {
          uStack_520 = 5;
          uStack_524 = 0x143d1f;
          uStack_5e8 = 0x500143d1f;
          uVar20 = unnamed_function_7014(auStack_478,&uStack_5e8);
          iVar39 = unnamed_function_5749(uVar20);
          if (iVar39 == 0) {
            dVar29 = unnamed_function_5753(uVar20);
          }
          else {
            lVar30 = unnamed_function_5751(uVar20);
            dVar29 = (double)lVar30;
          }
          iVar39 = unnamed_function_5280(dVar29);
          uVar25 = (undefined4)((ulonglong)dVar29 >> 0x20);
          dVar29 = (double)iVar39;
        }
        uStack_78 = 0;
        piStack_74 = (int *)0x0;
        uStack_70 = 0;
        piStack_6c = (int *)0x0;
        uStack_80 = 0;
        piStack_7c = (int *)0x0;
        uStack_518 = 3;
        auStack_90._8_8_ = dVar29;
        auStack_90[0] = 2;
        uStack_98 = 0x14329a;
        puStack_51c = &uStack_f8;
        uStack_5f0 = CONCAT44(3,puStack_51c);
        unnamed_function_5756(&iStack_4a0,&uStack_5f0);
        uVar16 = uStack_480;
        auVar2._8_4_ = uStack_498;
        auVar2._0_8_ = CONCAT44(iStack_49c,iStack_4a0);
        auVar2._12_4_ = iStack_494;
        uStack_1a8 = (undefined1)iStack_4a0;
        uStack_1a7 = (undefined7)(CONCAT44(iStack_49c,iStack_4a0) >> 8);
        uStack_1a0 = auVar2._8_8_;
        uStack_1b0 = 0x139170;
        dStack_170 = 0.0;
        uStack_178 = 3;
        uStack_180 = 0x131aa8;
        uStack_198 = auStack_490;
        iStack_194 = auStack_490._4_4_;
        uStack_190 = auStack_490._8_4_;
        iStack_18c = auStack_490._12_4_;
        uStack_480 = 0;
        uStack_188 = (undefined4)uVar16;
        iStack_184 = (int)((ulonglong)uVar16 >> 0x20);
        _auStack_490 = ZEXT816(0);
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        auStack_130 = ZEXT816(0);
        uStack_138 = 0;
        *(undefined1 *)((int)puVar28 + 0x17) = 0;
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        *(undefined1 *)(puVar28 + 3) = 0;
        auStack_160 = ZEXT816(0);
        uStack_4ec = 6;
        dStack_140 = 1.0;
        uStack_148 = 2;
        uStack_150 = 0x148500;
        uStack_168 = CONCAT44(puVar28,puVar28 + 3);
        puStack_4f0 = &uStack_240;
        uStack_5f8 = CONCAT44(6,puStack_4f0);
        uVar16 = CONCAT44(uVar25,auStack_280);
        unnamed_function_5756(auStack_280,&uStack_5f8);
        iVar39 = 0x120;
        do {
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 0x10);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 8);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = iVar39 + -0x30;
        } while (iVar39 != 0);
        piVar36 = uStack_480._4_4_;
        if ((uStack_480._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_480._4_4_[1], uStack_480._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,uStack_480._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_480._4_4_ + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = apiStack_48c[2];
        if ((apiStack_48c[2] != (int *)0x0) &&
           (iVar39 = apiStack_48c[2][1], apiStack_48c[2][1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,apiStack_48c[2]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_48c[2] + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = apiStack_48c[0];
        if ((apiStack_48c[0] != (int *)0x0) &&
           (iVar39 = apiStack_48c[0][1], apiStack_48c[0][1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,apiStack_48c[0]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_48c[0] + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar39 = piStack_6c[1], piStack_6c[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_74;
        if ((piStack_74 != (int *)0x0) &&
           (iVar39 = piStack_74[1], piStack_74[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_74);
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_7c;
        if ((piStack_7c != (int *)0x0) &&
           (iVar39 = piStack_7c[1], piStack_7c[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_7c);
          (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar39 = piStack_9c[1], piStack_9c[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        uVar22 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar39 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar39 + -1,
           iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = *(int *)(uVar22 + 8);
          if ((iVar39 == 0) || (*(int *)(uVar22 + 8) = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,uVar22);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar22 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,uStack_b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_cc;
        if ((piStack_cc != (int *)0x0) &&
           (iVar39 = piStack_cc[1], piStack_cc[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_cc);
          (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar39 = piStack_d4[1], piStack_d4[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        piVar36 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar39 = piStack_dc[1], piStack_dc[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44(uVar20,piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          }
        }
        if (iStack_4f8 < 0) {
          unnamed_function_14769((undefined4)uStack_500);
        }
        if (cStack_509 < '\0') {
          unnamed_function_14769(puStack_514);
        }
        piStack_228 = (int *)0x0;
        piStack_224 = (int *)0x0;
        uStack_220 = 0;
        piStack_21c = (int *)0x0;
        uStack_218 = 0;
        piStack_214 = (int *)0x0;
        auStack_208._4_4_ = iStack_3ac;
        auStack_208._0_4_ = iStack_3b0;
        auStack_208._8_4_ = uStack_3a8;
        auStack_208._12_4_ = iStack_3a4;
        uStack_230 = 0;
        piStack_22c = (int *)0x3ff00000;
        uStack_238 = 1;
        uStack_240 = 0x7c;
        uStack_23f = 0x46;
        uStack_23e = 0x14;
        uStack_23d = 0;
        uStack_210 = 0x13393e;
        piStack_1f8 = piStack_3a0;
        piStack_1f4 = piStack_39c;
        if (piStack_39c != (int *)0x0) {
          piStack_39c[1] = piStack_39c[1] + 1;
        }
        auStack_1f0._4_4_ = piStack_394;
        auStack_1f0._0_4_ = uStack_398;
        if (piStack_394 != (int *)0x0) {
          piStack_394[1] = piStack_394[1] + 1;
        }
        uStack_1e8 = uStack_390;
        piStack_1e4 = piStack_38c;
        if (piStack_38c != (int *)0x0) {
          piStack_38c[1] = piStack_38c[1] + 1;
        }
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uStack_1c8;
        _auStack_1d0 = auVar13 << 0x40;
        uStack_1d8 = 3;
        uStack_1e0 = 0x137168;
        puVar28 = (undefined4 *)export::_Znwm(0x18);
        *(undefined1 *)((int)puVar28 + 0x17) = 7;
        *puVar28 = 0x174328;
        *(undefined8 *)(puVar28 + 1) = 0;
        *(undefined1 *)((int)puVar28 + 0x13) = 0;
        auStack_1c0 = ZEXT816(0);
        puVar28[3] = iRam00137b79;
        *(uint *)((int)puVar28 + 0xf) = CONCAT31(uRam00137b7d,iRam00137b79._3_1_);
        uStack_1a8 = auStack_280[0];
        uStack_1a7 = auStack_280._1_7_;
        uStack_1a0 = auStack_280._8_8_;
        uStack_1b0 = 0x147e89;
        uStack_1c8._0_4_ = puVar28 + 3;
        uStack_1c8._4_4_ = puVar28;
        uStack_198 = auStack_270._0_4_;
        iStack_194 = auStack_270._4_4_;
        if (auStack_270._4_4_ != 0) {
          *(int *)(auStack_270._4_4_ + 4) = *(int *)(auStack_270._4_4_ + 4) + 1;
        }
        uStack_190 = (undefined4)uStack_268;
        iStack_18c = (int)uStack_268._4_4_;
        if (uStack_268._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_268._4_4_ + 4) = *(int *)((int)uStack_268._4_4_ + 4) + 1;
        }
        uStack_188 = (undefined4)uStack_260;
        iStack_184 = (int)uStack_260._4_4_;
        if (uStack_260._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_260._4_4_ + 4) = *(int *)((int)uStack_260._4_4_ + 4) + 1;
        }
        uStack_528 = 4;
        puStack_52c = &uStack_240;
        uStack_600 = CONCAT44(4,puStack_52c);
        unnamed_function_5756(&uStack_f8,&uStack_600);
        uVar16 = CONCAT44(uVar20,uVar32);
        unnamed_function_12909(uVar32,auStack_328,&uStack_f8);
        piVar36 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar39 = piStack_d4[1], piStack_d4[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar39 = piStack_dc[1], piStack_dc[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = uStack_e8._4_4_;
        if ((uStack_e8._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_e8._4_4_[1], uStack_e8._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_e8._4_4_ + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        iVar39 = 0xc0;
        do {
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 0x10);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39 + 8);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          piVar36 = *(int **)((int)aiStack_254 + iVar39);
          if ((piVar36 != (int *)0x0) &&
             (iVar40 = piVar36[1], piVar36[1] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(uVar16);
            iVar40 = piVar36[2];
            if ((iVar40 == 0) || (piVar36[2] = iVar40 + -1, iVar40 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
              (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
            }
          }
          iVar39 = iVar39 + -0x30;
        } while (iVar39 != 0);
        piVar36 = uStack_260._4_4_;
        if ((uStack_260._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_260._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = uStack_268._4_4_;
        if ((uStack_268._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_268._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        uVar20 = auStack_270._4_4_;
        if (((int *)auStack_270._4_4_ != (int *)0x0) &&
           (iVar39 = *(int *)(auStack_270._4_4_ + 4), *(int *)(auStack_270._4_4_ + 4) = iVar39 + -1,
           iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_270._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_270._4_4_ + 8) * 4))(uVar16);
          iVar39 = *(int *)(uVar20 + 8);
          if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = uStack_100._4_4_;
        if ((uStack_100._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_100._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = apiStack_10c[2];
        if ((apiStack_10c[2] != (int *)0x0) &&
           (iVar39 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_10c[2]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        piVar36 = apiStack_10c[0];
        if ((apiStack_10c[0] != (int *)0x0) &&
           (iVar39 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_10c[0]);
          (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(uVar16);
          iVar39 = piVar36[2];
          if ((iVar39 == 0) || (piVar36[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar36);
            (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(uVar16);
          }
        }
        if ((piVar35 != (int *)0x0) && (iVar39 = piVar35[1], piVar35[1] = iVar39 + -1, iVar39 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar35);
          (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(uVar16);
          iVar39 = piVar35[2];
          if ((iVar39 == 0) || (piVar35[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar35);
            (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(uVar16);
          }
        }
        if ((piVar34 != (int *)0x0) && (iVar39 = piVar34[1], piVar34[1] = iVar39 + -1, iVar39 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar34);
          (**(code **)((ulonglong)*(uint *)(*piVar34 + 8) * 4))(uVar16);
          iVar39 = piVar34[2];
          if ((iVar39 == 0) || (piVar34[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar34);
            (**(code **)((ulonglong)*(uint *)(*piVar34 + 0x10) * 4))(uVar16);
          }
        }
        if ((piVar33 != (int *)0x0) && (iVar39 = piVar33[1], piVar33[1] = iVar39 + -1, iVar39 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar39 = piVar33[2];
          if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        uVar20 = auStack_2f8._4_4_;
        if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
           (iVar39 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar39 + -1,
           iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_2f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar16);
          iVar39 = *(int *)(uVar20 + 8);
          if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = uStack_300._4_4_;
        if ((uStack_300._4_4_ != (int *)0x0) &&
           (iVar39 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_300._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar16);
          iVar39 = piVar33[2];
          if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        uVar20 = auStack_308._4_4_;
        if (((int *)auStack_308._4_4_ != (int *)0x0) &&
           (iVar39 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar39 + -1,
           uStack_e8 = (double)CONCAT44(uStack_e8._4_4_,(int *)uStack_e8), iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_308._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar16);
          iVar39 = *(int *)(uVar20 + 8);
          if ((iVar39 == 0) ||
             (*(int *)(uVar20 + 8) = iVar39 + -1,
             uStack_e8 = (double)CONCAT44(uStack_e8._4_4_,(int *)uStack_e8), iVar39 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
            uStack_e8 = (double)CONCAT44(uStack_e8._4_4_,(int *)uStack_e8);
          }
        }
      }
      uVar20 = auStack_458._4_4_;
      if (((int *)auStack_458._4_4_ != (int *)0x0) &&
         (iVar39 = *(int *)(auStack_458._4_4_ + 4), *(int *)(auStack_458._4_4_ + 4) = iVar39 + -1,
         iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_458._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_458._4_4_ + 8) * 4))(uVar16);
        iVar39 = *(int *)(uVar20 + 8);
        if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_460._4_4_;
      if ((uStack_460._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_460._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_468._4_4_;
      if ((uStack_468._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_468._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
    }
    else {
      uStack_460 = 0;
      auStack_458 = ZEXT816(0);
      auStack_440._4_4_ = iStack_3ac;
      auStack_440._0_4_ = iStack_3b0;
      auStack_440._8_4_ = uStack_3a8;
      auStack_440._12_4_ = iStack_3a4;
      uStack_468 = 0x3ff0000000000000;
      uStack_470 = 1;
      auStack_478[0] = 0x14467c;
      uStack_448 = 0x13393e;
      piStack_430 = piStack_3a0;
      piStack_42c = piStack_39c;
      if (piStack_39c != (int *)0x0) {
        piStack_39c[1] = piStack_39c[1] + 1;
      }
      uStack_428 = uStack_398;
      piStack_424 = piStack_394;
      if (piStack_394 != (int *)0x0) {
        piStack_394[1] = piStack_394[1] + 1;
      }
      uStack_420 = uStack_390;
      piStack_41c = piStack_38c;
      if (piStack_38c != (int *)0x0) {
        piStack_38c[1] = piStack_38c[1] + 1;
      }
      uStack_408 = 0;
      uStack_410 = 3;
      uStack_418 = 0x137168;
      puStack_3fc = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_3fc + 0x17) = 0;
      *puStack_3fc = 0x174328;
      *(undefined8 *)(puStack_3fc + 1) = 0;
      *(undefined1 *)(puStack_3fc + 3) = 0;
      auStack_3f8 = ZEXT816(0);
      puStack_400 = puStack_3fc + 3;
      uStack_510 = 6;
      puStack_514 = (undefined8 *)0x13c477;
      uStack_568 = 0x60013c477;
      pauVar24 = (undefined1 (*) [16])unnamed_function_7014(auStack_388,&uStack_568);
      uStack_240 = 0xc;
      uStack_23f = 0xad;
      uStack_23e = 0x13;
      uStack_23d = 0;
      auVar42 = *pauVar24;
      uStack_238 = auVar42[0];
      uStack_237 = auVar42._1_2_;
      cStack_235 = auVar42[3];
      uStack_234 = auVar42._4_4_;
      uStack_230 = auVar42._8_4_;
      piStack_22c = auVar42._12_4_;
      piStack_228 = *(int **)pauVar24[1];
      piStack_224 = *(int **)(pauVar24[1] + 4);
      if (piStack_224 != (int *)0x0) {
        piStack_224[1] = piStack_224[1] + 1;
      }
      uStack_220 = *(undefined4 *)(pauVar24[1] + 8);
      piStack_21c = *(int **)(pauVar24[1] + 0xc);
      if (piStack_21c != (int *)0x0) {
        piStack_21c[1] = piStack_21c[1] + 1;
      }
      uStack_218 = *(undefined4 *)pauVar24[2];
      piStack_214 = *(int **)(pauVar24[2] + 4);
      if (piStack_214 != (int *)0x0) {
        piStack_214[1] = piStack_214[1] + 1;
      }
      aiStack_254[4] = 6;
      aiStack_254[3] = 0x13c477;
      uStack_570 = 0x60013c477;
      pauVar24 = (undefined1 (*) [16])unnamed_function_7014(auStack_388,&uStack_570);
      uStack_210 = 0x13daef;
      auStack_208 = *pauVar24;
      piStack_1f4 = *(int **)(pauVar24[1] + 4);
      piStack_1f8 = *(int **)pauVar24[1];
      if (piStack_1f4 != (int *)0x0) {
        piStack_1f4[1] = piStack_1f4[1] + 1;
      }
      iVar39 = *(int *)(pauVar24[1] + 0xc);
      auStack_1f0 = *(undefined1 (*) [8])(pauVar24[1] + 8);
      if (iVar39 != 0) {
        *(int *)(iVar39 + 4) = *(int *)(iVar39 + 4) + 1;
      }
      uStack_1e8 = *(undefined4 *)pauVar24[2];
      piStack_1e4 = *(int **)(pauVar24[2] + 4);
      if (piStack_1e4 != (int *)0x0) {
        *(int *)((int)piStack_1e4 + 4) = *(int *)((int)piStack_1e4 + 4) + 1;
      }
      uStack_190 = 0;
      iStack_18c = 0;
      uStack_188 = 0;
      iStack_184 = 0;
      uStack_1a0 = 0;
      uStack_198 = 0;
      iStack_194 = 0;
      _auStack_1d0 = ZEXT816(0);
      auStack_1c0 = ZEXT816(0);
      aiStack_254[2] = 5;
      aiStack_254[1] = 0x1333c6;
      uStack_1d8 = 2;
      uStack_1e0 = 0x13b833;
      uStack_1a8 = 2;
      uStack_1b0 = 0x145ba8;
      uStack_578 = 0x5001333c6;
      uVar20 = unnamed_function_7014(auStack_388,&uStack_578);
      iVar39 = unnamed_function_5749(uVar20);
      if (iVar39 == 0) {
        dVar29 = unnamed_function_5753(uVar20);
      }
      else {
        lVar30 = unnamed_function_5751(uVar20);
        dVar29 = (double)lVar30;
      }
      iVar39 = unnamed_function_5280(dVar29);
      auStack_160 = ZEXT816(0);
      uStack_168 = 0;
      aiStack_254[0] = 5;
      uStack_258 = 0x1333c6;
      uStack_178 = 2;
      uStack_180 = 0x13d233;
      dStack_170 = (double)iVar39;
      uStack_580 = 0x5001333c6;
      uVar20 = unnamed_function_7014(auStack_388,&uStack_580);
      iVar39 = unnamed_function_5749(uVar20);
      if (iVar39 == 0) {
        dVar29 = unnamed_function_5753(uVar20);
      }
      else {
        lVar30 = unnamed_function_5751(uVar20);
        dVar29 = (double)lVar30;
      }
      iVar39 = unnamed_function_5280(dVar29);
      auStack_130 = ZEXT816(0);
      uStack_138 = 0;
      uStack_148 = 2;
      uStack_150 = 0x13d114;
      dStack_140 = (double)iVar39;
      uStack_500 = CONCAT44(6,&uStack_240);
      uStack_588 = uStack_500;
      uVar20 = (undefined4)((ulonglong)dVar29 >> 0x20);
      unnamed_function_5756(&uStack_120,&uStack_588);
      uVar16 = uStack_100;
      auVar5[4] = uStack_11c;
      auVar5._0_4_ = uStack_120;
      auVar5[5] = uStack_11b;
      auVar5._6_5_ = uStack_11a;
      auVar6[0xb] = cStack_115;
      auVar6._0_11_ = auVar5;
      uStack_f0 = (undefined1)uStack_120;
      uStack_ef = (undefined2)((uint)uStack_120 >> 8);
      cStack_ed = (char)((uint)uStack_120 >> 0x18);
      uStack_ec = auVar5._4_4_;
      uStack_e8._0_4_ = auVar6._8_4_;
      uStack_e8._4_4_ = piStack_114;
      uStack_f8 = CONCAT44(uStack_f8._4_4_,0x143884);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = uStack_b0;
      _auStack_b8 = auVar9 << 0x40;
      piStack_c0 = (int *)CONCAT31(piStack_c0._1_3_,3);
      uStack_c8 = CONCAT44(uStack_c8._4_4_,0x13a0d4);
      uStack_e0 = auStack_110;
      piStack_dc = auStack_110._4_4_;
      uStack_d8 = auStack_110._8_4_;
      piStack_d4 = auStack_110._12_4_;
      uStack_100 = 0;
      uStack_d0 = (undefined4)uVar16;
      piStack_cc = (int *)((ulonglong)uVar16 >> 0x20);
      _auStack_110 = ZEXT816(0);
      puVar28 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar28 + 0x17) = 0;
      *puVar28 = 0x174328;
      *(undefined8 *)(puVar28 + 1) = 0;
      *(undefined1 *)(puVar28 + 3) = 0;
      _auStack_a8 = ZEXT816(0);
      uStack_b0._0_4_ = puVar28 + 3;
      uStack_b0._4_4_ = puVar28;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uStack_300;
      _auStack_308 = auVar10 << 0x40;
      auStack_318[8] = 3;
      auStack_318._0_4_ = 0x141a8b;
      puVar28 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar28 + 0x17) = 0;
      *puVar28 = 0x174328;
      *(undefined8 *)(puVar28 + 1) = 0;
      *(undefined1 *)(puVar28 + 3) = 0;
      _auStack_2f8 = ZEXT816(0);
      uStack_2d8 = 0;
      uStack_2e0 = 3;
      uStack_2e8 = 0x139abc;
      uStack_300._0_4_ = puVar28 + 3;
      uStack_300._4_4_ = puVar28;
      piStack_2cc = (int *)export::_Znwm(0x18);
      _auStack_298 = ZEXT816(0);
      uStack_2a0 = 0;
      *(undefined1 *)((int)piStack_2cc + 0x17) = 0;
      *piStack_2cc = 0x174328;
      piStack_2cc[1] = 0;
      piStack_2cc[2] = 0;
      *(undefined1 *)(piStack_2cc + 3) = 0;
      _auStack_2c8 = ZEXT816(0);
      uStack_284 = 3;
      uStack_2a8 = 0xbff0000000000000;
      uStack_2b0 = 2;
      uStack_2b8 = 0x14329a;
      piStack_2d0 = piStack_2cc + 3;
      puStack_288 = auStack_318;
      uStack_590 = CONCAT44(3,puStack_288);
      unnamed_function_5756(auStack_280,&uStack_590);
      uVar16 = uStack_260;
      auStack_90 = auStack_280;
      uStack_98 = 0x139170;
      uStack_58 = 0;
      uStack_60 = 3;
      uStack_68 = 0x131aa8;
      uStack_80 = auStack_270._0_4_;
      piStack_7c = auStack_270._4_4_;
      uStack_78 = auStack_270._8_4_;
      piStack_74 = auStack_270._12_4_;
      uStack_260 = 0;
      uStack_70 = (undefined4)uVar16;
      piStack_6c = (int *)((ulonglong)uVar16 >> 0x20);
      _auStack_270 = ZEXT816(0);
      puVar28 = (undefined4 *)export::_Znwm(0x18);
      *puVar28 = 0x174328;
      *(undefined8 *)(puVar28 + 1) = 0;
      pauVar24 = (undefined1 (*) [16])export::_Znwm(0x20);
      *(undefined8 *)(puVar28 + 4) = 0x8000002000000012;
      puVar28[3] = pauVar24;
      pauVar24[1][2] = 0;
      auStack_48 = ZEXT816(0);
      uStack_20 = 0;
      auStack_18 = ZEXT816(0);
      *pauVar24 = auRam0016bb76;
      *(undefined2 *)pauVar24[1] = uRam0016bb86;
      auStack_4c0._0_8_ = 0x500000000;
      puStack_50 = puVar28 + 3;
      uStack_28 = 0x3fdccccccccccccd;
      uStack_30 = 2;
      uStack_38 = 0x148500;
      auStack_4c0._0_4_ = &uStack_f8;
      uStack_598 = auStack_4c0._0_8_;
      uVar16 = CONCAT44(uVar20,&iStack_4a0);
      puStack_4c = puVar28;
      unnamed_function_5756(&iStack_4a0,&uStack_598);
      iVar39 = 0xf0;
      do {
        piVar33 = *(int **)((int)&uStack_100 + iVar39 + 4);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)(auStack_110 + iVar39 + 0xc);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)(auStack_110 + iVar39 + 4);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        iVar39 = iVar39 + -0x30;
      } while (iVar39 != 0);
      piVar33 = uStack_260._4_4_;
      if ((uStack_260._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_260._4_4_[1], uStack_260._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_260._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_260._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_268._4_4_;
      if ((uStack_268._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_268._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      uVar20 = auStack_270._4_4_;
      if (((int *)auStack_270._4_4_ != (int *)0x0) &&
         (iVar39 = *(int *)(auStack_270._4_4_ + 4), *(int *)(auStack_270._4_4_ + 4) = iVar39 + -1,
         iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_270._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_270._4_4_ + 8) * 4))(uVar16);
        iVar39 = *(int *)(uVar20 + 8);
        if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = piStack_28c;
      if ((piStack_28c != (int *)0x0) &&
         (iVar39 = piStack_28c[1], piStack_28c[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_28c);
        (**(code **)((ulonglong)*(uint *)(*piStack_28c + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      uVar20 = auStack_298._4_4_;
      if (((int *)auStack_298._4_4_ != (int *)0x0) &&
         (iVar39 = *(int *)(auStack_298._4_4_ + 4), *(int *)(auStack_298._4_4_ + 4) = iVar39 + -1,
         iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_298._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_298._4_4_ + 8) * 4))(uVar16);
        iVar39 = *(int *)(uVar20 + 8);
        if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_2a0._4_4_;
      if ((uStack_2a0._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_2a0._4_4_[1], uStack_2a0._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_2a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2a0._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = piStack_2bc;
      if ((piStack_2bc != (int *)0x0) &&
         (iVar39 = piStack_2bc[1], piStack_2bc[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_2bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2bc + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      uVar20 = auStack_2c8._4_4_;
      if (((int *)auStack_2c8._4_4_ != (int *)0x0) &&
         (iVar39 = *(int *)(auStack_2c8._4_4_ + 4), *(int *)(auStack_2c8._4_4_ + 4) = iVar39 + -1,
         iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_2c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c8._4_4_ + 8) * 4))(uVar16);
        iVar39 = *(int *)(uVar20 + 8);
        if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = piStack_2cc;
      if ((piStack_2cc != (int *)0x0) &&
         (iVar39 = piStack_2cc[1], piStack_2cc[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_2cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_2cc + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_2f0._4_4_;
      if ((uStack_2f0._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_2f0._4_4_[1], uStack_2f0._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_2f0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_2f0._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      uVar20 = auStack_2f8._4_4_;
      if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
         (iVar39 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar39 + -1,
         iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_2f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar16);
        iVar39 = *(int *)(uVar20 + 8);
        if ((iVar39 == 0) || (*(int *)(uVar20 + 8) = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar20);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar20 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_300._4_4_;
      if ((uStack_300._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_300._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = uStack_100._4_4_;
      if ((uStack_100._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_100._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = apiStack_10c[2];
      if ((apiStack_10c[2] != (int *)0x0) &&
         (iVar39 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_10c[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = apiStack_10c[0];
      if ((apiStack_10c[0] != (int *)0x0) &&
         (iVar39 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_10c[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      iVar39 = 0x120;
      do {
        piVar33 = *(int **)((int)aiStack_254 + iVar39 + 0x10);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)((int)aiStack_254 + iVar39 + 8);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)((int)aiStack_254 + iVar39);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        iVar39 = iVar39 + -0x30;
      } while (iVar39 != 0);
      auStack_3e0._4_4_ = iStack_49c;
      auStack_3e0._0_4_ = iStack_4a0;
      auStack_3e0._8_4_ = uStack_498;
      auStack_3e0._12_4_ = iStack_494;
      uStack_3e8 = 0x147e89;
      auStack_3d0 = _auStack_490;
      uStack_3c0 = (undefined4)uStack_480;
      uStack_3bc = uStack_480._4_4_;
      uStack_480 = 0;
      uStack_3b4 = 4;
      puStack_3b8 = auStack_478;
      uStack_5a0 = CONCAT44(4,puStack_3b8);
      uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
      _auStack_490 = ZEXT816(0);
      unnamed_function_5756(&uStack_240,&uStack_5a0);
      uVar16 = CONCAT44(uVar20,uVar32);
      unnamed_function_12909(uVar32,auStack_328,&uStack_240);
      piVar33 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar39 = piStack_21c[1], piStack_21c[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar39 = piStack_224[1], piStack_224[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = piStack_22c;
      if ((piStack_22c != (int *)0x0) &&
         (iVar39 = piStack_22c[1], piStack_22c[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_22c);
        (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      iVar39 = 0xc0;
      do {
        piVar33 = *(int **)((int)auStack_478 + iVar39 + -4);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)(auStack_490 + iVar39 + 0xc);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        piVar33 = *(int **)(auStack_490 + iVar39 + 4);
        if ((piVar33 != (int *)0x0) && (iVar40 = piVar33[1], piVar33[1] = iVar40 + -1, iVar40 == 0))
        {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 8) * 4))(uVar16);
          iVar40 = piVar33[2];
          if ((iVar40 == 0) || (piVar33[2] = iVar40 + -1, iVar40 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
            (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          }
        }
        iVar39 = iVar39 + -0x30;
      } while (iVar39 != 0);
      piVar33 = uStack_480._4_4_;
      if ((uStack_480._4_4_ != (int *)0x0) &&
         (iVar39 = uStack_480._4_4_[1], uStack_480._4_4_[1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uStack_480._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_480._4_4_ + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = apiStack_48c[2];
      if ((apiStack_48c[2] != (int *)0x0) &&
         (iVar39 = apiStack_48c[2][1], apiStack_48c[2][1] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_48c[2]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_48c[2] + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
      }
      piVar33 = apiStack_48c[0];
      if ((apiStack_48c[0] != (int *)0x0) &&
         (iVar39 = apiStack_48c[0][1], apiStack_48c[0][1] = iVar39 + -1,
         uStack_e8 = (double)CONCAT44(uStack_e8._4_4_,(int *)uStack_e8), iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),apiStack_48c[0]);
        (**(code **)((ulonglong)*(uint *)(*apiStack_48c[0] + 8) * 4))(uVar16);
        iVar39 = piVar33[2];
        if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
          uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
        }
        uStack_e8 = (double)CONCAT44(uStack_e8._4_4_,(int *)uStack_e8);
      }
    }
    piVar33 = piStack_38c;
    if ((piStack_38c != (int *)0x0) &&
       (iVar39 = piStack_38c[1], piStack_38c[1] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_38c);
      (**(code **)((ulonglong)*(uint *)(*piStack_38c + 8) * 4))(uVar16);
      iVar39 = piVar33[2];
      if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      }
    }
    piVar33 = piStack_394;
    if ((piStack_394 != (int *)0x0) &&
       (iVar39 = piStack_394[1], piStack_394[1] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_394);
      (**(code **)((ulonglong)*(uint *)(*piStack_394 + 8) * 4))(uVar16);
      iVar39 = piVar33[2];
      if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      }
    }
    piVar33 = piStack_39c;
    if ((piStack_39c != (int *)0x0) &&
       (iVar39 = piStack_39c[1], piStack_39c[1] = iVar39 + -1, iVar39 == 0)) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_39c);
      (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(uVar16);
      iVar39 = piVar33[2];
      if ((iVar39 == 0) || (piVar33[2] = iVar39 + -1, iVar39 == 0)) {
        uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
        (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
      }
    }
    if (uStack_320 < 0) {
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_328._0_4_);
      unnamed_function_14769(auStack_328._0_4_);
    }
    uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
    dVar38 = dVar38 + 1.0;
    uVar17 = uVar17 + 1;
    if (uVar17 == uVar37) {
      if ((int)uVar37 < *(int *)(param1 + 0x4c)) {
        do {
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          export::_ZNSt3__29to_stringEi(auStack_478,uVar37);
          puVar18 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (auStack_478,0,0x13a1d4,2);
          uVar22 = *(undefined4 *)(puVar18 + 1);
          uStack_f0 = (undefined1)uVar22;
          uStack_ef = (undefined2)((uint)uVar22 >> 8);
          cStack_ed = (char)((uint)uVar22 >> 0x18);
          uStack_f8 = *puVar18;
          *puVar18 = 0;
          *(undefined4 *)(puVar18 + 1) = 0;
          unnamed_function_11940(&uStack_240,0);
          uVar16 = CONCAT44(uVar20,uVar32);
          unnamed_function_12909(uVar32,&uStack_f8,&uStack_240);
          piVar33 = piStack_21c;
          if ((piStack_21c != (int *)0x0) &&
             (iVar31 = piStack_21c[1], piStack_21c[1] = iVar31 + -1, iVar31 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_21c);
            (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
            iVar31 = piVar33[2];
            if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
            }
          }
          piVar33 = piStack_224;
          if ((piStack_224 != (int *)0x0) &&
             (iVar31 = piStack_224[1], piStack_224[1] = iVar31 + -1, iVar31 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_224);
            (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
            iVar31 = piVar33[2];
            if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
            }
          }
          piVar33 = piStack_22c;
          if ((piStack_22c != (int *)0x0) &&
             (iVar31 = piStack_22c[1], piStack_22c[1] = iVar31 + -1, iVar31 == 0)) {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piStack_22c);
            (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(uVar16);
            iVar31 = piVar33[2];
            if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
              uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),piVar33);
              (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
            }
          }
          if (cStack_ed < '\0') {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),(undefined4 *)uStack_f8);
            unnamed_function_14769((undefined4 *)uStack_f8);
          }
          if (cStack_46d < '\0') {
            uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),auStack_478[0]);
            unnamed_function_14769(auStack_478[0]);
          }
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
          uVar37 = uVar37 + 1;
        } while ((int)uVar37 < *(int *)(param1 + 0x4c));
      }
      cStack_115 = '\x05';
      uStack_11b = 0;
      uStack_120 = uRam00130bd6;
      uStack_11c = uRam00130bda;
      uStack_538 = 1;
      uStack_f0 = 2;
      uStack_f8 = CONCAT44(uStack_f8._4_4_,0x14febb);
      uStack_e8._0_4_ = (int *)0x0;
      uStack_e8._4_4_ = (int *)0x0;
      uStack_e0 = 0;
      piStack_dc = (int *)0x0;
      uStack_d8 = 0;
      piStack_d4 = (int *)0x0;
      uStack_d0 = 0;
      piStack_cc = (int *)0x0;
      puStack_53c = &uStack_f8;
      uStack_608 = CONCAT44(1,puStack_53c);
      unnamed_function_5756(auStack_318,&uStack_608);
      auVar42 = _auStack_2f8;
      uStack_530 = 1;
      uStack_240 = 0xc1;
      uStack_23f = 0x36;
      uStack_23e = 0x13;
      uStack_23d = 0;
      uStack_238 = auStack_318[0];
      uStack_237 = auStack_318._1_2_;
      cStack_235 = auStack_318[3];
      uStack_234 = auStack_318._4_4_;
      uStack_230 = auStack_318._8_4_;
      piStack_22c = auStack_318._12_4_;
      piStack_228 = auStack_308._0_4_;
      piStack_224 = auStack_308._4_4_;
      uStack_220 = auStack_308._8_4_;
      piStack_21c = auStack_308._12_4_;
      auVar14._8_8_ = 0;
      auVar14._0_8_ = uStack_2f0;
      _auStack_2f8 = auVar14 << 0x40;
      uStack_218 = auVar42._0_4_;
      piStack_214 = auVar42._4_4_;
      puStack_534 = &uStack_240;
      uStack_610 = CONCAT44(1,puStack_534);
      _auStack_308 = ZEXT816(0);
      unnamed_function_5756(auStack_478,&uStack_610);
      unnamed_function_12909(uVar32,&uStack_120,auStack_478);
      uVar32 = auStack_458._4_4_;
      if (((int *)auStack_458._4_4_ != (int *)0x0) &&
         (iVar31 = *(int *)(auStack_458._4_4_ + 4), *(int *)(auStack_458._4_4_ + 4) = iVar31 + -1,
         iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_458._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_458._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = *(int *)(uVar32 + 8);
        if ((iVar31 == 0) || (*(int *)(uVar32 + 8) = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_460._4_4_;
      if ((uStack_460._4_4_ != (int *)0x0) &&
         (iVar31 = uStack_460._4_4_[1], uStack_460._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_460._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_460._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_468._4_4_;
      if ((uStack_468._4_4_ != (int *)0x0) &&
         (iVar31 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_468._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_214;
      if ((piStack_214 != (int *)0x0) &&
         (iVar31 = piStack_214[1], piStack_214[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_214);
        (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_21c;
      if ((piStack_21c != (int *)0x0) &&
         (iVar31 = piStack_21c[1], piStack_21c[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_21c);
        (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_224;
      if ((piStack_224 != (int *)0x0) &&
         (iVar31 = piStack_224[1], piStack_224[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_224);
        (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar32 = auStack_2f8._4_4_;
      if (((int *)auStack_2f8._4_4_ != (int *)0x0) &&
         (iVar31 = *(int *)(auStack_2f8._4_4_ + 4), *(int *)(auStack_2f8._4_4_ + 4) = iVar31 + -1,
         iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_2f8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2f8._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = *(int *)(uVar32 + 8);
        if ((iVar31 == 0) || (*(int *)(uVar32 + 8) = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = uStack_300._4_4_;
      if ((uStack_300._4_4_ != (int *)0x0) &&
         (iVar31 = uStack_300._4_4_[1], uStack_300._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,uStack_300._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_300._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      uVar32 = auStack_308._4_4_;
      if (((int *)auStack_308._4_4_ != (int *)0x0) &&
         (iVar31 = *(int *)(auStack_308._4_4_ + 4), *(int *)(auStack_308._4_4_ + 4) = iVar31 + -1,
         iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,auStack_308._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_308._4_4_ + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = *(int *)(uVar32 + 8);
        if ((iVar31 == 0) || (*(int *)(uVar32 + 8) = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,uVar32);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_cc;
      if ((piStack_cc != (int *)0x0) &&
         (iVar31 = piStack_cc[1], piStack_cc[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_cc);
        (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar31 = piStack_d4[1], piStack_d4[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      piVar33 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar31 = piStack_dc[1], piStack_dc[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_dc);
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piVar33[2];
        if ((iVar31 == 0) || (piVar33[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piVar33);
          (**(code **)((ulonglong)*(uint *)(*piVar33 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if (cStack_115 < '\0') {
        unnamed_function_14769(uStack_120);
      }
      if ((piStack_364 != (int *)0x0) &&
         (iVar31 = piStack_364[1], piStack_364[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_364);
        (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piStack_364[2];
        if ((iVar31 == 0) || (piStack_364[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_364);
          (**(code **)((ulonglong)*(uint *)(*piStack_364 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((piStack_36c != (int *)0x0) &&
         (iVar31 = piStack_36c[1], piStack_36c[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_36c);
        (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piStack_36c[2];
        if ((iVar31 == 0) || (piStack_36c[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_36c);
          (**(code **)((ulonglong)*(uint *)(*piStack_36c + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((piStack_374 != (int *)0x0) &&
         (iVar31 = piStack_374[1], piStack_374[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_374);
        (**(code **)((ulonglong)*(uint *)(*piStack_374 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piStack_374[2];
        if ((iVar31 == 0) || (piStack_374[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_374);
          (**(code **)((ulonglong)*(uint *)(*piStack_374 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((piStack_32c != (int *)0x0) &&
         (iVar31 = piStack_32c[1], piStack_32c[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_32c);
        (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piStack_32c[2];
        if ((iVar31 == 0) || (piStack_32c[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_32c);
          (**(code **)((ulonglong)*(uint *)(*piStack_32c + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((piStack_334 != (int *)0x0) &&
         (iVar31 = piStack_334[1], piStack_334[1] = iVar31 + -1, iVar31 == 0)) {
        uVar16 = CONCAT44(uVar20,piStack_334);
        (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(uVar16);
        uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        iVar31 = piStack_334[2];
        if ((iVar31 == 0) || (piStack_334[2] = iVar31 + -1, iVar31 == 0)) {
          uVar16 = CONCAT44(uVar20,piStack_334);
          (**(code **)((ulonglong)*(uint *)(*piStack_334 + 0x10) * 4))(uVar16);
          uVar20 = (undefined4)((ulonglong)uVar16 >> 0x20);
        }
      }
      if ((piStack_33c != (int *)0x0) &&
         (iVar31 = piStack_33c[1], piStack_33c[1] = iVar31 + -1, iVar31 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_33c + 8) * 4))(CONCAT44(uVar20,piStack_33c));
        iVar31 = piStack_33c[2];
        if ((iVar31 == 0) || (piStack_33c[2] = iVar31 + -1, iVar31 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_33c + 0x10) * 4))(piStack_33c);
        }
      }
      return;
    }
  } while( true );
}



/* F11961   WASM index 11961  Address 0x80d48083 */

void unnamed_function_11961(int *param1,int param2)

{
  if (*(int *)(param2 + 0x18) == 0) {
    *(int *)(*param1 + 0x50) = param1[1];
  }
  return;
}



/* F11962   WASM index 11962  Address 0x80d4809d */

void unnamed_function_11962(int *param1,int param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  double dVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  int param1_00;
  int param3;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar9 = *param1;
  uVar10 = *(uint *)(iVar9 + 0x50);
  *(undefined4 *)(iVar9 + 0x50) = 0xffffffff;
  if ((*(int *)(param2 + 0x18) == 0) && (uVar10 == param1[1])) {
    uStack_30 = 0;
    _auStack_40 = ZEXT816(0);
    auStack_50 = ZEXT816(0);
    unnamed_function_4949(auStack_28,auStack_50);
    piVar1 = uStack_30._4_4_;
    if ((uStack_30._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,uStack_30._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar5 = piStack_34[1], piStack_34[1] = iVar5 + -1, iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar4 = auStack_40._4_4_;
    if (((int *)auStack_40._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,auStack_40._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar5 = *(int *)(uVar4 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar4 + 8) = iVar5 + -1, iVar5 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    uVar3 = unnamed_function_7011(auStack_28);
    if (uVar10 < uVar3) {
      uVar4 = unnamed_function_7012(auStack_28,uVar10);
      iVar5 = unnamed_function_5749(uVar4);
      if (iVar5 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uVar10 = unnamed_function_5280(dVar7);
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      if ((0 < (int)uVar10) && (*(char *)(*(int *)(iVar9 + 0xc) + 8) == '\0')) {
        uVar3 = unnamed_function_7011(iVar9 + 0x18);
        if (uVar10 < uVar3) {
          pauVar6 = (undefined1 (*) [16])unnamed_function_7012(iVar9 + 0x18,uVar10);
          auStack_50 = *pauVar6;
          iVar5 = *(int *)(pauVar6[1] + 4);
          auStack_40 = *(undefined1 (*) [8])pauVar6[1];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
          uStack_38 = *(undefined4 *)(pauVar6[1] + 8);
          piStack_34 = *(int **)(pauVar6[1] + 0xc);
          if (piStack_34 != (int *)0x0) {
            *(int *)((int)piStack_34 + 4) = *(int *)((int)piStack_34 + 4) + 1;
          }
          iVar5 = *(int *)(pauVar6[2] + 4);
          uStack_30 = *(undefined8 *)pauVar6[2];
          if (iVar5 != 0) {
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          }
        }
        else {
          uStack_30 = 0;
          _auStack_40 = ZEXT816(0);
          auStack_50 = ZEXT816(0);
        }
        iVar5 = unnamed_function_7010(auStack_50);
        if (iVar5 == 0) {
          bVar11 = false;
        }
        else {
          uStack_54 = 3;
          uStack_58 = 0x153fd3;
          uStack_60 = 0x300153fd3;
          uVar4 = unnamed_function_7014(auStack_50,&uStack_60);
          iVar5 = unnamed_function_5749(uVar4);
          if (iVar5 == 0) {
            dVar7 = unnamed_function_5753(uVar4);
          }
          else {
            lVar8 = unnamed_function_5751(uVar4);
            dVar7 = (double)lVar8;
          }
          iVar5 = unnamed_function_5280(dVar7);
          in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
          bVar11 = 0 < iVar5;
        }
        param1_00 = *(int *)(iVar9 + 0x40);
        param3 = *(int *)(iVar9 + 0x44);
        iVar5 = unnamed_function_14748(param1_00,uVar10,param3);
        if (iVar5 == 0) {
          iVar5 = param1_00 + param3 * 4;
        }
        uVar2 = CONCAT44(in_register_20000004,iVar9);
        (**(code **)((ulonglong)*(uint *)(iVar9 + 8) * 4))
                  (uVar2,uVar10,bVar11,iVar5 != *(int *)(iVar9 + 0x40) + *(int *)(iVar9 + 0x44) * 4)
        ;
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        piVar1 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar9 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_30._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_34);
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = piVar1[2];
          if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_40._4_4_;
        if (((int *)auStack_40._4_4_ != (int *)0x0) &&
           (iVar9 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar9 + -1,
           iVar9 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_40._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar9 = *(int *)(uVar4 + 8);
          if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_4[2];
      if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar9 = piStack_c[2];
      if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar9 = piStack_14[2];
      if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F11963   WASM index 11963  Address 0x80d485be */

void unnamed_function_11963(undefined4 param1,undefined4 param2)

{
  char cVar1;
  undefined4 *****param8;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *param1_00;
  uint uVar9;
  char *param1_01;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined1 (*pauVar12) [16];
  double dVar13;
  longlong lVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  int iVar22;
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
  undefined1 auStack_4c8 [16];
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 uStack_414;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined4 uStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  int aiStack_3e4 [5];
  undefined8 uStack_3d0;
  undefined1 uStack_3c8;
  undefined2 uStack_3c7;
  byte bStack_3c5;
  undefined4 uStack_3c4;
  undefined8 uStack_3c0;
  undefined4 uStack_3b8;
  int iStack_3b4;
  undefined1 auStack_3b0 [16];
  undefined4 uStack_3a0;
  undefined1 uStack_398;
  undefined7 uStack_397;
  undefined8 uStack_390;
  undefined4 *puStack_388;
  undefined4 *puStack_384;
  undefined1 auStack_380 [16];
  undefined4 uStack_370;
  undefined1 uStack_368;
  undefined7 uStack_367;
  undefined8 uStack_360;
  undefined4 uStack_358;
  int iStack_354;
  undefined1 auStack_350 [16];
  undefined4 uStack_340;
  undefined1 uStack_338;
  undefined7 uStack_337;
  double dStack_330;
  undefined4 uStack_328;
  int iStack_324;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  undefined4 uStack_2e8;
  int iStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2d8 [16];
  undefined4 uStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int iStack_2bc;
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined4 uStack_298;
  int iStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  int iStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined1 auStack_248 [16];
  undefined4 uStack_238;
  int iStack_234;
  undefined4 uStack_230;
  int iStack_22c;
  undefined4 uStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined1 auStack_218 [16];
  undefined4 uStack_208;
  int iStack_204;
  undefined4 uStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined1 auStack_188 [16];
  undefined4 uStack_178;
  int iStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  undefined4 uStack_160;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined1 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 ****ppppuStack_ec;
  uint uStack_e8;
  char cStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar19 = 0;
  uStack_14 = 7;
  uStack_18 = 0x143d99;
  uStack_438 = 0x700143d99;
  uVar4 = unnamed_function_7014(param2,&uStack_438);
  uStack_1c = 10;
  uStack_20 = 0x138bd8;
  uStack_440 = 0xa00138bd8;
  uVar5 = unnamed_function_7014(param2,&uStack_440);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar13 = unnamed_function_5753(uVar5);
  }
  else {
    lVar14 = unnamed_function_5751(uVar5);
    dVar13 = (double)lVar14;
  }
  uVar7 = unnamed_function_5280(dVar13);
  _auStack_30 = ZEXT816(0);
  uStack_40 = 0;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_48 = 4;
  uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  uStack_4c = 6;
  uStack_50 = 0x138bfa;
  auStack_2c._0_4_ = puVar8;
  auStack_30 = (undefined1  [4])(puVar8 + 3);
  uStack_448 = 0x600138bfa;
  uVar3 = CONCAT44(uVar5,param2);
  param1_00 = (char *)unnamed_function_7014(param2,&uStack_448);
  uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
  cVar1 = *param1_00;
  while (cVar1 == '\x04') {
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar9 = unnamed_function_7011(param1_00);
    if (uVar9 <= uVar19) break;
    if ((uVar7 >> (uVar19 & 0x1f) & 1) == 0) {
      uVar10 = unnamed_function_7012(param1_00,uVar19);
      uStack_b4 = 5;
      uStack_b8 = 0x142dcc;
      uStack_480 = 0x500142dcc;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_480);
      uStack_3d0 = CONCAT44(uStack_3d0._4_4_,0x142bfb);
      auVar21 = *pauVar12;
      uStack_3c8 = auVar21[0];
      uStack_3c7 = auVar21._1_2_;
      bStack_3c5 = auVar21[3];
      uStack_3c4 = auVar21._4_4_;
      uStack_3c0 = auVar21._8_8_;
      uStack_3b8 = *(undefined4 *)pauVar12[1];
      iStack_3b4 = *(int *)(pauVar12[1] + 4);
      if (iStack_3b4 != 0) {
        *(int *)(iStack_3b4 + 4) = *(int *)(iStack_3b4 + 4) + 1;
      }
      iVar6 = *(int *)(pauVar12[1] + 0xc);
      auStack_3b0._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      auStack_3b0._8_4_ = *(undefined4 *)pauVar12[2];
      auStack_3b0._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
      if (auStack_3b0._12_4_ != 0) {
        *(int *)(auStack_3b0._12_4_ + 4) = *(int *)(auStack_3b0._12_4_ + 4) + 1;
      }
      uVar10 = unnamed_function_7012(param1_00,uVar19);
      uStack_bc = 3;
      uStack_c0 = 0x153fd3;
      uStack_488 = 0x300153fd3;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_488);
      uStack_3a0 = 0x146670;
      auVar21 = *pauVar12;
      uStack_398 = auVar21[0];
      uStack_397 = auVar21._1_7_;
      uStack_390 = auVar21._8_8_;
      puStack_384 = *(undefined4 **)(pauVar12[1] + 4);
      puStack_388 = *(undefined4 **)pauVar12[1];
      if (puStack_384 != (undefined4 *)0x0) {
        *(int *)((int)puStack_384 + 4) = *(int *)((int)puStack_384 + 4) + 1;
      }
      iVar6 = *(int *)(pauVar12[1] + 0xc);
      auStack_380._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      auStack_380._8_4_ = *(undefined4 *)pauVar12[2];
      auStack_380._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
      if (auStack_380._12_4_ != 0) {
        *(int *)(auStack_380._12_4_ + 4) = *(int *)(auStack_380._12_4_ + 4) + 1;
      }
      uVar10 = unnamed_function_7012(param1_00,uVar19);
      uStack_c4 = 4;
      uStack_c8 = 0x131467;
      uStack_490 = 0x400131467;
      pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar10,&uStack_490);
      uStack_370 = 0x1313df;
      auVar21 = *pauVar12;
      uStack_368 = auVar21[0];
      uStack_367 = auVar21._1_7_;
      uStack_360 = auVar21._8_8_;
      iStack_354 = *(int *)(pauVar12[1] + 4);
      uStack_358 = *(undefined4 *)pauVar12[1];
      if (iStack_354 != 0) {
        *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
      }
      iVar6 = *(int *)(pauVar12[1] + 0xc);
      auStack_350._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
      if (iVar6 != 0) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      }
      auStack_350._8_4_ = *(undefined4 *)pauVar12[2];
      auStack_350._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
      if (auStack_350._12_4_ != 0) {
        *(int *)(auStack_350._12_4_ + 4) = *(int *)(auStack_350._12_4_ + 4) + 1;
      }
      uStack_10 = 0xb00134854;
      uStack_498 = 0xb00134854;
      dVar13 = 0.0;
      param1_01 = (char *)unnamed_function_7014(param2,&uStack_498);
      if (*param1_01 == '\x04') {
        uVar5 = unnamed_function_7012(param1_01,uVar19);
        iVar6 = unnamed_function_5749(uVar5);
        if (iVar6 == 0) {
          dVar13 = unnamed_function_5753(uVar5);
        }
        else {
          lVar14 = unnamed_function_5751(uVar5);
          dVar13 = (double)lVar14;
        }
        iVar6 = unnamed_function_5280(dVar13);
        uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
        dVar13 = (double)iVar6;
      }
      auStack_320 = ZEXT816(0);
      uStack_328 = 0;
      iStack_324 = 0;
      uStack_ac = 4;
      uStack_338 = 2;
      uStack_340 = 0x140f7f;
      puStack_b0 = &uStack_3d0;
      uStack_4a0 = CONCAT44(4,puStack_b0);
      dStack_330 = dVar13;
      unnamed_function_5756(auStack_a8,&uStack_4a0);
      uStack_4a8 = uStack_88;
      auStack_4b8 = auStack_98;
      auStack_4c8 = auStack_a8;
      uVar3 = CONCAT44(uVar5,&uStack_48);
      unnamed_function_7013(&uStack_48,auStack_4c8);
    }
    else {
      auStack_3b0 = ZEXT816(0);
      uStack_3c0 = 0;
      uStack_3b8 = 0;
      iStack_3b4 = 0;
      uStack_390 = 0;
      puStack_388 = (undefined4 *)0x0;
      puStack_384 = (undefined4 *)0x0;
      auStack_380 = ZEXT816(0);
      uStack_360 = 0;
      uStack_358 = 0;
      iStack_354 = 0;
      auStack_350 = ZEXT816(0);
      auStack_320 = ZEXT816(0);
      dStack_330 = 0.0;
      uStack_328 = 0;
      iStack_324 = 0;
      uStack_3c8 = 2;
      uStack_3d0 = CONCAT44(uStack_3d0._4_4_,0x142bfb);
      uStack_398 = 2;
      uStack_3a0 = 0x146670;
      uStack_368 = 2;
      uStack_370 = 0x1313df;
      uStack_340 = 0x140f7f;
      uStack_338 = 2;
      uStack_7c = 4;
      puStack_80 = &uStack_3d0;
      uStack_450 = CONCAT44(4,puStack_80);
      unnamed_function_5756(auStack_78,&uStack_450);
      uStack_458 = uStack_58;
      auStack_468 = auStack_68;
      auStack_478 = auStack_78;
      uVar3 = CONCAT44(uVar5,&uStack_48);
      unnamed_function_7013(&uStack_48,auStack_478);
    }
    iVar6 = 0xc0;
    do {
      piVar18 = *(int **)((int)aiStack_3e4 + iVar6 + 0x10);
      if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
        iVar22 = piVar18[2];
        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        }
      }
      piVar18 = *(int **)((int)aiStack_3e4 + iVar6 + 8);
      if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
        iVar22 = piVar18[2];
        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        }
      }
      piVar18 = *(int **)((int)aiStack_3e4 + iVar6);
      if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
        iVar22 = piVar18[2];
        if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
          uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
        }
      }
      uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar6 = iVar6 + -0x30;
    } while (iVar6 != 0);
    uVar19 = uVar19 + 1;
    cVar1 = *param1_00;
  }
  uStack_dc = 0xb;
  uStack_e0 = 0x143a51;
  uStack_4d0 = 0xb00143a51;
  uVar10 = unnamed_function_7014(uVar4,&uStack_4d0);
  unnamed_function_11964(&uStack_10,uVar10);
  iVar6 = (uStack_8 & 0x7fffffff) - 1;
  iVar22 = (int)uStack_8._3_1_;
  if (-1 < iVar22) {
    iVar6 = 10;
  }
  iVar16 = uStack_10._4_4_;
  if (-1 < iVar22) {
    iVar16 = iVar22;
  }
  if (iVar6 == iVar16) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,iVar6,1,iVar6,iVar6,0,1,0x16e88f);
  }
  else {
    puVar15 = (undefined8 *)uStack_10;
    if (-1 < iVar22) {
      puVar15 = &uStack_10;
    }
    *(undefined1 *)((int)puVar15 + iVar16) = 0x20;
    iVar16 = iVar16 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar16,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar16,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar16 + (int)puVar15) = 0;
  }
  uStack_f4 = 0x143a6f;
  uStack_3c8 = (undefined1)uStack_8;
  uStack_3c7 = (undefined2)(uStack_8 >> 8);
  bStack_3c5 = (byte)(uStack_8 >> 0x18);
  uStack_3d0 = uStack_10;
  uStack_10 = 0;
  uStack_f0 = 10;
  uStack_4d8 = 0xa00143a6f;
  uStack_8 = 0;
  uVar10 = unnamed_function_7014(uVar4,&uStack_4d8);
  unnamed_function_11964(&ppppuStack_ec,uVar10);
  param8 = (undefined4 *****)ppppuStack_ec;
  if (-1 < cStack_e1) {
    uStack_e8 = (int)cStack_e1;
    param8 = &ppppuStack_ec;
  }
  iVar6 = (CONCAT13(bStack_3c5,CONCAT21(uStack_3c7,uStack_3c8)) & 0x7fffffff) - 1;
  iVar22 = (int)(char)bStack_3c5;
  if (-1 < iVar22) {
    iVar6 = 10;
  }
  iVar16 = uStack_3d0._4_4_;
  if (-1 < iVar22) {
    iVar16 = iVar22;
  }
  if ((uint)(iVar6 - iVar16) < uStack_e8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_3d0,iVar6,(uStack_e8 + iVar16) - iVar6,iVar16,iVar16,0,uStack_e8,param8);
  }
  else if (uStack_e8 != 0) {
    puVar15 = (undefined8 *)uStack_3d0;
    if (-1 < iVar22) {
      puVar15 = &uStack_3d0;
    }
    if (uStack_e8 != 0) {
      memory_copy(0,0,uStack_e8,param8,iVar16 + (int)puVar15);
    }
    iVar16 = uStack_e8 + iVar16;
    if ((char)bStack_3c5 < '\0') {
      uStack_3d0 = CONCAT44(iVar16,(undefined8 *)uStack_3d0);
    }
    else {
      bStack_3c5 = (byte)iVar16 & 0x7f;
    }
    *(undefined1 *)(iVar16 + (int)puVar15) = 0;
  }
  uStack_d0 = CONCAT13(bStack_3c5,CONCAT21(uStack_3c7,uStack_3c8));
  uStack_d8 = uStack_3d0;
  uStack_3d0 = 0;
  uStack_3c8 = 0;
  uStack_3c7 = 0;
  bStack_3c5 = '\0';
  if ((cStack_e1 < '\0') && (unnamed_function_14769(ppppuStack_ec), (char)bStack_3c5 < '\0')) {
    unnamed_function_14769((undefined8 *)uStack_3d0);
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uVar19 = 0;
  puVar15 = (undefined8 *)uStack_d8;
  uVar7 = (uint)uStack_d0._3_1_;
  puVar17 = (undefined8 *)uStack_d8;
  if (-1 < (int)uVar7) {
    puVar17 = &uStack_d8;
  }
  uVar9 = uStack_d8._4_4_;
  if (-1 < (int)uVar7) {
    uVar9 = uVar7;
  }
  uVar2 = 0xffffffff;
  if (uVar9 != 0) {
    do {
      uVar2 = uVar19;
      if ((0x3f < (ulonglong)*(byte *)(uVar19 + (int)puVar17)) ||
         ((1L << ((ulonglong)*(byte *)(uVar19 + (int)puVar17) & 0x3f) & 0x100003e00U) == 0)) break;
      uVar19 = uVar19 + 1;
      uVar2 = 0xffffffff;
    } while (uVar9 != uVar19);
  }
  iVar6 = -1;
  if (uVar9 != 0) {
    iVar22 = uVar9 - 1;
    do {
      iVar6 = iVar22;
      if ((0x3f < (ulonglong)*(byte *)(iVar22 + (int)puVar17)) ||
         ((1L << ((ulonglong)*(byte *)(iVar22 + (int)puVar17) & 0x3f) & 0x100003e00U) == 0)) break;
      iVar22 = iVar22 + -1;
      iVar6 = -1;
    } while (iVar22 != -1);
  }
  if (uVar2 == 0xffffffff) {
    uStack_3c8 = 0;
    uStack_3c7 = 0;
    bStack_3c5 = 0;
    uStack_3d0 = 0;
  }
  else {
    if (uVar9 < uVar2) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    uVar20 = (iVar6 - uVar2) + 1;
    uVar19 = uVar9 - uVar2;
    if (uVar20 <= uVar9 - uVar2) {
      uVar19 = uVar20;
    }
    if (0x7fffffee < uVar19) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar19 < 0xb) {
      bStack_3c5 = (byte)uVar19;
      puVar11 = &uStack_3d0;
    }
    else {
      puVar11 = (undefined8 *)export::_Znwm((uVar19 & 0x7ffffff0) + 0x10);
      iVar6 = (uVar19 & 0x7ffffff0) + 0x80000010;
      uStack_3c8 = (undefined1)iVar6;
      uStack_3c7 = (undefined2)((uint)iVar6 >> 8);
      bStack_3c5 = (byte)((uint)iVar6 >> 0x18);
      uStack_3d0 = CONCAT44(uVar19,puVar11);
    }
    if (uVar19 != 0) {
      memory_copy(0,0,uVar19,uVar2 + (int)puVar17,puVar11);
    }
    *(undefined1 *)(uVar19 + (int)puVar11) = 0;
  }
  if ((int)uVar7 < 0) {
    unnamed_function_14769(puVar15);
  }
  aiStack_3e4[4] = 0xe;
  aiStack_3e4[3] = 0x153e88;
  uStack_d0 = CONCAT13(bStack_3c5,CONCAT21(uStack_3c7,uStack_3c8));
  uStack_d8 = uStack_3d0;
  uStack_4e0 = 0xe00153e88;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_4e0);
  uStack_3d0 = CONCAT44(uStack_3d0._4_4_,0x146670);
  auVar21 = *pauVar12;
  uStack_3c8 = auVar21[0];
  uStack_3c7 = auVar21._1_2_;
  bStack_3c5 = auVar21[3];
  uStack_3c4 = auVar21._4_4_;
  uStack_3c0 = auVar21._8_8_;
  uStack_3b8 = *(undefined4 *)pauVar12[1];
  iStack_3b4 = *(int *)(pauVar12[1] + 4);
  if (iStack_3b4 != 0) {
    *(int *)(iStack_3b4 + 4) = *(int *)(iStack_3b4 + 4) + 1;
  }
  iVar6 = *(int *)(pauVar12[1] + 0xc);
  auStack_3b0._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  auStack_3b0._8_4_ = *(undefined4 *)pauVar12[2];
  auStack_3b0._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
  if (auStack_3b0._12_4_ != 0) {
    *(int *)(auStack_3b0._12_4_ + 4) = *(int *)(auStack_3b0._12_4_ + 4) + 1;
  }
  uStack_3a0 = 0x1439bf;
  if (uStack_d0 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(undefined8 *)uStack_d8,uStack_d8._4_4_);
  }
  else {
    uStack_8 = uStack_d0;
    uStack_10 = uStack_d8;
  }
  uStack_390 = 0;
  uStack_398 = 3;
  puStack_384 = (undefined4 *)export::_Znwm(0x18);
  *puStack_384 = 0x174328;
  *(undefined8 *)(puStack_384 + 1) = 0;
  puStack_384[5] = uStack_8;
  *(undefined8 *)(puStack_384 + 3) = uStack_10;
  aiStack_3e4[2] = 6;
  aiStack_3e4[1] = 0x13c0dd;
  auStack_380 = ZEXT816(0);
  puStack_388 = puStack_384 + 3;
  uStack_4e8 = 0x60013c0dd;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_4e8);
  uStack_370 = 0x13bfeb;
  auVar21 = *pauVar12;
  uStack_368 = auVar21[0];
  uStack_367 = auVar21._1_7_;
  uStack_360 = auVar21._8_8_;
  iStack_354 = *(int *)(pauVar12[1] + 4);
  uStack_358 = *(undefined4 *)pauVar12[1];
  if (iStack_354 != 0) {
    *(int *)(iStack_354 + 4) = *(int *)(iStack_354 + 4) + 1;
  }
  iVar6 = *(int *)(pauVar12[1] + 0xc);
  auStack_350._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  auStack_350._8_4_ = *(undefined4 *)pauVar12[2];
  auStack_350._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
  if (auStack_350._12_4_ != 0) {
    *(int *)(auStack_350._12_4_ + 4) = *(int *)(auStack_350._12_4_ + 4) + 1;
  }
  aiStack_3e4[0] = 7;
  uStack_3e8 = 0x137fac;
  uStack_4f0 = 0x700137fac;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_4f0);
  uStack_340 = 0x137fa5;
  auVar21 = *pauVar12;
  uStack_338 = auVar21[0];
  uStack_337 = auVar21._1_7_;
  dStack_330 = auVar21._8_8_;
  iStack_324 = *(int *)(pauVar12[1] + 4);
  uStack_328 = *(undefined4 *)pauVar12[1];
  if (iStack_324 != 0) {
    *(int *)(iStack_324 + 4) = *(int *)(iStack_324 + 4) + 1;
  }
  iVar6 = *(int *)(pauVar12[1] + 0xc);
  auStack_320._0_8_ = *(undefined8 *)(pauVar12[1] + 8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  auStack_320._8_4_ = *(undefined4 *)pauVar12[2];
  auStack_320._12_4_ = *(undefined4 *)(pauVar12[2] + 4);
  if (auStack_320._12_4_ != 0) {
    *(int *)(auStack_320._12_4_ + 4) = *(int *)(auStack_320._12_4_ + 4) + 1;
  }
  uStack_3ec = 10;
  uStack_3f0 = 0x143d84;
  uStack_4f8 = 0xa00143d84;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_4f8);
  uStack_310 = 0x143d7a;
  auStack_308 = *pauVar12;
  iStack_2f4 = *(int *)(pauVar12[1] + 4);
  uStack_2f8 = *(undefined4 *)pauVar12[1];
  if (iStack_2f4 != 0) {
    *(int *)(iStack_2f4 + 4) = *(int *)(iStack_2f4 + 4) + 1;
  }
  uStack_2f0 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_2ec = *(int *)(pauVar12[1] + 0xc);
  if (iStack_2ec != 0) {
    *(int *)(iStack_2ec + 4) = *(int *)(iStack_2ec + 4) + 1;
  }
  uStack_2e8 = *(undefined4 *)pauVar12[2];
  iStack_2e4 = *(int *)(pauVar12[2] + 4);
  if (iStack_2e4 != 0) {
    *(int *)(iStack_2e4 + 4) = *(int *)(iStack_2e4 + 4) + 1;
  }
  uStack_3f4 = 10;
  uStack_3f8 = 0x143d39;
  uStack_500 = 0xa00143d39;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_500);
  uStack_2e0 = 0x143d2f;
  auStack_2d8 = *pauVar12;
  iStack_2c4 = *(int *)(pauVar12[1] + 4);
  uStack_2c8 = *(undefined4 *)pauVar12[1];
  if (iStack_2c4 != 0) {
    *(int *)(iStack_2c4 + 4) = *(int *)(iStack_2c4 + 4) + 1;
  }
  uStack_2c0 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_2bc = *(int *)(pauVar12[1] + 0xc);
  if (iStack_2bc != 0) {
    *(int *)(iStack_2bc + 4) = *(int *)(iStack_2bc + 4) + 1;
  }
  uStack_2b8 = *(undefined4 *)pauVar12[2];
  iStack_2b4 = *(int *)(pauVar12[2] + 4);
  if (iStack_2b4 != 0) {
    *(int *)(iStack_2b4 + 4) = *(int *)(iStack_2b4 + 4) + 1;
  }
  uStack_3fc = 10;
  uStack_400 = 0x1373a6;
  uStack_508 = 0xa001373a6;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_508);
  uStack_2b0 = 0x13739c;
  auStack_2a8 = *pauVar12;
  iStack_294 = *(int *)(pauVar12[1] + 4);
  uStack_298 = *(undefined4 *)pauVar12[1];
  if (iStack_294 != 0) {
    *(int *)(iStack_294 + 4) = *(int *)(iStack_294 + 4) + 1;
  }
  uStack_290 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_28c = *(int *)(pauVar12[1] + 0xc);
  if (iStack_28c != 0) {
    *(int *)(iStack_28c + 4) = *(int *)(iStack_28c + 4) + 1;
  }
  uStack_288 = *(undefined4 *)pauVar12[2];
  iStack_284 = *(int *)(pauVar12[2] + 4);
  if (iStack_284 != 0) {
    *(int *)(iStack_284 + 4) = *(int *)(iStack_284 + 4) + 1;
  }
  uStack_404 = 9;
  uStack_408 = 0x13751f;
  uStack_510 = 0x90013751f;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_510);
  uStack_280 = 0x137508;
  auStack_278 = *pauVar12;
  iStack_264 = *(int *)(pauVar12[1] + 4);
  uStack_268 = *(undefined4 *)pauVar12[1];
  if (iStack_264 != 0) {
    *(int *)(iStack_264 + 4) = *(int *)(iStack_264 + 4) + 1;
  }
  uStack_260 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_25c = *(int *)(pauVar12[1] + 0xc);
  if (iStack_25c != 0) {
    *(int *)(iStack_25c + 4) = *(int *)(iStack_25c + 4) + 1;
  }
  uStack_258 = *(undefined4 *)pauVar12[2];
  iStack_254 = *(int *)(pauVar12[2] + 4);
  if (iStack_254 != 0) {
    *(int *)(iStack_254 + 4) = *(int *)(iStack_254 + 4) + 1;
  }
  uStack_40c = 10;
  uStack_410 = 0x137453;
  uStack_518 = 0xa00137453;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_518);
  uStack_250 = 0x137449;
  auStack_248 = *pauVar12;
  iStack_234 = *(int *)(pauVar12[1] + 4);
  uStack_238 = *(undefined4 *)pauVar12[1];
  if (iStack_234 != 0) {
    *(int *)(iStack_234 + 4) = *(int *)(iStack_234 + 4) + 1;
  }
  uStack_230 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_22c = *(int *)(pauVar12[1] + 0xc);
  if (iStack_22c != 0) {
    *(int *)(iStack_22c + 4) = *(int *)(iStack_22c + 4) + 1;
  }
  uStack_228 = *(undefined4 *)pauVar12[2];
  iStack_224 = *(int *)(pauVar12[2] + 4);
  if (iStack_224 != 0) {
    *(int *)(iStack_224 + 4) = *(int *)(iStack_224 + 4) + 1;
  }
  uStack_414 = 0xb;
  uStack_418 = 0x166608;
  uStack_520 = 0xb00166608;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_520);
  uStack_220 = 0x1665fd;
  auStack_218 = *pauVar12;
  iStack_204 = *(int *)(pauVar12[1] + 4);
  uStack_208 = *(undefined4 *)pauVar12[1];
  if (iStack_204 != 0) {
    *(int *)(iStack_204 + 4) = *(int *)(iStack_204 + 4) + 1;
  }
  uStack_200 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_1fc = *(int *)(pauVar12[1] + 0xc);
  if (iStack_1fc != 0) {
    *(int *)(iStack_1fc + 4) = *(int *)(iStack_1fc + 4) + 1;
  }
  uStack_1f8 = *(undefined4 *)pauVar12[2];
  iStack_1f4 = *(int *)(pauVar12[2] + 4);
  if (iStack_1f4 != 0) {
    *(int *)(iStack_1f4 + 4) = *(int *)(iStack_1f4 + 4) + 1;
  }
  uStack_41c = 10;
  uStack_420 = 0x16662d;
  uStack_528 = 0xa0016662d;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_528);
  uStack_1f0 = 0x166623;
  auStack_1e8 = *pauVar12;
  iStack_1d4 = *(int *)(pauVar12[1] + 4);
  uStack_1d8 = *(undefined4 *)pauVar12[1];
  if (iStack_1d4 != 0) {
    *(int *)(iStack_1d4 + 4) = *(int *)(iStack_1d4 + 4) + 1;
  }
  uStack_1d0 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_1cc = *(int *)(pauVar12[1] + 0xc);
  if (iStack_1cc != 0) {
    *(int *)(iStack_1cc + 4) = *(int *)(iStack_1cc + 4) + 1;
  }
  uStack_1c8 = *(undefined4 *)pauVar12[2];
  iStack_1c4 = *(int *)(pauVar12[2] + 4);
  if (iStack_1c4 != 0) {
    *(int *)(iStack_1c4 + 4) = *(int *)(iStack_1c4 + 4) + 1;
  }
  uStack_424 = 7;
  uStack_428 = 0x132db2;
  uStack_530 = 0x700132db2;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_530);
  uStack_1c0 = 0x132d10;
  auStack_1b8 = *pauVar12;
  iStack_1a4 = *(int *)(pauVar12[1] + 4);
  uStack_1a8 = *(undefined4 *)pauVar12[1];
  if (iStack_1a4 != 0) {
    *(int *)(iStack_1a4 + 4) = *(int *)(iStack_1a4 + 4) + 1;
  }
  uStack_1a0 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_19c = *(int *)(pauVar12[1] + 0xc);
  if (iStack_19c != 0) {
    *(int *)(iStack_19c + 4) = *(int *)(iStack_19c + 4) + 1;
  }
  uStack_198 = *(undefined4 *)pauVar12[2];
  iStack_194 = *(int *)(pauVar12[2] + 4);
  if (iStack_194 != 0) {
    *(int *)(iStack_194 + 4) = *(int *)(iStack_194 + 4) + 1;
  }
  uStack_42c = 5;
  uStack_430 = 0x12ebc1;
  uStack_538 = 0x50012ebc1;
  pauVar12 = (undefined1 (*) [16])unnamed_function_7014(uVar4,&uStack_538);
  uStack_190 = 0x12ebad;
  auStack_188 = *pauVar12;
  iStack_174 = *(int *)(pauVar12[1] + 4);
  uStack_178 = *(undefined4 *)pauVar12[1];
  if (iStack_174 != 0) {
    *(int *)(iStack_174 + 4) = *(int *)(iStack_174 + 4) + 1;
  }
  uStack_170 = *(undefined4 *)(pauVar12[1] + 8);
  iStack_16c = *(int *)(pauVar12[1] + 0xc);
  if (iStack_16c != 0) {
    *(int *)(iStack_16c + 4) = *(int *)(iStack_16c + 4) + 1;
  }
  uStack_168 = *(undefined4 *)pauVar12[2];
  iStack_164 = *(int *)(pauVar12[2] + 4);
  if (iStack_164 != 0) {
    *(int *)(iStack_164 + 4) = *(int *)(iStack_164 + 4) + 1;
  }
  uStack_160 = 0x138b82;
  auStack_158._1_7_ = uStack_47;
  auStack_158[0] = uStack_48;
  auStack_158._8_8_ = uStack_40;
  uStack_148 = uStack_38;
  piStack_144 = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  uStack_140 = auStack_30;
  iStack_13c = auStack_2c._0_4_;
  if (auStack_2c._0_4_ != 0) {
    *(int *)(auStack_2c._0_4_ + 4) = *(int *)(auStack_2c._0_4_ + 4) + 1;
  }
  uStack_138 = auStack_2c._4_4_;
  iStack_134 = auStack_2c._8_4_;
  if (auStack_2c._8_4_ != 0) {
    *(int *)(auStack_2c._8_4_ + 4) = *(int *)(auStack_2c._8_4_ + 4) + 1;
  }
  uStack_f8 = 0xf;
  uStack_128 = 2;
  uStack_130 = 0x138bb5;
  auStack_120 = ZEXT816(0);
  auStack_110 = ZEXT816(0);
  puStack_fc = &uStack_3d0;
  uStack_540 = CONCAT44(0xf,puStack_fc);
  uVar3 = CONCAT44(uVar5,param1);
  unnamed_function_5756(param1,&uStack_540);
  iVar6 = 0x2d0;
  do {
    piVar18 = *(int **)((int)aiStack_3e4 + iVar6 + 0x10);
    if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
      iVar22 = piVar18[2];
      if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      }
    }
    piVar18 = *(int **)((int)aiStack_3e4 + iVar6 + 8);
    if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
      iVar22 = piVar18[2];
      if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      }
    }
    piVar18 = *(int **)((int)aiStack_3e4 + iVar6);
    if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0)) {
      uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar3);
      iVar22 = piVar18[2];
      if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
        uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
      }
    }
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = iVar6 + -0x30;
  } while (iVar6 != 0);
  if (uStack_d0 < 0) {
    unnamed_function_14769((undefined8 *)uStack_d8);
  }
  uVar5 = auStack_2c._8_4_;
  if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_2c._8_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar5 = auStack_2c._0_4_;
  if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_2c._0_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar6 = *(int *)(uVar5 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar5);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar18 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar6 = piStack_34[1], piStack_34[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(CONCAT44(uVar4,piStack_34));
    iVar6 = piVar18[2];
    if ((iVar6 == 0) || (piVar18[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
    }
  }
  return;
}



/* F11964   WASM index 11964  Address 0x80d49e86 */

void unnamed_function_11964(undefined8 *param1,char *param2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  if (cVar1 == '\x01') {
    iVar4 = 4;
    iVar2 = unnamed_function_7010(param2);
    if (iVar2 == 0) {
      iVar4 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar4;
    if (iVar4 != 0) {
      uVar5 = 0x141396;
      if (iVar2 == 0) {
        uVar5 = 0x1424b9;
      }
      memory_copy(0,0,iVar4,uVar5,param1);
    }
    *(undefined1 *)((int)param1 + iVar4) = 0;
    return;
  }
  if (cVar1 == '\x02') {
    unnamed_function_5760(param1,*(double *)(param2 + 8));
    return;
  }
  if (cVar1 != '\x03') {
    *(undefined1 *)((int)param1 + 0xb) = 9;
    *(undefined1 *)((int)param1 + 9) = 0;
    *param1 = uRam00146b98;
    *(undefined1 *)(param1 + 1) = uRam00146ba0;
    return;
  }
  puVar3 = (undefined8 *)0x1c0b90;
  if (*param2 == '\x03') {
    puVar3 = *(undefined8 **)(param2 + 0x10);
  }
  if (-1 < *(char *)((int)puVar3 + 0xb)) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
    *param1 = *puVar3;
    return;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
  return;
}



/* F11965   WASM index 11965  Address 0x80d49f6f */

void unnamed_function_11965(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  ulonglong *puVar5;
  double param3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulonglong *apuStack_74 [2];
  undefined1 uStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong **ppuStack_58;
  undefined8 *puStack_54;
  int *piStack_50;
  ulonglong **ppuStack_48;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  ulonglong uStack_30;
  ulonglong *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  ulonglong *puStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  
  iVar1 = unnamed_function_7010(param2);
  if (iVar1 != 0) {
    uStack_18 = 4;
    uStack_1c = 0x13a0d4;
    uStack_80 = 0x40013a0d4;
    uVar2 = unnamed_function_7014(param2,&uStack_80);
    iVar1 = unnamed_function_7010(uVar2);
    if (iVar1 != 0) {
      uStack_20 = 4;
      uStack_24 = 0x13a0d4;
      piVar4 = (int *)*param1;
      uStack_88 = 0x40013a0d4;
      pcVar3 = (char *)unnamed_function_7014(param2,&uStack_88);
      puStack_28 = (ulonglong *)((uint)puStack_28 & 0xffffff);
      uStack_30 = uStack_30 & 0xffffffffffffff00;
      puVar5 = *(ulonglong **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar5 = &uStack_30;
      }
      if (*(char *)((int)puVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,(int)*puVar5,*(undefined4 *)((int)puVar5 + 4));
      }
      else {
        piStack_8 = *(int **)(puVar5 + 1);
        uStack_10 = *puVar5;
      }
      apuStack_74[0] = (ulonglong *)(*piVar4 + piVar4[1] * 0xc);
      puStack_54 = &uStack_10;
      ppuStack_58 = apuStack_74;
      piStack_50 = piVar4;
      if (piVar4[1] == piVar4[2]) {
        unnamed_function_378(&ppuStack_58);
        puVar5 = apuStack_74[0];
      }
      else {
        *(int **)(apuStack_74[0] + 1) = piStack_8;
        *apuStack_74[0] = uStack_10;
        uStack_10 = 0;
        piStack_8 = (int *)0x0;
        puVar5 = (ulonglong *)((int)apuStack_74[0] + 0xc);
      }
      piVar4[1] = ((int)puVar5 - *piVar4) / 0xc;
      if ((int)piStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    uStack_5c = 4;
    uStack_60 = 0x142bfb;
    uStack_90 = 0x400142bfb;
    uVar2 = unnamed_function_7014(param2,&uStack_90);
    uStack_68 = 0x146670;
    uStack_64 = 2;
    uStack_98 = 0x200146670;
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_98);
    param3 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      param3 = 0.0;
    }
    unnamed_function_10395(&ppuStack_58,uVar2,param3);
    iVar1 = unnamed_function_7010(&ppuStack_58);
    if (iVar1 != 0) {
      piVar4 = (int *)*param1;
      uStack_69 = 0;
      apuStack_74[0] = (ulonglong *)((uint)apuStack_74[0] & 0xffffff00);
      if ((char)ppuStack_58 != '\x03') {
        ppuStack_48 = apuStack_74;
      }
      if (*(char *)((int)ppuStack_48 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_30,*ppuStack_48,ppuStack_48[1]);
      }
      else {
        puStack_28 = ppuStack_48[2];
        uStack_30 = *(ulonglong *)ppuStack_48;
      }
      puStack_14 = (ulonglong *)(*piVar4 + piVar4[1] * 0xc);
      uStack_10 = CONCAT44(&uStack_30,&puStack_14);
      piStack_8 = piVar4;
      if (piVar4[2] == piVar4[1]) {
        unnamed_function_378(&uStack_10);
        puVar5 = puStack_14;
      }
      else {
        *(ulonglong **)(puStack_14 + 1) = puStack_28;
        *puStack_14 = uStack_30;
        uStack_30 = 0;
        puStack_28 = (ulonglong *)0x0;
        puVar5 = (ulonglong *)((int)puStack_14 + 0xc);
      }
      piVar4[1] = ((int)puVar5 - *piVar4) / 0xc;
      if ((int)puStack_28 < 0) {
        unnamed_function_14769((undefined4)uStack_30);
      }
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar1 = piStack_34[2];
      if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar1 = piStack_3c[1], piStack_3c[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar1 = piStack_3c[2];
      if ((iVar1 == 0) || (piStack_3c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
  }
  return;
}



/* F11966   WASM index 11966  Address 0x80d4a37a */

void unnamed_function_11966(int *param1)

{
  int iVar1;
  undefined4 param1_00;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    param1_00 = *(undefined4 *)(iVar1 + 100);
    unnamed_function_11957(param1_00);
    unnamed_function_11945(param1_00);
    unnamed_function_11958(param1_00);
    unnamed_function_11959(*(undefined4 *)(iVar1 + 0x68));
  }
  return;
}



/* F11967   WASM index 11967  Address 0x80d4a3bd */

void unnamed_function_11967(int *param1,undefined8 *param2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  cVar1 = (char)param1[3];
  if (cVar1 == *(char *)((int)param2 + 0xc)) {
    if (cVar1 != '\0') {
      if (*param1 != 0) {
        param1[1] = 0;
        unnamed_function_14769(*param1);
        param1[2] = 0;
        param1[0] = 0;
        param1[1] = 0;
      }
      param1[2] = *(int *)(param2 + 1);
      *(undefined8 *)param1 = *param2;
      *(undefined4 *)(param2 + 1) = 0;
      *param2 = 0;
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (*param1 != 0) {
        param1[1] = 0;
        unnamed_function_14769(*param1);
      }
      *(undefined1 *)(param1 + 3) = 0;
      return;
    }
    uVar3 = *param2;
    *param2 = 0;
    *(undefined8 *)param1 = uVar3;
    iVar2 = *(int *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined1 *)(param1 + 3) = 1;
    param1[2] = iVar2;
  }
  return;
}



/* F11968   WASM index 11968  Address 0x80d4a484 */

void unnamed_function_11968(int *param1,undefined8 *param2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  cVar1 = (char)param1[3];
  if (cVar1 == *(char *)((int)param2 + 0xc)) {
    if (cVar1 != '\0') {
      iVar2 = *param1;
      if (iVar2 != 0) {
        iVar4 = iVar2;
        if (param1[1] != 0) {
          iVar4 = param1[1] * 0xe0;
          do {
            if (*(char *)(iVar4 + iVar2 + -8) == '\x01') {
              unnamed_function_5330(iVar4 + iVar2 + -0xe0);
            }
            iVar4 = iVar4 + -0xe0;
          } while (iVar4 != 0);
          iVar4 = *param1;
        }
        param1[1] = (iVar2 - iVar4) / 0xe0;
        unnamed_function_14769(iVar4);
        param1[2] = 0;
        param1[0] = 0;
        param1[1] = 0;
      }
      param1[2] = *(int *)(param2 + 1);
      *(undefined8 *)param1 = *param2;
      *(undefined4 *)(param2 + 1) = 0;
      *param2 = 0;
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      iVar2 = *param1;
      if (iVar2 != 0) {
        iVar4 = iVar2;
        if (param1[1] != 0) {
          iVar4 = param1[1] * 0xe0;
          do {
            if (*(char *)(iVar2 + iVar4 + -8) == '\x01') {
              unnamed_function_5330(iVar2 + iVar4 + -0xe0);
            }
            iVar4 = iVar4 + -0xe0;
          } while (iVar4 != 0);
          iVar4 = *param1;
        }
        param1[1] = (iVar2 - iVar4) / 0xe0;
        unnamed_function_14769(iVar4);
      }
      *(undefined1 *)(param1 + 3) = 0;
      return;
    }
    uVar3 = *param2;
    *param2 = 0;
    *(undefined8 *)param1 = uVar3;
    iVar2 = *(int *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined1 *)(param1 + 3) = 1;
    param1[2] = iVar2;
  }
  return;
}



/* F11969   WASM index 11969  Address 0x80d4a5e3 */

void unnamed_function_11969(int *param1,undefined8 *param2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  cVar1 = (char)param1[3];
  if (cVar1 == *(char *)((int)param2 + 0xc)) {
    if (cVar1 != '\0') {
      if (*param1 != 0) {
        unnamed_function_5087(param1,*param1);
        unnamed_function_14769(*param1);
        param1[2] = 0;
        param1[0] = 0;
        param1[1] = 0;
      }
      param1[2] = *(int *)(param2 + 1);
      *(undefined8 *)param1 = *param2;
      *(undefined4 *)(param2 + 1) = 0;
      *param2 = 0;
      return;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (*param1 != 0) {
        unnamed_function_5087(param1,*param1);
        unnamed_function_14769(*param1);
      }
      *(undefined1 *)(param1 + 3) = 0;
      return;
    }
    uVar3 = *param2;
    *param2 = 0;
    *(undefined8 *)param1 = uVar3;
    iVar2 = *(int *)(param2 + 1);
    *(undefined4 *)(param2 + 1) = 0;
    *(undefined1 *)(param1 + 3) = 1;
    param1[2] = iVar2;
  }
  return;
}



/* F11971   WASM index 11971  Address 0x80d58e27 */

void unnamed_function_11971(int *param1,int *param2)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  int *piVar4;
  byte bVar5;
  int param1_00;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *param2_00;
  int *piVar9;
  int *piVar10;
  
  param1_00 = *param1;
  if (param2[1] != 0) {
    piVar6 = (int *)*param2;
    piVar7 = piVar6 + param2[1];
    bVar5 = 0;
    do {
      bVar3 = bVar5;
      iVar8 = *piVar6;
      bVar1 = iVar8 == *(int *)(param1_00 + 0x9c);
      for (param2_00 = (int *)*(int *)(param1_00 + 0x208); param2_00 != (int *)0x0;
          param2_00 = (int *)*param2_00) {
        while (param2_00[4] <= iVar8) {
          if (iVar8 == param2_00[4]) {
            if ((param2_00 != (int *)(param1_00 + 0x208)) && (param2_00[5] == 0)) {
              piVar9 = param2_00;
              piVar4 = (int *)param2_00[1];
              if ((int *)param2_00[1] == (int *)0x0) {
                do {
                  piVar10 = (int *)piVar9[2];
                  bVar2 = piVar9 != (int *)*piVar10;
                  piVar9 = piVar10;
                } while (bVar2);
              }
              else {
                do {
                  piVar10 = piVar4;
                  piVar4 = (int *)*piVar10;
                } while ((int *)*piVar10 != (int *)0x0);
              }
              if (param2_00 == *(int **)(param1_00 + 0x204)) {
                *(int **)(param1_00 + 0x204) = piVar10;
              }
              *(int *)(param1_00 + 0x20c) = *(int *)(param1_00 + 0x20c) + -1;
              unnamed_function_867(*(int *)(param1_00 + 0x208),param2_00);
              piVar9 = (int *)param2_00[6];
              if ((piVar9 != (int *)0x0) && (iVar8 = piVar9[1], piVar9[1] = iVar8 + -1, iVar8 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar8 = piVar9[2];
                if ((iVar8 == 0) || (piVar9[2] = iVar8 + -1, iVar8 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              unnamed_function_14769(param2_00);
            }
            goto code_r0x80d58f6a;
          }
          param2_00 = (int *)param2_00[1];
          if (param2_00 == (int *)0x0) goto code_r0x80d58f6a;
        }
      }
code_r0x80d58f6a:
      piVar6 = piVar6 + 1;
      bVar5 = bVar3 | bVar1;
    } while (piVar6 != piVar7);
    if ((((bool)(bVar3 | bVar1)) && (0 < *(int *)(param1_00 + 0x9c))) &&
       (*(int *)(param1_00 + 0xb0) == 0)) {
      unnamed_function_12018(param1_00);
    }
  }
  if (*(char *)(param1_00 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  return;
}



/* F11972   WASM index 11972  Address 0x80d58fb8 */

void unnamed_function_11972
               (undefined4 param1,undefined8 *param2,undefined4 param3,undefined1 (*param4) [16])

{
  undefined4 uVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 auStack_240 [2];
  undefined1 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [12];
  int *piStack_214;
  undefined4 uStack_210;
  undefined1 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [12];
  int *piStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [12];
  int *piStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  int *piStack_194;
  undefined4 uStack_190;
  int *piStack_18c;
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 *puStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [4];
  int *apiStack_10c [3];
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_e8 = 0;
  uStack_f0 = 3;
  auStack_f8[0] = 0x1460d2;
  puStack_dc = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_dc + 0x17) = 6;
  *puStack_dc = 0x174328;
  *(undefined8 *)(puStack_dc + 1) = 0;
  *(undefined1 *)((int)puStack_dc + 0x12) = 0;
  puStack_dc[3] = uRam0013b9f5;
  *(undefined2 *)(puStack_dc + 4) = uRam0013b9f9;
  auStack_d8 = ZEXT816(0);
  puStack_e0 = puStack_dc + 3;
  uStack_c8 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1b0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    auStack_1a8._0_4_ = *(undefined4 *)(param2 + 1);
    uStack_1b0 = *param2;
  }
  uStack_b8 = 0;
  uStack_c0 = 3;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined8 *)(puStack_ac + 3) = uStack_1b0;
  puStack_ac[5] = auStack_1a8._0_4_;
  auStack_a8 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  unnamed_function_7144(auStack_120,param3);
  uStack_70 = uStack_100;
  uStack_98 = 0x13393e;
  auStack_90 = auStack_120;
  auStack_80 = _auStack_110;
  uStack_100 = 0;
  _auStack_110 = ZEXT816(0);
  pauVar2 = (undefined1 (*) [16])unnamed_function_8505();
  uStack_1b0 = CONCAT44(uStack_1b0._4_4_,0x13a2cd);
  auStack_1a8 = *pauVar2;
  uStack_198 = *(undefined4 *)pauVar2[1];
  piStack_194 = *(int **)(pauVar2[1] + 4);
  if (piStack_194 != (int *)0x0) {
    piStack_194[1] = piStack_194[1] + 1;
  }
  uStack_190 = *(undefined4 *)(pauVar2[1] + 8);
  piStack_18c = *(int **)(pauVar2[1] + 0xc);
  if (piStack_18c != (int *)0x0) {
    piStack_18c[1] = piStack_18c[1] + 1;
  }
  uStack_188 = *(undefined4 *)pauVar2[2];
  piStack_184 = *(int **)(pauVar2[2] + 4);
  if (piStack_184 != (int *)0x0) {
    piStack_184[1] = piStack_184[1] + 1;
  }
  uStack_1dc = 2;
  uStack_238 = 2;
  auStack_240[0] = 0x12f853;
  auStack_230 = ZEXT816(0);
  _auStack_220 = ZEXT816(0);
  uStack_208 = 2;
  uStack_210 = 0x12f06b;
  auStack_200 = ZEXT816(0);
  _auStack_1f0 = ZEXT816(0);
  puStack_1e0 = auStack_240;
  uStack_248 = CONCAT44(2,puStack_1e0);
  unnamed_function_5756(auStack_1d8,&uStack_248);
  uStack_158 = uStack_1b8;
  uStack_14c = 2;
  uStack_180 = 0x13a330;
  auStack_178 = auStack_1d8;
  _auStack_168 = _auStack_1c8;
  uStack_1b8 = 0;
  puStack_150 = &uStack_1b0;
  uStack_250 = CONCAT44(2,puStack_150);
  _auStack_1c8 = ZEXT816(0);
  unnamed_function_5756(auStack_148,&uStack_250);
  uStack_40 = uStack_128;
  uStack_68 = 0x140ba4;
  uStack_38 = 0x13a7a7;
  auStack_60 = auStack_148;
  auStack_50 = _auStack_138;
  uStack_128 = 0;
  auStack_30 = *param4;
  uStack_20 = *(undefined4 *)param4[1];
  piVar5 = *(int **)(param4[1] + 4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  uStack_18 = *(undefined4 *)(param4[1] + 8);
  piVar6 = *(int **)(param4[1] + 0xc);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  uStack_10 = *(undefined4 *)param4[2];
  piVar7 = *(int **)(param4[2] + 4);
  if (piVar7 != (int *)0x0) {
    piVar7[1] = piVar7[1] + 1;
  }
  uStack_4 = 5;
  puStack_8 = auStack_f8;
  uStack_258 = CONCAT44(5,puStack_8);
  _auStack_138 = ZEXT816(0);
  piStack_1c = piVar5;
  piStack_14 = piVar6;
  piStack_c = piVar7;
  unnamed_function_5756(param1,&uStack_258);
  iVar4 = 0xf0;
  do {
    piVar3 = *(int **)((int)auStack_f8 + iVar4 + -4);
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_110 + iVar4 + 0xc);
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(auStack_110 + iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (iVar8 = piVar3[1], piVar3[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar8 = piVar3[2];
      if ((iVar8 == 0) || (piVar3[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar4 = iVar4 + -0x30;
  } while (iVar4 != 0);
  piVar3 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar4 = piStack_12c[1], piStack_12c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar4 = piStack_15c[1], piStack_15c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar4 = piStack_184[1], piStack_184[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_18c;
  if ((piStack_18c != (int *)0x0) &&
     (iVar4 = piStack_18c[1], piStack_18c[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18c + 8) * 4))(piStack_18c);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar4 = piStack_194[1], piStack_194[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_1b8._4_4_;
  if ((uStack_1b8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_1b8._4_4_[1], uStack_1b8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1b8._4_4_ + 8) * 4))(uStack_1b8._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_1bc;
  if ((piStack_1bc != (int *)0x0) &&
     (iVar4 = piStack_1bc[1], piStack_1bc[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1bc + 8) * 4))(piStack_1bc);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_1c8._4_4_;
  if (((int *)auStack_1c8._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_1c8._4_4_ + 4), *(int *)(auStack_1c8._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c8._4_4_ + 8) * 4))(auStack_1c8._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_1e4;
  if ((piStack_1e4 != (int *)0x0) &&
     (iVar4 = piStack_1e4[1], piStack_1e4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1e4 + 8) * 4))(piStack_1e4);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_1f0._4_4_;
  if (((int *)auStack_1f0._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_1f0._4_4_ + 4), *(int *)(auStack_1f0._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f0._4_4_ + 8) * 4))(auStack_1f0._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_200._12_4_;
  if (((int *)auStack_200._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_200._12_4_ + 4), *(int *)(auStack_200._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_200._12_4_ + 8) * 4))(auStack_200._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = piStack_214;
  if ((piStack_214 != (int *)0x0) &&
     (iVar4 = piStack_214[1], piStack_214[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_214 + 8) * 4))(piStack_214);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uVar1 = auStack_220._4_4_;
  if (((int *)auStack_220._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_220._4_4_ + 4), *(int *)(auStack_220._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_220._4_4_ + 8) * 4))(auStack_220._4_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_230._12_4_;
  if (((int *)auStack_230._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_230._12_4_ + 4), *(int *)(auStack_230._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_230._12_4_ + 8) * 4))(auStack_230._12_4_);
    iVar4 = *(int *)(uVar1 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar3 = uStack_100._4_4_;
  if ((uStack_100._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_100._4_4_[1], uStack_100._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_100._4_4_ + 8) * 4))(uStack_100._4_4_);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_10c[2];
  if ((apiStack_10c[2] != (int *)0x0) &&
     (iVar4 = apiStack_10c[2][1], apiStack_10c[2][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_10c[2] + 8) * 4))(apiStack_10c[2]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = apiStack_10c[0];
  if ((apiStack_10c[0] != (int *)0x0) &&
     (iVar4 = apiStack_10c[0][1], apiStack_10c[0][1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_10c[0] + 8) * 4))(apiStack_10c[0]);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar4 = piVar7[2];
    if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar4 = piVar5[2];
    if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F11973   WASM index 11973  Address 0x80d59d73 */

void unnamed_function_11973(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = *param1;
  if (iRam001ecc9c == 0) {
    puStack_c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_c + 0xf) = 0;
    *puStack_c = CONCAT17(uRam00143378,uRam00143371);
    *(ulonglong *)((int)puStack_c + 7) = CONCAT71(uRam00143379,uRam00143378);
    lStack_8 = -0x7fffffeffffffff1;
    unnamed_function_9296(&puStack_c);
    if (lStack_8 < 0) {
      unnamed_function_14769(puStack_c);
    }
    unnamed_function_12071(param1_00);
  }
  return;
}



/* F11974   WASM index 11974  Address 0x80d59dff */

void unnamed_function_11974(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 (*pauVar7) [16];
  double dVar8;
  double dVar9;
  longlong lVar10;
  int iVar11;
  int param1_00;
  uint uVar12;
  int iVar13;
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
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 (**ppauStack_120) [16];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [16];
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined4 uStack_f0;
  int *piStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined1 (*pauStack_e0) [16];
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 uStack_d7;
  char cStack_d5;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined1 (**ppauStack_68) [16];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 (**ppauStack_48) [16];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined1 (**ppauStack_8) [16];
  undefined4 uStack_4;
  
  iVar11 = *param1;
  if (((iRam001ecc9c != 0) &&
      (((*(byte *)(iRam001ecc9c + 0x15) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) != 0)) &&
     ((*(byte *)(iRam001ecc9c + 0x2b) & 1) != 0)) {
    return;
  }
  if (iRam001f541c == 0) {
    return;
  }
  if (*(int *)(iRam001f541c + 0x25c) == 0) {
    return;
  }
  param1_00 = iVar11 + 0xb8;
  iVar3 = unnamed_function_5754(param1_00);
  if (iVar3 == 0) {
    return;
  }
  if (cRam001f4130 == '\0') {
    unnamed_function_1584(0x1f4108);
    unnamed_function_14685(0x3148);
    cRam001f4130 = '\x01';
  }
  if (iRam001f541c == 0) {
    iVar3 = 0x1f4108;
  }
  else {
    iVar3 = *(int *)(iRam001f541c + 0x25c) + 8;
    if (*(int *)(iRam001f541c + 0x25c) == 0) {
      iVar3 = 0x1f4108;
    }
  }
  uStack_4 = 2;
  ppauStack_8 = (undefined1 (**) [16])0x13970e;
  uStack_128 = 0x20013970e;
  uVar4 = unnamed_function_7014(param1_00,&uStack_128);
  dVar8 = unnamed_function_5753(uVar4);
  if (0.0 < dVar8) {
    uStack_34 = 6;
    uStack_38 = 0x131562;
    uStack_168 = 0x600131562;
    pcVar6 = (char *)unnamed_function_7014(iVar3,&uStack_168);
    if (*pcVar6 == '\x04') {
      uStack_3c = 6;
      uStack_40 = 0x131562;
      uStack_178 = 0x600131562;
      pauVar7 = (undefined1 (*) [16])unnamed_function_7014(iVar3,&uStack_178);
      _auStack_30 = *pauVar7;
      uStack_20 = *(undefined4 *)pauVar7[1];
      piStack_1c = *(int **)(pauVar7[1] + 4);
      if (piStack_1c != (int *)0x0) {
        piStack_1c[1] = piStack_1c[1] + 1;
      }
      uStack_18 = *(undefined4 *)(pauVar7[1] + 8);
      piStack_14 = *(int **)(pauVar7[1] + 0xc);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      uStack_10 = *(undefined4 *)pauVar7[2];
      piStack_c = *(int **)(pauVar7[2] + 4);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
    }
    else {
      uStack_44 = 2;
      pauStack_e0 = (undefined1 (*) [16])CONCAT31(pauStack_e0._1_3_,2);
      uStack_d8 = 0;
      uStack_d7 = 0;
      cStack_d5 = 0;
      iStack_d4 = 0;
      uStack_d0._0_4_ = 0;
      uStack_d0._4_4_ = (int *)0x0;
      uStack_c8 = 0;
      piStack_c4 = (int *)0x0;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      auStack_b0 = ZEXT816(0x3ff0000000000000);
      uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
      _auStack_a0 = ZEXT816(0);
      ppauStack_48 = &pauStack_e0;
      uStack_170 = CONCAT44(2,ppauStack_48);
      unnamed_function_5755(auStack_30,&uStack_170);
      piVar1 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_94);
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_a0._4_4_;
      if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      uVar4 = auStack_b0._12_4_;
      if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,auStack_b0._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = *(int *)(uVar4 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uVar4);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c4);
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar3 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,uStack_d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
    }
    uVar4 = unnamed_function_7012(auStack_30,0);
    dVar8 = unnamed_function_5753(uVar4);
    uVar4 = unnamed_function_7012(auStack_30,1);
    dVar9 = unnamed_function_5753(uVar4);
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (dVar8 < dVar9) {
code_r0x80d5b09a:
      auStack_108._0_8_ = 0x100000000;
      auStack_108._0_4_ = 0x133f4f;
      uStack_188 = auStack_108._0_8_;
      uVar4 = unnamed_function_7014(param1_00,&uStack_188);
      iVar3 = unnamed_function_5749(uVar4);
      if (iVar3 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar10 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar10;
      }
      uVar4 = unnamed_function_5280(dVar8);
      unnamed_function_12073(iVar11,1,uVar4);
      uStack_34 = 1;
      uStack_38 = 0x133f4f;
      uStack_190 = 0x100133f4f;
      uVar4 = unnamed_function_7014(param1_00,&uStack_190);
      iVar11 = unnamed_function_5749(uVar4);
      if (iVar11 == 0) {
        dVar8 = unnamed_function_5753(uVar4);
      }
      else {
        lVar10 = unnamed_function_5751(uVar4);
        dVar8 = (double)lVar10;
      }
      iVar11 = unnamed_function_5280(dVar8);
      uStack_4 = 1;
      uStack_c8 = 0;
      piStack_c4 = (int *)0x0;
      uStack_d8 = 2;
      pauStack_e0 = (undefined1 (*) [16])0x133f4f;
      uStack_c0 = 0;
      piStack_bc = (int *)0x0;
      uStack_b8 = 0;
      piStack_b4 = (int *)0x0;
      uStack_d0 = (double)iVar11;
      ppauStack_8 = &pauStack_e0;
      uStack_198 = CONCAT44(1,ppauStack_8);
      uVar4 = (undefined4)((ulonglong)dVar8 >> 0x20);
      unnamed_function_5756(auStack_30,&uStack_198);
      unnamed_function_12060(0x13143c,auStack_30);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar11 = piStack_1c[1], piStack_1c[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar11 = piStack_b4[1], piStack_b4[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_b4);
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar11 = piStack_bc[1], piStack_bc[1] = iVar11 + -1, iVar11 == 0)) {
        uVar2 = CONCAT44(uVar4,piStack_bc);
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
        uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          uVar2 = CONCAT44(uVar4,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c4;
      if ((piStack_c4 != (int *)0x0) &&
         (iVar11 = piStack_c4[1], piStack_c4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(CONCAT44(uVar4,piStack_c4));
        iVar11 = piVar1[2];
        if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_e0[1][0] = 0;
      *pauStack_e0 = auRam0014677b;
      uStack_dc = 0x10;
      uStack_d8 = 0x20;
      uStack_d7 = 0;
      cStack_d5 = -0x80;
      unnamed_function_9296(&pauStack_e0);
      if (-1 < cStack_d5) {
        return;
      }
      unnamed_function_14769(pauStack_e0);
      return;
    }
  }
  else {
    uStack_4c = 1;
    uStack_50 = 0x13d00b;
    uStack_130 = 0x10013d00b;
    uVar4 = unnamed_function_7014(param1_00,&uStack_130);
    iVar5 = unnamed_function_5749(uVar4);
    if (iVar5 == 0) {
      dVar8 = unnamed_function_5753(uVar4);
    }
    else {
      lVar10 = unnamed_function_5751(uVar4);
      dVar8 = (double)lVar10;
    }
    iVar5 = unnamed_function_5280(dVar8);
    in_register_20000004 = (undefined4)((ulonglong)dVar8 >> 0x20);
    if (0xfffffffc < iVar5 - 4U) {
      uStack_54 = 5;
      uStack_58 = 0x1341f6;
      uStack_138 = 0x5001341f6;
      pcVar6 = (char *)unnamed_function_7014(iVar3,&uStack_138);
      if (*pcVar6 == '\x04') {
        uStack_5c = 5;
        uStack_60 = 0x1341f6;
        uStack_148 = 0x5001341f6;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(iVar3,&uStack_148);
        _auStack_30 = *pauVar7;
        uStack_20 = *(undefined4 *)pauVar7[1];
        piStack_1c = *(int **)(pauVar7[1] + 4);
        if (piStack_1c != (int *)0x0) {
          piStack_1c[1] = piStack_1c[1] + 1;
        }
        uStack_18 = *(undefined4 *)(pauVar7[1] + 8);
        piStack_14 = *(int **)(pauVar7[1] + 0xc);
        if (piStack_14 != (int *)0x0) {
          piStack_14[1] = piStack_14[1] + 1;
        }
        uStack_10 = *(undefined4 *)pauVar7[2];
        piStack_c = *(int **)(pauVar7[2] + 4);
        if (piStack_c != (int *)0x0) {
          piStack_c[1] = piStack_c[1] + 1;
        }
      }
      else {
        uStack_64 = 3;
        pauStack_e0 = (undefined1 (*) [16])CONCAT31(pauStack_e0._1_3_,2);
        uStack_d8 = 0;
        uStack_d7 = 0;
        cStack_d5 = 0;
        iStack_d4 = 0;
        uStack_d0._0_4_ = 0;
        uStack_d0._4_4_ = (int *)0x0;
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_c0 = 0;
        piStack_bc = (int *)0x0;
        uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
        auStack_b0 = ZEXT816(0);
        _auStack_a0 = ZEXT816(0);
        uStack_90 = 2;
        auStack_88 = ZEXT816(0);
        _auStack_78 = ZEXT816(0);
        ppauStack_68 = &pauStack_e0;
        uStack_140 = CONCAT44(3,ppauStack_68);
        unnamed_function_5755(auStack_30,&uStack_140);
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar13 = piStack_6c[1], piStack_6c[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._12_4_;
        if (((int *)auStack_88._12_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_88._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar13 = piStack_94[1], piStack_94[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_b0._12_4_;
        if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
           (iVar13 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar13 + -1,
           iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_b0._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = *(int *)(uVar4 + 8);
          if ((iVar13 == 0) || (*(int *)(uVar4 + 8) = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar13 = piStack_bc[1], piStack_bc[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar13 = piStack_c4[1], piStack_c4[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar13 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar13 = piVar1[2];
          if ((iVar13 == 0) || (piVar1[2] = iVar13 + -1, iVar13 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uStack_10c = 7;
      uStack_110 = 0x12f631;
      uStack_150 = 0x70012f631;
      pcVar6 = (char *)unnamed_function_7014(iVar3,&uStack_150);
      if (*pcVar6 == '\x04') {
        uStack_114 = 7;
        uStack_118 = 0x12f631;
        uStack_160 = 0x70012f631;
        pauVar7 = (undefined1 (*) [16])unnamed_function_7014(iVar3,&uStack_160);
        auStack_108 = *pauVar7;
        uStack_f8 = *(undefined4 *)pauVar7[1];
        piStack_f4 = *(int **)(pauVar7[1] + 4);
        if (piStack_f4 != (int *)0x0) {
          piStack_f4[1] = piStack_f4[1] + 1;
        }
        uStack_f0 = *(undefined4 *)(pauVar7[1] + 8);
        piStack_ec = *(int **)(pauVar7[1] + 0xc);
        if (piStack_ec != (int *)0x0) {
          piStack_ec[1] = piStack_ec[1] + 1;
        }
        uStack_e8 = *(undefined4 *)pauVar7[2];
        piStack_e4 = *(int **)(pauVar7[2] + 4);
        if (piStack_e4 != (int *)0x0) {
          piStack_e4[1] = piStack_e4[1] + 1;
        }
      }
      else {
        uStack_11c = 3;
        uStack_d0._0_4_ = 0;
        uStack_d0._4_4_ = (int *)0x0;
        uStack_d8 = 0;
        uStack_d7 = 0;
        cStack_d5 = 0;
        iStack_d4 = 0x3ff00000;
        pauStack_e0 = (undefined1 (*) [16])CONCAT31(pauStack_e0._1_3_,2);
        uStack_c8 = 0;
        piStack_c4 = (int *)0x0;
        uStack_c0 = 0;
        piStack_bc = (int *)0x0;
        auStack_b0 = ZEXT816(0x3ff0000000000000);
        uStack_b8 = CONCAT31(uStack_b8._1_3_,2);
        _auStack_a0 = ZEXT816(0);
        auStack_88 = ZEXT816(0x4010000000000000);
        uStack_90 = 2;
        _auStack_78 = ZEXT816(0);
        ppauStack_120 = &pauStack_e0;
        uStack_158 = CONCAT44(3,ppauStack_120);
        unnamed_function_5755(auStack_108,&uStack_158);
        piVar1 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar3 = piStack_6c[1], piStack_6c[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_88._12_4_;
        if (((int *)auStack_88._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_88._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_94);
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_a0._4_4_;
        if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_a0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        uVar4 = auStack_b0._12_4_;
        if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
           (iVar3 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar3 + -1,
           iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,auStack_b0._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = *(int *)(uVar4 + 8);
          if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,uVar4);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_bc;
        if ((piStack_bc != (int *)0x0) &&
           (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_bc);
          (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = piStack_c4;
        if ((piStack_c4 != (int *)0x0) &&
           (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piStack_c4);
          (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
        piVar1 = uStack_d0._4_4_;
        if ((uStack_d0._4_4_ != (int *)0x0) &&
           (iVar3 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,uStack_d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            uVar2 = CONCAT44(in_register_20000004,piVar1);
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
            in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
          }
        }
      }
      uVar4 = unnamed_function_7012(auStack_30,iVar5 + -1);
      dVar8 = unnamed_function_5753(uVar4);
      uVar4 = unnamed_function_7012(auStack_108,iVar5 + -1);
      dVar9 = unnamed_function_5753(uVar4);
      piVar1 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar3 = piStack_e4[1], piStack_e4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_e4);
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_ec;
      if ((piStack_ec != (int *)0x0) &&
         (iVar3 = piStack_ec[1], piStack_ec[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_ec);
        (**(code **)((ulonglong)*(uint *)(*piStack_ec + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar3 = piStack_f4[1], piStack_f4[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
        uVar2 = CONCAT44(in_register_20000004,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          uVar2 = CONCAT44(in_register_20000004,piVar1);
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
          in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if (dVar8 < dVar9) goto code_r0x80d5b09a;
    }
  }
  iVar11 = *(int *)(iVar11 + 0x28);
  if (iVar11 != 0) {
    auStack_108._0_8_ = 0x200000000;
    auStack_108._0_4_ = 0x13970e;
    uStack_180 = auStack_108._0_8_;
    uVar12 = 0x4b;
    uVar4 = unnamed_function_7014(param1_00,&uStack_180);
    dVar8 = unnamed_function_5753(uVar4);
    if (dVar8 <= 0.0) {
      uVar12 = 0x3c;
    }
    iVar3 = export::_Znwm((uVar12 & 0x70) + 0x10);
    uStack_28._0_4_ = (uVar12 & 0x70) + 0x80000010;
    auStack_30._4_4_ = uVar12;
    auStack_30._0_4_ = iVar3;
    if (uVar12 != 0) {
      uVar4 = 0x169b44;
      if (dVar8 <= 0.0) {
        uVar4 = 0x167515;
      }
      memory_copy(0,0,uVar12,uVar4,iVar3);
    }
    *(undefined1 *)(uVar12 + iVar3) = 0;
    iStack_d4 = 0x1743cc;
    uStack_d8 = 0xa4;
    uStack_d7 = 8;
    cStack_d5 = 0;
    unnamed_function_10523(iVar11,auStack_30,&pauStack_e0);
    if (*(uint *)(iStack_d4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_d4 + 4) * 4))
                (CONCAT44(in_register_20000004,pauStack_e0));
    }
    if (uStack_28._3_1_ < '\0') {
      unnamed_function_14769(auStack_30._0_4_);
    }
  }
  return;
}



/* F11975   WASM index 11975  Address 0x80d5b407 */

/* WARNING: Removing unreachable block (ram,0x80d5b5cb) */

void unnamed_function_11975(int *param1,undefined4 param2)

{
  undefined8 ****ppppuVar1;
  undefined8 *puVar2;
  int param1_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint param1_01;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 ****ppppuVar10;
  uint uVar11;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined8 *puStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  puVar2 = (undefined8 *)*param1;
  if (iRam001ecc9c == 0) {
    puStack_2c = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_2c + 0xf) = 0;
    *puStack_2c = CONCAT17(uRam00139f75,uRam00139f6e);
    *(ulonglong *)((int)puStack_2c + 7) = CONCAT71(uRam00139f76,uRam00139f75);
    uStack_28 = -0x7fffffeffffffff1;
    unnamed_function_9296(&puStack_2c);
    if (uStack_28 < 0) {
      unnamed_function_14769(puStack_2c);
    }
    param1_00 = *(int *)(puVar2 + 5);
    if (param1_00 != 0) {
      iVar8 = (int)*(char *)((int)puVar2 + 399);
      iVar3 = *(int *)(puVar2 + 0x31);
      if (-1 < iVar8) {
        iVar3 = iVar8;
      }
      uVar4 = iVar3 + 8;
      if (0x7fffffee < uVar4) {
code_r0x80d5b721:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      iVar5 = *(int *)((int)puVar2 + 0x184);
      if (uVar4 < 0xb) {
        uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
        ppppuVar1 = &pppuStack_1c;
      }
      else {
        ppppuVar1 = (undefined8 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pppuStack_1c = (undefined8 ***)ppppuVar1;
        uStack_18 = uVar4;
      }
      ppppuVar1[0] = (undefined8 ***)0x656c6544;
      ppppuVar1[1] = (undefined8 ***)0x200a6574;
      if (iVar3 != 0) {
        if (-1 < iVar8) {
          iVar5 = (int)puVar2 + 0x184;
        }
        memory_copy(0,0,iVar3,iVar5,ppppuVar1 + 2);
      }
      *(undefined1 *)((int)(ppppuVar1 + 2) + iVar3) = 0;
      uVar4 = (uStack_14 & 0x7fffffff) - 1;
      uVar11 = (uint)uStack_14._3_1_;
      uVar7 = uStack_18;
      if (-1 < (int)uVar11) {
        uVar4 = 10;
        uVar7 = uVar11;
      }
      if (uVar4 - uVar7 < 0x7a) {
        uVar6 = uVar7 + 0x7a;
        if (0x7fffffee < uVar6) goto code_r0x80d5b721;
        uVar9 = uVar6;
        if (uVar6 <= uVar4 << 1) {
          uVar9 = uVar4 << 1;
        }
        param1_01 = 0x7ffffff0;
        if (uVar4 < 0x3fffffe8) {
          param1_01 = (uVar9 & 0x7ffffff0) + 0x10;
        }
        ppppuVar1 = (undefined8 ****)export::_Znwm(param1_01);
        if (uVar7 != 0) {
          ppppuVar10 = (undefined8 ****)pppuStack_1c;
          if (-1 < (int)uVar11) {
            ppppuVar10 = &pppuStack_1c;
          }
          memory_copy(0,0,uVar7,ppppuVar10,ppppuVar1);
        }
        memory_copy(0,0,0x7a,0x168507,uVar7 + (int)ppppuVar1);
        *(undefined1 *)((int)ppppuVar1 + uVar6) = 0;
        if ((int)uVar11 < 0) {
          unnamed_function_14769(pppuStack_1c);
        }
        uStack_14 = param1_01 | 0x80000000;
        pppuStack_1c = (undefined8 ***)ppppuVar1;
        uStack_18 = uVar6;
      }
      else {
        ppppuVar1 = (undefined8 ****)pppuStack_1c;
        if (-1 < (int)uVar11) {
          ppppuVar1 = &pppuStack_1c;
        }
        memory_copy(0,0,0x7a,0x168507,(int)ppppuVar1 + uVar7);
        uVar7 = uVar7 + 0x7a;
        uVar4 = uVar7;
        if (-1 < (int)uStack_14) {
          uStack_14 = CONCAT13((char)uVar7,(undefined3)uStack_14) & 0x7fffffff;
          uVar4 = uStack_18;
        }
        uStack_18 = uVar4;
        *(undefined1 *)(uVar7 + (int)ppppuVar1) = 0;
      }
      uStack_8 = uStack_14;
      uStack_10 = CONCAT44(uStack_18,pppuStack_1c);
      iStack_20 = 0x1d0b34;
      uStack_28 = CONCAT44(0x3149,(undefined4)uStack_28);
      iStack_30 = 0x1743cc;
      uStack_34 = 0x8a4;
      puStack_2c = puVar2;
      unnamed_function_10525(param1_00,&uStack_10,&puStack_2c,auStack_3c);
      if (*(uint *)(iStack_30 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(auStack_3c[0]);
      }
      if (*(uint *)(iStack_20 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(puStack_2c);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  return;
}



/* F11976   WASM index 11976  Address 0x80d5b727 */

void unnamed_function_11976(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 param2_00;
  int param1_00;
  int param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  unnamed_function_11889();
  param1_01 = param1_00 + 0xb8;
  iVar1 = unnamed_function_5754(param1_01);
  if (iVar1 != 0) {
    uStack_4 = 1;
    uStack_8 = 0x13b833;
    uStack_10 = 0x10013b833;
    param2_00 = unnamed_function_7014(param1_01,&uStack_10);
    unnamed_function_12065(param1_00,param2_00);
  }
  return;
}



/* F11977   WASM index 11977  Address 0x80d5b77b */

void unnamed_function_11977(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  
  param1_00 = *param1;
  if (iRam001ecc9c == 0) {
    unnamed_function_11889();
    unnamed_function_12071(param1_00);
  }
  return;
}



/* F11978   WASM index 11978  Address 0x80d5b79a */

void unnamed_function_11978(int *param1,undefined4 param2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_register_20000004;
  undefined8 uVar11;
  int iVar12;
  undefined4 uVar13;
  longlong lVar14;
  double param1_00;
  int iVar15;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined4 uStack_c0;
  int iStack_bc;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 (*pauStack_30) [16];
  longlong lStack_2c;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar15 = *param1;
  if ((((iRam001ecc9c == 0) ||
       (((*(byte *)(iRam001ecc9c + 0x15) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) == 0)) ||
      ((*(byte *)(iRam001ecc9c + 0x2b) & 1) == 0)) &&
     ((iRam001f541c != 0 && (*(int *)(iRam001f541c + 0x25c) != 0)))) {
    iVar12 = unnamed_function_5754(iVar15 + 0xb8);
    if (iVar12 != 0) {
      iVar12 = unnamed_function_12075(iVar15,1);
      if ((iVar12 == 0) || (iVar12 = unnamed_function_12075(iVar15,2), iVar12 == 0)) {
        iVar15 = *(int *)(iVar15 + 0x28);
        if (iVar15 != 0) {
          pauStack_30 = (undefined1 (*) [16])export::_Znwm(0x30);
          pauStack_30[2][1] = 0;
          *pauStack_30 = auRam0016831c;
          pauStack_30[1] = auRam0016832c;
          pauStack_30[2][0] = uRam0016833c;
          lStack_2c = -0x7fffffcfffffffdf;
          iStack_bc = 0x1743cc;
          uStack_c0 = 0x8a4;
          unnamed_function_10523(iVar15,&pauStack_30,auStack_c8);
          if (*(uint *)(iStack_bc + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_bc + 4) * 4))
                      (CONCAT44(in_register_20000004,auStack_c8[0]));
          }
          if (lStack_2c < 0) {
            unnamed_function_14769(pauStack_30);
          }
        }
      }
      else {
        uStack_8 = 0x133f4f;
        cVar1 = *(char *)(iVar15 + 0x1fb);
        bVar2 = *(byte *)(iVar15 + 0x1f8);
        cVar3 = *(char *)(iVar15 + 0x1f9);
        cVar4 = *(char *)(iVar15 + 0x1fa);
        cVar5 = *(char *)(iVar15 + 0x1ff);
        bVar6 = *(byte *)(iVar15 + 0x1fc);
        uStack_4 = 1;
        cVar7 = *(char *)(iVar15 + 0x1fd);
        cVar8 = *(char *)(iVar15 + 0x1fe);
        uStack_d0 = 0x100133f4f;
        uVar13 = unnamed_function_7014(iVar15 + 0xb8,&uStack_d0);
        iVar12 = unnamed_function_5749(uVar13);
        if (iVar12 == 0) {
          param1_00 = unnamed_function_5753(uVar13);
        }
        else {
          lVar14 = unnamed_function_5751(uVar13);
          param1_00 = (double)lVar14;
        }
        iVar12 = unnamed_function_5280(param1_00);
        uVar13 = (undefined4)((ulonglong)param1_00 >> 0x20);
        unnamed_function_12073(iVar15,1,iVar12);
        uStack_34 = 3;
        uStack_b0 = 0;
        dStack_b8 = (double)iVar12;
        uStack_c0 = CONCAT31(uStack_c0._1_3_,2);
        auStack_c8[0] = 0x133f4f;
        _auStack_a8 = ZEXT816(0);
        uStack_80 = 0;
        dStack_88 = (double)(byte)(bVar2 | cVar3 << 1 | cVar4 << 2 | cVar1 << 3);
        uStack_90 = 2;
        uStack_98 = 0x166c22;
        _auStack_78 = ZEXT816(0);
        uStack_50 = 0;
        dStack_58 = (double)(byte)(bVar6 | cVar7 << 1 | cVar8 << 2 | cVar5 << 3);
        uStack_60 = 2;
        uStack_68 = 0x1667e2;
        _auStack_48 = ZEXT816(0);
        puStack_38 = auStack_c8;
        uStack_d8 = CONCAT44(3,puStack_38);
        unnamed_function_5756(&pauStack_30,&uStack_d8);
        unnamed_function_12060(0x141702,&pauStack_30);
        if ((piStack_c != (int *)0x0) &&
           (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piStack_c[2];
          if ((iVar15 == 0) || (piStack_c[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piStack_c);
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        if ((piStack_14 != (int *)0x0) &&
           (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piStack_14[2];
          if ((iVar15 == 0) || (piStack_14[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piStack_14);
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        if ((piStack_1c != (int *)0x0) &&
           (iVar15 = piStack_1c[1], piStack_1c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_1c);
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piStack_1c[2];
          if ((iVar15 == 0) || (piStack_1c[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piStack_1c);
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar15 = piStack_3c[1], piStack_3c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_3c);
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        uVar10 = auStack_48._4_4_;
        if (((int *)auStack_48._4_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,auStack_48._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = *(int *)(uVar10 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar10 + 8) = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = uStack_50._4_4_;
        if ((uStack_50._4_4_ != (int *)0x0) &&
           (iVar15 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,uStack_50._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = piStack_6c;
        if ((piStack_6c != (int *)0x0) &&
           (iVar15 = piStack_6c[1], piStack_6c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_6c);
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        uVar10 = auStack_78._4_4_;
        if (((int *)auStack_78._4_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,auStack_78._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = *(int *)(uVar10 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar10 + 8) = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = uStack_80._4_4_;
        if ((uStack_80._4_4_ != (int *)0x0) &&
           (iVar15 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,uStack_80._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = piStack_9c;
        if ((piStack_9c != (int *)0x0) &&
           (iVar15 = piStack_9c[1], piStack_9c[1] = iVar15 + -1, iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,piStack_9c);
          (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,piVar9);
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        uVar10 = auStack_a8._4_4_;
        if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
           (iVar15 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar15 + -1,
           iVar15 == 0)) {
          uVar11 = CONCAT44(uVar13,auStack_a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(uVar11);
          uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          iVar15 = *(int *)(uVar10 + 8);
          if ((iVar15 == 0) || (*(int *)(uVar10 + 8) = iVar15 + -1, iVar15 == 0)) {
            uVar11 = CONCAT44(uVar13,uVar10);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar11);
            uVar13 = (undefined4)((ulonglong)uVar11 >> 0x20);
          }
        }
        piVar9 = uStack_b0._4_4_;
        if ((uStack_b0._4_4_ != (int *)0x0) &&
           (iVar15 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))
                    (CONCAT44(uVar13,uStack_b0._4_4_));
          iVar15 = piVar9[2];
          if ((iVar15 == 0) || (piVar9[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
    }
  }
  return;
}



/* F11979   WASM index 11979  Address 0x80d5be67 */

void unnamed_function_11979(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11980(*(undefined4 *)*param1);
  }
  return;
}



/* F11981   WASM index 11981  Address 0x80d66024 */

void unnamed_function_11981(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  param1_00 = *param1;
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *puStack_c = CONCAT17((undefined1)uRam00166da1,uRam00166d9a);
  *(undefined4 *)((int)puStack_c + 7) = uRam00166da1;
  lStack_8 = -0x7fffffeffffffff5;
  unnamed_function_9296(&puStack_c);
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  unnamed_function_12076(param1_00,(uint)(*(int *)(param1_00 + 0xa4) == 0));
  if (*(char *)(param1_00 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  return;
}



/* F11982   WASM index 11982  Address 0x80d660c0 */

void unnamed_function_11982(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  
  param1_00 = *param1;
  if (((iRam001ecc9c == 0) ||
      (((*(byte *)(iRam001ecc9c + 0x14) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) == 0)) ||
     ((*(byte *)(iRam001ecc9c + 0x2b) & 1) == 0)) {
    unnamed_function_11889();
    unnamed_function_12071(param1_00);
  }
  return;
}



/* F11983   WASM index 11983  Address 0x80d66101 */

void unnamed_function_11983(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  unnamed_function_11889();
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xb) = 0;
  *(undefined4 *)((int)puStack_c + 7) = uRam0013769b;
  *puStack_c = CONCAT17((undefined1)uRam0013769b,uRam00137694);
  uStack_3c = 1;
  lStack_8 = -0x7fffffeffffffff5;
  puStack_40 = auStack_68;
  uStack_70 = CONCAT44(1,puStack_40);
  uStack_58 = 0;
  uStack_60 = 0x4047000000000000;
  auStack_68[0] = 2;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5755(auStack_38,&uStack_70);
  unnamed_function_11890(&puStack_c,auStack_38);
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
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F11984   WASM index 11984  Address 0x80d663d8 */

void unnamed_function_11984(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int param1_00;
  int param1_01;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    param1_00 = *(int *)*param1;
    *(undefined1 *)(param1_00 + 0x8d) = 1;
    unnamed_function_10924(param1_00 + 4,0);
    uVar1 = export::_Znwm(0x20);
    cStack_5 = '\t';
    uStack_10 = uRam00138557;
    uStack_8 = uRam0013855f;
    uStack_7 = 0;
    cStack_15 = '\t';
    uStack_20 = uRam00135e5a;
    uStack_18 = uRam00135e62;
    uStack_17 = 0;
    iStack_24 = 0x1743cc;
    uStack_28 = 0x25e4;
    uStack_30 = 0;
    iVar2 = unnamed_function_9908(uVar1,&uStack_10,&uStack_20,param1_00 + 0x30,&uStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((undefined4)uStack_30);
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    param1_01 = *(int *)(param1_00 + 0x2c);
    *(int *)(param1_00 + 0x2c) = iVar2;
    if (param1_01 != 0) {
      uVar1 = unnamed_function_9909(param1_01);
      unnamed_function_14769(uVar1);
      iVar2 = *(int *)(param1_00 + 0x2c);
    }
    *(undefined1 *)(iVar2 + 0x18) = 1;
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  return;
}



/* F11985   WASM index 11985  Address 0x80d66521 */

void unnamed_function_11985(int param1)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined4 *puStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined4 auStack_140 [2];
  double dStack_138;
  undefined8 uStack_130;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined4 uStack_118;
  int *piStack_114;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  char cStack_2d;
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  dVar3 = dRam001de1b8;
  dVar2 = dRam001de1b0;
  uStack_8 = 0;
  uStack_10 = 0x706f72646b636162;
  cStack_5 = '\b';
  uStack_130 = 0;
  dStack_138 = (dRam001de1b0 + -1920.0) * 0.5;
  auStack_140[0] = CONCAT31(auStack_140[0]._1_3_,2);
  piStack_128 = (int *)0x0;
  piStack_124 = (int *)0x0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  uStack_108 = 0;
  dStack_110 = FLOOR((dRam001de1b8 + -1440.0) * 0.5 + 0.5);
  uStack_118 = CONCAT31(uStack_118._1_3_,2);
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x409e000000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4096800000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  uStack_9c = 4;
  puStack_a0 = auStack_140;
  uStack_160 = CONCAT44(4,puStack_a0);
  unnamed_function_5755(auStack_98,&uStack_160);
  uStack_48 = uStack_78;
  uStack_3c = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_40 = auStack_70;
  uStack_168 = CONCAT44(1,puStack_40);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_168);
  iVar5 = param1 + 0x58;
  unnamed_function_12909(iVar5,&uStack_10,&uStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar9 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar9 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar9 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar9 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)((int)auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  cStack_5 = '\x03';
  uVar1 = uStack_10 >> 0x18;
  uStack_10._0_3_ = CONCAT12(uRam0013a1fe,uRam0013a1fc);
  uStack_10 = CONCAT53((int5)uVar1,(undefined3)uStack_10) & 0xffffffff00ffffff;
  uStack_130 = 0;
  dStack_138 = (dVar2 + -1036.0) * 0.5;
  auStack_140[0] = CONCAT31(auStack_140[0]._1_3_,2);
  piStack_128 = (int *)0x0;
  piStack_124 = (int *)0x0;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  uStack_108 = 0;
  dStack_110 = FLOOR((dVar3 + -654.0) * 0.5 + 0.5);
  uStack_118 = CONCAT31(uStack_118._1_3_,2);
  auStack_100 = ZEXT816(0);
  uStack_e0 = 0;
  uStack_e8 = 0x4090300000000000;
  uStack_f0 = 2;
  auStack_d8 = ZEXT816(0);
  uStack_c0 = 0x4084700000000000;
  uStack_c8 = 2;
  auStack_b8 = ZEXT816(0);
  uStack_a8 = 0;
  iStack_14c = 4;
  puStack_150 = auStack_140;
  uStack_170 = CONCAT44(4,puStack_150);
  unnamed_function_5755(auStack_98,&uStack_170);
  uStack_48 = uStack_78;
  iStack_144 = 1;
  auStack_70[0] = 0x13393e;
  auStack_68 = auStack_98;
  _auStack_58 = _auStack_88;
  uStack_78 = 0;
  puStack_148 = auStack_70;
  uStack_178 = CONCAT44(1,puStack_148);
  _auStack_88 = ZEXT816(0);
  unnamed_function_5756(&uStack_38,&uStack_178);
  unnamed_function_12909(iVar5,&uStack_10,&uStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar7 = piStack_14[2];
    if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar7 = piStack_1c[2];
    if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar7 = piStack_24[2];
    if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  piVar6 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar9 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar7 = *(int *)(uVar9 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar6 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_7c;
  if ((piStack_7c != (int *)0x0) && (iVar7 = piStack_7c[1], piStack_7c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar9 = auStack_88._4_4_;
  if (((int *)auStack_88._4_4_ != (int *)0x0) &&
     (iVar7 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar7 + -1,
     iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
    iVar7 = *(int *)(uVar9 + 8);
    if ((iVar7 == 0) || (*(int *)(uVar9 + 8) = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  iVar7 = 0xa0;
  do {
    piVar6 = *(int **)((int)auStack_140 + iVar7 + -4);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_14c + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = *(int **)((int)&iStack_154 + iVar7);
    if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    iVar7 = iVar7 + -0x28;
  } while (iVar7 != 0);
  if (cStack_5 < '\0') {
    unnamed_function_14769((undefined4)uStack_10);
  }
  cStack_2d = '\x05';
  uStack_33 = 0;
  uStack_38 = uRam00143e3b;
  uStack_34 = uRam00143e3f;
  uStack_130 = 0;
  auStack_140[0] = 0x130738;
  dStack_138 = (double)CONCAT71(dStack_138._1_7_,3);
  iVar7 = *(int *)(param1 + 0xa0);
  piVar6 = (int *)export::_Znwm(0x18);
  *piVar6 = 0x174328;
  piVar6[1] = 0;
  piVar6[2] = 0;
  iVar8 = 0;
  if (iVar7 != 1 && iVar7 != 4) {
    iVar8 = 0xf;
  }
  if ((iVar7 == 1) || (((iVar7 != 2 && (iVar7 != 3)) && (iVar7 == 4)))) {
    *(char *)((int)piVar6 + 0x17) = (char)iVar8;
    piVar4 = piVar6 + 3;
  }
  else {
    piVar4 = (int *)export::_Znwm(0x10);
    piVar6[5] = -0x7ffffff0;
    piVar6[4] = iVar8;
    piVar6[3] = (int)piVar4;
  }
  if (iVar8 != 0) {
    uVar9 = 0x174302;
    if (iVar7 != 1 && iVar7 != 4) {
      uVar9 = 0x13c45a;
    }
    memory_copy(0,0,iVar8,uVar9,piVar4);
  }
  *(undefined1 *)((int)piVar4 + iVar8) = 0;
  iStack_154 = 1;
  uStack_120 = 0;
  piStack_11c = (int *)0x0;
  uStack_118 = 0;
  piStack_114 = (int *)0x0;
  puStack_158 = auStack_140;
  uStack_180 = CONCAT44(1,puStack_158);
  piStack_128 = piVar6 + 3;
  piStack_124 = piVar6;
  unnamed_function_5756(auStack_70,&uStack_180);
  unnamed_function_12909(iVar5,&uStack_38,auStack_70);
  piVar6 = piStack_4c;
  if ((piStack_4c != (int *)0x0) && (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0))
  {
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
  uVar9 = auStack_68._12_4_;
  if (((int *)auStack_68._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_68._12_4_ + 4), *(int *)(auStack_68._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._12_4_ + 8) * 4))(auStack_68._12_4_);
    iVar5 = *(int *)(uVar9 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar9 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar6 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar5 = piStack_114[1], piStack_114[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_11c;
  if ((piStack_11c != (int *)0x0) &&
     (iVar5 = piStack_11c[1], piStack_11c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = piStack_124;
  if ((piStack_124 != (int *)0x0) &&
     (iVar5 = piStack_124[1], piStack_124[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(piStack_124);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if (cStack_2d < '\0') {
    unnamed_function_14769(uStack_38);
  }
  unnamed_function_12008(param1);
  if (*(int *)(param1 + 0x2c) != 0) {
    unnamed_function_9914(*(int *)(param1 + 0x2c));
  }
  return;
}



/* F11986   WASM index 11986  Address 0x80d67521 */

void unnamed_function_11986(undefined1 *param1,int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 (*param1_00) [16];
  undefined4 param1_01;
  longlong lVar7;
  double param1_02;
  int param1_03;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  int *piStack_54;
  undefined1 auStack_50 [8];
  undefined8 uStack_48;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  param1_03 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    param1_02 = unnamed_function_5753(uVar4);
  }
  else {
    lVar7 = unnamed_function_5751(uVar4);
    param1_02 = (double)lVar7;
  }
  uVar6 = unnamed_function_5280(param1_02);
  uVar4 = (undefined4)((ulonglong)param1_02 >> 0x20);
  param1_00 = (undefined1 (*) [16])unnamed_function_7012(param3,1);
  param1_01 = unnamed_function_7012(param3,2);
  *(undefined4 *)(param1_03 + 0xa0) = uVar6;
  uVar6 = unnamed_function_11906(param1_01);
  *(undefined8 *)(param1_03 + 0x1f8) = 0;
  *(undefined4 *)(param1_03 + 0xac) = uVar6;
  unnamed_function_12073(param1_03,0,0);
  iVar5 = unnamed_function_5754(param1_00);
  if (iVar5 == 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uStack_48;
    _auStack_50 = auVar1 << 0x40;
    _auStack_60 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
  }
  else {
    auStack_70 = *param1_00;
    iVar5 = *(int *)(param1_00[1] + 4);
    auStack_60 = *(undefined1 (*) [8])param1_00[1];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    uStack_58 = *(undefined4 *)(param1_00[1] + 8);
    piStack_54 = *(int **)(param1_00[1] + 0xc);
    if (piStack_54 != (int *)0x0) {
      *(int *)((int)piStack_54 + 4) = *(int *)((int)piStack_54 + 4) + 1;
    }
    iVar5 = *(int *)(param1_00[2] + 4);
    auStack_50 = (undefined1  [8])*(undefined8 *)param1_00[2];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
  }
  unnamed_function_12056(param1_03,auStack_70);
  uVar6 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_60._4_4_;
  if (((int *)auStack_60._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  unnamed_function_12076(param1_03,(uint)(*(int *)(param1_03 + 0xa0) == 3));
  unnamed_function_12077(param1_03,1);
  *(undefined1 *)(param1_03 + 0x8c) = 1;
  unnamed_function_10924(param1_03 + 4,(*(byte *)(param1_03 + 0x8d) ^ 0xffffffff) & 1);
  uStack_3c = 1;
  uStack_8 = 0;
  uStack_c = 0x746f6f72;
  cStack_1 = '\x04';
  puStack_40 = auStack_70;
  uStack_78 = CONCAT44(1,puStack_40);
  _auStack_60 = ZEXT816(0x3ff0000000000000);
  auStack_70[8] = 1;
  auStack_70._0_4_ = 0x14467c;
  _auStack_50 = ZEXT816(0);
  unnamed_function_5756(auStack_38,&uStack_78);
  unnamed_function_12909(param1_03 + 0x58,&uStack_c,auStack_38);
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_1c);
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar5 = piStack_24[1], piStack_24[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_24);
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piStack_24[2];
    if ((iVar5 == 0) || (piStack_24[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_48._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar6 = auStack_50._4_4_;
  if (((int *)auStack_50._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,auStack_50._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = *(int *)(uVar6 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,uVar6);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_54;
  if ((piStack_54 != (int *)0x0) && (iVar5 = piStack_54[1], piStack_54[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(CONCAT44(uVar4,piStack_54));
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  unnamed_function_11985(param1_03);
  if (*(char *)(param1_03 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_03);
    unnamed_function_12019(param1_03);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F11987   WASM index 11987  Address 0x80d67a97 */

void unnamed_function_11987(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  char cStack_a9;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar5 = *param2;
  *(undefined1 *)(iVar5 + 0x8c) = 0;
  unnamed_function_10924(iVar5 + 4,0);
  if (cRam001f4130 == '\0') {
    unnamed_function_1584(0x1f4108);
    unnamed_function_14685(0x3148);
    cRam001f4130 = '\x01';
  }
  if (iRam001f541c == 0) {
    iVar6 = 0x1f4108;
  }
  else {
    iVar6 = *(int *)(iRam001f541c + 0x25c) + 8;
    if (*(int *)(iRam001f541c + 0x25c) == 0) {
      iVar6 = 0x1f4108;
    }
  }
  if ((iRam001f541c != 0) && (*(int *)(iRam001f541c + 0x25c) != 0)) {
    uStack_4 = 6;
    uStack_8 = 0x13bd70;
    uStack_c8 = 0x60013bd70;
    uVar2 = unnamed_function_7014(iVar6,&uStack_c8);
    iVar3 = unnamed_function_5754(uVar2);
    if (iVar3 != 0) {
      uStack_34 = 2;
      uStack_90 = 2;
      auStack_98[0] = 0x133f4f;
      auStack_88 = ZEXT816(0);
      _auStack_78 = ZEXT816(0);
      uStack_60 = 2;
      uStack_68 = 0x145107;
      auStack_58 = ZEXT816(0);
      _auStack_48 = ZEXT816(0);
      puStack_38 = auStack_98;
      uStack_d0 = CONCAT44(2,puStack_38);
      unnamed_function_5756(auStack_30,&uStack_d0);
      unnamed_function_12060(0x13bd70,auStack_30);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)
         ) {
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
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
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
      uVar2 = auStack_58._12_4_;
      if (((int *)auStack_58._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_58._12_4_ + 4), *(int *)(auStack_58._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._12_4_ + 8) * 4))(auStack_58._12_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
      uVar2 = auStack_88._12_4_;
      if (((int *)auStack_88._12_4_ != (int *)0x0) &&
         (iVar3 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar3 + -1,
         iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
        iVar3 = *(int *)(uVar2 + 8);
        if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
    uStack_a0 = 0x143140;
    uStack_9c = 4;
    uStack_d8 = 0x400143140;
    pcVar4 = (char *)unnamed_function_7014(iVar6,&uStack_d8);
    if (*pcVar4 == '\x04') {
      uStack_a4 = 1;
      uStack_90 = 2;
      auStack_98[0] = 0x13a1d1;
      auStack_88 = ZEXT816(0);
      _auStack_78 = ZEXT816(0);
      puStack_a8 = auStack_98;
      uStack_e0 = CONCAT44(1,puStack_a8);
      unnamed_function_5756(auStack_30,&uStack_e0);
      unnamed_function_12060(0x1467c2,auStack_30);
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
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
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_88._12_4_;
      if (((int *)auStack_88._12_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
  }
  *(undefined4 *)(iVar5 + 0xac) = 0;
  unnamed_function_12080(iVar5,1);
  uStack_b8 = 1;
  uStack_b0 = 0;
  uStack_b4 = 0x746f6f72;
  cStack_a9 = '\x04';
  puStack_bc = auStack_98;
  uStack_e8 = CONCAT44(1,puStack_bc);
  uStack_90 = 1;
  auStack_98[0] = 0x14467c;
  auStack_88 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  unnamed_function_5756(auStack_30,&uStack_e8);
  unnamed_function_12909(iVar5 + 0x58,&uStack_b4,auStack_30);
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piStack_c[2];
    if ((iVar5 == 0) || (piStack_c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) && (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar5 = piStack_1c[2];
    if ((iVar5 == 0) || (piStack_1c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar1 = piStack_6c;
  if ((piStack_6c != (int *)0x0) && (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar5 = piVar1[2];
    if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_88._12_4_;
  if (((int *)auStack_88._12_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_88._12_4_ + 4), *(int *)(auStack_88._12_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._12_4_ + 8) * 4))(auStack_88._12_4_);
    iVar5 = *(int *)(uVar2 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar2 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  if (cStack_a9 < '\0') {
    unnamed_function_14769(uStack_b4);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11988   WASM index 11988  Address 0x80d684b7 */

void unnamed_function_11988(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12071(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11989   WASM index 11989  Address 0x80d684f9 */

void unnamed_function_11989(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int param1_02;
  
  param1_02 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  if (iVar1 == *(int *)(param1_02 + 0xa8)) {
    unnamed_function_12073(param1_02,0,0);
    unnamed_function_12072(param1_02);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11990   WASM index 11990  Address 0x80d68575 */

void unnamed_function_11990(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double param1_00;
  int iVar5;
  int aiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined1 (*pauStack_c) [16];
  longlong lStack_8;
  
  iVar5 = *param2;
  uVar2 = unnamed_function_7012(param3,0);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    param1_00 = unnamed_function_5753(uVar2);
  }
  else {
    lVar4 = unnamed_function_5751(uVar2);
    param1_00 = (double)lVar4;
  }
  iVar3 = unnamed_function_5280(param1_00);
  if (((iVar3 == *(int *)(iVar5 + 0xa8)) && (*(char *)(iVar5 + 0x90) == '\x01')) &&
     (iVar3 = *(int *)(iVar5 + 0x28), iVar3 != 0)) {
    uVar2 = (undefined4)((ulonglong)param1_00 >> 0x20);
    pauStack_c = (undefined1 (*) [16])export::_Znwm(0x30);
    pauStack_c[2][7] = 0;
    *pauStack_c = auRam00167498;
    auVar1[0xf] = uRam001674b7;
    auVar1._0_15_ = auRam001674a8;
    pauStack_c[1] = auVar1;
    *(ulonglong *)(pauStack_c[1] + 0xf) = CONCAT71(uRam001674b8,uRam001674b7);
    lStack_8 = -0x7fffffcfffffffd9;
    iStack_10 = 0x1d0c24;
    uStack_14 = 0x314c;
    aiStack_1c[0] = iVar5;
    unnamed_function_10523(iVar3,&pauStack_c,aiStack_1c);
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(CONCAT44(uVar2,aiStack_1c[0]));
    }
    if (lStack_8 < 0) {
      unnamed_function_14769(pauStack_c);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11991   WASM index 11991  Address 0x80d686b1 */

void unnamed_function_11991(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  int param1_02;
  
  param1_02 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  if ((iVar1 == *(int *)(param1_02 + 0xa8)) && (*(char *)(param1_02 + 0x90) == '\x01')) {
    unnamed_function_12072(param1_02);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11992   WASM index 11992  Address 0x80d68731 */

void unnamed_function_11992(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  longlong lVar8;
  int param1_00;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param2;
  uVar4 = unnamed_function_7012(param3,0);
  iVar5 = unnamed_function_5749(uVar4);
  if (iVar5 == 0) {
    dVar7 = unnamed_function_5753(uVar4);
  }
  else {
    lVar8 = unnamed_function_5751(uVar4);
    dVar7 = (double)lVar8;
  }
  iVar5 = unnamed_function_5280(dVar7);
  uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
  unnamed_function_12073(param1_00,0,0);
  *(undefined4 *)(param1_00 + 0xa0) = 2;
  iVar6 = unnamed_function_5754(param1_00 + 0xb8);
  if (iVar6 != 0) {
    uStack_4 = 1;
    uStack_8 = 0x133f4f;
    uStack_38 = 0x100133f4f;
    uVar4 = unnamed_function_7014(param1_00 + 0xb8,&uStack_38);
    iVar6 = unnamed_function_5749(uVar4);
    if (iVar6 == 0) {
      dVar7 = unnamed_function_5753(uVar4);
    }
    else {
      lVar8 = unnamed_function_5751(uVar4);
      dVar7 = (double)lVar8;
    }
    iVar6 = unnamed_function_5280(dVar7);
    uVar4 = (undefined4)((ulonglong)dVar7 >> 0x20);
    if (iVar6 == iVar5) {
      uStack_10 = 0;
      _auStack_20 = ZEXT816(0);
      auStack_30 = ZEXT816(0);
      unnamed_function_12056(param1_00,auStack_30);
      piVar2 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        uVar3 = CONCAT44(uVar4,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          uVar3 = CONCAT44(uVar4,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      uVar1 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))
                  (CONCAT44(uVar4,auStack_20._4_4_));
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      goto code_r0x80d68a24;
    }
  }
  unnamed_function_12057(auStack_30,param1_00);
  unnamed_function_240(param1_00 + 0x108,auStack_30);
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    uVar3 = CONCAT44(uVar4,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    uVar3 = CONCAT44(uVar4,piStack_14);
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      uVar3 = CONCAT44(uVar4,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar1 = auStack_20._4_4_;
  if (((int *)auStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))
              (CONCAT44(uVar4,auStack_20._4_4_));
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
code_r0x80d68a24:
  *(undefined4 *)(param1_00 + 0xa4) = 0;
  unnamed_function_12077(param1_00,0);
  unnamed_function_12077(param1_00,1);
  if (*(char *)(param1_00 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11993   WASM index 11993  Address 0x80d68a90 */

void unnamed_function_11993(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12073(*param2,0,0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11994   WASM index 11994  Address 0x80d68ad7 */

/* WARNING: Removing unreachable block (ram,0x80d69407) */
/* WARNING: Removing unreachable block (ram,0x80d69579) */

void unnamed_function_11994(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined8 uVar2;
  int *piVar3;
  byte bVar4;
  undefined4 *puVar5;
  char cVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 param2_00;
  int iVar10;
  int param1_00;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined4 *param1_01;
  uint uVar16;
  uint uVar17;
  undefined4 *puVar18;
  double dVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  uint uVar22;
  uint uVar23;
  char cVar24;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  uint uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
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
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  iVar15 = 0;
  iVar10 = *param2;
  if (cRam001f4130 == '\0') {
    unnamed_function_1584(0x1f4108);
    unnamed_function_14685(0x3148);
    cRam001f4130 = '\x01';
  }
  if (iRam001f541c == 0) {
    param1_00 = 0x1f4108;
  }
  else {
    param1_00 = *(int *)(iRam001f541c + 0x25c) + 8;
    if (*(int *)(iRam001f541c + 0x25c) == 0) {
      param1_00 = 0x1f4108;
    }
  }
  *(undefined1 *)(iVar10 + 0x158) = 0;
  uStack_30 = 0x143140;
  uStack_2c = 4;
  uStack_e0 = 0x400143140;
  pcVar7 = (char *)unnamed_function_7014(param1_00,&uStack_e0);
  if (*pcVar7 == '\x04') {
    uStack_34 = 4;
    uStack_38 = 0x143140;
    uStack_e8 = 0x400143140;
    uVar8 = unnamed_function_7014(param1_00,&uStack_e8);
    unnamed_function_241(iVar10 + 0x130,uVar8);
  }
  if (*(char *)(iVar10 + 0x8c) != '\x01') goto code_r0x80d69b8b;
  if ((*(int *)(iVar10 + 0xa0) == 2) && (*(int *)(iVar10 + 0xa4) == 0)) {
    iVar11 = unnamed_function_5754(iVar10 + 0xb8);
    if (iVar11 != 0) {
      uStack_3c = 1;
      uStack_40 = 0x133f4f;
      uStack_f0 = 0x100133f4f;
      uVar8 = unnamed_function_7014(iVar10 + 0xb8,&uStack_f0);
      unnamed_function_12058(&uStack_28);
      iVar11 = unnamed_function_7011(&uStack_28);
      if (iVar11 != 0) {
        uVar16 = 0;
        do {
          uVar9 = unnamed_function_7012(&uStack_28,uVar16);
          uStack_78 = 0x100133f4f;
          uStack_f8 = 0x100133f4f;
          uVar9 = unnamed_function_7014(uVar9,&uStack_f8);
          iVar15 = unnamed_function_5759(uVar9,uVar8);
          if (iVar15 != 0) break;
          uVar17 = unnamed_function_7011(&uStack_28);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar17);
      }
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) &&
         (iVar11 = piStack_c[1], piStack_c[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar11 = piVar3[2];
        if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (iVar15 == 0) {
        uStack_8 = 0;
        piStack_4 = (int *)0x0;
        uStack_18 = 0;
        piStack_14 = (int *)0x0;
        piStack_10 = (int *)0x0;
        piStack_c = (int *)0x0;
        uStack_28 = 0;
        uStack_24 = 0;
        iStack_20 = 0;
        uStack_1c = 0;
        unnamed_function_12056(iVar10,&uStack_28);
        piVar3 = piStack_4;
        if ((piStack_4 != (int *)0x0) &&
           (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
          iVar15 = piVar3[2];
          if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_c;
        if ((piStack_c != (int *)0x0) &&
           (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar15 = piVar3[2];
          if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        piVar3 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar15 = piVar3[2];
          if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
      }
    }
  }
  unnamed_function_12057(&uStack_28,iVar10);
  unnamed_function_240(iVar10 + 0x108,&uStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar15 = piVar3[2];
    if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar15 = piVar3[2];
    if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = piStack_14;
  if ((piStack_14 != (int *)0x0) &&
     (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar15 = piVar3[2];
    if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  uStack_44 = 6;
  uStack_48 = 0x13bd70;
  uStack_100 = 0x60013bd70;
  uVar8 = unnamed_function_7014(param1_00,&uStack_100);
  iVar11 = iVar10 + 0xb8;
  iVar15 = unnamed_function_5754(iVar11);
  if ((iVar15 != 0) && (iVar15 = unnamed_function_5754(uVar8), iVar15 != 0)) {
    uStack_4c = 1;
    uStack_50 = 0x133f4f;
    uStack_108 = 0x100133f4f;
    uVar9 = unnamed_function_7014(uVar8,&uStack_108);
    uStack_54 = 1;
    uStack_58 = 0x133f4f;
    uStack_110 = 0x100133f4f;
    param2_00 = unnamed_function_7014(iVar11,&uStack_110);
    iVar15 = unnamed_function_5759(uVar9,param2_00);
    if (iVar15 != 0) {
      uStack_5c = 4;
      uStack_60 = 0x145107;
      uStack_118 = 0x400145107;
      pcVar7 = (char *)unnamed_function_7014(uVar8,&uStack_118);
      if (*pcVar7 == '\x02') {
        uStack_64 = 4;
        uStack_68 = 0x145107;
        uStack_120 = 0x400145107;
        pcVar7 = (char *)unnamed_function_7014(uVar8,&uStack_120);
        dVar19 = *(double *)(pcVar7 + 8);
        if (1 < (byte)(*pcVar7 - 1U)) {
          dVar19 = 0.0;
        }
        if (dVar19 == (double)*(int *)(iVar10 + 0xa0)) {
          uStack_9c = 1;
          uStack_a0 = 0x133f4f;
          uStack_128 = 0x100133f4f;
          uVar9 = unnamed_function_7014(iVar11,&uStack_128);
          unnamed_function_5761(&uStack_98,uVar9);
          unnamed_function_552(&uStack_88,0x165c1d,&uStack_98);
          unnamed_function_549(&uStack_78,&uStack_88,0x165db0);
          export::_ZNSt3__29to_stringEi(&uStack_b0,*(undefined4 *)(iVar10 + 0xa0));
          unnamed_function_624(&uStack_28,&uStack_78,&uStack_b0);
          if ((int)uStack_a8 < 0) {
            unnamed_function_14769((undefined8 *)uStack_b0);
          }
          if ((int)uStack_70 < 0) {
            unnamed_function_14769((undefined8 *)uStack_78);
          }
          if ((int)uStack_80 < 0) {
            unnamed_function_14769((undefined4)uStack_88);
          }
          if ((int)uStack_90 < 0) {
            unnamed_function_14769((undefined8 *)uStack_98);
          }
          iVar15 = unnamed_function_10168(iVar10 + 0x1b4,&uStack_28);
          if (iVar15 == 0) {
            unnamed_function_625(iVar10 + 0x1b4,&uStack_28);
            unnamed_function_12059(iVar10,uVar8);
          }
          if (iStack_20 < 0) {
            unnamed_function_14769(uStack_28);
          }
        }
      }
    }
  }
  if ((*(uint *)(iVar10 + 0xa0) & 0xfffffffe) == 2) {
    if (*(int *)(iVar10 + 0xa4) == 0) {
      unnamed_function_12058(&uStack_28);
    }
    else if (*(char *)(iVar10 + 0x130) == '\x04') {
      auVar21 = *(undefined1 (*) [16])(iVar10 + 0x130);
      uStack_28 = auVar21._0_4_;
      uStack_24 = auVar21._4_4_;
      iStack_20 = auVar21._8_4_;
      uStack_1c = auVar21._12_4_;
      uStack_18 = *(undefined4 *)(iVar10 + 0x140);
      piStack_14 = *(int **)(iVar10 + 0x144);
      if (piStack_14 != (int *)0x0) {
        piStack_14[1] = piStack_14[1] + 1;
      }
      piStack_10 = *(int **)(iVar10 + 0x148);
      piStack_c = *(int **)(iVar10 + 0x14c);
      if (piStack_c != (int *)0x0) {
        piStack_c[1] = piStack_c[1] + 1;
      }
      uStack_8 = *(undefined4 *)(iVar10 + 0x150);
      piStack_4 = *(int **)(iVar10 + 0x154);
      if (piStack_4 != (int *)0x0) {
        piStack_4[1] = piStack_4[1] + 1;
      }
    }
    else {
      piStack_10 = (int *)0x0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      iStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_28 = CONCAT31(uStack_28._1_3_,4);
      piStack_c = (int *)export::_Znwm(0x18);
      piStack_c[5] = 0;
      *piStack_c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
      piStack_10 = piStack_c + 3;
    }
    uStack_70 = 0;
    uStack_78 = 0;
    iVar15 = unnamed_function_7011(&uStack_28);
    if (iVar15 != 0) {
      uVar16 = 0;
      do {
        if (uVar16 != 0) {
          uVar17 = (uStack_70 & 0x7fffffff) - 1;
          uVar22 = (uint)(char)uStack_70._3_1_;
          bVar1 = -1 < (int)uVar22;
          if (bVar1) {
            uVar17 = 10;
          }
          uVar23 = uStack_78._4_4_;
          if (bVar1) {
            uVar23 = uVar22;
          }
          if (uVar17 == uVar23) {
            if (0x7fffffed < (int)uVar17) goto code_r0x80d69950;
            uVar20 = uVar17 + 1;
            uVar23 = uVar20;
            if (uVar20 <= uVar17 << 1) {
              uVar23 = uVar17 << 1;
            }
            uVar12 = 0x7ffffff0;
            if (uVar17 < 0x3fffffe8) {
              uVar12 = (uVar23 & 0x7ffffff0) + 0x10;
            }
            iVar15 = export::_Znwm(uVar12);
            if (uVar17 != 0) {
              puVar14 = (undefined8 *)uStack_78;
              if (bVar1) {
                puVar14 = &uStack_78;
              }
              memory_copy(0,0,uVar17,puVar14,iVar15);
            }
            *(undefined1 *)(iVar15 + uVar20) = 0;
            *(undefined1 *)(uVar17 + iVar15) = 0x7c;
            if ((int)uVar22 < 0) {
              unnamed_function_14769((undefined8 *)uStack_78);
            }
            uStack_78 = CONCAT44(uVar20,iVar15);
            uStack_70 = uVar12 | 0x80000000;
          }
          else {
            puVar14 = (undefined8 *)uStack_78;
            if (bVar1) {
              puVar14 = &uStack_78;
            }
            *(undefined1 *)((int)puVar14 + uVar23) = 0x7c;
            iVar15 = uVar23 + 1;
            if ((int)uStack_70 < 0) {
              uStack_78 = CONCAT44(iVar15,(undefined8 *)uStack_78);
            }
            else {
              uStack_70 = CONCAT13((char)iVar15,(undefined3)uStack_70) & 0x7fffffff;
            }
            *(undefined1 *)(iVar15 + (int)puVar14) = 0;
          }
        }
        uVar8 = unnamed_function_7012(&uStack_28,uVar16);
        uStack_b4 = 1;
        uStack_b8 = 0x133f4f;
        uStack_130 = 0x100133f4f;
        uVar8 = unnamed_function_7014(uVar8,&uStack_130);
        unnamed_function_5761(&uStack_b0,uVar8);
        uVar17 = (uStack_a8 & 0x7fffffff) - 1;
        uVar22 = (uint)uStack_a8._3_1_;
        bVar1 = -1 < (int)uVar22;
        if (bVar1) {
          uVar17 = 10;
        }
        uVar23 = uStack_b0._4_4_;
        if (bVar1) {
          uVar23 = uVar22;
        }
        if (uVar17 == uVar23) {
          if (0x7fffffed < (int)uVar17) {
code_r0x80d69950:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          uVar20 = uVar17 + 1;
          uVar23 = uVar20;
          if (uVar20 <= uVar17 << 1) {
            uVar23 = uVar17 << 1;
          }
          uVar12 = 0x7ffffff0;
          if (uVar17 < 0x3fffffe8) {
            uVar12 = (uVar23 & 0x7ffffff0) + 0x10;
          }
          iVar15 = export::_Znwm(uVar12);
          if (uVar17 != 0) {
            puVar14 = (undefined8 *)uStack_b0;
            if (bVar1) {
              puVar14 = &uStack_b0;
            }
            memory_copy(0,0,uVar17,puVar14,iVar15);
          }
          *(undefined1 *)(iVar15 + uVar20) = 0;
          *(undefined1 *)(uVar17 + iVar15) = 0x3a;
          if ((int)uVar22 < 0) {
            unnamed_function_14769((undefined8 *)uStack_b0);
          }
          uStack_b0 = CONCAT44(uVar20,iVar15);
          uStack_a8 = uVar12 | 0x80000000;
        }
        else {
          puVar14 = (undefined8 *)uStack_b0;
          if (bVar1) {
            puVar14 = &uStack_b0;
          }
          *(undefined1 *)((int)puVar14 + uVar23) = 0x3a;
          iVar15 = uVar23 + 1;
          if ((int)uStack_a8 < 0) {
            uStack_b0 = CONCAT44(iVar15,(undefined8 *)uStack_b0);
          }
          else {
            uStack_a8 = CONCAT13((char)iVar15,(undefined3)uStack_a8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar15 + (int)puVar14) = 0;
        }
        uStack_90 = uStack_a8;
        uStack_98 = uStack_b0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        uVar8 = unnamed_function_7012(&uStack_28,uVar16);
        uStack_cc = 3;
        uStack_d0 = 0x13d045;
        uStack_138 = 0x30013d045;
        uVar8 = unnamed_function_7014(uVar8,&uStack_138);
        iVar15 = unnamed_function_5754(uVar8);
        if (iVar15 == 0) {
          uVar17 = 0;
          uStack_c0 = 0;
          uStack_c8 = 0;
          uStack_c8._0_4_ = (undefined8 *)0x0;
          uStack_c8._4_4_ = 0;
        }
        else {
          uVar8 = unnamed_function_7012(&uStack_28,uVar16);
          uStack_d4 = 3;
          uStack_d8 = 0x13d045;
          uStack_140 = 0x30013d045;
          uVar8 = unnamed_function_7014(uVar8,&uStack_140);
          unnamed_function_5761(&uStack_c8,uVar8);
          uVar17 = uStack_c0 >> 0x18;
        }
        uVar22 = uStack_c8._4_4_;
        puVar14 = (undefined8 *)uStack_c8;
        if (-1 < (char)uVar17) {
          uVar22 = uVar17;
          puVar14 = &uStack_c8;
        }
        iVar15 = (uStack_90 & 0x7fffffff) - 1;
        bVar1 = -1 < uStack_90._3_1_;
        if (bVar1) {
          iVar15 = 10;
        }
        iVar11 = uStack_98._4_4_;
        if (bVar1) {
          iVar11 = (int)uStack_90._3_1_;
        }
        if ((uint)(iVar15 - iVar11) < uVar22) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_98,iVar15,(uVar22 + iVar11) - iVar15,iVar11,iVar11,0,uVar22,puVar14);
        }
        else if (uVar22 != 0) {
          puVar13 = (undefined8 *)uStack_98;
          if (bVar1) {
            puVar13 = &uStack_98;
          }
          if (uVar22 != 0) {
            memory_copy(0,0,uVar22,puVar14,iVar11 + (int)puVar13);
          }
          iVar11 = uVar22 + iVar11;
          if ((int)uStack_90 < 0) {
            uStack_98 = CONCAT44(iVar11,(undefined8 *)uStack_98);
          }
          else {
            uStack_90 = CONCAT13((char)iVar11,(undefined3)uStack_90) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)puVar13) = 0;
        }
        uVar17 = uStack_90;
        uVar2 = uStack_98;
        uStack_80 = uStack_90;
        uStack_88 = uStack_98;
        uStack_98 = 0;
        uStack_90 = 0;
        uStack_80._3_1_ = (char)(uVar17 >> 0x18);
        uVar22 = (uint)uStack_80._3_1_;
        puVar14 = (undefined8 *)uVar2;
        if (-1 < (int)uVar22) {
          puVar14 = &uStack_88;
        }
        uStack_88._4_4_ = (uint)((ulonglong)uVar2 >> 0x20);
        uVar23 = uStack_88._4_4_;
        if (-1 < (int)uVar22) {
          uVar23 = uVar22;
        }
        iVar15 = (uStack_70 & 0x7fffffff) - 1;
        bVar1 = -1 < (char)uStack_70._3_1_;
        if (bVar1) {
          iVar15 = 10;
        }
        iVar11 = uStack_78._4_4_;
        if (bVar1) {
          iVar11 = (int)(char)uStack_70._3_1_;
        }
        uStack_88 = uVar2;
        uStack_80 = uVar17;
        if ((uint)(iVar15 - iVar11) < uVar23) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_78,iVar15,(uVar23 + iVar11) - iVar15,iVar11,iVar11,0,uVar23,puVar14);
        }
        else if (uVar23 != 0) {
          puVar13 = (undefined8 *)uStack_78;
          if (bVar1) {
            puVar13 = &uStack_78;
          }
          if (uVar23 != 0) {
            memory_copy(0,0,uVar23,puVar14,iVar11 + (int)puVar13);
          }
          iVar11 = uVar23 + iVar11;
          if ((int)uStack_70 < 0) {
            uStack_78 = CONCAT44(iVar11,(undefined8 *)uStack_78);
          }
          else {
            uStack_70 = CONCAT13((char)iVar11,(undefined3)uStack_70) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)puVar13) = 0;
        }
        if ((int)uStack_80 < 0) {
          unnamed_function_14769((undefined4)uStack_88);
        }
        if ((int)uStack_c0 < 0) {
          unnamed_function_14769((undefined8 *)uStack_c8);
        }
        if ((int)uStack_90 < 0) {
          unnamed_function_14769((undefined8 *)uStack_98);
        }
        if ((int)uStack_a8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_b0);
        }
        uVar17 = unnamed_function_7011(&uStack_28);
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar17);
    }
    bVar4 = uStack_70._3_1_;
    if (*(char *)(iVar10 + 0x1d8) == '\0') {
      cVar6 = *(char *)(iVar10 + 0x1cb);
      uVar16 = (uint)uStack_70._3_1_;
code_r0x80d699cd:
      *(undefined1 *)(iVar10 + 0x1d8) = 1;
      puVar14 = (undefined8 *)(iVar10 + 0x1c0);
      cVar24 = (char)uVar16;
      if (cVar6 < '\0') {
        puVar13 = (undefined8 *)uStack_78;
        if (-1 < cVar24) {
          puVar13 = &uStack_78;
        }
        uVar17 = uStack_78._4_4_;
        if (-1 < cVar24) {
          uVar17 = uVar16 & 0xff;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar14,puVar13,uVar17);
      }
      else if (cVar24 < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar14,(undefined8 *)uStack_78,uStack_78._4_4_);
      }
      else {
        *(uint *)(iVar10 + 0x1c8) = uStack_70;
        *puVar14 = uStack_78;
      }
      unnamed_function_12079(iVar10,&uStack_28);
      bVar4 = uStack_70._3_1_;
    }
    else {
      uVar16 = (uint)(char)uStack_70._3_1_;
      uVar17 = uStack_78._4_4_;
      if (-1 < (int)uVar16) {
        uVar17 = uVar16;
      }
      cVar6 = *(char *)(iVar10 + 0x1cb);
      uVar23 = (uint)cVar6;
      uVar22 = *(uint *)(iVar10 + 0x1c4);
      if (-1 < (int)uVar23) {
        uVar22 = uVar23;
      }
      if (uVar17 != uVar22) goto code_r0x80d699cd;
      puVar14 = (undefined8 *)uStack_78;
      if (-1 < (int)uVar16) {
        puVar14 = &uStack_78;
      }
      iVar15 = *(int *)(iVar10 + 0x1c0);
      if (-1 < (int)uVar23) {
        iVar15 = iVar10 + 0x1c0;
      }
      iVar15 = unnamed_function_14743(puVar14,iVar15,uVar17);
      if (iVar15 != 0) goto code_r0x80d699cd;
    }
    if ((char)bVar4 < '\0') {
      unnamed_function_14769((undefined8 *)uStack_78);
    }
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) &&
       (iVar15 = piStack_4[1], piStack_4[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar15 = piVar3[2];
      if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar15 = piStack_c[1], piStack_c[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar15 = piVar3[2];
      if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar15 = piStack_14[1], piStack_14[1] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar15 = piVar3[2];
      if ((iVar15 == 0) || (piVar3[2] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  if (*(char *)(iVar10 + 0x8c) == '\x01') {
    unnamed_function_11980(iVar10);
    unnamed_function_12019(iVar10);
  }
code_r0x80d69b8b:
  uStack_28 = 0x143140;
  uStack_24 = 4;
  uStack_148 = 0x400143140;
  pcVar7 = (char *)unnamed_function_7014(param1_00,&uStack_148);
  if ((*pcVar7 == '\x04') && (iVar15 = *(int *)(iVar10 + 0x164), iVar15 != 0)) {
    param1_01 = *(undefined4 **)(iVar10 + 0x160);
    *(undefined8 *)(iVar10 + 0x160) = 0;
    *(undefined4 *)(iVar10 + 0x168) = 0;
    uVar16 = iVar15 * 0x10 - 0x10;
    uVar17 = (uVar16 >> 4) + 1 & 7;
    puVar5 = param1_01;
    if (uVar17 != 0) {
      iVar10 = uVar17 << 4;
      do {
        (**(code **)((ulonglong)(uint)puVar5[2] * 4))(puVar5);
        puVar5 = puVar5 + 4;
        iVar10 = iVar10 + -0x10;
      } while (iVar10 != 0);
    }
    puVar18 = param1_01 + iVar15 * 4;
    if (0x6f < uVar16) {
      do {
        (**(code **)((ulonglong)(uint)puVar5[2] * 4))(puVar5);
        (**(code **)((ulonglong)(uint)puVar5[6] * 4))(puVar5 + 4);
        (**(code **)((ulonglong)(uint)puVar5[10] * 4))(puVar5 + 8);
        (**(code **)((ulonglong)(uint)puVar5[0xe] * 4))(puVar5 + 0xc);
        (**(code **)((ulonglong)(uint)puVar5[0x12] * 4))(puVar5 + 0x10);
        (**(code **)((ulonglong)(uint)puVar5[0x16] * 4))(puVar5 + 0x14);
        (**(code **)((ulonglong)(uint)puVar5[0x1a] * 4))(puVar5 + 0x18);
        (**(code **)((ulonglong)(uint)puVar5[0x1e] * 4))(puVar5 + 0x1c);
        puVar5 = puVar5 + 0x20;
      } while (puVar5 != puVar18);
    }
    if (param1_01 != (undefined4 *)0x0) {
      uVar16 = iVar15 * 0x10 - 0x10;
      puVar5 = puVar18;
      if ((uVar16 & 0x10) == 0) {
        puVar5 = puVar18 + -4;
        if (*(uint *)(puVar18[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar18[-1] + 4) * 4))(*puVar5);
        }
      }
      if (uVar16 != 0) {
        do {
          puVar18 = puVar5 + -8;
          if (*(uint *)(puVar5[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(puVar5[-4]);
          }
          if (*(uint *)(puVar5[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar5[-5] + 4) * 4))(*puVar18);
          }
          puVar5 = puVar18;
        } while (puVar18 != param1_01);
      }
      unnamed_function_14769(param1_01);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11995   WASM index 11995  Address 0x80d69da7 */

void unnamed_function_11995(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  *(char *)(param1_00 + 0x8e) = (char)uVar1;
  if (*(int *)(param1_00 + 0x200) != 0) {
    unnamed_function_9153(*(int *)(param1_00 + 0x200),uVar1);
  }
  if (*(char *)(param1_00 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11996   WASM index 11996  Address 0x80d69e23 */

void unnamed_function_11996(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  
  param1_00 = *param2;
  if (((*(char *)(param1_00 + 0x90) == '\0') &&
      (((iRam001ecc9c == 0 ||
        (((*(byte *)(iRam001ecc9c + 0x14) | *(byte *)(iRam001ecc9c + 0x2a)) & 1) == 0)) ||
       ((*(byte *)(iRam001ecc9c + 0x2b) & 1) == 0)))) &&
     (iVar1 = unnamed_function_12080(param1_00,0), iVar1 == 0)) {
    unnamed_function_12071(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11997   WASM index 11997  Address 0x80d69ea6 */

void unnamed_function_11997(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  if (*(char *)(param1_00 + 0x8c) == '\x01') {
    unnamed_function_11980(param1_00);
    unnamed_function_12019(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11998   WASM index 11998  Address 0x80d69efb */

void unnamed_function_11998(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_11985(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11999   WASM index 11999  Address 0x80d69f3d */

void unnamed_function_11999(undefined1 *param1,undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  uVar2 = unnamed_function_12080(param1_00,uVar1);
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)uVar2;
  return;
}


