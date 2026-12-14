
/* F400   WASM index 400  Address 0x8006cc5d */

void unnamed_function_400(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  return;
}



/* F401   WASM index 401  Address 0x8006cd62 */

uint unnamed_function_401(undefined8 *param1)

{
  bool bVar1;
  char *param1_00;
  uint uVar2;
  undefined4 ******ppppppuVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  uint uVar14;
  undefined4 *****pppppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar2 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    uStack_8 = *(int *)(param1 + 1);
    uStack_10 = *param1;
  }
  uVar10 = (uint)uStack_8._3_1_;
  uVar7 = uStack_10._4_4_;
  if (-1 < (int)uVar10) {
    uVar7 = uVar10;
  }
  if (4 < uVar7) {
    param1_00 = (char *)(int *)uStack_10;
    pcVar11 = (char *)(int *)uStack_10;
    pcVar4 = (char *)((int)(int *)uStack_10 + 4);
    if (-1 < (int)uVar10) {
      pcVar11 = (char *)&uStack_10;
      pcVar4 = (char *)((uint)&uStack_10 | 4);
    }
    pcVar12 = pcVar11;
    pcVar5 = pcVar11 + 5;
    while (pcVar4 != pcVar5) {
      for (; pcVar5 = pcVar12 + 4, *pcVar5 == 'k'; pcVar12 = pcVar12 + -1) {
        if ((((pcVar12[3] == 'c') && (pcVar12[2] == 'i')) && (pcVar12[1] == 't')) &&
           (*pcVar12 == 's')) {
          if ((pcVar12 == pcVar11 + 5) || (pcVar12 != pcVar11)) goto code_r0x8006cf25;
          uVar7 = uVar7 - 5;
          if (0x7fffffee < uVar7) goto code_r0x8006d15d;
          if (uVar7 < 0xb) {
            uStack_14 = CONCAT13((char)uVar7,(undefined3)uStack_14);
            ppppppuVar3 = &pppppuStack_1c;
          }
          else {
            ppppppuVar3 = (undefined4 ******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
            uStack_14 = (uVar7 & 0x7ffffff0) + 0x80000010;
            pppppuStack_1c = ppppppuVar3;
            uStack_18 = uVar7;
          }
          if (uVar7 != 0) {
            pcVar4 = param1_00;
            if (-1 < (int)uVar10) {
              pcVar4 = (char *)&uStack_10;
            }
            memory_copy(0,0,uVar7,pcVar4 + 5,ppppppuVar3);
          }
          *(undefined1 *)((int)ppppppuVar3 + uVar7) = 0;
          if ((int)uVar10 < 0) {
            unnamed_function_14769(param1_00);
          }
          uStack_8 = uStack_14;
          uStack_10 = CONCAT44(uStack_18,pppppuStack_1c);
          goto code_r0x8006d08d;
        }
        if (pcVar5 == pcVar4) goto code_r0x8006cf25;
      }
      pcVar12 = pcVar12 + -1;
    }
code_r0x8006cf25:
    if (uVar7 != 5) {
      pcVar4 = (char *)(int *)uStack_10;
      if (-1 < (int)uVar10) {
        pcVar4 = (char *)&uStack_10;
      }
      pcVar4 = pcVar4 + 5;
      uVar14 = 6;
      if (uVar7 < 6) {
        uVar14 = uVar7;
      }
      pcVar12 = pcVar11 + uVar14;
      if (pcVar4 != pcVar12) {
        pcVar5 = pcVar12 + -6;
        do {
          for (; pcVar6 = pcVar5 + 5, *pcVar6 == 'l'; pcVar5 = pcVar5 + -1) {
            if (((pcVar5[4] == 'o') && (pcVar5[3] == 't')) &&
               ((pcVar5[2] == 's' && ((pcVar5[1] == 'i' && (*pcVar5 == 'p')))))) {
              if ((pcVar5 != pcVar12) && (pcVar5 == pcVar11)) {
                uVar7 = uVar7 - 6;
                if (0x7fffffee < uVar7) {
code_r0x8006d15d:
                  unnamed_function_209();
                  do {
                    halt_trap();
                  } while( true );
                }
                if (uVar7 < 0xb) {
                  uStack_14 = CONCAT13((char)uVar7,(undefined3)uStack_14);
                  ppppppuVar3 = &pppppuStack_1c;
                }
                else {
                  ppppppuVar3 = (undefined4 ******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                  uStack_14 = (uVar7 & 0x7ffffff0) + 0x80000010;
                  pppppuStack_1c = ppppppuVar3;
                  uStack_18 = uVar7;
                }
                if (uVar7 != 0) {
                  pcVar4 = param1_00;
                  if (-1 < (int)uVar10) {
                    pcVar4 = (char *)&uStack_10;
                  }
                  memory_copy(0,0,uVar7,pcVar4 + 6,ppppppuVar3);
                }
                *(undefined1 *)((int)ppppppuVar3 + uVar7) = 0;
                if ((int)uVar10 < 0) {
                  unnamed_function_14769(param1_00);
                }
                uStack_8 = uStack_14;
                uStack_10 = CONCAT44(uStack_18,pppppuStack_1c);
              }
              goto code_r0x8006d08d;
            }
            if (pcVar6 == pcVar4) goto code_r0x8006d08d;
          }
          pcVar5 = pcVar5 + -1;
        } while (pcVar6 != pcVar4);
      }
    }
  }
code_r0x8006d08d:
  iVar13 = (int)uStack_8._3_1_;
  bVar1 = -1 < iVar13;
  iVar8 = uStack_10._4_4_;
  if (bVar1) {
    iVar8 = iVar13;
  }
  if (iVar8 == 6) {
    uVar2 = 1;
    piVar9 = (int *)uStack_10;
    if (bVar1) {
      piVar9 = (int *)&uStack_10;
    }
    if (*piVar9 != 0x6e617473 || (short)piVar9[1] != 0x3164) {
      piVar9 = (int *)uStack_10;
      if (bVar1) {
        piVar9 = (int *)&uStack_10;
      }
      if ((*piVar9 != 0x6e617473 || (short)piVar9[1] != 0x3264) &&
         (*piVar9 != 0x6e617473 || (short)piVar9[1] != 0x3364)) {
        piVar9 = (int *)uStack_10;
        if (bVar1) {
          piVar9 = (int *)&uStack_10;
        }
        uVar2 = (uint)(*piVar9 == 0x6e617473 && (short)piVar9[1] == 0x3464);
      }
    }
  }
  if (iVar13 < 0) {
    unnamed_function_14769((int *)uStack_10);
  }
  return uVar2;
}



/* F402   WASM index 402  Address 0x8006d164 */

void unnamed_function_402(int param1,int param2,undefined4 param3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint param2_00;
  int iVar4;
  undefined1 auStack_80 [128];
  
  iVar3 = param1;
  if (param1 == param2) {
    iVar3 = 0;
  }
  iVar4 = 0;
  uVar1 = uRam001df3c0;
  uVar2 = 0;
  if (iVar3 == 0) {
    memory_copy(0,0,0x80,0x174910,param3);
  }
  else {
    do {
      iVar3 = iVar4;
      param2_00 = uVar2 + 1;
      if (uVar1 <= uVar2) {
        unnamed_function_404(0x1df3bc,param2_00);
        uVar1 = uRam001df3c0;
      }
      *(int *)(iRam001df3bc + iVar3) = param1;
      param1 = *(int *)(param1 + 0x20);
    } while ((param1 != 0) && (iVar4 = iVar3 + 4, uVar2 = param2_00, param1 != param2));
    memory_copy(0,0,0x80,0x174910,param3);
    if (param2_00 != 0) {
      iVar4 = -param2_00;
      do {
        unnamed_function_6810(*(undefined4 *)(iRam001df3bc + iVar3));
        unnamed_function_4139(auStack_80,param3,*(int *)(iRam001df3bc + iVar3) + 0x98);
        memory_copy(0,0,0x80,auStack_80,param3);
        iVar3 = iVar3 + -4;
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0);
    }
  }
  return;
}



/* F403   WASM index 403  Address 0x8006d262 */

void unnamed_function_403(int param1,undefined4 param2,double param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  unnamed_function_4141(param2,0x1df428,0x1dd160,0x1df440);
  dVar16 = dRam001df420;
  dVar7 = dRam001df410;
  dVar6 = unnamed_function_14710(param3 * 0.5);
  dVar5 = dRam001dd178;
  dVar4 = dRam001dd170;
  dVar18 = dRam001dd168;
  dVar13 = dRam001dd160;
  auVar1[8] = SUB81(dRam001dd160,0);
  auVar1._0_8_ = dRam001dd170;
  auVar1[9] = (char)((ulonglong)dRam001dd160 >> 8);
  auVar1[10] = (char)((ulonglong)dRam001dd160 >> 0x10);
  auVar1[0xb] = (char)((ulonglong)dRam001dd160 >> 0x18);
  auVar1[0xc] = (char)((ulonglong)dRam001dd160 >> 0x20);
  auVar1[0xd] = (char)((ulonglong)dRam001dd160 >> 0x28);
  auVar1[0xe] = (char)((ulonglong)dRam001dd160 >> 0x30);
  auVar1[0xf] = (char)((ulonglong)dRam001dd160 >> 0x38);
  dVar10 = dVar6 * dVar7;
  dVar14 = dVar6 * dRam001df418;
  dVar16 = dVar6 * dVar16;
  dVar6 = dVar6 * dVar7;
  auVar2[8] = SUB81(dVar16,0);
  auVar2._0_8_ = dVar14;
  auVar2[9] = (char)((ulonglong)dVar16 >> 8);
  auVar2[10] = (char)((ulonglong)dVar16 >> 0x10);
  auVar2[0xb] = (char)((ulonglong)dVar16 >> 0x18);
  auVar2[0xc] = (char)((ulonglong)dVar16 >> 0x20);
  auVar2[0xd] = (char)((ulonglong)dVar16 >> 0x28);
  auVar2[0xe] = (char)((ulonglong)dVar16 >> 0x30);
  auVar2[0xf] = (char)((ulonglong)dVar16 >> 0x38);
  dVar12 = auVar1._8_8_;
  dVar9 = dRam001dd170 * dVar14;
  dVar11 = dVar10 * dRam001dd178;
  dVar15 = dVar14 * dRam001dd178;
  dVar7 = unnamed_function_14698(param3 * 0.5);
  dVar9 = dVar9 + ((dVar11 - dVar13 * dVar7) - dVar18 * dVar16);
  dVar10 = dVar13 * dVar16 + ((dVar14 * dVar5 - dVar18 * dVar7) - dVar4 * dVar10);
  dVar11 = dVar18 * dVar6 + ((auVar2._8_8_ * dVar5 - dVar4 * dVar7) - dVar12 * dVar14);
  auVar3[8] = SUB81(dVar9,0);
  auVar3._0_8_ = dVar11;
  auVar3[9] = (char)((ulonglong)dVar9 >> 8);
  auVar3[10] = (char)((ulonglong)dVar9 >> 0x10);
  auVar3[0xb] = (char)((ulonglong)dVar9 >> 0x18);
  auVar3[0xc] = (char)((ulonglong)dVar9 >> 0x20);
  auVar3[0xd] = (char)((ulonglong)dVar9 >> 0x28);
  auVar3[0xe] = (char)((ulonglong)dVar9 >> 0x30);
  auVar3[0xf] = (char)((ulonglong)dVar9 >> 0x38);
  dVar17 = dVar4 * dVar16 + dVar18 * dVar14 + dVar5 * dVar7 + dVar6 * dVar13;
  dVar16 = (dVar18 * dVar9 + dVar11 * dVar5 + dVar4 * dVar17) - dVar10 * dVar13;
  dVar7 = (dVar4 * (dVar12 * auVar2._8_8_ + ((dVar15 - dVar18 * dVar7) - dVar4 * dVar6)) +
          auVar3._8_8_ * dVar5 + dVar12 * dVar17) - dVar11 * dVar18;
  dVar14 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),8);
  dVar6 = -dVar11 * dVar4 + -dVar10 * dVar18 + dVar17 * dVar5 + dVar9 * -dVar12;
  dVar12 = *(double *)(param1 + 0x60);
  dVar15 = *(double *)(param1 + 0x48);
  dVar13 = (dVar11 * dVar13 + dVar5 * dVar10 + dVar18 * dVar17) - dVar9 * dVar4;
  dVar18 = SUB168(*(undefined1 (*) [16])(param1 + 0x50),0);
  *(double *)(param1 + 0x60) =
       -dVar16 * dVar14 + ((dVar6 * dVar12 - dVar7 * dVar15) - dVar13 * dVar18);
  *(double *)(param1 + 0x58) = (dVar7 * dVar18 + dVar12 * dVar16 + dVar6 * dVar14) - dVar13 * dVar15
  ;
  auVar8._0_8_ = (dVar13 * dVar14 + dVar7 * dVar12 + dVar6 * dVar15) - dVar16 * dVar18;
  auVar8._8_8_ = (dVar16 * dVar15 + dVar13 * dVar12 + dVar6 * dVar18) - dVar7 * dVar14;
  *(undefined1 (*) [16])(param1 + 0x48) = auVar8;
  unnamed_function_6810(param1);
  return;
}



/* F404   WASM index 404  Address 0x8006d4b6 */

void unnamed_function_404(int *param1,uint param2)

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
      iVar1 = (param2 - uVar2) * 4;
      if (iVar1 != 0) {
        memory_fill(0,iVar1,0,*param1 + uVar2 * 4);
      }
      param1[1] = (int)(param2 << 2) >> 2;
      return;
    }
    if (0x3fffffff < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0x3fffffff;
    if (uVar3 < 0x1fffffff) {
      uVar4 = uVar7;
    }
    if (0x3fffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar5 = uVar2 * 4;
    iVar1 = export::_Znwm(uVar4 << 2);
    iVar6 = (param2 - uVar2) * 4;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar5 + iVar1);
    }
    iVar6 = *param1;
    if (iVar5 != 0) {
      memory_copy(0,0,iVar5,iVar6,iVar1);
    }
    param1[2] = uVar4;
    param1[1] = (int)(param2 << 2) >> 2;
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



/* F405   WASM index 405  Address 0x8006d5be */

void unnamed_function_405(int *param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  if ((uRam001df45c._4_4_ != 0) && (iRam001df468 != 0)) {
    uVar2 = uRam001df45c._4_4_ - 1 & param2;
    uVar5 = popcnt(uRam001df45c._4_4_);
    if ((1 < uVar5) && (uVar2 = param2, uRam001df45c._4_4_ <= param2)) {
      uVar2 = param2 % uRam001df45c._4_4_;
    }
    piVar1 = *(int **)((int)uRam001df45c + uVar2 * 4);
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
            uVar3 = uVar3 & uRam001df45c._4_4_ - 1;
          }
          else if (uRam001df45c._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001df45c._4_4_;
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



/* F406   WASM index 406  Address 0x8006d6f9 */

void unnamed_function_406(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df464;
  iVar3 = iRam001df45c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001df45c = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df45c;
  }
  iRam001df45c = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F407   WASM index 407  Address 0x8006d79c */

undefined4 unnamed_function_407(int param1)

{
  int *piVar1;
  
  if (cRam001df470 == '\0') {
    auRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  piVar1 = (int *)0x1df464;
  do {
    piVar1 = (int *)*piVar1;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
  } while (piVar1[3] != param1);
  return piVar1[2];
}



/* F408   WASM index 408  Address 0x8006d80e */

void unnamed_function_408(int *param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (cRam001df488 == '\0') {
    _uRam001df474 = ZEXT816(0);
    uRam001df484 = 0x3f800000;
    unnamed_function_14685(0xe0);
    cRam001df488 = '\x01';
  }
  if ((uRam001df474._4_4_ != 0) && (iRam001df480 != 0)) {
    uVar2 = uRam001df474._4_4_ - 1 & param2;
    uVar5 = popcnt(uRam001df474._4_4_);
    if ((1 < uVar5) && (uVar2 = param2, uRam001df474._4_4_ <= param2)) {
      uVar2 = param2 % uRam001df474._4_4_;
    }
    piVar1 = *(int **)((int)uRam001df474 + uVar2 * 4);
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
            uVar3 = uVar3 & uRam001df474._4_4_ - 1;
          }
          else if (uRam001df474._4_4_ <= uVar3) {
            uVar3 = uVar3 % uRam001df474._4_4_;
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



/* F409   WASM index 409  Address 0x8006d949 */

void unnamed_function_409(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df47c;
  iVar3 = iRam001df474;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001df474 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df474;
  }
  iRam001df474 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F410_avatar_create   WASM index 410  Address 0x8006d9ed */

void unnamed_function_410(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint param3_00;
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 param2_00;
  int iVar5;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  uint auStack_14 [4];
  int *piStack_4;
  
  auStack_14[2] = 6;
  auStack_14[1] = 0x131e61;
  uStack_60 = 0x600131e61;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_60);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_2326(auStack_14 + 3,param2_00);
  param3_00 = uRam001dd180;
  if (auStack_14[3] == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    auStack_14[0] = uRam001dd180;
    uRam001dd180 = uRam001dd180 + 1;
    unnamed_function_483(&uStack_1c,auStack_14 + 3);
    uStack_20 = 0;
    if (piStack_18 != (int *)0x0) {
      piStack_18[1] = piStack_18[1] + 1;
    }
    piStack_24 = piStack_18;
    uStack_28 = uStack_1c;
    unnamed_function_484(uStack_1c,&uStack_28,param3_00,param3);
    if (cRam001df470 == '\0') {
      auRam001df45c = ZEXT816(0);
      uRam001df46c = 0x3f800000;
      unnamed_function_14685(0xdf);
      cRam001df470 = '\x01';
    }
    puVar3 = (undefined4 *)unnamed_function_485(auStack_14);
    piVar1 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    *puVar3 = uStack_28;
    piVar4 = (int *)puVar3[1];
    puVar3[1] = piStack_24;
    if ((piVar4 != (int *)0x0) && (iVar5 = piVar4[1], piVar4[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar5 = piVar4[2];
      if ((iVar5 == 0) || (piVar4[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(undefined1 *)(puVar3 + 2) = uStack_20;
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    *param1 = 5;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x174360;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar3;
    *(undefined4 **)(param1 + 0x20) = puVar3 + 3;
    uStack_2c = 2;
    uStack_30 = 0x146670;
    uStack_58 = 2;
    uStack_48 = 0;
    dStack_88 = (double)param3_00;
    auStack_40 = ZEXT816(0);
    uStack_80 = 0;
    auStack_78 = ZEXT816(0);
    uStack_68 = 0x200146670;
    uStack_90 = CONCAT71(uStack_57,2);
    dStack_50 = dStack_88;
    unnamed_function_7016(param1,&uStack_68,&uStack_90);
    if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piStack_18 != (int *)0x0) &&
       (iVar5 = piStack_18[1], piStack_18[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar5 = piStack_18[2];
      if ((iVar5 == 0) || (piStack_18[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F411_avatar_set   WASM index 411  Address 0x8006ddc7 */

void unnamed_function_411(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = (int *)0x0;
  piVar1 = (int *)0x0;
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_10);
  if ((uRam001df45c._4_4_ != 0) && (piVar2 = piVar1, iRam001df468 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar7 = uVar4 & uRam001df45c._4_4_ - 1;
    uVar9 = popcnt(uRam001df45c._4_4_);
    if ((1 < uVar9) && (uVar7 = uVar4, uRam001df45c._4_4_ <= uVar4)) {
      uVar7 = uVar4 % uRam001df45c._4_4_;
    }
    piVar5 = *(int **)((int)uRam001df45c + uVar7 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar8 = piVar5[1];
        if (uVar4 == uVar8) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar9 < 2) {
            uVar8 = uVar8 & uRam001df45c._4_4_ - 1;
          }
          else if (uRam001df45c._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001df45c._4_4_;
          }
          piVar2 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  if (piVar2 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    unnamed_function_484(piVar2[3],piVar2 + 3,piVar2[2],param3);
    uVar6 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar6;
  *param1 = 1;
  return;
}



/* F412_avatar_dispose   WASM index 412  Address 0x8006dfcb */

void unnamed_function_412(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  double dVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_20 = 0x200146670;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_20);
  cVar1 = *pcVar6;
  dVar13 = *(double *)(pcVar6 + 8);
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  if ((uRam001df45c._4_4_ != 0) && (iRam001df468 != 0)) {
    uVar12 = (uint)(longlong)dVar13;
    if (1 < (byte)(cVar1 - 1U)) {
      uVar12 = 0;
    }
    uVar14 = uRam001df45c._4_4_ - 1 & uVar12;
    uVar17 = popcnt(uRam001df45c._4_4_);
    if ((1 < uVar17) && (uVar14 = uVar12, uRam001df45c._4_4_ <= uVar12)) {
      uVar14 = uVar12 % uRam001df45c._4_4_;
    }
    piVar7 = *(int **)((int)uRam001df45c + uVar14 * 4);
    if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
      do {
        uVar15 = piVar7[1];
        if (uVar12 == uVar15) {
          if (piVar7[2] == uVar12) {
            unnamed_function_529(piVar7[3]);
            if (cRam001df4a0 == '\0') {
              _uRam001df48c = ZEXT816(0);
              uRam001df49c = 0x3f800000;
              unnamed_function_14685(0x128);
              cRam001df4a0 = '\x01';
            }
            uVar14 = uRam001df48c._4_4_;
            if ((uRam001df48c._4_4_ == 0) || (iVar3 = iRam001df498, iRam001df498 == 0))
            goto code_r0x8006e3b2;
            iVar2 = (int)uRam001df48c;
            uVar17 = uRam001df48c._4_4_ - 1 & uVar12;
            uVar15 = popcnt(uRam001df48c._4_4_);
            if ((1 < uVar15) && (uVar17 = uVar12, uRam001df48c._4_4_ <= uVar12)) {
              uVar17 = uVar12 % uRam001df48c._4_4_;
            }
            puVar8 = *(undefined4 **)((int)uRam001df48c + uVar17 * 4);
            if ((puVar8 == (undefined4 *)0x0) || (piVar9 = (int *)*puVar8, piVar9 == (int *)0x0))
            goto code_r0x8006e3b2;
            uVar10 = uRam001df48c._4_4_ - 1;
            goto code_r0x8006e20d;
          }
        }
        else {
          if (uVar17 < 2) {
            uVar15 = uRam001df45c._4_4_ - 1 & uVar15;
          }
          else if (uRam001df45c._4_4_ <= uVar15) {
            uVar15 = uVar15 % uRam001df45c._4_4_;
          }
          if (uVar14 != uVar15) break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x8006e41a:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
code_r0x8006e20d:
  uVar16 = piVar9[1];
  if (uVar12 == uVar16) {
    if (piVar9[2] == uVar12) {
      iVar11 = *piVar9;
      if (uVar15 < 2) {
        uVar12 = uVar12 & uVar10;
      }
      else if (uRam001df48c._4_4_ <= uVar12) {
        uVar12 = uVar12 % uRam001df48c._4_4_;
      }
      puVar8 = (undefined4 *)((int)uRam001df48c + uVar12 * 4);
      piVar4 = (int *)*puVar8;
      do {
        piVar5 = piVar4;
        piVar4 = (int *)*piVar5;
      } while ((int *)*piVar5 != piVar9);
      if (piVar5 == (int *)0x1df494) {
code_r0x8006e2e5:
        if (iVar11 == 0) {
code_r0x8006e315:
          *puVar8 = 0;
          iVar11 = *piVar9;
          goto code_r0x8006e324;
        }
        uVar16 = *(uint *)(iVar11 + 4);
        uVar17 = uVar16 & uVar10;
        if ((1 < uVar15) && (uVar17 = uVar16, uRam001df48c._4_4_ <= uVar16)) {
          uVar17 = uVar16 % uRam001df48c._4_4_;
        }
        if (uVar17 != uVar12) goto code_r0x8006e315;
code_r0x8006e33a:
        if (uVar15 < 2) {
          uVar16 = uVar16 & uVar10;
        }
        else if (uVar14 <= uVar16) {
          uVar16 = uVar16 % uVar14;
        }
        if (uVar16 != uVar12) {
          *(int **)(iVar2 + uVar16 * 4) = piVar5;
          iVar11 = *piVar9;
        }
      }
      else {
        uVar17 = piVar5[1];
        if (uVar15 < 2) {
          uVar17 = uVar17 & uVar10;
        }
        else if (uRam001df48c._4_4_ <= uVar17) {
          uVar17 = uVar17 % uRam001df48c._4_4_;
        }
        if (uVar17 != uVar12) goto code_r0x8006e2e5;
code_r0x8006e324:
        if (iVar11 != 0) {
          uVar16 = *(uint *)(iVar11 + 4);
          goto code_r0x8006e33a;
        }
        iVar11 = 0;
      }
      *piVar5 = iVar11;
      iRam001df498 = iVar3 + -1;
      *piVar9 = 0;
      uStack_4 = 1;
      uStack_8 = 0x1df48c;
      piStack_c = piVar9;
      unnamed_function_491(&piStack_c);
code_r0x8006e3b2:
      if (cRam001df470 == '\0') {
        _uRam001df45c = ZEXT816(0);
        uRam001df46c = 0x3f800000;
        unnamed_function_14685(0xdf);
        cRam001df470 = '\x01';
      }
      unnamed_function_492(piVar7);
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      goto code_r0x8006e41a;
    }
  }
  else {
    if (uVar15 < 2) {
      uVar16 = uVar16 & uVar10;
    }
    else if (uRam001df48c._4_4_ <= uVar16) {
      uVar16 = uVar16 % uRam001df48c._4_4_;
    }
    if (uVar16 != uVar17) goto code_r0x8006e3b2;
  }
  piVar9 = (int *)*piVar9;
  if (piVar9 == (int *)0x0) goto code_r0x8006e3b2;
  goto code_r0x8006e20d;
}



/* F413_avatar_resolve   WASM index 413  Address 0x8006e43c */

void unnamed_function_413(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  int *param3_00;
  char *pcVar2;
  int iVar3;
  undefined8 *param1_00;
  int *piVar4;
  undefined8 **ppuVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 *puStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong uStack_10;
  undefined8 *puStack_8;
  
  piVar1 = (int *)0x0;
  if (cRam001df4b8 == '\0') {
    _uRam001df4a4 = ZEXT816(0);
    uRam001df4b4 = 0x3f800000;
    unnamed_function_14685(0x129);
    cRam001df4b8 = '\x01';
  }
  uStack_14 = 3;
  uStack_18 = 0x1384fa;
  uStack_48 = 0x3001384fa;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
  param3_00 = piVar1;
  if ((uRam001df4a4._4_4_ != 0) && (iRam001df4b0 != 0)) {
    uVar6 = (uint)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar6 = 0;
    }
    uVar7 = uVar6 & uRam001df4a4._4_4_ - 1;
    uVar10 = popcnt(uRam001df4a4._4_4_);
    if ((1 < uVar10) && (uVar7 = uVar6, uRam001df4a4._4_4_ <= uVar6)) {
      uVar7 = uVar6 % uRam001df4a4._4_4_;
    }
    piVar4 = *(int **)((int)uRam001df4a4 + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      do {
        uVar8 = piVar4[1];
        if (uVar6 == uVar8) {
          param3_00 = piVar4;
          if (piVar4[2] == uVar6) break;
        }
        else {
          if (uVar10 < 2) {
            uVar8 = uVar8 & uRam001df4a4._4_4_ - 1;
          }
          else if (uRam001df4a4._4_4_ <= uVar8) {
            uVar8 = uVar8 % uRam001df4a4._4_4_;
          }
          param3_00 = piVar1;
          if (uVar8 != uVar7) break;
        }
        piVar4 = (int *)*piVar4;
        param3_00 = piVar1;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (cRam001df4b8 == '\0') {
    _uRam001df4a4 = ZEXT816(0);
    uRam001df4b4 = 0x3f800000;
    unnamed_function_14685(0x129);
    cRam001df4b8 = '\x01';
  }
  if (param3_00 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    iStack_20 = param3_00[3];
    piStack_1c = (int *)param3_00[4];
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    unnamed_function_170(&uStack_10,0x1df4a4,param3_00);
    iVar3 = (int)uStack_10;
    uStack_10 = uStack_10 & 0xffffffff00000000;
    if (iVar3 != 0) {
      if ((((char)puStack_8 == '\x01') && (piVar1 = *(int **)(iVar3 + 0x10), piVar1 != (int *)0x0))
         && (iVar9 = piVar1[1], piVar1[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      unnamed_function_14769(iVar3);
    }
    uStack_24 = 5;
    uStack_28 = 0x137202;
    uStack_50 = 0x500137202;
    iVar3 = unnamed_function_7015(param3,&uStack_50);
    if (iVar3 == 0) {
      unnamed_function_192(&iStack_20);
    }
    else {
      uStack_2c = 5;
      uStack_30 = 0x137202;
      uStack_58 = 0x500137202;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_58);
      param1_00 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)param1_00 + 0xb) = 0;
      *(undefined4 *)((int)param1_00 + 7) = uRam00146c8f;
      *param1_00 = CONCAT17((undefined1)uRam00146c8f,uRam00146c88);
      uStack_38 = 0x800000100000000b;
      puStack_3c = param1_00;
      ppuVar5 = *(undefined8 ***)(pcVar2 + 0x10);
      if (*pcVar2 != '\x03') {
        ppuVar5 = &puStack_3c;
      }
      if (*(char *)((int)ppuVar5 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*ppuVar5,ppuVar5[1]);
      }
      else {
        puStack_8 = ppuVar5[2];
        uStack_10 = *(ulonglong *)ppuVar5;
      }
      unnamed_function_193(&iStack_20,&uStack_10);
      if ((int)puStack_8 < 0) {
        unnamed_function_14769((int)uStack_10);
      }
      unnamed_function_14769(param1_00);
    }
    piVar1 = piStack_1c;
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F414_avatar_load   WASM index 414  Address 0x8006e86d */

void unnamed_function_414(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  int iVar1;
  undefined8 uStack_30;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 6;
    uStack_18 = 0x142f35;
    uStack_30 = 0x600142f35;
    param3_00 = unnamed_function_7014(param3,&uStack_30);
    iStack_1c = 0x1743cc;
    uStack_20 = 0x12a;
    unnamed_function_538(auStack_10,iStack_8,param3_00,auStack_28);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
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



/* F415_avatar_setHeight   WASM index 415  Address 0x8006e9e5 */

void unnamed_function_415(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  double dVar13;
  double param3_00;
  undefined8 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uVar6 = 0;
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 6;
    uStack_10 = 0x132d10;
    uStack_20 = 0x600132d10;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_20);
    uStack_14 = 5;
    uStack_18 = 0x144a02;
    dVar13 = *(double *)(pcVar3 + 8);
    uStack_28 = 0x500144a02;
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar13 = 0.5;
    }
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_28);
    param3_00 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      param3_00 = 1.0;
    }
    if (*(int *)(iStack_8 + 0x18) != 0) {
      piVar7 = *(int **)(iStack_8 + 0x408);
      if (piVar7 != (int *)0x0) {
        iVar16 = piVar7[1];
        if (iVar16 != 0) {
          piVar8 = (int *)*piVar7;
          uVar9 = iVar16 * 0x30 - 0x30;
          piVar12 = piVar8;
          if ((uVar9 / 0x30 & 1) == 0) {
            if ((char)piVar8[10] == '\x01') {
              iVar11 = *piVar8;
              *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar8 + 8);
              *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar8 + 4);
              *(undefined1 *)(piVar8 + 10) = 0;
            }
            piVar12 = piVar8 + 0xc;
          }
          if (0x2f < uVar9) {
            do {
              if ((char)piVar12[10] == '\x01') {
                iVar11 = *piVar12;
                *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar12 + 8);
                *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar12 + 4);
                *(char *)(piVar12 + 10) = '\0';
              }
              if ((char)piVar12[0x16] == '\x01') {
                iVar11 = piVar12[0xc];
                *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar12 + 0x14);
                *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar12 + 0x10);
                *(char *)(piVar12 + 0x16) = '\0';
              }
              piVar12 = piVar12 + 0x18;
            } while (piVar12 != piVar8 + iVar16 * 0xc);
          }
        }
        iVar16 = piVar7[4];
        if (iVar16 != 0) {
          piVar8 = (int *)piVar7[3];
          uVar9 = iVar16 * 0x30 - 0x30;
          piVar12 = piVar8;
          if ((uVar9 / 0x30 & 1) == 0) {
            if ((char)piVar8[10] == '\x01') {
              iVar11 = *piVar8;
              *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar8 + 8);
              *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar8 + 4);
              *(undefined1 *)(piVar8 + 10) = 0;
            }
            piVar12 = piVar8 + 0xc;
          }
          if (0x2f < uVar9) {
            do {
              if ((char)piVar12[10] == '\x01') {
                iVar11 = *piVar12;
                *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar12 + 8);
                *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar12 + 4);
                *(char *)(piVar12 + 10) = '\0';
              }
              if ((char)piVar12[0x16] == '\x01') {
                iVar11 = piVar12[0xc];
                *(undefined8 *)(iVar11 + 0x40) = *(undefined8 *)(piVar12 + 0x14);
                *(undefined1 (*) [16])(iVar11 + 0x30) = *(undefined1 (*) [16])(piVar12 + 0x10);
                *(char *)(piVar12 + 0x16) = '\0';
              }
              piVar12 = piVar12 + 0x18;
            } while (piVar12 != piVar8 + iVar16 * 0xc);
          }
        }
        iVar16 = piVar7[9];
        if (iVar16 != 0) {
          piVar8 = (int *)piVar7[8];
          uVar9 = iVar16 * 4 - 4;
          uVar10 = (uVar9 >> 2) + 1 & 7;
          piVar12 = piVar8;
          if (uVar10 != 0) {
            iVar11 = uVar10 << 2;
            do {
              *(undefined8 *)(*piVar12 + 0x360) = 0x3ff0000000000000;
              piVar12 = piVar12 + 1;
              iVar11 = iVar11 + -4;
            } while (iVar11 != 0);
          }
          if (0x1b < uVar9) {
            do {
              *(undefined8 *)(*piVar12 + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[1] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[2] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[3] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[4] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[5] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[6] + 0x360) = 0x3ff0000000000000;
              *(undefined8 *)(piVar12[7] + 0x360) = 0x3ff0000000000000;
              piVar12 = piVar12 + 8;
            } while (piVar12 != piVar8 + iVar16);
          }
        }
        piVar7[4] = 0;
        piVar7[1] = 0;
        piVar7[9] = 0;
      }
      if (cRam001df588 == '\0') {
        auRam001df574 = ZEXT816(0);
        uRam001df584 = 0x3f800000;
        unnamed_function_14685(0x16e);
        cRam001df588 = '\x01';
      }
      piVar7 = (int *)(iStack_8 + 0x18);
      iVar16 = unnamed_function_169(0x1df574,iStack_8 + 0x2c8);
      if (1e-06 < ABS(dVar13 - *(double *)(iStack_8 + 0x2c0))) {
        if (cRam001df588 == '\0') {
          auRam001df574 = ZEXT816(0);
          uRam001df584 = 0x3f800000;
          unnamed_function_14685(0x16e);
          cRam001df588 = '\x01';
        }
        if (((iVar16 != 0) && (*(int *)(iVar16 + 0x18) != 0)) &&
           (*(int *)(*(int *)(iVar16 + 0x18) + 4) != -1)) {
          iVar11 = *piVar7;
          piVar12 = *(int **)(iVar11 + 0x10);
          if (piVar12 != (int *)0x0) {
            do {
              if ((piVar12[5] != 0) &&
                 (pauVar4 = (undefined1 (*) [16])unnamed_function_1350(piVar12[5]),
                 pauVar4 != (undefined1 (*) [16])0x0)) {
                iVar11 = piVar12[5];
                auVar17._0_8_ = SUB168(*(undefined1 (*) [16])(iVar11 + 0x30),0) - SUB168(*pauVar4,0)
                ;
                auVar17._8_8_ = SUB168(*(undefined1 (*) [16])(iVar11 + 0x30),8) - SUB168(*pauVar4,8)
                ;
                *(undefined1 (*) [16])(iVar11 + 0x30) = auVar17;
                *(double *)(iVar11 + 0x40) = *(double *)(iVar11 + 0x40) - *(double *)pauVar4[1];
                uStack_38 = 0;
                auStack_48 = ZEXT816(0);
                unnamed_function_1351(iVar11,auStack_48);
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
            iVar11 = *piVar7;
          }
          auStack_48[0xb] = 6;
          uVar15 = 0;
          auVar1._9_7_ = 0;
          auVar1._0_9_ = auStack_48._7_9_;
          auStack_48 = auVar1 << 0x38;
          auStack_48._4_2_ = uRam00132d14;
          auStack_48._0_4_ = uRam00132d10;
          iVar16 = iVar16 + 0x1c;
          puVar5 = (undefined4 *)unnamed_function_978(iVar16,auStack_48);
          if (auStack_48[0xb] < '\0') {
            unnamed_function_14769(auStack_48._0_4_);
          }
          if (puVar5 != (undefined4 *)0x0) {
            uVar15 = *puVar5;
          }
          auStack_48[0xb] = 5;
          auVar2._10_6_ = 0;
          auVar2._0_10_ = auStack_48._6_10_;
          auStack_48 = auVar2 << 0x30;
          auStack_48[4] = uRam00142f98;
          auStack_48._0_4_ = uRam00142f94;
          puVar5 = (undefined4 *)unnamed_function_978(iVar16,auStack_48);
          if (auStack_48[0xb] < '\0') {
            unnamed_function_14769(auStack_48._0_4_);
          }
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = *puVar5;
          }
          uVar14 = *(undefined8 *)(iStack_8 + 0x2b8);
          puVar5 = (undefined4 *)export::_Znwm(0x30);
          *(undefined2 *)(puVar5 + 10) = 0x101;
          *(undefined8 *)(puVar5 + 8) = uVar14;
          puVar5[6] = uVar6;
          *(undefined2 *)(puVar5 + 4) = 0x101;
          *(double *)(puVar5 + 2) = dVar13;
          *puVar5 = uVar15;
          auStack_48._4_8_ = 0x200000002;
          auStack_48._0_4_ = puVar5;
          unnamed_function_993(iVar11,auStack_48);
          if (auStack_48._0_4_ != 0) {
            auStack_48._4_4_ = 0;
            unnamed_function_14769(auStack_48._0_4_);
          }
          iVar11 = *piVar7;
          auStack_48._10_2_ = 0xa00;
          uVar6 = 0;
          auStack_48._8_2_ = uRam00147531;
          auStack_48._0_8_ = uRam00147529;
          puVar5 = (undefined4 *)unnamed_function_978(iVar16,auStack_48);
          if (auStack_48[0xb] < '\0') {
            unnamed_function_14769(auStack_48._0_4_);
          }
          auVar17 = auStack_48;
          if (puVar5 != (undefined4 *)0x0) {
            uVar6 = *puVar5;
          }
          auStack_48[0xb] = 9;
          uVar15 = 0;
          auStack_48._0_9_ = auVar17._0_9_;
          auStack_48[9] = 0;
          auStack_48[8] = uRam0014753c;
          auStack_48._0_8_ = uRam00147534;
          puVar5 = (undefined4 *)unnamed_function_978(iVar16,auStack_48);
          if (auStack_48[0xb] < '\0') {
            unnamed_function_14769(auStack_48._0_4_);
          }
          if (puVar5 != (undefined4 *)0x0) {
            uVar15 = *puVar5;
          }
          uVar14 = *(undefined8 *)(iStack_8 + 0x2b8);
          puVar5 = (undefined4 *)export::_Znwm(0x30);
          *(undefined2 *)(puVar5 + 10) = 0x101;
          *(undefined8 *)(puVar5 + 8) = uVar14;
          puVar5[6] = uVar15;
          *(undefined2 *)(puVar5 + 4) = 0x101;
          *(double *)(puVar5 + 2) = dVar13;
          *puVar5 = uVar6;
          auStack_48._4_8_ = 0x200000002;
          auStack_48._0_4_ = puVar5;
          unnamed_function_995(iVar11,auStack_48);
          if (auStack_48._0_4_ != 0) {
            auStack_48._4_4_ = 0;
            unnamed_function_14769(auStack_48._0_4_);
          }
          *(double *)(iStack_8 + 0x2c0) = dVar13;
        }
      }
      puVar5 = (undefined4 *)export::_Znwm(0x58);
      *puVar5 = 0x17537c;
      *(undefined8 *)(puVar5 + 1) = 0;
      uVar6 = unnamed_function_1190(puVar5 + 4,piVar7,param3_00);
      *(undefined4 *)(iStack_8 + 0x408) = uVar6;
      piVar12 = *(int **)(iStack_8 + 0x40c);
      *(undefined4 **)(iStack_8 + 0x40c) = puVar5;
      if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar16 = piVar12[2];
        if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      iVar16 = *(int *)(iStack_8 + 0x408);
      if (*(int *)(iVar16 + 4) == 0 && *(int *)(iVar16 + 0x24) == 0) {
        iVar16 = *(int *)(iVar16 + 0x10);
      }
      else {
        iVar16 = 1;
      }
      if (iVar16 == 0) {
        piVar12 = *(int **)(iStack_8 + 0x40c);
        *(undefined8 *)(iStack_8 + 0x408) = 0;
        if ((piVar12 != (int *)0x0) && (iVar16 = piVar12[1], piVar12[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar16 = piVar12[2];
          if ((iVar16 == 0) || (piVar12[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
      }
      else {
        unnamed_function_1193(*(undefined4 *)(iStack_8 + 0x408));
      }
      if (*(int *)*piVar7 != 0) {
        unnamed_function_6811(*(int *)*piVar7,1);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar14 = 0x3ff0000000000000;
  if (iStack_8 == 0) {
    uVar14 = 0;
  }
  *(undefined8 *)(param1 + 8) = uVar14;
  if ((piStack_4 != (int *)0x0) && (iVar16 = piStack_4[1], piStack_4[1] = iVar16 + -1, iVar16 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar16 = piStack_4[2];
    if ((iVar16 == 0) || (piStack_4[2] = iVar16 + -1, iVar16 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F416_avatar_clear   WASM index 416  Address 0x8006f363 */

void unnamed_function_416(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    unnamed_function_529(iStack_8);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F417_avatar_info   WASM index 417  Address 0x8006f425 */

void unnamed_function_417(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  int iVar8;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  double dStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_493(&iStack_30,param3);
  if (iStack_30 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    unnamed_function_502(param1,iStack_30);
    uStack_34 = 5;
    uStack_38 = 0x1385be;
    iVar7 = *(int *)(iStack_30 + 0x10);
    iVar8 = *(int *)(iStack_30 + 0x14);
    auStack_28._0_8_ = *(undefined8 *)(iStack_30 + 0x10);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    if (iVar7 == 0) {
      uStack_5f = 0;
      dStack_58 = 0.0;
      uStack_60 = 0;
    }
    else {
      uVar3 = unnamed_function_2324(auStack_28);
      dStack_58 = (double)uVar3;
      uStack_60 = 2;
    }
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_98 = CONCAT44(uStack_34,uStack_38);
    auStack_b8._8_8_ = 0;
    auStack_b8._0_8_ = dStack_58;
    auStack_a8 = ZEXT816(0);
    uStack_c0 = CONCAT71(uStack_5f,uStack_60);
    unnamed_function_7016(param1,&uStack_98,&uStack_c0);
    uVar2 = auStack_28._4_4_;
    if (((int *)auStack_28._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_28._4_4_ + 4), *(int *)(auStack_28._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._4_4_ + 8) * 4))(auStack_28._4_4_);
      iVar7 = *(int *)(uVar2 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uStack_64 = 8;
    uStack_68 = 0x130e58;
    auStack_88 = ZEXT816(0);
    _auStack_78 = ZEXT816(0);
    uStack_90 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar4 + 4) = 0;
    puVar4[3] = 0;
    *puVar4 = 0x1743b8;
    *(undefined8 *)(puVar4 + 1) = 0;
    auStack_78._4_4_ = puVar4;
    auStack_78._0_4_ = puVar4 + 3;
    if (*(int *)(iStack_30 + 0x24) != 0) {
      pauVar5 = *(undefined1 (**) [16])(iStack_30 + 0x20);
      pauVar6 = (undefined1 (*) [16])((int)pauVar5 + *(int *)(iStack_30 + 0x24) * 0x28);
      do {
        auStack_e8 = *pauVar5;
        uStack_18 = *(undefined4 *)pauVar5[1];
        iStack_14 = *(int *)(pauVar5[1] + 4);
        uVar1 = *(undefined8 *)pauVar5[1];
        if (iStack_14 != 0) {
          *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
        iStack_c = *(int *)(pauVar5[1] + 0xc);
        if (iStack_c != 0) {
          *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
        }
        uStack_8 = *(undefined4 *)pauVar5[2];
        iStack_4 = *(int *)(pauVar5[2] + 4);
        uStack_c8 = *(undefined8 *)pauVar5[2];
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        auStack_d8._8_4_ = uStack_10;
        auStack_d8._0_8_ = uVar1;
        auStack_d8._12_4_ = iStack_c;
        auStack_28 = auStack_e8;
        unnamed_function_7013(&uStack_90,auStack_e8);
        pauVar5 = (undefined1 (*) [16])(pauVar5[2] + 8);
      } while (pauVar5 != pauVar6);
    }
    uStack_f0 = CONCAT44(uStack_64,uStack_68);
    uStack_118 = CONCAT71(uStack_8f,uStack_90);
    auStack_110 = auStack_88;
    auStack_100 = _auStack_78;
    unnamed_function_7016(param1,&uStack_f0,&uStack_118);
  }
  if ((piStack_2c != (int *)0x0) && (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar7 = piStack_2c[2];
    if ((iVar7 == 0) || (piStack_2c[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F418_avatar_loadAnimations   WASM index 418  Address 0x8006f804 */

void unnamed_function_418(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_40;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_20 = 5;
    uStack_24 = 0x135a1d;
    uStack_40 = 0x500135a1d;
    param2_00 = unnamed_function_7014(param3,&uStack_40);
    unnamed_function_503(&iStack_1c,param2_00);
    iStack_28 = 0x1743cc;
    uStack_2c = 0x12a;
    unnamed_function_723(auStack_10,iStack_8,&iStack_1c,auStack_34);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (*(uint *)(iStack_28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(auStack_34[0]);
    }
    iVar1 = iStack_1c;
    if (iStack_1c != 0) {
      if (iStack_18 != 0) {
        iVar2 = iStack_18 * 0xc;
        do {
          iVar3 = iVar2 + iVar1;
          if (*(char *)(iVar3 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
          }
          iVar2 = iVar2 + -0xc;
        } while (iVar2 != 0);
      }
      iStack_18 = (iVar1 - iStack_1c) / 0xc;
      unnamed_function_14769(iStack_1c);
    }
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



/* F419_avatar_loadCustomAnimations   WASM index 419  Address 0x8006f9f3 */

void unnamed_function_419(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param3_00;
  int iVar1;
  undefined8 uStack_30;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 5;
    uStack_18 = 0x135a1d;
    uStack_30 = 0x500135a1d;
    param3_00 = unnamed_function_7014(param3,&uStack_30);
    iStack_1c = 0x1743cc;
    uStack_20 = 0x12a;
    unnamed_function_730(auStack_10,iStack_8,param3_00,auStack_28);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar1 = piStack_c[2];
      if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(auStack_28[0]);
    }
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



/* F420_avatar_loadServedStand   WASM index 420  Address 0x8006fb6b */

void unnamed_function_420(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined8 uStack_188;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [8];
  undefined8 uStack_148;
  undefined8 uStack_140;
  int iStack_138;
  undefined4 *puStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  int iStack_11c;
  int *piStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 ***pppuStack_104;
  uint uStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *pcStack_50;
  int *piStack_4c;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_493(&iStack_f8,param3);
  if (iStack_f8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_108 = 5;
    uStack_10c = 0x143d1f;
    uStack_158 = 0x500143d1f;
    uVar8 = 0x13fe47;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_158);
    iVar9 = (int)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      iVar9 = 0;
    }
    if (iVar9 != 8) {
      uVar8 = 0x174302;
    }
    uVar3 = unnamed_function_14745(uVar8);
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_fc = CONCAT13((char)uVar3,(undefined3)uStack_fc);
      ppppuVar4 = &pppuStack_104;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_fc = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_104 = ppppuVar4;
      uStack_100 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar8,ppppuVar4);
    }
    *(undefined1 *)(uVar3 + (int)ppppuVar4) = 0;
    piStack_110 = (int *)export::_Znwm(0x40);
    *piStack_110 = 0x174344;
    piStack_110[1] = 0;
    piStack_110[2] = 0;
    *(undefined1 (*) [16])(piStack_110 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_110 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_110 + 0xb) = ZEXT816(0);
    piStack_110[0xf] = 0;
    piStack_114 = piStack_110 + 3;
    uVar3 = uStack_100;
    if (-1 < uStack_fc._3_1_) {
      uVar3 = (int)uStack_fc._3_1_;
    }
    if (uVar3 == 0) {
      uStack_148._0_4_ = 0;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = uStack_148;
      _auStack_150 = auVar10 << 0x40;
      unnamed_function_249(&piStack_114,auStack_150);
      if (uStack_148._3_1_ < '\0') {
        unnamed_function_14769(auStack_150._0_4_);
      }
    }
    else {
      unnamed_function_14234(&pcStack_50,&iStack_f8,&pppuStack_104);
      auStack_150._4_4_ = piStack_110;
      auStack_150._0_4_ = piStack_114;
      if (piStack_110 != (int *)0x0) {
        piStack_110[1] = piStack_110[1] + 1;
      }
      uStack_148._0_4_ = iStack_f8;
      uStack_148._4_4_ = piStack_f4;
      if (piStack_f4 != (int *)0x0) {
        piStack_f4[1] = piStack_f4[1] + 1;
      }
      if (uStack_fc < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_140,pppuStack_104,uStack_100);
        piVar1 = (int *)auStack_150._0_4_;
      }
      else {
        iStack_138 = uStack_fc;
        uStack_140 = CONCAT44(uStack_100,pppuStack_104);
        piVar1 = piStack_114;
      }
      iStack_11c = 0x174aa8;
      uStack_120 = 299;
      puStack_128 = (undefined4 *)export::_Znwm(0x1c);
      *puStack_128 = piVar1;
      puStack_128[1] = auStack_150._4_4_;
      *(ulonglong *)(puStack_128 + 2) = uStack_148;
      _auStack_150 = ZEXT816(0);
      if (iStack_138 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_128 + 4,(undefined4)uStack_140,uStack_140._4_4_);
      }
      else {
        puStack_128[6] = iStack_138;
        *(undefined8 *)(puStack_128 + 4) = uStack_140;
      }
      pcVar2 = pcStack_50;
      if (*pcStack_50 == '\x01') {
        if (pcStack_50[1] == '\0') {
          (**(code **)((ulonglong)uStack_120 * 4))(&puStack_128,pcStack_50 + 2);
        }
      }
      else {
        if (*(int *)(pcStack_50 + 0x14) == *(int *)(pcStack_50 + 0x18)) {
          puVar5 = (undefined8 *)unnamed_function_180(pcStack_50 + 0x10,&puStack_128);
        }
        else {
          puVar5 = (undefined8 *)(*(int *)(pcStack_50 + 0x10) + *(int *)(pcStack_50 + 0x14) * 0x10);
          *puVar5 = CONCAT44(uStack_124,puStack_128);
          *(uint *)(puVar5 + 1) = uStack_120;
          *(int *)((int)puVar5 + 0xc) = iStack_11c;
          if (*(int *)(iStack_11c + 4) != 0) {
            uStack_120 = 0;
            iStack_11c = 0x1743cc;
          }
          puVar5 = puVar5 + 2;
        }
        *(int *)(pcVar2 + 0x14) = (int)puVar5 - *(int *)(pcVar2 + 0x10) >> 4;
      }
      if (*(uint *)(iStack_11c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_11c + 4) * 4))(puStack_128);
      }
      if (iStack_138 < 0) {
        unnamed_function_14769((undefined4)uStack_140);
      }
      piVar1 = uStack_148._4_4_;
      if ((uStack_148._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_148._4_4_[1], uStack_148._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_148._4_4_ + 8) * 4))(uStack_148._4_4_);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar8 = auStack_150._4_4_;
      if (((int *)auStack_150._4_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_150._4_4_ + 4), *(int *)(auStack_150._4_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_150._4_4_ + 8) * 4))(auStack_150._4_4_);
        iVar9 = *(int *)(uVar8 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar8 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar8 + 0x10) * 4))(uVar8);
        }
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar9 = piStack_4c[1], piStack_4c[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
    uVar3 = uRam001dd184;
    uRam001dd184 = uRam001dd184 + 1;
    piVar6 = (int *)export::_Znwm(0x50);
    *piVar6 = 0x174ac0;
    piVar6[1] = 1;
    piVar6[2] = 0;
    *(undefined1 (*) [16])(piVar6 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 0xc) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar6 + 0x10) = ZEXT816(0);
    iStack_4 = 0x174ad4;
    uStack_8 = 300;
    puStack_10 = (undefined4 *)export::_Znwm(0x1c);
    piVar1 = piStack_114;
    puStack_10[6] = 0x174af4;
    puStack_10[5] = 0x12d;
    puStack_10[2] = uVar3;
    puStack_10[1] = piVar6;
    *puStack_10 = piVar6 + 4;
    if ((char)*piStack_114 == '\x01') {
      if (*(char *)((int)piStack_114 + 1) == '\0') {
        unnamed_function_496(&puStack_10,piStack_114 + 1);
      }
    }
    else {
      if (piStack_114[8] == piStack_114[9]) {
        puVar5 = (undefined8 *)unnamed_function_180(piStack_114 + 7,&puStack_10);
      }
      else {
        puVar5 = (undefined8 *)(piStack_114[7] + piStack_114[8] * 0x10);
        *puVar5 = CONCAT44(uStack_c,puStack_10);
        *(undefined4 *)(puVar5 + 1) = uStack_8;
        *(int *)((int)puVar5 + 0xc) = iStack_4;
        if (*(int *)(iStack_4 + 4) != 0) {
          uStack_8 = 0;
          iStack_4 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      piVar1[8] = (int)puVar5 - piVar1[7] >> 4;
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
    }
    piVar6[1] = piVar6[1] + 1;
    iStack_14 = 0x174ae4;
    uStack_18 = 0x12e;
    puStack_20 = (undefined4 *)export::_Znwm(0xc);
    piVar1 = piStack_114;
    puStack_20[2] = uVar3;
    puStack_20[1] = piVar6;
    *puStack_20 = piVar6 + 4;
    if ((char)*piStack_114 == '\x01') {
      if (*(char *)((int)piStack_114 + 1) == '\x01') {
        unnamed_function_497(&puStack_20,piStack_114 + 4);
      }
    }
    else {
      if (piStack_114[0xb] == piStack_114[0xc]) {
        puVar5 = (undefined8 *)unnamed_function_180(piStack_114 + 10,&puStack_20);
      }
      else {
        puVar5 = (undefined8 *)(piStack_114[10] + piStack_114[0xb] * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x174ae4;
        *puVar5 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar5 + 1) = 0x12e;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar5 = puVar5 + 2;
      }
      piVar1[0xb] = (int)puVar5 - piVar1[10] >> 4;
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 *)(piVar6 + 4) = 1;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    *param1 = 5;
    puVar7 = (undefined4 *)export::_Znwm(0x18);
    puVar7[5] = 0;
    *puVar7 = 0x174360;
    *(undefined1 (*) [16])(puVar7 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar7;
    *(undefined4 **)(param1 + 0x20) = puVar7 + 3;
    uStack_24 = 3;
    uStack_28 = 0x1384fa;
    pcStack_50 = (char *)CONCAT31(pcStack_50._1_3_,2);
    uStack_40 = 0;
    dStack_180 = (double)uVar3;
    auStack_38 = ZEXT816(0);
    uStack_178 = 0;
    auStack_170 = ZEXT816(0);
    uStack_160 = 0x3001384fa;
    uStack_188 = CONCAT44(piStack_4c,pcStack_50);
    dStack_48 = dStack_180;
    unnamed_function_7016(param1,&uStack_160,&uStack_188);
    if (*(char *)((int)piVar6 + 0x11) == '\x01') {
      uStack_54 = 4;
      uStack_58 = 0x143140;
      uStack_80 = 1;
      uStack_70 = 0;
      uStack_78 = 0x3ff0000000000000;
      auStack_68 = ZEXT816(0);
      uStack_1b0 = 0x3ff0000000000000;
      uStack_1a8 = 0;
      auStack_1a0 = ZEXT816(0);
      uStack_190 = 0x400143140;
      uStack_1b8 = CONCAT71(uStack_7f,1);
      unnamed_function_7016(param1,&uStack_190,&uStack_1b8);
      auStack_98 = ZEXT816(0);
      uStack_b0 = 1;
      uStack_84 = 2;
      uStack_88 = 0x13c8de;
      uStack_a0 = 0;
      uStack_1c8 = 0;
      uStack_1d8 = 0;
      uStack_1d0 = 0;
      dStack_1e0 = (double)*(byte *)((int)piVar6 + 0x12);
      uStack_1e8 = CONCAT71(uStack_af,1);
      uStack_1c0 = 0x20013c8de;
      dStack_a8 = dStack_1e0;
      unnamed_function_7016(param1,&uStack_1c0,&uStack_1e8);
      if (*(char *)((int)piVar6 + 0x12) == '\x01') {
        uStack_f0 = 0x50014147f;
        auVar10 = *(undefined1 (*) [16])(piVar6 + 6);
        uStack_d8 = auVar10[0];
        uStack_d7 = auVar10._1_7_;
        uStack_d0 = auVar10._8_8_;
        puStack_c8 = (undefined4 *)piVar6[10];
        puStack_c4 = (undefined4 *)piVar6[0xb];
        if (puStack_c4 != (undefined4 *)0x0) {
          puStack_c4[1] = puStack_c4[1] + 1;
        }
        iVar9 = piVar6[0xd];
        auStack_c0._0_8_ = *(undefined8 *)(piVar6 + 0xc);
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        auStack_c0._8_4_ = piVar6[0xe];
        auStack_c0._12_4_ = piVar6[0xf];
        if (auStack_c0._12_4_ != 0) {
          *(int *)(auStack_c0._12_4_ + 4) = *(int *)(auStack_c0._12_4_ + 4) + 1;
        }
        uStack_220 = 0x50014147f;
        uStack_248 = auVar10._0_8_;
        auStack_240._8_4_ = puStack_c8;
        auStack_240._0_8_ = uStack_d0;
        auStack_240._12_4_ = puStack_c4;
        auStack_230 = auStack_c0;
        unnamed_function_7016(param1,&uStack_220,&uStack_248);
      }
      else {
        uStack_dc = 5;
        uStack_e0 = 0x137202;
        if (*(char *)((int)piVar6 + 0x4b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_f0,piVar6[0x10],piVar6[0x11]);
        }
        else {
          iStack_e8 = piVar6[0x12];
          uStack_f0 = *(undefined8 *)(piVar6 + 0x10);
        }
        uStack_d0 = 0;
        uStack_d8 = 3;
        puStack_c4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_c4 = 0x174328;
        *(undefined8 *)(puStack_c4 + 1) = 0;
        puStack_c4[5] = iStack_e8;
        *(undefined8 *)(puStack_c4 + 3) = uStack_f0;
        auStack_200 = ZEXT816(0);
        puStack_c8 = puStack_c4 + 3;
        uStack_f0 = 0;
        iStack_e8 = 0;
        auStack_218._1_7_ = uStack_d7;
        auStack_218[0] = uStack_d8;
        auStack_218._8_8_ = uStack_d0;
        uStack_1f0 = CONCAT44(uStack_dc,uStack_e0);
        uStack_208 = CONCAT44(puStack_c4,puStack_c8);
        auStack_c0 = auStack_200;
        unnamed_function_7016(param1,&uStack_1f0,auStack_218);
        if (iStack_e8 < 0) {
          unnamed_function_14769((undefined4)uStack_f0);
        }
      }
    }
    iVar9 = piVar6[1];
    piVar6[1] = iVar9 + -1;
    if (iVar9 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar9 = piVar6[2];
      if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar1 = piStack_110;
    if ((piStack_110 != (int *)0x0) &&
       (iVar9 = piStack_110[1], piStack_110[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_110 + 8) * 4))(piStack_110);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_fc < 0) {
      unnamed_function_14769(pppuStack_104);
    }
  }
  if ((piStack_f4 != (int *)0x0) && (iVar9 = piStack_f4[1], piStack_f4[1] = iVar9 + -1, iVar9 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar9 = piStack_f4[2];
    if ((iVar9 == 0) || (piStack_f4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
    }
  }
  return;
}



/* F421_avatar_anim   WASM index 421  Address 0x800708bc */

/* WARNING: Removing unreachable block (ram,0x80070d66) */
/* WARNING: Removing unreachable block (ram,0x80070d6d) */
/* WARNING: Removing unreachable block (ram,0x80070d98) */
/* WARNING: Removing unreachable block (ram,0x80070dca) */
/* WARNING: Removing unreachable block (ram,0x80070e08) */
/* WARNING: Removing unreachable block (ram,0x80070e09) */
/* WARNING: Removing unreachable block (ram,0x80070dc8) */
/* WARNING: Removing unreachable block (ram,0x80070e0e) */
/* WARNING: Removing unreachable block (ram,0x80070d96) */
/* WARNING: Removing unreachable block (ram,0x80070d6b) */

void unnamed_function_421(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  double param3_00;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined2 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;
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
  
  unnamed_function_493(&iStack_30,param3);
  if (iStack_30 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
    goto code_r0x80070ee5;
  }
  uStack_34 = 2;
  uStack_38 = 0x138a35;
  uStack_98 = 0x200138a35;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_98);
  plVar6 = (longlong *)0x1c0b90;
  if (*pcVar3 == '\x03') {
    plVar6 = *(longlong **)(pcVar3 + 0x10);
  }
  uStack_4c = 4;
  uStack_50 = 0x1439bf;
  uStack_a0 = 0x4001439bf;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a0);
  uStack_80._0_4_ = (uint)(uint3)uStack_80;
  uStack_88._0_1_ = 0;
  puVar7 = *(undefined8 **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar7 = &uStack_88;
  }
  if (*(char *)((int)puVar7 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
  }
  else {
    iStack_40 = *(int *)(puVar7 + 1);
    uStack_48 = *puVar7;
  }
  uStack_8c = 4;
  uStack_90 = 0x1341e5;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_88._0_1_ = 0;
  auStack_60 = ZEXT216(0);
  uStack_a8 = 0x4001341e5;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a8);
  cVar1 = *pcVar3;
  if (cVar1 == '\x05') {
    uStack_4 = 4;
    uStack_8 = 0x145584;
    uStack_b0 = 0x400145584;
    iVar8 = unnamed_function_7015(pcVar3,&uStack_b0);
    if (iVar8 != 0) {
      uStack_c = 4;
      uStack_10 = 0x145584;
      uStack_88._0_1_ = 1;
      uStack_b8 = 0x400145584;
      pcVar4 = (char *)unnamed_function_7014(pcVar3,&uStack_b8);
      uVar2 = *(undefined8 *)(pcVar4 + 8);
      uVar9 = (undefined1)uVar2;
      uVar10 = (undefined1)((ulonglong)uVar2 >> 8);
      uVar11 = (undefined2)((ulonglong)uVar2 >> 0x10);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if (1 < (byte)(*pcVar4 - 1U)) {
        uVar9 = 0;
        uVar10 = 0;
        uVar11 = 0;
        uVar5 = 0;
      }
      uStack_80 = CONCAT44(uVar5,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)));
    }
    uStack_14 = 4;
    uStack_18 = 0x1456aa;
    uStack_c0 = 0x4001456aa;
    uVar5 = unnamed_function_7014(pcVar3,&uStack_c0);
    uVar5 = unnamed_function_7010(uVar5);
    uStack_1c = 7;
    uStack_20 = 0x131100;
    uStack_78 = CONCAT11(uStack_78._1_1_,(char)uVar5);
    uStack_c8 = 0x700131100;
    uVar5 = unnamed_function_7014(pcVar3,&uStack_c8);
    uVar5 = unnamed_function_7010(uVar5);
    uStack_24 = 6;
    uStack_28 = 0x133eeb;
    uStack_78 = CONCAT11((char)uVar5,(undefined1)uStack_78);
    uStack_d0 = 0x600133eeb;
    pcVar3 = (char *)unnamed_function_7014(pcVar3,&uStack_d0);
    uVar2 = *(undefined8 *)(pcVar3 + 8);
    uVar9 = (undefined1)uVar2;
    uVar10 = (undefined1)((ulonglong)uVar2 >> 8);
    uVar11 = (undefined2)((ulonglong)uVar2 >> 0x10);
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar5 = 0;
    }
    uStack_70 = CONCAT44(uVar5,CONCAT22(uVar11,CONCAT11(uVar10,uVar9)));
  }
  iVar8 = CONCAT22(*(char *)((int)plVar6 + 0xb) >> 7,(short)*(char *)((int)plVar6 + 0xb));
  if (iVar8 == 4) {
    if ((int)*plVar6 == 0x79616c70) {
      puVar7 = &uStack_88;
      if (cVar1 != '\x05') {
        puVar7 = (undefined8 *)0x0;
      }
      unnamed_function_732(iStack_30,&uStack_48,puVar7);
    }
    else {
code_r0x80070e2b:
      if ((int)*plVar6 != 0x646c6f68) goto code_r0x80070e8f;
      uStack_4 = 7;
      uStack_8 = 0x135f81;
      uStack_e0 = 0x700135f81;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_e0);
      uVar2 = *(undefined8 *)(pcVar3 + 8);
      uVar9 = (undefined1)uVar2;
      uVar10 = (undefined1)((ulonglong)uVar2 >> 8);
      uVar11 = (undefined2)((ulonglong)uVar2 >> 0x10);
      uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar9 = 0;
        uVar10 = 0;
        uVar11 = 0;
        uVar5 = 0;
      }
      unnamed_function_751
                (iStack_30,(double)CONCAT44(uVar5,CONCAT22(uVar11,CONCAT11(uVar10,uVar9))));
    }
code_r0x80070e85:
    unnamed_function_502(param1,iStack_30);
  }
  else {
    if (iVar8 == 5) {
      if ((int)*plVar6 == 0x65776f6c && *(char *)((int)plVar6 + 4) == 'r') {
        puVar7 = &uStack_88;
        if (cVar1 != '\x05') {
          puVar7 = (undefined8 *)0x0;
        }
        unnamed_function_745(iStack_30,&uStack_48,puVar7);
        goto code_r0x80070e85;
      }
    }
    else if (iVar8 == 6) {
      if ((int)*plVar6 == 0x75736572 && *(short *)((int)plVar6 + 4) == 0x656d) {
        unnamed_function_733(iStack_30);
        goto code_r0x80070e85;
      }
    }
    else if (iVar8 == 7) {
      if ((int)*plVar6 == 0x7265766f && *(int *)((int)plVar6 + 3) == 0x79616c72) {
        unnamed_function_744(iStack_30,&uStack_48);
        goto code_r0x80070e85;
      }
    }
    else if (iVar8 == 8) {
      if (*plVar6 == 0x6576697469646461) {
        uStack_4 = 6;
        uStack_8 = 0x1317eb;
        uStack_d8 = 0x6001317eb;
        pcVar3 = (char *)unnamed_function_7014(param3,&uStack_d8);
        param3_00 = *(double *)(pcVar3 + 8);
        if (1 < (byte)(*pcVar3 - 1U)) {
          param3_00 = 0.0;
        }
        unnamed_function_743(iStack_30,&uStack_48,param3_00);
        goto code_r0x80070e85;
      }
    }
    else if (iVar8 == 9) {
      if (*plVar6 == 0x65776f4c706f7473 && (char)plVar6[1] == 'r') {
        if ((*(int *)(iStack_30 + 0x2c) != 0) &&
           (iVar8 = *(int *)(*(int *)(iStack_30 + 0x2c) + 0x38), iVar8 != 0)) {
          *(undefined1 *)(iVar8 + 0x38) = 1;
        }
        goto code_r0x80070e85;
      }
    }
    else if (iVar8 == 4) goto code_r0x80070e2b;
code_r0x80070e8f:
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
code_r0x80070ee5:
  if ((piStack_2c != (int *)0x0) && (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar8 = piStack_2c[2];
    if ((iVar8 == 0) || (piStack_2c[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F422_avatar_update   WASM index 422  Address 0x80070f44 */

void unnamed_function_422(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  else {
    uStack_10 = 0x1338f5;
    uStack_c = 2;
    uStack_18 = 0x2001338f5;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
    uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
    uVar5 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
      uVar5 = 0;
    }
    unnamed_function_758(iStack_8,(double)CONCAT44(uVar5,uVar3));
    uVar2 = 0x3ff0000000000000;
  }
  *(undefined8 *)(param1 + 0x20) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *(undefined8 *)(param1 + 8) = uVar2;
  *param1 = 1;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F423_avatar_updateMany   WASM index 423  Address 0x8007104f */

void unnamed_function_423(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  int *piVar2;
  undefined4 param1_00;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  double param2_00;
  undefined4 param2_01;
  uint param2_02;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x136068;
  uStack_20 = 0x300136068;
  param1_00 = unnamed_function_7014(param3,&uStack_20);
  uStack_10 = 0x1338f5;
  uStack_c = 2;
  uStack_28 = 0x2001338f5;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_28);
  cVar1 = *pcVar3;
  param2_00 = *(double *)(pcVar3 + 8);
  iVar4 = unnamed_function_7011(param1_00);
  if (iVar4 != 0) {
    if (1 < (byte)(cVar1 - 1U)) {
      param2_00 = 0.0;
    }
    param2_02 = 0;
    do {
      pcVar3 = (char *)unnamed_function_7012(param1_00,param2_02);
      param2_01 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
      if (1 < (byte)(*pcVar3 - 1U)) {
        param2_01 = 0;
      }
      unnamed_function_405(&iStack_18,param2_01);
      if (iStack_18 != 0) {
        unnamed_function_758(iStack_18,param2_00);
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
      uVar5 = unnamed_function_7011(param1_00);
      param2_02 = param2_02 + 1;
    } while (param2_02 < uVar5);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F424_avatar_state   WASM index 424  Address 0x800711bd */

void unnamed_function_424(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_502(param1,iStack_8);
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



/* F425_avatar_hasAnim   WASM index 425  Address 0x8007127d */

void unnamed_function_425(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  double dVar3;
  undefined4 param2_00;
  int iVar4;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    dVar3 = 0.0;
  }
  else {
    uStack_c = 4;
    uStack_10 = 0x1439bf;
    uStack_18 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
    param2_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uVar2 = unnamed_function_739(iStack_8,param2_00);
    dVar3 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F426_avatar_animNames   WASM index 426  Address 0x80071375 */

void unnamed_function_426(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  int iStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    puVar1[5] = 0;
    *puVar1 = 0x1743b8;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar1;
    *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  }
  else {
    unnamed_function_734(&iStack_14,iStack_8);
    unnamed_function_215(param1,&iStack_14);
    iVar2 = iStack_14;
    if (iStack_14 != 0) {
      if (iStack_10 != 0) {
        iVar3 = iStack_10 * 0xc;
        do {
          iVar4 = iVar3 + iVar2;
          if (*(char *)(iVar4 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
      }
      iStack_10 = (iVar2 - iStack_14) / 0xc;
      unnamed_function_14769(iStack_14);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F427_avatar_animNamesAsync   WASM index 427  Address 0x800714f2 */

void unnamed_function_427(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  double dStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  char *pcStack_100;
  int *piStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  unnamed_function_493(&iStack_f8,param3);
  if (iStack_f8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    unnamed_function_735(&pcStack_100,iStack_f8);
    uVar1 = uRam001dd184;
    uRam001dd184 = uRam001dd184 + 1;
    piVar3 = (int *)export::_Znwm(0x50);
    *piVar3 = 0x174b7c;
    piVar3[1] = 1;
    piVar3[2] = 0;
    *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 0xc) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 0x10) = ZEXT816(0);
    iStack_4 = 0x174b90;
    uStack_8 = 0x12f;
    puStack_10 = (undefined4 *)export::_Znwm(0x1c);
    pcVar2 = pcStack_100;
    puStack_10[6] = 0x174bb0;
    puStack_10[5] = 0x130;
    puStack_10[2] = uVar1;
    puStack_10[1] = piVar3;
    *puStack_10 = piVar3 + 4;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\0') {
        unnamed_function_496(&puStack_10,pcStack_100 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x20) == *(int *)(pcStack_100 + 0x24)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x1c,&puStack_10);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_100 + 0x1c) + *(int *)(pcStack_100 + 0x20) * 0x10);
        *puVar4 = CONCAT44(uStack_c,puStack_10);
        *(undefined4 *)(puVar4 + 1) = uStack_8;
        *(int *)((int)puVar4 + 0xc) = iStack_4;
        if (*(int *)(iStack_4 + 4) != 0) {
          uStack_8 = 0;
          iStack_4 = 0x1743cc;
        }
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcVar2 + 0x20) = (int)puVar4 - *(int *)(pcVar2 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
    }
    piVar3[1] = piVar3[1] + 1;
    iStack_14 = 0x174ba0;
    uStack_18 = 0x131;
    puStack_20 = (undefined4 *)export::_Znwm(0xc);
    puStack_20[2] = uVar1;
    puStack_20[1] = piVar3;
    *puStack_20 = piVar3 + 4;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\x01') {
        unnamed_function_497(&puStack_20,pcStack_100 + 0x10);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x2c) == *(int *)(pcStack_100 + 0x30)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x28,&puStack_20);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_100 + 0x28) + *(int *)(pcStack_100 + 0x2c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x174ba0;
        *puVar4 = CONCAT44(uStack_1c,puStack_20);
        *(undefined4 *)(puVar4 + 1) = 0x131;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_100 + 0x2c) = (int)puVar4 - *(int *)(pcStack_100 + 0x28) >> 4;
    }
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
    }
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 *)(piVar3 + 4) = 1;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    *param1 = 5;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar5;
    *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
    uStack_24 = 3;
    uStack_28 = 0x1384fa;
    uStack_50 = 2;
    uStack_40 = 0;
    dStack_128 = (double)uVar1;
    auStack_38 = ZEXT816(0);
    uStack_120 = 0;
    auStack_118 = ZEXT816(0);
    uStack_108 = 0x3001384fa;
    uStack_130 = CONCAT71(uStack_4f,2);
    dStack_48 = dStack_128;
    unnamed_function_7016(param1,&uStack_108,&uStack_130);
    if (*(char *)((int)piVar3 + 0x11) == '\x01') {
      uStack_54 = 4;
      uStack_58 = 0x143140;
      uStack_80 = 1;
      uStack_70 = 0;
      uStack_78 = 0x3ff0000000000000;
      auStack_68 = ZEXT816(0);
      uStack_158 = 0x3ff0000000000000;
      uStack_150 = 0;
      auStack_148 = ZEXT816(0);
      uStack_138 = 0x400143140;
      uStack_160 = CONCAT71(uStack_7f,1);
      unnamed_function_7016(param1,&uStack_138,&uStack_160);
      auStack_98 = ZEXT816(0);
      uStack_b0 = 1;
      uStack_84 = 2;
      uStack_88 = 0x13c8de;
      uStack_a0 = 0;
      uStack_170 = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      dStack_188 = (double)*(byte *)((int)piVar3 + 0x12);
      uStack_190 = CONCAT71(uStack_af,1);
      uStack_168 = 0x20013c8de;
      dStack_a8 = dStack_188;
      unnamed_function_7016(param1,&uStack_168,&uStack_190);
      if (*(char *)((int)piVar3 + 0x12) == '\x01') {
        uStack_f0 = 0x50014147f;
        auVar7 = *(undefined1 (*) [16])(piVar3 + 6);
        uStack_d8 = auVar7[0];
        uStack_d7 = auVar7._1_7_;
        uStack_d0 = auVar7._8_8_;
        puStack_c8 = (undefined4 *)piVar3[10];
        puStack_c4 = (undefined4 *)piVar3[0xb];
        if (puStack_c4 != (undefined4 *)0x0) {
          puStack_c4[1] = puStack_c4[1] + 1;
        }
        iVar6 = piVar3[0xd];
        auStack_c0._0_8_ = *(undefined8 *)(piVar3 + 0xc);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        auStack_c0._8_4_ = piVar3[0xe];
        auStack_c0._12_4_ = piVar3[0xf];
        if (auStack_c0._12_4_ != 0) {
          *(int *)(auStack_c0._12_4_ + 4) = *(int *)(auStack_c0._12_4_ + 4) + 1;
        }
        uStack_1c8 = 0x50014147f;
        uStack_1f0 = auVar7._0_8_;
        auStack_1e8._8_4_ = puStack_c8;
        auStack_1e8._0_8_ = uStack_d0;
        auStack_1e8._12_4_ = puStack_c4;
        auStack_1d8 = auStack_c0;
        unnamed_function_7016(param1,&uStack_1c8,&uStack_1f0);
      }
      else {
        uStack_dc = 5;
        uStack_e0 = 0x137202;
        if (*(char *)((int)piVar3 + 0x4b) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_f0,piVar3[0x10],piVar3[0x11]);
        }
        else {
          iStack_e8 = piVar3[0x12];
          uStack_f0 = *(undefined8 *)(piVar3 + 0x10);
        }
        uStack_d0 = 0;
        uStack_d8 = 3;
        puStack_c4 = (undefined4 *)export::_Znwm(0x18);
        *puStack_c4 = 0x174328;
        *(undefined8 *)(puStack_c4 + 1) = 0;
        puStack_c4[5] = iStack_e8;
        *(undefined8 *)(puStack_c4 + 3) = uStack_f0;
        auStack_1a8 = ZEXT816(0);
        puStack_c8 = puStack_c4 + 3;
        uStack_f0 = 0;
        iStack_e8 = 0;
        auStack_1c0._1_7_ = uStack_d7;
        auStack_1c0[0] = uStack_d8;
        auStack_1c0._8_8_ = uStack_d0;
        uStack_198 = CONCAT44(uStack_dc,uStack_e0);
        uStack_1b0 = CONCAT44(puStack_c4,puStack_c8);
        auStack_c0 = auStack_1a8;
        unnamed_function_7016(param1,&uStack_198,auStack_1c0);
        if (iStack_e8 < 0) {
          unnamed_function_14769((undefined4)uStack_f0);
        }
      }
    }
    iVar6 = piVar3[1];
    piVar3[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar6 = piStack_fc[1], piStack_fc[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar6 = piStack_fc[2];
      if ((iVar6 == 0) || (piStack_fc[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
  }
  if ((piStack_f4 != (int *)0x0) && (iVar6 = piStack_f4[1], piStack_f4[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar6 = piStack_f4[2];
    if ((iVar6 == 0) || (piStack_f4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
    }
  }
  return;
}



/* F428_avatar_attachAnims   WASM index 428  Address 0x80071d5d */

void unnamed_function_428(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 param3_00;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  int *piStack_150;
  int *piStack_14c;
  undefined1 uStack_148;
  undefined7 uStack_147;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 uStack_118;
  undefined7 uStack_117;
  ulonglong uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  ulonglong uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  int iStack_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int *piStack_28;
  int *piStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x1743b8;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar1;
  *(undefined4 **)(param1 + 0x18) = puVar1 + 3;
  if (iStack_8 != 0) {
    uStack_18 = 5;
    uStack_1c = 0x13c24a;
    uStack_178 = 0x50013c24a;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_178);
    param3_00 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar2 + 0x10);
    }
    unnamed_function_721(&iStack_14,iStack_8,param3_00);
    if (uStack_10 == 0) {
      iVar7 = iStack_14;
      if (iStack_14 == 0) goto code_r0x80072523;
    }
    else {
      iVar9 = 0;
      uVar5 = 0;
      do {
        uStack_30 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        uStack_48 = 5;
        piStack_24 = (int *)export::_Znwm(0x18);
        uStack_68 = 0;
        piStack_24[5] = 0;
        *piStack_24 = 0x174360;
        *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
        auStack_190 = ZEXT816(0);
        dStack_70 = (double)uVar5;
        uStack_78 = 2;
        uStack_4c = 5;
        uStack_50 = 0x12f51d;
        piStack_28 = piStack_24 + 3;
        auStack_1a0._8_8_ = 0;
        auStack_1a0._0_8_ = dStack_70;
        uStack_1a8 = CONCAT71(uStack_77,2);
        uStack_180 = 0x50012f51d;
        auStack_60 = auStack_190;
        unnamed_function_7016(&uStack_48,&uStack_180,&uStack_1a8);
        uStack_7c = 4;
        uStack_80 = 0x1439bf;
        puVar3 = *(undefined8 **)(iStack_14 + iVar9);
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_b8,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
        }
        else {
          iStack_b0 = *(int *)(puVar3 + 1);
          uStack_b8 = *puVar3;
        }
        uStack_a0 = 0;
        uStack_a8 = 3;
        puStack_94 = (undefined4 *)export::_Znwm(0x18);
        *puStack_94 = 0x174328;
        *(undefined8 *)(puStack_94 + 1) = 0;
        auStack_1c0 = ZEXT816(0);
        puStack_94[5] = iStack_b0;
        *(undefined8 *)(puStack_94 + 3) = uStack_b8;
        puStack_98 = puStack_94 + 3;
        uStack_b8 = 0;
        iStack_b0 = 0;
        uStack_1b0 = CONCAT44(uStack_7c,uStack_80);
        auStack_1d0._8_4_ = puStack_98;
        auStack_1d0._0_8_ = uStack_a0;
        auStack_1d0._12_4_ = puStack_94;
        uStack_1d8 = CONCAT71(uStack_a7,uStack_a8);
        auStack_90 = auStack_1c0;
        unnamed_function_7016(&uStack_48,&uStack_1b0,&uStack_1d8);
        if (iStack_b0 < 0) {
          unnamed_function_14769((undefined4)uStack_b8);
        }
        uStack_d8 = 0;
        auStack_1f0 = ZEXT816(0);
        uStack_e8 = 2;
        uStack_bc = 1;
        uStack_c0 = 0x133f4f;
        uStack_e0 = *(ulonglong *)(*(int *)(iStack_14 + iVar9) + 0x18);
        uStack_208 = CONCAT71(uStack_e7,2);
        uStack_1e0 = 0x100133f4f;
        auStack_200._8_8_ = 0;
        auStack_200._0_8_ = uStack_e0;
        auStack_d0 = auStack_1f0;
        unnamed_function_7016(&uStack_48,&uStack_1e0,&uStack_208);
        uStack_ec = 6;
        uStack_f0 = 0x13d3b2;
        puVar4 = *(ulonglong **)(*(int *)(iStack_14 + iVar9) + 0xc);
        if (puVar4 == (ulonglong *)0x0) {
          uStack_110 = 0;
        }
        else {
          uStack_110 = *puVar4;
        }
        uStack_108 = 0;
        auStack_220 = ZEXT816(0);
        uStack_118 = 2;
        uStack_238 = CONCAT71(uStack_117,2);
        auStack_230._8_8_ = 0;
        auStack_230._0_8_ = uStack_110;
        uStack_210 = 0x60013d3b2;
        auStack_100 = auStack_220;
        unnamed_function_7016(&uStack_48,&uStack_210,&uStack_238);
        uStack_138 = 0;
        auStack_250 = ZEXT816(0);
        uStack_148 = 1;
        uStack_11c = 6;
        uStack_120 = 0x13a76a;
        dStack_140 = (double)*(byte *)(*(int *)(iStack_14 + iVar9) + 0x50);
        uStack_268 = CONCAT71(uStack_147,1);
        uStack_240 = 0x60013a76a;
        auStack_260._8_8_ = 0;
        auStack_260._0_8_ = dStack_140;
        auStack_130 = auStack_250;
        unnamed_function_7016(&uStack_48,&uStack_240,&uStack_268);
        auStack_290._1_7_ = uStack_47;
        auStack_290[0] = uStack_48;
        auStack_290._8_8_ = uStack_40;
        uStack_160 = uStack_38;
        piStack_15c = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        uStack_158 = (undefined4)uStack_30;
        iStack_154 = (int)uStack_30._4_4_;
        if (uStack_30._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_30._4_4_ + 4) = *(int *)((int)uStack_30._4_4_ + 4) + 1;
        }
        piStack_150 = piStack_28;
        piStack_14c = piStack_24;
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        uStack_270 = CONCAT44(piStack_24,piStack_28);
        auStack_280._4_4_ = piStack_34;
        auStack_280._0_4_ = uStack_38;
        auStack_280._8_4_ = (undefined4)uStack_30;
        auStack_280._12_4_ = uStack_30._4_4_;
        auStack_170 = auStack_290;
        unnamed_function_7013(param1,auStack_290);
        piVar6 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = uStack_30._4_4_;
        if ((uStack_30._4_4_ != (int *)0x0) &&
           (iVar7 = uStack_30._4_4_[1], uStack_30._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_30._4_4_ + 8) * 4))(uStack_30._4_4_);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        piVar6 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar7 = piVar6[2];
          if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar7 = iStack_14;
        iVar9 = iVar9 + 8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_10);
      if (iStack_14 == 0) goto code_r0x80072523;
      if (uStack_10 != 0) {
        iVar9 = uStack_10 << 3;
        do {
          piVar6 = *(int **)(iVar9 + iVar7 + -4);
          if ((piVar6 != (int *)0x0) && (iVar8 = piVar6[1], piVar6[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar8 = piVar6[2];
            if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar9 = iVar9 + -8;
        } while (iVar9 != 0);
      }
    }
    uStack_10 = iVar7 - iStack_14 >> 3;
    unnamed_function_14769(iStack_14);
  }
code_r0x80072523:
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F429_avatar_attachAnim   WASM index 429  Address 0x80072582 */

void unnamed_function_429(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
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
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_18 = 5;
    uStack_1c = 0x13c24a;
    uStack_68 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
    uVar3 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      uVar3 = *(undefined4 *)(pcVar1 + 0x10);
    }
    unnamed_function_721(&iStack_14,iStack_8,uVar3);
    uStack_20 = 5;
    uStack_24 = 0x12f51d;
    uStack_70 = 0x50012f51d;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_70);
    uVar4 = (uint)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar4 = 0;
    }
    if (uVar4 < uStack_10) {
      piVar5 = (int *)(iStack_14 + uVar4 * 8);
      iVar6 = *piVar5;
      piVar5 = (int *)piVar5[1];
      if (piVar5 != (int *)0x0) {
        piVar5[1] = piVar5[1] + 1;
      }
      uStack_30 = 6;
      uStack_34 = 0x13a76a;
      uStack_78 = 0x60013a76a;
      iStack_2c = iVar6;
      piStack_28 = piVar5;
      iVar2 = unnamed_function_7015(param3,&uStack_78);
      if (iVar2 != 0) {
        uStack_38 = 6;
        uStack_3c = 0x13a76a;
        uStack_80 = 0x60013a76a;
        uVar3 = unnamed_function_7014(param3,&uStack_80);
        uVar3 = unnamed_function_7010(uVar3);
        *(char *)(iVar6 + 0x50) = (char)uVar3;
      }
      uStack_40 = 1;
      uStack_44 = 0x133f4f;
      uStack_88 = 0x100133f4f;
      iVar2 = unnamed_function_7015(param3,&uStack_88);
      if (iVar2 != 0) {
        uStack_48 = 1;
        uStack_4c = 0x133f4f;
        uStack_90 = 0x100133f4f;
        pcVar1 = (char *)unnamed_function_7014(param3,&uStack_90);
        uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
        uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
        if (1 < (byte)(*pcVar1 - 1U)) {
          uVar3 = 0;
          uVar7 = 0;
        }
        *(ulonglong *)(iVar6 + 0x18) = CONCAT44(uVar7,uVar3);
      }
      uStack_50 = 6;
      uStack_54 = 0x132d06;
      uStack_98 = 0x600132d06;
      iVar6 = unnamed_function_7015(param3,&uStack_98);
      if (iVar6 != 0) {
        uStack_58 = 6;
        uStack_5c = 0x132d06;
        uStack_a0 = 0x600132d06;
        pcVar1 = (char *)unnamed_function_7014(param3,&uStack_a0);
        uVar3 = (undefined4)*(undefined8 *)(pcVar1 + 8);
        uVar7 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
        if (1 < (byte)(*pcVar1 - 1U)) {
          uVar3 = 0;
          uVar7 = 0;
        }
        unnamed_function_722(&iStack_2c,(double)CONCAT44(uVar7,uVar3));
        piVar5 = piStack_28;
      }
      *(undefined8 *)(param1 + 0x10) = 0;
      *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    else {
      *param1 = 1;
      *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    }
    iVar6 = iStack_14;
    if (iStack_14 != 0) {
      if (uStack_10 != 0) {
        iVar8 = iStack_14 + -4;
        iVar2 = uStack_10 << 3;
        do {
          piVar5 = *(int **)(iVar2 + iVar8);
          if ((piVar5 != (int *)0x0) && (iVar9 = piVar5[1], piVar5[1] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar9 = piVar5[2];
            if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
          iVar2 = iVar2 + -8;
        } while (iVar2 != 0);
      }
      uStack_10 = iVar6 - iStack_14 >> 3;
      unnamed_function_14769(iStack_14);
    }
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



/* F430_avatar_swapPart   WASM index 430  Address 0x800729af */

void unnamed_function_430(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param4;
  undefined4 param3_00;
  int iVar2;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 5;
    uStack_18 = 0x13c24a;
    uStack_38 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
    param3_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uStack_1c = 4;
    uStack_20 = 0x13127f;
    uStack_40 = 0x40013127f;
    param4 = unnamed_function_7014(param3,&uStack_40);
    iStack_24 = 0x1743cc;
    uStack_28 = 0x12a;
    unnamed_function_700(auStack_10,iStack_8,param3_00,param4,auStack_30);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(auStack_30[0]);
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F431_avatar_fadeTo   WASM index 431  Address 0x80072b63 */

void unnamed_function_431(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double param3_00;
  int iVar2;
  double param4;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 3;
    uStack_18 = 0x1309a1;
    uStack_28 = 0x3001309a1;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
    uStack_1c = 4;
    uStack_20 = 0x1361d8;
    param3_00 = *(double *)(pcVar1 + 8);
    uStack_30 = 0x4001361d8;
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0.0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
    param4 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param4 = 0.0;
    }
    unnamed_function_710(auStack_10,iStack_8,param3_00,param4);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F432_avatar_takePart   WASM index 432  Address 0x80072d13 */

void unnamed_function_432(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 param3_00;
  int *piVar6;
  int iVar7;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_493(&iStack_30,param3);
  if (iStack_30 == 0) {
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar4;
    *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  }
  else {
    uStack_40 = 5;
    uStack_44 = 0x13c24a;
    uStack_50 = 0x50013c24a;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
    param3_00 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar2 + 0x10);
    }
    unnamed_function_719(&piStack_3c,iStack_30,param3_00);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar4;
    *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
    if (iStack_38 != 0) {
      iVar5 = iStack_38 << 3;
      piVar1 = piStack_3c;
      do {
        if (*piVar1 == 0) {
          uStack_27 = 0;
          dStack_20 = 0.0;
          uStack_28 = 0;
        }
        else {
          uVar3 = unnamed_function_2324(piVar1);
          dStack_20 = (double)uVar3;
          uStack_28 = 2;
        }
        uStack_8 = 0;
        uStack_10 = 0;
        uStack_18 = 0;
        auStack_70._8_8_ = 0;
        auStack_70._0_8_ = dStack_20;
        auStack_60 = ZEXT816(0);
        uStack_78 = CONCAT71(uStack_27,uStack_28);
        unnamed_function_7013(param1,&uStack_78);
        piVar1 = piVar1 + 2;
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
    piVar1 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      if (iStack_38 != 0) {
        iVar5 = iStack_38 << 3;
        do {
          piVar6 = *(int **)((int)piVar1 + iVar5 + -4);
          if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar5 = iVar5 + -8;
        } while (iVar5 != 0);
      }
      iStack_38 = (int)piVar1 - (int)piStack_3c >> 3;
      unnamed_function_14769(piStack_3c);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F433_avatar_disposePart   WASM index 433  Address 0x8007304c */

void unnamed_function_433(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint param2_00;
  undefined4 param1_00;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 param2_01;
  int iVar7;
  undefined8 uStack_40;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  undefined8 *puStack_8;
  
  unnamed_function_493(&iStack_1c,param3);
  if (iStack_1c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_2c = 7;
    uStack_30 = 0x135baa;
    iStack_20 = 0;
    uStack_28 = 0;
    uStack_40 = 0x700135baa;
    param1_00 = unnamed_function_7014(param3,&uStack_40);
    iVar1 = unnamed_function_7011(param1_00);
    if (iVar1 != 0) {
      param2_00 = 0;
      do {
        pcVar2 = (char *)unnamed_function_7012(param1_00,param2_00);
        param2_01 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
        if (1 < (byte)(*pcVar2 - 1U)) {
          param2_01 = 0;
        }
        unnamed_function_2326(&iStack_38,param2_01);
        if (iStack_38 != 0) {
          piStack_14 = (int *)((int)uStack_28 + uStack_28._4_4_ * 8);
          puStack_8 = &uStack_28;
          ppiStack_10 = &piStack_14;
          piStack_c = &iStack_38;
          if (uStack_28._4_4_ == iStack_20) {
            unnamed_function_509(&ppiStack_10);
            piVar6 = piStack_14;
          }
          else {
            *piStack_14 = iStack_38;
            piStack_14[1] = (int)piStack_34;
            if (piStack_34 != (int *)0x0) {
              piStack_34[1] = piStack_34[1] + 1;
            }
            piVar6 = piStack_14 + 2;
          }
          uStack_28 = CONCAT44((int)piVar6 - (int)uStack_28 >> 3,(int)uStack_28);
        }
        piVar6 = piStack_34;
        if ((piStack_34 != (int *)0x0) &&
           (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
          iVar1 = piVar6[2];
          if ((iVar1 == 0) || (piVar6[2] = iVar1 + -1, iVar1 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        uVar3 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar3);
    }
    unnamed_function_720(iStack_1c,&uStack_28);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    iVar1 = (int)uStack_28;
    if ((int)uStack_28 != 0) {
      iVar5 = (int)uStack_28;
      if (uStack_28._4_4_ != 0) {
        iVar4 = (int)uStack_28 + -4;
        iVar5 = uStack_28._4_4_ << 3;
        do {
          piVar6 = *(int **)(iVar5 + iVar4);
          if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar5 = iVar5 + -8;
        } while (iVar5 != 0);
        iVar5 = (int)uStack_28;
      }
      uStack_28 = CONCAT44(iVar1 - iVar5 >> 3,(int)uStack_28);
      unnamed_function_14769(iVar5);
    }
  }
  if ((piStack_18 != (int *)0x0) && (iVar1 = piStack_18[1], piStack_18[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar1 = piStack_18[2];
    if ((iVar1 == 0) || (piStack_18[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
    }
  }
  return;
}



/* F434_avatar_partObjects   WASM index 434  Address 0x80073353 */

void unnamed_function_434(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 param3_00;
  int *piVar6;
  int iVar7;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  int iStack_38;
  int iStack_30;
  int *piStack_2c;
  undefined1 uStack_28;
  undefined7 uStack_27;
  double dStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_493(&iStack_30,param3);
  if (iStack_30 == 0) {
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar4;
    *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  }
  else {
    uStack_40 = 5;
    uStack_44 = 0x13c24a;
    uStack_50 = 0x50013c24a;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_50);
    param3_00 = 0x1c0b90;
    if (*pcVar2 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar2 + 0x10);
    }
    unnamed_function_718(&piStack_3c,iStack_30,param3_00);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar4 = (undefined4 *)export::_Znwm(0x18);
    puVar4[5] = 0;
    *puVar4 = 0x1743b8;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar4;
    *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
    if (iStack_38 != 0) {
      iVar5 = iStack_38 << 3;
      piVar1 = piStack_3c;
      do {
        if (*piVar1 == 0) {
          uStack_27 = 0;
          dStack_20 = 0.0;
          uStack_28 = 0;
        }
        else {
          uVar3 = unnamed_function_2324(piVar1);
          dStack_20 = (double)uVar3;
          uStack_28 = 2;
        }
        uStack_8 = 0;
        uStack_10 = 0;
        uStack_18 = 0;
        auStack_70._8_8_ = 0;
        auStack_70._0_8_ = dStack_20;
        auStack_60 = ZEXT816(0);
        uStack_78 = CONCAT71(uStack_27,uStack_28);
        unnamed_function_7013(param1,&uStack_78);
        piVar1 = piVar1 + 2;
        iVar5 = iVar5 + -8;
      } while (iVar5 != 0);
    }
    piVar1 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      if (iStack_38 != 0) {
        iVar5 = iStack_38 << 3;
        do {
          piVar6 = *(int **)((int)piVar1 + iVar5 + -4);
          if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
            iVar7 = piVar6[2];
            if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
            }
          }
          iVar5 = iVar5 + -8;
        } while (iVar5 != 0);
      }
      iStack_38 = (int)piVar1 - (int)piStack_3c >> 3;
      unnamed_function_14769(piStack_3c);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar5 = piStack_2c[2];
    if ((iVar5 == 0) || (piStack_2c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F435_avatar_partNodes   WASM index 435  Address 0x8007368c */

void unnamed_function_435(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 param3_00;
  undefined8 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  int *piStack_c4;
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
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if (iStack_8 != 0) {
    uStack_18 = 5;
    uStack_1c = 0x13c24a;
    uStack_f0 = 0x50013c24a;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_f0);
    param3_00 = 0x1c0b90;
    if (*pcVar3 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar3 + 0x10);
    }
    uStack_20 = 6;
    uStack_24 = 0x12f216;
    uStack_f8 = 0x60012f216;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_f8);
    uStack_78._0_4_ = (uint)uStack_78 & 0xffffff;
    uStack_80 = 0;
    puVar5 = *(undefined8 **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar5 = (undefined8 *)&uStack_80;
    }
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
    }
    else {
      iStack_48 = *(int *)(puVar5 + 1);
      uStack_50 = (undefined4)*puVar5;
      uStack_4c = (undefined4)((ulonglong)*puVar5 >> 0x20);
    }
    unnamed_function_716(&piStack_14,iStack_8,param3_00,&uStack_50);
    if (iStack_48 < 0) {
      unnamed_function_14769(uStack_50);
    }
    if (iStack_10 != 0) {
      iVar6 = iStack_10 << 3;
      piVar1 = piStack_14;
      do {
        uStack_38 = 0;
        iStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        piStack_3c = (int *)0x0;
        uStack_50 = CONCAT31(uStack_50._1_3_,5);
        piStack_2c = (int *)export::_Znwm(0x18);
        piStack_2c[5] = 0;
        *piStack_2c = 0x174360;
        *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
        uStack_54 = 4;
        uStack_58 = 0x14503d;
        piStack_30 = piStack_2c + 3;
        if (*piVar1 == 0) {
          uStack_7f = 0;
          uStack_78 = 0.0;
          uStack_80 = 0;
        }
        else {
          uVar4 = unnamed_function_2324(piVar1);
          uStack_78 = (double)uVar4;
          uStack_80 = 2;
        }
        uStack_60 = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        uStack_100 = CONCAT44(uStack_54,uStack_58);
        auStack_120._8_8_ = 0;
        auStack_120._0_8_ = uStack_78;
        auStack_110 = ZEXT816(0);
        uStack_128 = CONCAT71(uStack_7f,uStack_80);
        unnamed_function_7016(&uStack_50,&uStack_100,&uStack_128);
        uStack_84 = 4;
        uStack_88 = 0x1439bf;
        iVar8 = *piVar1;
        if (*(char *)(iVar8 + 0x1f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_c0,*(undefined4 *)(iVar8 + 0x14),*(undefined4 *)(iVar8 + 0x18));
        }
        else {
          iStack_b8 = *(int *)(iVar8 + 0x1c);
          uStack_c0 = *(undefined8 *)(iVar8 + 0x14);
        }
        uStack_a8 = 0;
        uStack_b0 = 3;
        puStack_9c = (undefined4 *)export::_Znwm(0x18);
        *puStack_9c = 0x174328;
        *(undefined8 *)(puStack_9c + 1) = 0;
        auStack_140 = ZEXT816(0);
        puStack_9c[5] = iStack_b8;
        *(undefined8 *)(puStack_9c + 3) = uStack_c0;
        puStack_a0 = puStack_9c + 3;
        uStack_c0 = 0;
        iStack_b8 = 0;
        uStack_130 = CONCAT44(uStack_84,uStack_88);
        auStack_150._8_4_ = puStack_a0;
        auStack_150._0_8_ = uStack_a8;
        auStack_150._12_4_ = puStack_9c;
        uStack_158 = CONCAT71(uStack_af,uStack_b0);
        auStack_98 = auStack_140;
        unnamed_function_7016(&uStack_50,&uStack_130,&uStack_158);
        if (iStack_b8 < 0) {
          unnamed_function_14769((undefined4)uStack_c0);
        }
        auStack_180._4_4_ = uStack_4c;
        auStack_180._0_4_ = uStack_50;
        auStack_180._8_4_ = iStack_48;
        auStack_180._12_4_ = uStack_44;
        uStack_d8 = uStack_40;
        piStack_d4 = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_d0 = (undefined4)uStack_38;
        iStack_cc = (int)uStack_38._4_4_;
        if (uStack_38._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
        }
        piStack_c8 = piStack_30;
        piStack_c4 = piStack_2c;
        if (piStack_2c != (int *)0x0) {
          piStack_2c[1] = piStack_2c[1] + 1;
        }
        uStack_160 = CONCAT44(piStack_2c,piStack_30);
        auStack_170._4_4_ = piStack_3c;
        auStack_170._0_4_ = uStack_40;
        auStack_170._8_4_ = (undefined4)uStack_38;
        auStack_170._12_4_ = uStack_38._4_4_;
        auStack_e8 = auStack_180;
        unnamed_function_7013(param1,auStack_180);
        piVar7 = piStack_2c;
        if ((piStack_2c != (int *)0x0) &&
           (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = uStack_38._4_4_;
        if ((uStack_38._4_4_ != (int *)0x0) &&
           (iVar8 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar7 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar8 = piStack_3c[1], piStack_3c[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar8 = piVar7[2];
          if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        piVar1 = piVar1 + 2;
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
    }
    piVar1 = piStack_14;
    if (piStack_14 != (int *)0x0) {
      if (iStack_10 != 0) {
        iVar6 = iStack_10 << 3;
        do {
          piVar7 = *(int **)((int)piVar1 + iVar6 + -4);
          if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
            iVar8 = piVar7[2];
            if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
            }
          }
          iVar6 = iVar6 + -8;
        } while (iVar6 != 0);
      }
      iStack_10 = (int)piVar1 - (int)piStack_14 >> 3;
      unnamed_function_14769(piStack_14);
    }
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



/* F436_avatar_setPartLinked   WASM index 436  Address 0x80073da3 */

void unnamed_function_436(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 param2_00;
  int iVar3;
  uint uVar4;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 5;
    uStack_10 = 0x13c24a;
    uStack_20 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
    param2_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uStack_14 = 2;
    uStack_18 = 0x13a1d1;
    uStack_28 = 0x20013a1d1;
    uVar2 = unnamed_function_7014(param3,&uStack_28);
    uVar2 = unnamed_function_7010(uVar2);
    unnamed_function_573(iStack_8,param2_00,uVar2);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar4 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar4 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar4 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F437_avatar_isPartLinked   WASM index 437  Address 0x80073ecb */

void unnamed_function_437(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  double dVar3;
  undefined4 param2_00;
  int iVar4;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    dVar3 = 0.0;
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x13c24a;
    uStack_18 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
    param2_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uVar2 = unnamed_function_579(iStack_8,param2_00);
    dVar3 = (double)uVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar3;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F438_avatar_setPartFit   WASM index 438  Address 0x80073fc3 */

void unnamed_function_438(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param3_00;
  undefined4 param2_00;
  int iVar2;
  uint uVar3;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 5;
    uStack_10 = 0x13c24a;
    uStack_20 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
    param2_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uStack_14 = 3;
    uStack_18 = 0x132917;
    uStack_28 = 0x300132917;
    param3_00 = unnamed_function_7014(param3,&uStack_28);
    unnamed_function_561(iStack_8,param2_00,param3_00);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F439_avatar_setColors   WASM index 439  Address 0x800740e8 */

void unnamed_function_439(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char cVar3;
  undefined4 param1_00;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int ****ppppiVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong *plVar10;
  int iVar11;
  undefined4 param1_01;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  undefined8 uStack_58;
  int *apiStack_50 [2];
  undefined4 uStack_48;
  int iStack_44;
  longlong *plStack_40;
  longlong *plStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int ***pppiStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 6;
    uStack_10 = 0x134822;
    uStack_18 = 0x600134822;
    param1_00 = unnamed_function_7014(param3,&uStack_18);
    iVar11 = unnamed_function_7010(param1_00);
    if (iVar11 != 0) {
      iVar11 = -0x14;
      do {
        param1_01 = *(undefined4 *)(iVar11 + 0x174fdc);
        uStack_38 = param1_01;
        uStack_34 = unnamed_function_14745(param1_01);
        uStack_58 = CONCAT44(uStack_34,uStack_38);
        pcVar4 = (char *)unnamed_function_7014(param1_00,&uStack_58);
        if (*pcVar4 != '\0') {
          *(undefined1 *)(iStack_8 + 0xf0) = 1;
          pcVar5 = (char *)unnamed_function_7012(pcVar4,0);
          cVar1 = *pcVar5;
          uVar16 = *(undefined8 *)(pcVar5 + 8);
          pcVar5 = (char *)unnamed_function_7012(pcVar4,1);
          cVar2 = *pcVar5;
          uVar15 = *(undefined8 *)(pcVar5 + 8);
          pcVar4 = (char *)unnamed_function_7012(pcVar4,2);
          cVar3 = *pcVar4;
          uVar14 = *(undefined8 *)(pcVar4 + 8);
          uVar6 = unnamed_function_14745(param1_01);
          if (0x7fffffee < uVar6) {
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          if (uVar6 < 0xb) {
            uStack_28 = CONCAT13((char)uVar6,(undefined3)uStack_28);
            ppppiVar7 = &pppiStack_30;
          }
          else {
            ppppiVar7 = (int ****)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_28 = (uVar6 & 0x7ffffff0) + 0x80000010;
            _pppiStack_30 = CONCAT44(uVar6,ppppiVar7);
          }
          if (uVar6 != 0) {
            memory_copy(0,0,uVar6,param1_01,ppppiVar7);
          }
          *(undefined1 *)(uVar6 + (int)ppppiVar7) = 0;
          puVar8 = (undefined8 *)unnamed_function_540(iStack_8 + 0xf4,&pppiStack_30);
          if (1 < (byte)(cVar3 - 1U)) {
            uVar14 = 0x7ff8000000000000;
          }
          puVar8[2] = uVar14;
          if (1 < (byte)(cVar2 - 1U)) {
            uVar15 = 0x7ff8000000000000;
          }
          puVar8[1] = uVar15;
          if (1 < (byte)(cVar1 - 1U)) {
            uVar16 = 0x7ff8000000000000;
          }
          *puVar8 = uVar16;
          if (uStack_28 < 0) {
            unnamed_function_14769(pppiStack_30);
          }
        }
        iVar11 = iVar11 + 4;
      } while (iVar11 != 0);
      iVar11 = *(int *)(iStack_8 + 0x10);
      if ((iVar11 != 0) && (*(char *)(iStack_8 + 0xf0) == '\x01')) {
        pppiStack_30 = (int ***)0x72696168;
        if (*(int *)(iStack_8 + 0xf8) == 0) {
          plStack_3c = (longlong *)0x0;
          plStack_40 = (longlong *)0x0;
        }
        else {
          iVar9 = *(int *)(iStack_8 + 0xf8) * 0x28;
          plStack_40 = *(longlong **)(iStack_8 + 0xf4);
          plStack_3c = plStack_40;
          iVar12 = iVar9;
          do {
            iVar17 = (int)*(char *)((int)plStack_3c + 0xb);
            iVar13 = *(int *)((int)plStack_3c + 4);
            if (-1 < iVar17) {
              iVar13 = iVar17;
            }
            if (iVar13 == 8) {
              plVar10 = *(longlong **)plStack_3c;
              if (-1 < iVar17) {
                plVar10 = plStack_3c;
              }
              if (*plVar10 == 0x746f6f5272696168) {
                plStack_3c = plStack_3c + 2;
                goto code_r0x8007436d;
              }
            }
            plStack_3c = plStack_3c + 5;
            iVar12 = iVar12 + -0x28;
          } while (iVar12 != 0);
          plStack_3c = (longlong *)0x0;
code_r0x8007436d:
          pppiStack_30 = (int ***)0x32657965;
          do {
            iVar13 = (int)*(char *)((int)plStack_40 + 0xb);
            iVar12 = *(int *)((int)plStack_40 + 4);
            if (-1 < iVar13) {
              iVar12 = iVar13;
            }
            if (iVar12 == 4) {
              plVar10 = *(longlong **)plStack_40;
              if (-1 < iVar13) {
                plVar10 = plStack_40;
              }
              if ((int)*plVar10 == 0x32657965) {
                plStack_40 = plStack_40 + 2;
                goto code_r0x800743e1;
              }
            }
            plStack_40 = plStack_40 + 5;
            iVar9 = iVar9 + -0x28;
          } while (iVar9 != 0);
          plStack_40 = (longlong *)0x0;
        }
code_r0x800743e1:
        uStack_2c = 0x746f6f52;
        iStack_44 = 0x17572c;
        uStack_48 = 0x18a;
        apiStack_50[0] = (int *)export::_Znwm(0xc);
        *apiStack_50[0] = iStack_8;
        apiStack_50[0][2] = (int)&plStack_40;
        apiStack_50[0][1] = (int)&plStack_3c;
        iStack_24 = 0x1750ac;
        uStack_28 = 0x187;
        _pppiStack_30 = CONCAT44(uStack_2c,apiStack_50);
        unnamed_function_6816(iVar11,&pppiStack_30);
        if (*(uint *)(iStack_24 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(pppiStack_30);
        }
        if (*(uint *)(iStack_44 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))(apiStack_50[0]);
        }
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar6 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar6 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar6 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar11 = piStack_4[1], piStack_4[1] = iVar11 + -1, iVar11 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar11 = piStack_4[2];
    if ((iVar11 == 0) || (piStack_4[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F440_avatar_setDyeColor   WASM index 440  Address 0x80074519 */

void unnamed_function_440(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double param4;
  char *pcVar1;
  undefined4 param3_00;
  int iVar2;
  uint uVar3;
  undefined4 param2_00;
  undefined4 param5;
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
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x13c24a;
    uStack_40 = 0x50013c24a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    param2_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param2_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    uStack_14 = 3;
    uStack_18 = 0x14809b;
    uStack_48 = 0x30014809b;
    param3_00 = unnamed_function_7014(param3,&uStack_48);
    uStack_1c = 9;
    uStack_20 = 0x12e291;
    uStack_50 = 0x90012e291;
    param4 = 1.0;
    iVar2 = unnamed_function_7015(param3,&uStack_50);
    if (iVar2 != 0) {
      uStack_24 = 9;
      uStack_28 = 0x12e291;
      uStack_58 = 0x90012e291;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
      param4 = *(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        param4 = 0.0;
      }
    }
    uStack_2c = 4;
    uStack_30 = 0x148544;
    uStack_60 = 0x400148544;
    iVar2 = unnamed_function_7015(param3,&uStack_60);
    if (iVar2 == 0) {
      param5 = 0;
    }
    else {
      uStack_34 = 4;
      uStack_38 = 0x148544;
      uStack_68 = 0x400148544;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
      param5 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
      if (1 < (byte)(*pcVar1 - 1U)) {
        param5 = 0;
      }
    }
    uVar3 = unnamed_function_589(iStack_8,param2_00,param3_00,param4,param5);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar3;
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F441_avatar_setEmoteFace   WASM index 441  Address 0x80074758 */

void unnamed_function_441(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uStack_40;
  undefined1 auStack_34 [11];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_24 = 4;
    uStack_28 = 0x148198;
    uStack_40 = 0x400148198;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    uStack_29 = 0;
    auStack_34[0] = 0;
    puVar2 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar2 = (undefined8 *)auStack_34;
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_20,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_18 = *(int *)(puVar2 + 1);
      uStack_20 = *puVar2;
    }
    unnamed_function_580(auStack_10,iStack_8,&uStack_20);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (iStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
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



/* F442_avatar_clearEmoteFace   WASM index 442  Address 0x80074914 */

void unnamed_function_442(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    unnamed_function_583(iStack_8);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F443_avatar_findNode   WASM index 443  Address 0x800749d6 */

void unnamed_function_443(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 param3_00;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_14 = 4;
    uStack_18 = 0x1439bf;
    uStack_20 = 0x4001439bf;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
    param3_00 = 0x1c0b90;
    if (*pcVar1 == '\x03') {
      param3_00 = *(undefined4 *)(pcVar1 + 0x10);
    }
    unnamed_function_748(&iStack_10,iStack_8,param3_00);
    if (iStack_10 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      uVar3 = 0;
    }
    else {
      uVar2 = unnamed_function_2324(&iStack_10);
      *(undefined8 *)param1[1] = 0;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar2;
      uVar3 = 2;
    }
    (*param1)[0] = uVar3;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F444_avatar_rigBone   WASM index 444  Address 0x80074ba2 */

void unnamed_function_444(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 param2_00;
  int iVar5;
  int *piVar6;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if ((iStack_8 == 0) || (iVar4 = *(int *)(iStack_8 + 0x18), iVar4 == 0)) {
    (*param1)[0] = 0;
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    goto code_r0x80074d58;
  }
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_20 = 0x4001439bf;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  param2_00 = 0x1c0b90;
  if (*pcVar1 == '\x03') {
    param2_00 = *(undefined4 *)(pcVar1 + 0x10);
  }
  iVar4 = unnamed_function_172(iVar4 + 8,param2_00);
  if (iVar4 == 0) {
    uStack_10 = 0;
    piVar6 = (int *)0x0;
code_r0x80074ccb:
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    uVar3 = 0;
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x14);
    piVar6 = *(int **)(iVar4 + 0x18);
    uStack_10 = *(undefined8 *)(iVar4 + 0x14);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    if (iVar5 == 0) goto code_r0x80074ccb;
    uVar2 = unnamed_function_2324(&uStack_10);
    *(undefined8 *)param1[1] = 0;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(double *)(*param1 + 8) = (double)uVar2;
    uVar3 = 2;
    piVar6 = uStack_10._4_4_;
  }
  (*param1)[0] = uVar3;
  if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar4 = piVar6[2];
    if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x80074d58:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F445_avatar_bones   WASM index 445  Address 0x80074db5 */

void unnamed_function_445(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint param2_00;
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  char *pcVar3;
  uint uVar4;
  int param1_01;
  undefined4 param2_01;
  int iVar5;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined1 uStack_b0;
  uint7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  unnamed_function_493(&iStack_80,param3);
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if ((iStack_80 != 0) && (*(int *)(iStack_80 + 0x18) != 0)) {
    uStack_84 = 5;
    uStack_88 = 0x135a1d;
    uStack_f8 = 0x500135a1d;
    param1_00 = unnamed_function_7014(param3,&uStack_f8);
    iVar5 = unnamed_function_7011(param1_00);
    if (iVar5 != 0) {
      param2_00 = 0;
      do {
        piVar1 = (int *)0x0;
        iVar5 = *(int *)(iStack_80 + 0x18);
        pcVar3 = (char *)unnamed_function_7012(param1_00,param2_00);
        param2_01 = 0x1c0b90;
        if (*pcVar3 == '\x03') {
          param2_01 = *(undefined4 *)(pcVar3 + 0x10);
        }
        iVar5 = unnamed_function_172(iVar5 + 8,param2_01);
        if (iVar5 == 0) {
code_r0x80074f0c:
          uStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          uStack_90 = 0;
          uStack_b0 = 0;
          uStack_1a0 = 0;
          auStack_1c0 = ZEXT716(uStack_af) << 8;
          auStack_1b0 = ZEXT816(0);
          unnamed_function_7013(param1,auStack_1c0);
        }
        else {
          param1_01 = *(int *)(iVar5 + 0x14);
          piVar1 = *(int **)(iVar5 + 0x18);
          if (piVar1 != (int *)0x0) {
            piVar1[1] = piVar1[1] + 1;
          }
          if (param1_01 == 0) goto code_r0x80074f0c;
          unnamed_function_6803(param1_01,1,0);
          auStack_c8 = *(undefined1 (*) [16])(param1_01 + 0x178);
          uStack_b8 = *(undefined8 *)(param1_01 + 0x188);
          _auStack_d8 = ZEXT816(0);
          auStack_e8 = ZEXT816(0);
          uStack_f0 = 4;
          puVar2 = (undefined4 *)export::_Znwm(0x18);
          uStack_18 = 0;
          puVar2[5] = 0;
          *puVar2 = 0x1743b8;
          *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
          uStack_10 = 0;
          uStack_8 = 0;
          uStack_28 = 2;
          uStack_20 = auStack_c8._0_8_;
          auStack_d8._4_4_ = puVar2;
          auStack_d8._0_4_ = puVar2 + 3;
          uStack_100 = 0;
          auStack_110 = ZEXT816(0);
          auStack_120._1_7_ = uStack_27;
          auStack_120[0] = 2;
          auStack_120._8_8_ = auStack_c8._0_8_;
          unnamed_function_7013(&uStack_f0,auStack_120);
          uStack_40 = 0;
          uStack_38 = 0;
          uStack_30 = 0;
          uStack_50 = 2;
          uStack_48 = auStack_c8._8_8_;
          auStack_138 = ZEXT816(0);
          uStack_128 = 0;
          auStack_148._1_7_ = uStack_4f;
          auStack_148[0] = 2;
          auStack_148._8_8_ = auStack_c8._8_8_;
          unnamed_function_7013(&uStack_f0,auStack_148);
          uStack_68 = 0;
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_78 = 2;
          uStack_70 = uStack_b8;
          auStack_160 = ZEXT816(0);
          uStack_150 = 0;
          auStack_170._1_7_ = uStack_77;
          auStack_170[0] = 2;
          auStack_170._8_8_ = uStack_b8;
          unnamed_function_7013(&uStack_f0,auStack_170);
          uStack_198 = CONCAT71(uStack_ef,uStack_f0);
          auStack_190 = auStack_e8;
          auStack_180 = _auStack_d8;
          unnamed_function_7013(param1,&uStack_198);
        }
        if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar5 = piVar1[2];
          if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar4 = unnamed_function_7011(param1_00);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar4);
    }
  }
  if ((piStack_7c != (int *)0x0) && (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar5 = piStack_7c[2];
    if ((iVar5 == 0) || (piStack_7c[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  return;
}



/* F446_avatar_boneMatrix   WASM index 446  Address 0x80075268 */

void unnamed_function_446(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int param1_00;
  undefined4 param2_00;
  int iVar4;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if ((iStack_8 == 0) || (iVar4 = *(int *)(iStack_8 + 0x18), iVar4 == 0)) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    goto code_r0x800758e0;
  }
  uStack_c = 4;
  uStack_10 = 0x1439bf;
  uStack_40 = 0x4001439bf;
  piVar1 = (int *)0x0;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  param2_00 = 0x1c0b90;
  if (*pcVar2 == '\x03') {
    param2_00 = *(undefined4 *)(pcVar2 + 0x10);
  }
  iVar4 = unnamed_function_172(iVar4 + 8,param2_00);
  if (iVar4 == 0) {
code_r0x80075348:
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    param1_00 = *(int *)(iVar4 + 0x14);
    piVar1 = *(int **)(iVar4 + 0x18);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    if (param1_00 == 0) goto code_r0x80075348;
    unnamed_function_6803(param1_00,1,0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 4;
    puVar3 = (undefined4 *)export::_Znwm(0x18);
    puVar3[5] = 0;
    *puVar3 = 0x1743b8;
    *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x1c) = puVar3;
    *(undefined4 **)(param1 + 0x18) = puVar3 + 3;
    uStack_38 = 2;
    uStack_28 = 0;
    auStack_20 = ZEXT816(0);
    uStack_60 = *(undefined8 *)(param1_00 + 0x118);
    uStack_58 = 0;
    auStack_50 = ZEXT816(0);
    uStack_68 = CONCAT71(uStack_37,2);
    uStack_30 = uStack_60;
    unnamed_function_7013(param1,&uStack_68);
    uStack_88 = *(undefined8 *)(param1_00 + 0x120);
    uStack_90 = CONCAT71(uStack_37,uStack_38);
    uStack_80 = uStack_28;
    auStack_78 = auStack_20;
    uStack_30 = uStack_88;
    unnamed_function_7013(param1,&uStack_90);
    uStack_b0 = *(undefined8 *)(param1_00 + 0x128);
    uStack_b8 = CONCAT71(uStack_37,uStack_38);
    uStack_a8 = uStack_28;
    auStack_a0 = auStack_20;
    uStack_30 = uStack_b0;
    unnamed_function_7013(param1,&uStack_b8);
    uStack_d8 = *(undefined8 *)(param1_00 + 0x130);
    uStack_e0 = CONCAT71(uStack_37,uStack_38);
    uStack_d0 = uStack_28;
    auStack_c8 = auStack_20;
    uStack_30 = uStack_d8;
    unnamed_function_7013(param1,&uStack_e0);
    uStack_100 = *(undefined8 *)(param1_00 + 0x138);
    uStack_108 = CONCAT71(uStack_37,uStack_38);
    uStack_f8 = uStack_28;
    auStack_f0 = auStack_20;
    uStack_30 = uStack_100;
    unnamed_function_7013(param1,&uStack_108);
    uStack_128 = *(undefined8 *)(param1_00 + 0x140);
    uStack_130 = CONCAT71(uStack_37,uStack_38);
    uStack_120 = uStack_28;
    auStack_118 = auStack_20;
    uStack_30 = uStack_128;
    unnamed_function_7013(param1,&uStack_130);
    uStack_150 = *(undefined8 *)(param1_00 + 0x148);
    uStack_158 = CONCAT71(uStack_37,uStack_38);
    uStack_148 = uStack_28;
    auStack_140 = auStack_20;
    uStack_30 = uStack_150;
    unnamed_function_7013(param1,&uStack_158);
    uStack_178 = *(undefined8 *)(param1_00 + 0x150);
    uStack_180 = CONCAT71(uStack_37,uStack_38);
    uStack_170 = uStack_28;
    auStack_168 = auStack_20;
    uStack_30 = uStack_178;
    unnamed_function_7013(param1,&uStack_180);
    uStack_1a0 = *(undefined8 *)(param1_00 + 0x158);
    uStack_1a8 = CONCAT71(uStack_37,uStack_38);
    uStack_198 = uStack_28;
    auStack_190 = auStack_20;
    uStack_30 = uStack_1a0;
    unnamed_function_7013(param1,&uStack_1a8);
    uStack_1c8 = *(undefined8 *)(param1_00 + 0x160);
    uStack_1d0 = CONCAT71(uStack_37,uStack_38);
    uStack_1c0 = uStack_28;
    auStack_1b8 = auStack_20;
    uStack_30 = uStack_1c8;
    unnamed_function_7013(param1,&uStack_1d0);
    uStack_1f0 = *(undefined8 *)(param1_00 + 0x168);
    uStack_1f8 = CONCAT71(uStack_37,uStack_38);
    uStack_1e8 = uStack_28;
    auStack_1e0 = auStack_20;
    uStack_30 = uStack_1f0;
    unnamed_function_7013(param1,&uStack_1f8);
    uStack_218 = *(undefined8 *)(param1_00 + 0x170);
    uStack_220 = CONCAT71(uStack_37,uStack_38);
    uStack_210 = uStack_28;
    auStack_208 = auStack_20;
    uStack_30 = uStack_218;
    unnamed_function_7013(param1,&uStack_220);
    uStack_240 = *(undefined8 *)(param1_00 + 0x178);
    uStack_248 = CONCAT71(uStack_37,uStack_38);
    uStack_238 = uStack_28;
    auStack_230 = auStack_20;
    uStack_30 = uStack_240;
    unnamed_function_7013(param1,&uStack_248);
    uStack_268 = *(undefined8 *)(param1_00 + 0x180);
    uStack_270 = CONCAT71(uStack_37,uStack_38);
    uStack_260 = uStack_28;
    auStack_258 = auStack_20;
    uStack_30 = uStack_268;
    unnamed_function_7013(param1,&uStack_270);
    uStack_290 = *(undefined8 *)(param1_00 + 0x188);
    uStack_298 = CONCAT71(uStack_37,uStack_38);
    uStack_288 = uStack_28;
    auStack_280 = auStack_20;
    uStack_30 = uStack_290;
    unnamed_function_7013(param1,&uStack_298);
    uStack_2b8 = *(undefined8 *)(param1_00 + 400);
    uStack_2c0 = CONCAT71(uStack_37,uStack_38);
    uStack_2b0 = uStack_28;
    auStack_2a8 = auStack_20;
    uStack_30 = uStack_2b8;
    unnamed_function_7013(param1,&uStack_2c0);
  }
  if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x800758e0:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F447_avatar_track   WASM index 447  Address 0x8007593f */

void unnamed_function_447(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint param2_00;
  uint uVar16;
  int iVar17;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  int iStack_4;
  
  uVar14 = 0;
  uStack_14 = 0x146670;
  uStack_10 = 2;
  uStack_28 = 0x200146670;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_28);
  param2_00 = (uint)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_405(&piStack_c,param2_00);
  piVar13 = piStack_8;
  piVar6 = piStack_c;
  if ((piStack_8 != (int *)0x0) && (iVar15 = piStack_8[1], piStack_8[1] = iVar15 + -1, iVar15 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
    iVar15 = piVar13[2];
    if ((iVar15 == 0) || (piVar13[2] = iVar15 + -1, iVar15 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (piVar6 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    goto code_r0x80075f9b;
  }
  if (cRam001df4a0 == '\0') {
    auRam001df48c = ZEXT816(0);
    fRam001df49c = 1.0;
    unnamed_function_14685(0x128);
    cRam001df4a0 = '\x01';
  }
  uVar9 = auRam001df48c._4_4_;
  if (auRam001df48c._4_4_ != 0) {
    uVar8 = popcnt(auRam001df48c._4_4_);
    if (uVar8 < 2) {
      uVar14 = auRam001df48c._4_4_ - 1 & param2_00;
    }
    else {
      uVar14 = param2_00;
      if (auRam001df48c._4_4_ <= param2_00) {
        uVar14 = param2_00 % auRam001df48c._4_4_;
      }
    }
    puVar12 = *(undefined4 **)(auRam001df48c._0_4_ + uVar14 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar12, piVar6 != (int *)0x0)) {
      do {
        uVar16 = piVar6[1];
        if (param2_00 == uVar16) {
          if (piVar6[2] == param2_00) goto code_r0x80075eab;
        }
        else {
          if (uVar8 < 2) {
            uVar16 = uVar16 & auRam001df48c._4_4_ - 1;
          }
          else if (auRam001df48c._4_4_ <= uVar16) {
            uVar16 = uVar16 % auRam001df48c._4_4_;
          }
          if (uVar16 != uVar14) break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
  }
  piVar6 = (int *)export::_Znwm(0x24);
  piVar6[3] = 0;
  piVar6[4] = 0;
  piVar6[2] = param2_00;
  piVar6[1] = param2_00;
  *piVar6 = 0;
  *(undefined1 (*) [16])(piVar6 + 5) = ZEXT816(0);
  piStack_8 = (int *)0x1df48c;
  iStack_4 = CONCAT31(iStack_4._1_3_,1);
  if (fRam001df49c * (float)uVar9 < (float)(auRam001df48c._12_4_ + 1)) {
    uVar14 = 2;
    uVar8 = (uint)((uVar9 & uVar9 - 1) != 0 || uVar9 < 3) | uVar9 << 1;
    uVar16 = (uint)CEIL((float)(auRam001df48c._12_4_ + 1) / fRam001df49c);
    if (uVar8 <= uVar16) {
      uVar8 = uVar16;
    }
    piStack_c = piVar6;
    if ((uVar8 != 1) && (uVar14 = uVar8, (uVar8 & uVar8 - 1) != 0)) {
      uVar14 = export::_ZNSt3__212__next_primeEm(uVar8);
      uVar9 = auRam001df48c._4_4_;
    }
    if (uVar9 < uVar14) {
code_r0x80075c67:
      if (0x3fffffff < uVar14) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      uVar7 = export::_Znwm(uVar14 << 2);
      bVar1 = false;
code_r0x80075c7f:
      iVar15 = auRam001df48c._0_4_;
      auRam001df48c._0_4_ = uVar7;
      if (iVar15 != 0) {
        unnamed_function_14769(iVar15);
      }
      auVar2 = auRam001df48c;
      iVar15 = auRam001df48c._0_4_;
      auRam001df48c._4_4_ = uVar14;
      auVar3 = auRam001df48c;
      if (!bVar1) {
        if (uVar14 << 2 != 0) {
          memory_fill(0,uVar14 << 2,0,auRam001df48c._0_4_);
        }
        auRam001df48c._8_4_ = auVar2._8_4_;
        piVar13 = auRam001df48c._8_4_;
        if (auRam001df48c._8_4_ != (int *)0x0) {
          uVar9 = auRam001df48c._8_4_[1];
          uVar8 = popcnt(uVar14);
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar14 - 1;
          }
          else if (uVar14 <= uVar9) {
            uVar9 = uVar9 % uVar14;
          }
          auRam001df48c = auVar3;
          *(undefined4 *)(auRam001df48c._0_4_ + uVar9 * 4) = 0x1df494;
          piVar10 = (int *)*piVar13;
          auVar3 = auRam001df48c;
          if (piVar10 != (int *)0x0) {
            do {
              uVar16 = piVar10[1];
              if (uVar8 < 2) {
                uVar16 = uVar16 & uVar14 - 1;
              }
              else if (uVar14 <= uVar16) {
                uVar16 = uVar16 % uVar14;
              }
              piVar4 = piVar10;
              if (uVar16 != uVar9) {
                piVar11 = (int *)(iVar15 + uVar16 * 4);
                if (*piVar11 == 0) {
                  *piVar11 = (int)piVar13;
                  uVar9 = uVar16;
                }
                else {
                  *piVar13 = *piVar10;
                  *piVar10 = *(int *)*piVar11;
                  *(int **)*piVar11 = piVar10;
                  piVar4 = piVar13;
                }
              }
              piVar10 = (int *)*piVar4;
              piVar13 = piVar4;
              auVar3 = auRam001df48c;
            } while (piVar10 != (int *)0x0);
          }
        }
      }
    }
    else {
      auVar3 = auRam001df48c;
      if (uVar14 < uVar9) {
        uVar8 = (uint)CEIL((float)auRam001df48c._12_4_ / fRam001df49c);
        if ((uVar9 < 3) || (uVar16 = popcnt(uVar9), 1 < uVar16)) {
          uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
        }
        else {
          iVar15 = clz(uVar8 - 1);
          if (1 < uVar8) {
            uVar8 = 1 << (0x20U - iVar15 & 0x1f);
          }
        }
        if (uVar14 <= uVar8) {
          uVar14 = uVar8;
        }
        auVar3 = auRam001df48c;
        if (uVar14 < uVar9) {
          if (uVar14 != 0) goto code_r0x80075c67;
          uVar14 = 0;
          uVar7 = 0;
          bVar1 = true;
          goto code_r0x80075c7f;
        }
      }
    }
    auRam001df48c = auVar3;
    uVar9 = auRam001df48c._4_4_;
    if ((auRam001df48c._4_4_ & auRam001df48c._4_4_ - 1) == 0) {
      uVar14 = auRam001df48c._4_4_ - 1 & param2_00;
    }
    else {
      uVar14 = param2_00;
      if (auRam001df48c._4_4_ <= param2_00) {
        uVar14 = param2_00 % auRam001df48c._4_4_;
      }
    }
  }
  iVar15 = auRam001df48c._0_4_;
  puVar12 = (undefined4 *)(auRam001df48c._0_4_ + uVar14 * 4);
  piVar13 = (int *)*puVar12;
  if (piVar13 == (int *)0x0) {
    *piVar6 = (int)auRam001df48c._8_4_;
    auRam001df48c._8_4_ = piVar6;
    *puVar12 = 0x1df494;
    if (*piVar6 != 0) {
      uVar14 = *(uint *)(*piVar6 + 4);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar14 = uVar14 & uVar9 - 1;
      }
      else if (uVar9 <= uVar14) {
        uVar14 = uVar14 % uVar9;
      }
      *(int **)(iVar15 + uVar14 * 4) = piVar6;
    }
  }
  else {
    *piVar6 = *piVar13;
    *piVar13 = (int)piVar6;
  }
  auRam001df48c._12_4_ = auRam001df48c._12_4_ + 1;
  piStack_c = (int *)0x0;
  unnamed_function_491(&piStack_c);
code_r0x80075eab:
  uStack_18 = 5;
  uStack_1c = 0x135a1d;
  uStack_30 = 0x500135a1d;
  uVar7 = unnamed_function_7014(param3,&uStack_30);
  unnamed_function_503(&piStack_c,uVar7);
  iVar15 = piVar6[3];
  if (iVar15 != 0) {
    iVar17 = iVar15;
    if (piVar6[4] != 0) {
      iVar17 = piVar6[4] * 0xc;
      do {
        if (*(char *)(iVar17 + iVar15 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar17 + iVar15 + -0xc));
        }
        iVar17 = iVar17 + -0xc;
      } while (iVar17 != 0);
      iVar17 = piVar6[3];
    }
    piVar6[4] = (iVar15 - iVar17) / 0xc;
    unnamed_function_14769(iVar17);
  }
  piVar6[3] = (int)piStack_c;
  piVar6[4] = (int)piStack_8;
  piVar6[5] = iStack_4;
  piStack_c = (int *)0x0;
  unnamed_function_510(piVar6 + 6,(int)piStack_8 << 2,&piStack_c);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
code_r0x80075f9b:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F448_avatar_setFarLod   WASM index 448  Address 0x80075fc3 */

void unnamed_function_448(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 2;
    uStack_10 = 0x13a1d1;
    uStack_18 = 0x20013a1d1;
    uVar1 = unnamed_function_7014(param3,&uStack_18);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_754(iStack_8,uVar1);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F449_avatar_prebakeFarLod   WASM index 449  Address 0x800760af */

void unnamed_function_449(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  uint uVar2;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    unnamed_function_755(iStack_8);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar2 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar2 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar2 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F450_avatar_setDetailFar   WASM index 450  Address 0x80076171 */

void unnamed_function_450(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 != 0) {
    uStack_c = 3;
    uStack_10 = 0x1381bf;
    uStack_18 = 0x3001381bf;
    uVar1 = unnamed_function_7014(param3,&uStack_18);
    uVar1 = unnamed_function_7010(uVar1);
    unnamed_function_753(iStack_8,uVar1);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F451_avatar_setTrail   WASM index 451  Address 0x8007625d */

void unnamed_function_451(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 (*param1_00) [16];
  int iVar3;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 3;
    uStack_18 = 0x13ff51;
    uStack_20 = 0x30013ff51;
    param1_00 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_20);
    iVar3 = unnamed_function_7010(param1_00);
    if (iVar3 == 0) {
      uStack_28 = 0;
      _auStack_38 = ZEXT816(0);
      auStack_48 = ZEXT816(0);
    }
    else {
      auStack_48 = *param1_00;
      iVar3 = *(int *)(param1_00[1] + 4);
      auStack_38 = *(undefined1 (*) [8])param1_00[1];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      uStack_30 = *(undefined4 *)(param1_00[1] + 8);
      piStack_2c = *(int **)(param1_00[1] + 0xc);
      if (piStack_2c != (int *)0x0) {
        *(int *)((int)piStack_2c + 4) = *(int *)((int)piStack_2c + 4) + 1;
      }
      iVar3 = *(int *)(param1_00[2] + 4);
      uStack_28 = *(undefined8 *)param1_00[2];
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
    }
    unnamed_function_241(iStack_8 + 0x140,auStack_48);
    piVar2 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_38._4_4_;
    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(auStack_38._4_4_);
      iVar3 = *(int *)(uVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    unnamed_function_1511(auStack_10,iStack_8);
    unnamed_function_495(param1,auStack_10);
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar3 = piStack_c[2];
      if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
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



/* F452_avatar_swordTrail   WASM index 452  Address 0x80076589 */

void unnamed_function_452(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  int iVar1;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_c = 2;
    uStack_10 = 0x13a1d1;
    uStack_18 = 0x20013a1d1;
    param1_00 = unnamed_function_7014(param3,&uStack_18);
    iVar1 = unnamed_function_7010(param1_00);
    if (iVar1 == 0) {
      unnamed_function_750(iStack_8);
    }
    else {
      unnamed_function_749(iStack_8);
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F453_avatar_guardReport   WASM index 453  Address 0x8007669c */

void unnamed_function_453(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_18;
  undefined4 uStack_10;
  int iStack_8;
  int *piStack_4;
  
  unnamed_function_493(&iStack_8,param3);
  if (iStack_8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_650(&uStack_18,iStack_8);
    *(undefined8 *)(*param1 + 8) = 0;
    (*param1)[0] = 3;
    puVar1 = (undefined4 *)export::_Znwm(0x18);
    *puVar1 = 0x174328;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined4 **)(param1[1] + 4) = puVar1;
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined8 *)(puVar1 + 3) = uStack_18;
    puVar1[5] = uStack_10;
    *(undefined4 **)param1[1] = puVar1 + 3;
    uStack_18 = 0;
    uStack_10 = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F454_avatar_statics   WASM index 454  Address 0x800767cf */

void unnamed_function_454(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_3f0 [16];
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  double dStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  double dStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  double dStack_358;
  undefined8 uStack_350;
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  double dStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  double dStack_2f8;
  undefined8 uStack_2f0;
  undefined1 auStack_2e8 [16];
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  double dStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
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
  int iStack_1f8;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined8 uStack_1e8;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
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
  double dStack_188;
  undefined8 uStack_180;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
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
  
  uStack_4 = 7;
  uStack_8 = 0x13ac4b;
  uStack_208 = 0x70013ac4b;
  iVar1 = unnamed_function_7015(param3,&uStack_208);
  if (iVar1 != 0) {
    uStack_c = 7;
    uStack_10 = 0x13ac4b;
    uStack_210 = 0x70013ac4b;
    uVar2 = unnamed_function_7014(param3,&uStack_210);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001dd189 = (byte)uVar2;
  }
  uStack_14 = 5;
  uStack_18 = 0x13abca;
  uStack_218 = 0x50013abca;
  iVar1 = unnamed_function_7015(param3,&uStack_218);
  if (iVar1 != 0) {
    uStack_1c = 5;
    uStack_20 = 0x13abca;
    uStack_220 = 0x50013abca;
    uVar2 = unnamed_function_7014(param3,&uStack_220);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001dd18a = (byte)uVar2;
  }
  uStack_24 = 5;
  uStack_28 = 0x13ac17;
  uStack_228 = 0x50013ac17;
  iVar1 = unnamed_function_7015(param3,&uStack_228);
  if (iVar1 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x13ac17;
    uStack_230 = 0x50013ac17;
    uVar2 = unnamed_function_7014(param3,&uStack_230);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001dd199 = (byte)uVar2;
  }
  uStack_34 = 7;
  uStack_38 = 0x13b3cb;
  uStack_238 = 0x70013b3cb;
  iVar1 = unnamed_function_7015(param3,&uStack_238);
  if (iVar1 != 0) {
    uStack_3c = 7;
    uStack_40 = 0x13b3cb;
    uStack_240 = 0x70013b3cb;
    uVar2 = unnamed_function_7014(param3,&uStack_240);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001dd198 = (byte)uVar2;
  }
  uStack_44 = 9;
  uStack_48 = 0x13ff14;
  uStack_248 = 0x90013ff14;
  iVar1 = unnamed_function_7015(param3,&uStack_248);
  if (iVar1 != 0) {
    uStack_4c = 9;
    uStack_50 = 0x13ff14;
    uStack_250 = 0x90013ff14;
    uVar2 = unnamed_function_7014(param3,&uStack_250);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001dd188 = (byte)uVar2;
  }
  uStack_54 = 9;
  uStack_58 = 0x145cf7;
  uStack_258 = 0x900145cf7;
  iVar1 = unnamed_function_7015(param3,&uStack_258);
  if (iVar1 != 0) {
    uStack_5c = 9;
    uStack_60 = 0x145cf7;
    uStack_260 = 0x900145cf7;
    uVar2 = unnamed_function_7014(param3,&uStack_260);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001df4ba = (byte)uVar2;
  }
  uStack_64 = 9;
  uStack_68 = 0x130e7a;
  uStack_268 = 0x900130e7a;
  iVar1 = unnamed_function_7015(param3,&uStack_268);
  if (iVar1 != 0) {
    uStack_6c = 9;
    uStack_70 = 0x130e7a;
    uStack_270 = 0x900130e7a;
    uVar2 = unnamed_function_7014(param3,&uStack_270);
    uVar2 = unnamed_function_7010(uVar2);
    bRam001df4b9 = (byte)uVar2;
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
  uStack_74 = 7;
  uStack_78 = 0x13ac4b;
  uStack_a0 = 1;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  dStack_298 = (double)bRam001dd189;
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  uStack_278 = 0x70013ac4b;
  uStack_2a0 = CONCAT71(uStack_9f,1);
  dStack_98 = dStack_298;
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  uStack_a4 = 5;
  uStack_a8 = 0x13abca;
  uStack_d0 = 1;
  uStack_c0 = 0;
  auStack_b8 = ZEXT816(0);
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  dStack_2c8 = (double)bRam001dd18a;
  uStack_2a8 = 0x50013abca;
  uStack_2d0 = CONCAT71(uStack_cf,1);
  dStack_c8 = dStack_2c8;
  unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  uStack_d4 = 5;
  uStack_d8 = 0x13ac17;
  uStack_100 = 1;
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  dStack_2f8 = (double)bRam001dd199;
  uStack_2d8 = 0x50013ac17;
  uStack_300 = CONCAT71(uStack_ff,1);
  dStack_f8 = dStack_2f8;
  unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  uStack_104 = 7;
  uStack_108 = 0x13b3cb;
  uStack_130 = 1;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_320 = 0;
  auStack_318 = ZEXT816(0);
  dStack_328 = (double)bRam001dd198;
  uStack_308 = 0x70013b3cb;
  uStack_330 = CONCAT71(uStack_12f,1);
  dStack_128 = dStack_328;
  unnamed_function_7016(param1,&uStack_308,&uStack_330);
  uStack_134 = 9;
  uStack_138 = 0x13ff14;
  uStack_160 = 1;
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_350 = 0;
  auStack_348 = ZEXT816(0);
  dStack_358 = (double)bRam001dd188;
  uStack_338 = 0x90013ff14;
  uStack_360 = CONCAT71(uStack_15f,1);
  dStack_158 = dStack_358;
  unnamed_function_7016(param1,&uStack_338,&uStack_360);
  uStack_164 = 9;
  uStack_168 = 0x145cf7;
  uStack_190 = 1;
  uStack_180 = 0;
  auStack_178 = ZEXT816(0);
  uStack_380 = 0;
  auStack_378 = ZEXT816(0);
  dStack_388 = (double)bRam001df4ba;
  uStack_368 = 0x900145cf7;
  uStack_390 = CONCAT71(uStack_18f,1);
  dStack_188 = dStack_388;
  unnamed_function_7016(param1,&uStack_368,&uStack_390);
  uStack_194 = 9;
  uStack_198 = 0x130e7a;
  uStack_1c0 = 1;
  uStack_1b0 = 0;
  auStack_1a8 = ZEXT816(0);
  uStack_3b0 = 0;
  auStack_3a8 = ZEXT816(0);
  dStack_3b8 = (double)bRam001df4b9;
  uStack_398 = 0x900130e7a;
  uStack_3c0 = CONCAT71(uStack_1bf,1);
  dStack_1b8 = dStack_3b8;
  unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  uStack_1c4 = 10;
  uStack_1c8 = 0x146509;
  if (iRam001dd194 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_200,uRam001dd18c,uRam001dd190);
  }
  else {
    iStack_1f8 = iRam001dd194;
    uStack_200 = CONCAT44(uRam001dd190,uRam001dd18c);
  }
  uStack_1e8 = 0;
  uStack_1f0 = 3;
  puStack_1dc = (undefined4 *)export::_Znwm(0x18);
  *puStack_1dc = 0x174328;
  *(undefined8 *)(puStack_1dc + 1) = 0;
  puStack_1dc[5] = iStack_1f8;
  *(undefined8 *)(puStack_1dc + 3) = uStack_200;
  auStack_3d8 = ZEXT816(0);
  puStack_1e0 = puStack_1dc + 3;
  uStack_200 = 0;
  iStack_1f8 = 0;
  auStack_3f0._1_7_ = uStack_1ef;
  auStack_3f0[0] = uStack_1f0;
  auStack_3f0._8_8_ = uStack_1e8;
  uStack_3c8 = CONCAT44(uStack_1c4,uStack_1c8);
  uStack_3e0 = CONCAT44(puStack_1dc,puStack_1e0);
  auStack_1d8 = auStack_3d8;
  unnamed_function_7016(param1,&uStack_3c8,auStack_3f0);
  if (iStack_1f8 < 0) {
    unnamed_function_14769((undefined4)uStack_200);
  }
  return;
}



/* F455_avatar_simParams   WASM index 455  Address 0x8007707c */

void unnamed_function_455(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 param1_00;
  undefined8 uVar5;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  ulonglong uStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 auStack_50 [20];
  
  iVar4 = 0;
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  auStack_50[0x11] = 0x1dd5c0;
  auStack_50[0x10] = 0x148438;
  auStack_50[0xf] = 0x1dd5b8;
  auStack_50[0xe] = 0x13a2f5;
  auStack_50[0xd] = 0x1dd5b0;
  auStack_50[0xc] = 0x133b3b;
  auStack_50[0xb] = 0x1dd5a8;
  auStack_50[10] = 0x134d7b;
  auStack_50[9] = 0x1dd5a0;
  auStack_50[8] = 0x146225;
  auStack_50[7] = 0x1dd598;
  auStack_50[6] = 0x144dcf;
  auStack_50[5] = 0x1dd590;
  auStack_50[4] = 0x13b95d;
  auStack_50[3] = 0x1dd588;
  auStack_50[2] = 0x13fc07;
  auStack_50[1] = 0x1dd580;
  auStack_50[0] = 0x12e289;
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  do {
    param1_00 = *(undefined4 *)((int)auStack_50 + iVar4);
    uStack_58 = param1_00;
    uStack_54 = unnamed_function_14745(param1_00);
    uStack_a0 = CONCAT44(uStack_54,uStack_58);
    iVar2 = unnamed_function_7015(param3,&uStack_a0);
    if (iVar2 != 0) {
      uStack_60 = param1_00;
      uStack_5c = unnamed_function_14745(param1_00);
      uStack_a8 = CONCAT44(uStack_5c,uStack_60);
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_a8);
      if (*pcVar3 == '\x02') {
        uStack_68 = param1_00;
        uStack_64 = unnamed_function_14745(param1_00);
        uStack_b0 = CONCAT44(uStack_64,uStack_68);
        pcVar3 = (char *)unnamed_function_7014(param3,&uStack_b0);
        uVar5 = *(undefined8 *)(pcVar3 + 8);
        if (1 < (byte)(*pcVar3 - 1U)) {
          uVar5 = 0;
        }
        **(undefined8 **)((int)auStack_50 + iVar4 + 4) = uVar5;
      }
    }
    uStack_70 = param1_00;
    uStack_6c = unnamed_function_14745(param1_00);
    uStack_88 = 0;
    auStack_c8 = ZEXT816(0);
    uStack_98 = 2;
    uStack_90 = **(ulonglong **)((int)auStack_50 + iVar4 + 4);
    uStack_b8 = CONCAT44(uStack_6c,uStack_70);
    uStack_e0 = CONCAT71(uStack_97,2);
    auStack_d8._8_8_ = 0;
    auStack_d8._0_8_ = uStack_90;
    auStack_80 = auStack_c8;
    unnamed_function_7016(param1,&uStack_b8,&uStack_e0);
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0x48);
  return;
}



/* F456_avatar_pressParams   WASM index 456  Address 0x80077317 */

void unnamed_function_456(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 param1_00;
  undefined8 uVar5;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  ulonglong uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [32];
  
  iVar4 = 0;
  auStack_80[0x1d] = 0x1de130;
  auStack_80[0x1c] = 0x1452c2;
  auStack_80[0x1b] = 0x1de128;
  auStack_80[0x1a] = 0x13ca34;
  auStack_80[0x19] = 0x1de120;
  auStack_80[0x18] = 0x143f4e;
  auStack_80[0x17] = 0x1de118;
  auStack_80[0x16] = 0x13cd64;
  auStack_80[0x15] = 0x1de110;
  auStack_80[0x14] = 0x13b2be;
  auStack_80[0x13] = 0x1de108;
  auStack_80[0x12] = 0x13fe4c;
  auStack_80[0x11] = 0x1de100;
  auStack_80[0x10] = 0x145306;
  auStack_80[0xf] = 0x1de0f8;
  auStack_80[0xe] = 0x140a43;
  auStack_80[0xd] = 0x1de0f0;
  auStack_80[0xc] = 0x13893a;
  auStack_80[0xb] = 0x1de0e8;
  auStack_80[10] = 0x13a2f5;
  auStack_80[9] = 0x1de0e0;
  auStack_80[8] = 0x144dc0;
  auStack_80[7] = 0x1de0d8;
  auStack_80[6] = 0x13d6d6;
  auStack_80[5] = 0x1de0d0;
  auStack_80[4] = 0x13da6e;
  auStack_80[3] = 0x1de0c8;
  auStack_80[2] = 0x138e32;
  auStack_80[1] = 0x1de0c0;
  auStack_80[0] = 0x13a1d1;
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  do {
    param1_00 = *(undefined4 *)((int)auStack_80 + iVar4);
    uStack_88 = param1_00;
    uStack_84 = unnamed_function_14745(param1_00);
    uStack_d0 = CONCAT44(uStack_84,uStack_88);
    iVar2 = unnamed_function_7015(param3,&uStack_d0);
    if (iVar2 != 0) {
      uStack_90 = param1_00;
      uStack_8c = unnamed_function_14745(param1_00);
      uStack_d8 = CONCAT44(uStack_8c,uStack_90);
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_d8);
      if (*pcVar3 == '\x02') {
        uStack_98 = param1_00;
        uStack_94 = unnamed_function_14745(param1_00);
        uStack_e0 = CONCAT44(uStack_94,uStack_98);
        pcVar3 = (char *)unnamed_function_7014(param3,&uStack_e0);
        uVar5 = *(undefined8 *)(pcVar3 + 8);
        if (1 < (byte)(*pcVar3 - 1U)) {
          uVar5 = 0;
        }
        **(undefined8 **)((int)auStack_80 + iVar4 + 4) = uVar5;
      }
    }
    uStack_a0 = param1_00;
    uStack_9c = unnamed_function_14745(param1_00);
    uStack_b8 = 0;
    auStack_f8 = ZEXT816(0);
    uStack_c8 = 2;
    uStack_c0 = **(ulonglong **)((int)auStack_80 + iVar4 + 4);
    uStack_e8 = CONCAT44(uStack_9c,uStack_a0);
    uStack_110 = CONCAT71(uStack_c7,2);
    auStack_108._8_8_ = 0;
    auStack_108._0_8_ = uStack_c0;
    auStack_b0 = auStack_f8;
    unnamed_function_7016(param1,&uStack_e8,&uStack_110);
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0x78);
  return;
}



/* F457_avatar_stepCloth   WASM index 457  Address 0x80077635 */

void unnamed_function_457(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_671();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F458_avatar_stats   WASM index 458  Address 0x80077671 */

void unnamed_function_458(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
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
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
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
  
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  puVar1[5] = 0;
  *puVar1 = 0x174360;
  *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar1;
  *(undefined4 **)(param1 + 0x20) = puVar1 + 3;
  uStack_4 = 5;
  uStack_8 = 0x1360f5;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_28 = uRam001df500;
  uStack_238 = uRam001df500;
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_218 = 0x5001360f5;
  uStack_240 = CONCAT71(uStack_2f,2);
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  uStack_34 = 6;
  uStack_38 = 0x1363e9;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_260 = 0;
  auStack_258 = ZEXT816(0);
  uStack_58 = uRam001df508;
  uStack_268 = uRam001df508;
  uStack_248 = 0x6001363e9;
  uStack_270 = CONCAT71(uStack_5f,2);
  unnamed_function_7016(param1,&uStack_248,&uStack_270);
  uStack_64 = 8;
  uStack_68 = 0x1363bc;
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_290 = 0;
  auStack_288 = ZEXT816(0);
  uStack_88 = uRam001df510;
  uStack_298 = uRam001df510;
  uStack_278 = 0x8001363bc;
  uStack_2a0 = CONCAT71(uStack_8f,2);
  unnamed_function_7016(param1,&uStack_278,&uStack_2a0);
  uStack_94 = 7;
  uStack_98 = 0x1363cc;
  uStack_c0 = 2;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_2c0 = 0;
  auStack_2b8 = ZEXT816(0);
  uStack_b8 = uRam001df518;
  uStack_2c8 = uRam001df518;
  uStack_2a8 = 0x7001363cc;
  uStack_2d0 = CONCAT71(uStack_bf,2);
  unnamed_function_7016(param1,&uStack_2a8,&uStack_2d0);
  uStack_c4 = 5;
  uStack_c8 = 0x136382;
  uStack_f0 = 2;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_2f0 = 0;
  auStack_2e8 = ZEXT816(0);
  uStack_e8 = uRam001df520;
  uStack_2f8 = uRam001df520;
  uStack_2d8 = 0x500136382;
  uStack_300 = CONCAT71(uStack_ef,2);
  unnamed_function_7016(param1,&uStack_2d8,&uStack_300);
  uStack_f4 = 8;
  uStack_f8 = 0x136367;
  uStack_120 = 2;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_320 = 0;
  auStack_318 = ZEXT816(0);
  uStack_118 = uRam001df528;
  uStack_328 = uRam001df528;
  uStack_308 = 0x800136367;
  uStack_330 = CONCAT71(uStack_11f,2);
  unnamed_function_7016(param1,&uStack_308,&uStack_330);
  uStack_124 = 8;
  uStack_128 = 0x13635e;
  uStack_150 = 2;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_350 = 0;
  auStack_348 = ZEXT816(0);
  uStack_148 = uRam001df530;
  uStack_358 = uRam001df530;
  uStack_338 = 0x80013635e;
  uStack_360 = CONCAT71(uStack_14f,2);
  unnamed_function_7016(param1,&uStack_338,&uStack_360);
  uStack_154 = 0xc;
  uStack_158 = 0x1363d4;
  uStack_180 = 2;
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_380 = 0;
  auStack_378 = ZEXT816(0);
  uStack_178 = uRam001df538;
  uStack_388 = uRam001df538;
  uStack_368 = 0xc001363d4;
  uStack_390 = CONCAT71(uStack_17f,2);
  unnamed_function_7016(param1,&uStack_368,&uStack_390);
  uStack_184 = 10;
  uStack_188 = 0x136388;
  uStack_1b0 = 2;
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_3b0 = 0;
  auStack_3a8 = ZEXT816(0);
  uStack_1a8 = uRam001df540;
  uStack_3b8 = uRam001df540;
  uStack_398 = 0xa00136388;
  uStack_3c0 = CONCAT71(uStack_1af,2);
  unnamed_function_7016(param1,&uStack_398,&uStack_3c0);
  uStack_1b4 = 10;
  uStack_1b8 = 0x1363a9;
  uStack_1e0 = 2;
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_3e0 = 0;
  auStack_3d8 = ZEXT816(0);
  uStack_1d8 = uRam001df548;
  uStack_3e8 = uRam001df548;
  uStack_3c8 = 0xa001363a9;
  uStack_3f0 = CONCAT71(uStack_1df,2);
  unnamed_function_7016(param1,&uStack_3c8,&uStack_3f0);
  uStack_1e4 = 6;
  uStack_1e8 = 0x1359a3;
  uStack_210 = 2;
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  uStack_410 = 0;
  auStack_408 = ZEXT816(0);
  uStack_208 = uRam001df550;
  uStack_418 = uRam001df550;
  uStack_3f8 = 0x6001359a3;
  uStack_420 = CONCAT71(uStack_20f,2);
  unnamed_function_7016(param1,&uStack_3f8,&uStack_420);
  return;
}



/* F459_avatar_dropOverlaySkin   WASM index 459  Address 0x80077daf */

/* WARNING: Removing unreachable block (ram,0x80078065) */
/* WARNING: Removing unreachable block (ram,0x800782ab) */
/* WARNING: Type propagation algorithm not settling */

void unnamed_function_459(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined4 *******pppppppuVar9;
  int *piVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char cVar16;
  char cVar17;
  short sVar18;
  char acStack_3e [2];
  undefined4 *******pppppppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_14 = 4;
  uStack_18 = 0x1439bf;
  uStack_30 = 0x4001439bf;
  pcVar8 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar11 = *(undefined8 **)(pcVar8 + 0x10);
  if (*pcVar8 != '\x03') {
    puVar11 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_8 = *(int *)(puVar11 + 1);
    uStack_10 = *puVar11;
  }
  if (cRam001df5a0 == '\0') {
    _auRam001df58c = ZEXT216(0);
    uRam001df59c = 0x3f800000;
    unnamed_function_14685(400);
    cRam001df5a0 = '\x01';
  }
  piVar10 = (int *)auRam001df58c._8_4_;
joined_r0x80077e99:
  do {
    if (piVar10 == (int *)0x0) break;
    uStack_8._3_1_ = (char)((uint)uStack_8 >> 0x18);
    iVar7 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
    if (iVar7 != 0) {
      uVar12 = iVar7 + 1;
      if (0x7fffffee < uVar12) goto code_r0x800782e0;
      if (uVar12 < 0xb) {
        uStack_34 = CONCAT13((char)uVar12,(undefined3)uStack_34);
        pppppppuVar9 = &pppppppuStack_3c;
      }
      else {
        pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
        uStack_34 = (uVar12 & 0x7ffffff0) + 0x80000010;
        pppppppuStack_3c = pppppppuVar9;
        uStack_38 = uVar12;
      }
      if (iVar7 != 0) {
        memory_copy(0,0,iVar7,&uStack_10,pppppppuVar9);
      }
      *(undefined2 *)(iVar7 + (int)pppppppuVar9) = 0x7c;
      uVar12 = CONCAT22(uStack_34._3_1_ >> 7,(short)uStack_34._3_1_);
      bVar2 = uVar12 == 0;
      if (uVar12 != 0) {
        uVar3 = piVar10[3];
        cVar17 = (char)((uint)uVar3 >> 8);
        sVar18 = (short)((uint)uVar3 >> 0x10);
        cVar1 = *(char *)((int)piVar10 + 0x13);
        cVar16 = (char)uVar3;
        if (-1 < cVar1) {
          cVar17 = cVar1 >> 7;
          sVar18 = (short)(cVar1 >> 7);
          cVar16 = cVar1;
        }
        uVar13 = uVar12;
        if (CONCAT22(sVar18,CONCAT11(cVar17,cVar16)) <= uVar12) {
          uVar13 = CONCAT22(sVar18,CONCAT11(cVar17,cVar16));
        }
        if ((int)uVar12 <= (int)uVar13) {
          pcVar8 = (char *)piVar10[2];
          if (-1 < cVar1) {
            pcVar8 = (char *)(piVar10 + 2);
          }
          pcVar14 = pcVar8 + uVar13;
          uVar4 = uVar12 - 1;
          pcVar15 = pcVar14;
          if (uVar4 != uVar13) {
            pcVar6 = pcVar14;
            do {
              while (pcVar5 = pcVar6 + -1, acStack_3e[uVar12 + 1] == *pcVar5) {
                if (uVar4 == 0) {
code_r0x8007803d:
                  pcVar15 = pcVar6 + -uVar12;
                  goto code_r0x80078050;
                }
                iVar7 = 0;
                while (pcVar6[iVar7 + -2] == acStack_3e[iVar7 + uVar12]) {
                  iVar7 = iVar7 + -1;
                  if (1 - uVar12 == iVar7) goto code_r0x8007803d;
                }
                pcVar6 = pcVar5;
                if (pcVar5 == pcVar8 + uVar4) goto code_r0x80078050;
              }
              pcVar6 = pcVar5;
            } while (pcVar5 != pcVar8 + uVar4);
          }
code_r0x80078050:
          bVar2 = pcVar15 == pcVar8 && pcVar15 != pcVar14;
        }
      }
      if (!bVar2) {
        piVar10 = (int *)*piVar10;
        goto joined_r0x80077e99;
      }
    }
    piVar10 = (int *)unnamed_function_175(0x1df58c,piVar10);
  } while( true );
  if (cRam001df5b8 == '\0') {
    _auRam001df5a4 = ZEXT216(0);
    uRam001df5b4 = 0x3f800000;
    unnamed_function_14685(0x191);
    cRam001df5b8 = '\x01';
  }
  piVar10 = (int *)auRam001df5a4._8_4_;
  do {
    while( true ) {
      if (piVar10 == (int *)0x0) {
        if (uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
        *(undefined8 *)(param1 + 0x10) = 0;
        *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
        *param1 = 1;
        *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
        return;
      }
      uStack_8._3_1_ = (char)((uint)uStack_8 >> 0x18);
      iVar7 = CONCAT22(uStack_8._3_1_ >> 7,(short)uStack_8._3_1_);
      if (iVar7 != 0) break;
code_r0x800782bd:
      piVar10 = (int *)unnamed_function_175(0x1df5a4,piVar10);
    }
    uVar12 = iVar7 + 1;
    if (0x7fffffee < uVar12) {
code_r0x800782e0:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar12 < 0xb) {
      uStack_34 = CONCAT13((char)uVar12,(undefined3)uStack_34);
      pppppppuVar9 = &pppppppuStack_3c;
    }
    else {
      pppppppuVar9 = (undefined4 *******)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_34 = (uVar12 & 0x7ffffff0) + 0x80000010;
      pppppppuStack_3c = pppppppuVar9;
      uStack_38 = uVar12;
    }
    if (iVar7 != 0) {
      memory_copy(0,0,iVar7,&uStack_10,pppppppuVar9);
    }
    *(undefined2 *)(iVar7 + (int)pppppppuVar9) = 0x7c;
    uVar12 = CONCAT22(uStack_34._3_1_ >> 7,(short)uStack_34._3_1_);
    bVar2 = uVar12 == 0;
    if (uVar12 != 0) {
      uVar3 = piVar10[3];
      cVar17 = (char)((uint)uVar3 >> 8);
      sVar18 = (short)((uint)uVar3 >> 0x10);
      cVar1 = *(char *)((int)piVar10 + 0x13);
      cVar16 = (char)uVar3;
      if (-1 < cVar1) {
        cVar17 = cVar1 >> 7;
        sVar18 = (short)(cVar1 >> 7);
        cVar16 = cVar1;
      }
      uVar13 = uVar12;
      if (CONCAT22(sVar18,CONCAT11(cVar17,cVar16)) <= uVar12) {
        uVar13 = CONCAT22(sVar18,CONCAT11(cVar17,cVar16));
      }
      if ((int)uVar12 <= (int)uVar13) {
        pcVar8 = (char *)piVar10[2];
        if (-1 < cVar1) {
          pcVar8 = (char *)(piVar10 + 2);
        }
        pcVar14 = pcVar8 + uVar13;
        uVar4 = uVar12 - 1;
        pcVar15 = pcVar14;
        if (uVar4 != uVar13) {
          pcVar6 = pcVar14;
          do {
            while (pcVar5 = pcVar6 + -1, acStack_3e[uVar12 + 1] == *pcVar5) {
              if (uVar4 == 0) {
code_r0x80078283:
                pcVar15 = pcVar6 + -uVar12;
                goto code_r0x80078296;
              }
              iVar7 = 0;
              while (pcVar6[iVar7 + -2] == acStack_3e[iVar7 + uVar12]) {
                iVar7 = iVar7 + -1;
                if (1 - uVar12 == iVar7) goto code_r0x80078283;
              }
              pcVar6 = pcVar5;
              if (pcVar5 == pcVar8 + uVar4) goto code_r0x80078296;
            }
            pcVar6 = pcVar5;
          } while (pcVar5 != pcVar8 + uVar4);
        }
code_r0x80078296:
        bVar2 = pcVar15 == pcVar8 && pcVar15 != pcVar14;
      }
    }
    if (bVar2) goto code_r0x800782bd;
    piVar10 = (int *)*piVar10;
  } while( true );
}



/* F460_avatar_setTextureCap   WASM index 460  Address 0x8007833d */

void unnamed_function_460(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12f085;
  uStack_4 = 2;
  uStack_10 = 0x20012f085;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  iRam001df8a4 = (int)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    iRam001df8a4 = 0;
  }
  if (iRam001df8a4 < 1) {
    iRam001df8a4 = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F461_avatar_setAnisotropy   WASM index 461  Address 0x800783d4 */

void unnamed_function_461(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13ad0c;
  uStack_10 = 0x10013ad0c;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  iVar2 = (int)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    iVar2 = 0;
  }
  iRam001dd6c8 = 1;
  if (1 < iVar2) {
    iRam001dd6c8 = iVar2;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F462_avatar_sweepTextures   WASM index 462  Address 0x8007846b */

/* WARNING: Removing unreachable block (ram,0x80078677) */

void unnamed_function_462(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  double dVar13;
  int param1_00;
  int param1_01;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uStack_100;
  undefined2 uStack_f8;
  undefined2 uStack_f6;
  undefined8 *puStack_f0;
  int aiStack_ec [2];
  int iStack_e4;
  undefined8 uStack_e0;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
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
  int iStack_10;
  double dStack_8;
  
  iVar9 = 0;
  dVar16 = 0.0;
  uStack_14 = 6;
  uStack_18 = 0x1363c5;
  uStack_80 = 0x6001363c5;
  pcVar10 = (char *)unnamed_function_7014(param3,&uStack_80);
  dVar14 = *(double *)(pcVar10 + 8);
  if (1 < (byte)(*pcVar10 - 1U)) {
    dVar14 = 0.0;
  }
  dVar13 = import::h::now();
  uVar4 = uRam00130613;
  if (piRam001df898 != (int *)0x1df89c) {
    uVar2 = CONCAT31(uRam00130617,uRam00130613._3_1_);
    piVar8 = piRam001df898;
    do {
      param1_00 = piVar8[7];
      uStack_f6 = CONCAT11(7,(undefined1)uStack_f6);
      uStack_100._0_3_ = (undefined3)uVar4;
      uVar5 = (undefined3)uStack_100;
      uStack_100._0_7_ = CONCAT43(uVar2,(undefined3)uStack_100);
      uStack_100 = (ulonglong)(uint7)uStack_100;
      bVar1 = true;
      param1_01 = param1_00 + 0x108;
      iVar11 = unnamed_function_172(param1_01,&uStack_100);
      if (iVar11 != 0) {
        bVar1 = *(double *)(iVar11 + 0x18) == 0.0;
      }
      if (uStack_f6 < 0) {
        unnamed_function_14769((undefined4)uStack_100);
      }
      if (!bVar1) {
        uStack_f6 = CONCAT11(6,(undefined1)uStack_f6);
        uVar3 = uStack_100 >> 0x30;
        uStack_100._0_6_ = CONCAT24(uRam0013ab18,uRam0013ab14);
        uStack_100 = CONCAT26((short)uVar3,(undefined6)uStack_100) & 0xff00ffffffffffff;
        iVar11 = unnamed_function_172(param1_01,&uStack_100);
        if (iVar11 == 0) {
          dVar15 = 0.0;
        }
        else {
          dVar15 = *(double *)(iVar11 + 0x18);
        }
        if (uStack_f6 < 0) {
          unnamed_function_14769((undefined4)uStack_100);
        }
        if (dVar14 <= dVar13 - dVar15) {
          uStack_f6._1_1_ = '\a';
          uStack_100._0_7_ = CONCAT43(uVar2,uVar5);
          uStack_100 = (ulonglong)(uint7)uStack_100;
          puStack_f0 = &uStack_100;
          iStack_e4 = param1_01;
          unnamed_function_605(aiStack_ec,&iStack_e4,&uStack_100,&puStack_f0);
          *(undefined8 *)(aiStack_ec[0] + 0x18) = 0;
          if (uStack_f6._1_1_ < '\0') {
            unnamed_function_14769((undefined4)uStack_100);
          }
          unnamed_function_6945(param1_00);
          uStack_f6 = 0xa00;
          uStack_100 = uRam00135681;
          uStack_f8 = uRam00135689;
          iVar11 = unnamed_function_172(param1_01,&uStack_100);
          if (iVar11 == 0) {
            dVar15 = 0.0;
          }
          else {
            dVar15 = *(double *)(iVar11 + 0x18);
          }
          iVar9 = iVar9 + 1;
          dVar16 = dVar15 + dVar16;
        }
      }
      piVar7 = piVar8;
      piVar6 = (int *)piVar8[1];
      if ((int *)piVar8[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar7[2];
          bVar1 = piVar7 != (int *)*piVar8;
          piVar7 = piVar8;
        } while (bVar1);
      }
      else {
        do {
          piVar8 = piVar6;
          piVar6 = (int *)*piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
      }
    } while (piVar8 != (int *)0x1df89c);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT216(0);
  *param1 = 5;
  iStack_10 = iVar9;
  dStack_8 = dVar16;
  puVar12 = (undefined4 *)export::_Znwm(0x18);
  puVar12[5] = 0;
  *puVar12 = 0x174360;
  *(undefined1 (*) [16])(puVar12 + 1) = ZEXT216(0);
  *(undefined4 **)(param1 + 0x24) = puVar12;
  *(undefined4 **)(param1 + 0x20) = puVar12 + 3;
  uStack_1c = 5;
  uStack_20 = 0x13188f;
  uStack_48 = 2;
  uStack_38 = 0;
  auStack_30 = ZEXT216(0);
  dStack_a8 = (double)iStack_10;
  uStack_a0 = 0;
  auStack_98 = ZEXT216(0);
  uStack_88 = 0x50013188f;
  uStack_b0 = CONCAT71(uStack_47,2);
  dStack_40 = dStack_a8;
  unnamed_function_7016(param1,&uStack_88,&uStack_b0);
  uStack_4c = 5;
  uStack_50 = 0x13564b;
  uStack_78 = 2;
  uStack_68 = 0;
  auStack_60 = ZEXT216(0);
  uStack_d0 = 0;
  auStack_c8 = ZEXT216(0);
  dStack_70 = dStack_8;
  dStack_d8 = dStack_8;
  uStack_b8 = 0x50013564b;
  uStack_e0 = CONCAT71(uStack_77,2);
  unnamed_function_7016(param1,&uStack_b8,&uStack_e0);
  return;
}



/* F463_avatar_texStats   WASM index 463  Address 0x80078881 */

void unnamed_function_463(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined4 uVar5;
  int *piVar6;
  double dVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  int iVar12;
  int param1_00;
  double dVar13;
  double dVar14;
  double dVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  undefined8 uStack_5e0;
  undefined1 auStack_5d8 [16];
  undefined1 auStack_5c8 [16];
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined1 auStack_5a8 [16];
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined8 uStack_580;
  double dStack_578;
  undefined8 uStack_570;
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined1 auStack_538 [16];
  undefined8 uStack_528;
  undefined8 uStack_520;
  double dStack_518;
  undefined8 uStack_510;
  undefined1 auStack_508 [16];
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  double dStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  double dStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined8 uStack_468;
  undefined8 uStack_460;
  double dStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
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
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined8 uStack_318;
  undefined8 uStack_310;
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
  undefined1 uStack_2d8;
  undefined7 uStack_2d7;
  ulonglong uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  int *piStack_2b0;
  int iStack_2ac;
  undefined1 uStack_2a8;
  undefined7 uStack_2a7;
  double dStack_2a0;
  undefined8 uStack_298;
  undefined1 auStack_290 [16];
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  int *piStack_264;
  undefined4 uStack_260;
  int iStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 uStack_218;
  undefined7 uStack_217;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 uStack_1e8;
  undefined7 uStack_1e7;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 uStack_188;
  undefined7 uStack_187;
  double dStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  int iStack_13c;
  int *piStack_138;
  int *piStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined1 auStack_b0 [16];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined4 uStack_5d;
  undefined1 uStack_59;
  undefined2 uStack_58;
  undefined1 uStack_56;
  char cStack_55;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined1 uStack_38;
  undefined7 uStack_37;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined4 uStack_c;
  undefined2 uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  dVar7 = 0.0;
  dVar15 = 0.0;
  dVar14 = 0.0;
  _auStack_20 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  piStack_24 = (int *)0x0;
  uStack_38 = 4;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x1743b8;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  uVar5 = uRam00130613;
  auStack_1c._0_4_ = puVar8;
  auStack_20 = (undefined1  [4])(puVar8 + 3);
  if (piRam001df898 != (int *)0x1df89c) {
    uVar2 = CONCAT31(uRam00130617,uRam00130613._3_1_);
    piVar16 = piRam001df898;
    do {
      iVar12 = piVar16[7];
      iVar18 = *(int *)(iVar12 + 0x20);
      if (*(int *)(iVar12 + 0x20) <= *(int *)(iVar12 + 0x24)) {
        iVar18 = *(int *)(iVar12 + 0x24);
      }
      if ((0x80 < iVar18) && (uVar9 = unnamed_function_7011(&uStack_38), uVar9 < 0x20)) {
        uStack_48 = 0;
        uStack_58 = 0;
        uStack_56 = 0;
        cStack_55 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        piStack_4c = (int *)0x0;
        uStack_60 = 5;
        piStack_3c = (int *)export::_Znwm(0x18);
        piStack_3c[5] = 0;
        *piStack_3c = 0x174360;
        *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
        piStack_40 = piStack_3c + 3;
        cStack_1 = '\x06';
        uStack_c = uRam0014818b;
        uStack_8 = uRam0014818f;
        uStack_6 = 0;
        iVar11 = unnamed_function_172(iVar12 + 0x130,&uStack_c);
        if (iVar11 == 0) {
          param1_00 = 0;
          piVar17 = (int *)0x0;
        }
        else {
          param1_00 = *(int *)(iVar11 + 0x14);
          piVar17 = *(int **)(iVar11 + 0x18);
          if (piVar17 == (int *)0x0) {
            piVar17 = (int *)0x0;
          }
          else {
            piVar17[1] = piVar17[1] + 1;
          }
        }
        if (cStack_1 < '\0') {
          unnamed_function_14769(uStack_c);
        }
        uStack_64 = 4;
        uStack_68 = 0x1439bf;
        if (param1_00 == 0) {
          uStack_70 = 0;
          iStack_6c = 0;
          uStack_80 = 0;
          iStack_7c = 0;
          uStack_78 = 0;
          iStack_74 = 0;
          uStack_90 = 0;
          uStack_88 = 0;
          uStack_350 = 0x4001439bf;
          uStack_378 = 0;
          auStack_370 = ZEXT816(0);
          auStack_360 = ZEXT816(0);
          unnamed_function_7016(&uStack_60,&uStack_350,&uStack_378);
          uStack_9c = 6;
          uStack_a0 = 0x144557;
          uStack_c8 = 0;
          uStack_c0 = 0;
          uStack_b8 = 0;
          iStack_b4 = 0;
          auStack_b0 = ZEXT816(0);
        }
        else {
          uStack_94 = 4;
          uStack_98 = 0x1439bf;
          uStack_310 = 0x4001439bf;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_310);
          uStack_90 = SUB168(*pauVar10,0);
          uStack_88 = SUB168(*pauVar10,8);
          uStack_80 = *(undefined4 *)pauVar10[1];
          iStack_7c = *(int *)(pauVar10[1] + 4);
          if (iStack_7c != 0) {
            *(int *)(iStack_7c + 4) = *(int *)(iStack_7c + 4) + 1;
          }
          uStack_78 = *(undefined4 *)(pauVar10[1] + 8);
          iStack_74 = *(int *)(pauVar10[1] + 0xc);
          uVar4 = *(undefined8 *)(pauVar10[1] + 8);
          if (iStack_74 != 0) {
            *(int *)(iStack_74 + 4) = *(int *)(iStack_74 + 4) + 1;
          }
          uStack_70 = *(undefined4 *)pauVar10[2];
          iStack_6c = *(int *)(pauVar10[2] + 4);
          if (iStack_6c != 0) {
            *(int *)(iStack_6c + 4) = *(int *)(iStack_6c + 4) + 1;
          }
          uStack_318 = CONCAT44(uStack_64,uStack_68);
          uStack_340 = uStack_90;
          auStack_338._8_4_ = uStack_80;
          auStack_338._0_8_ = uStack_88;
          auStack_338._12_4_ = iStack_7c;
          auStack_328._8_4_ = uStack_70;
          auStack_328._0_8_ = uVar4;
          auStack_328._12_4_ = iStack_6c;
          unnamed_function_7016(&uStack_60,&uStack_318,&uStack_340);
          uStack_cc = 6;
          uStack_d0 = 0x144557;
          uStack_9c = 6;
          uStack_a0 = 0x144557;
          uStack_348 = 0x600144557;
          pauVar10 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_348);
          uStack_c8 = SUB168(*pauVar10,0);
          uStack_c0 = SUB168(*pauVar10,8);
          uStack_b8 = *(undefined4 *)pauVar10[1];
          iStack_b4 = *(int *)(pauVar10[1] + 4);
          if (iStack_b4 != 0) {
            *(int *)(iStack_b4 + 4) = *(int *)(iStack_b4 + 4) + 1;
          }
          iVar11 = *(int *)(pauVar10[1] + 0xc);
          auStack_b0._0_8_ = *(undefined8 *)(pauVar10[1] + 8);
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          auStack_b0._8_4_ = *(undefined4 *)pauVar10[2];
          auStack_b0._12_4_ = *(undefined4 *)(pauVar10[2] + 4);
          if (auStack_b0._12_4_ != 0) {
            *(int *)(auStack_b0._12_4_ + 4) = *(int *)(auStack_b0._12_4_ + 4) + 1;
          }
        }
        uStack_380 = CONCAT44(uStack_9c,uStack_a0);
        uStack_3a8 = uStack_c8;
        auStack_3a0._8_4_ = uStack_b8;
        auStack_3a0._0_8_ = uStack_c0;
        auStack_3a0._12_4_ = iStack_b4;
        auStack_390 = auStack_b0;
        unnamed_function_7016(&uStack_60,&uStack_380,&uStack_3a8);
        uStack_f0 = 0;
        auStack_3c0 = ZEXT816(0);
        uStack_d4 = 1;
        uStack_d8 = 0x130162;
        uStack_100 = 2;
        dStack_f8 = (double)*(int *)(iVar12 + 0x20);
        uStack_3b0 = 0x100130162;
        uStack_3d8 = CONCAT71(uStack_ff,2);
        auStack_3d0._8_8_ = 0;
        auStack_3d0._0_8_ = dStack_f8;
        auStack_e8 = auStack_3c0;
        unnamed_function_7016(&uStack_60,&uStack_3b0,&uStack_3d8);
        uStack_120 = 0;
        auStack_3f0 = ZEXT816(0);
        uStack_104 = 1;
        uStack_108 = 0x13daef;
        uStack_130 = 2;
        dStack_128 = (double)*(int *)(iVar12 + 0x24);
        uStack_3e0 = 0x10013daef;
        uStack_408 = CONCAT71(uStack_12f,2);
        auStack_400._8_8_ = 0;
        auStack_400._0_8_ = dStack_128;
        auStack_118 = auStack_3f0;
        unnamed_function_7016(&uStack_60,&uStack_3e0,&uStack_408);
        auStack_430._1_2_ = uStack_5f;
        auStack_430[0] = uStack_60;
        auStack_430._3_4_ = uStack_5d;
        auStack_430[7] = uStack_59;
        auStack_430._8_2_ = uStack_58;
        auStack_430[10] = uStack_56;
        auStack_430[0xb] = cStack_55;
        auStack_430._12_4_ = uStack_54;
        uStack_148 = uStack_50;
        piStack_144 = piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        uStack_140 = (undefined4)uStack_48;
        iStack_13c = (int)uStack_48._4_4_;
        if (uStack_48._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_48._4_4_ + 4) = *(int *)((int)uStack_48._4_4_ + 4) + 1;
        }
        piStack_138 = piStack_40;
        piStack_134 = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        uStack_410 = CONCAT44(piStack_3c,piStack_40);
        auStack_420._4_4_ = piStack_4c;
        auStack_420._0_4_ = uStack_50;
        auStack_420._8_4_ = (undefined4)uStack_48;
        auStack_420._12_4_ = uStack_48._4_4_;
        auStack_158 = auStack_430;
        unnamed_function_7013(&uStack_38,auStack_430);
        if ((piVar17 != (int *)0x0) && (iVar11 = piVar17[1], piVar17[1] = iVar11 + -1, iVar11 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
          iVar11 = piVar17[2];
          if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar17 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar11 = piVar17[2];
          if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar17 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar11 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar11 = piVar17[2];
          if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
        piVar17 = piStack_4c;
        if ((piStack_4c != (int *)0x0) &&
           (iVar11 = piStack_4c[1], piStack_4c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
          iVar11 = piVar17[2];
          if ((iVar11 == 0) || (piVar17[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
          }
        }
      }
      cStack_55 = '\a';
      uStack_59 = 0;
      uStack_60 = (undefined1)uVar5;
      uStack_5f = (undefined2)((uint)uVar5 >> 8);
      uStack_5d = uVar2;
      iVar11 = unnamed_function_172(iVar12 + 0x108,&uStack_60);
      if (iVar11 == 0) {
        bVar1 = true;
      }
      else {
        bVar1 = *(double *)(iVar11 + 0x18) == 0.0;
      }
      if (cStack_55 < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_5d,CONCAT21(uStack_5f,uStack_60)));
      }
      if (!bVar1) {
        uStack_56 = 0;
        cStack_55 = '\n';
        uStack_60 = (undefined1)uRam00135681;
        uStack_5f = (undefined2)((ulonglong)uRam00135681 >> 8);
        uStack_5d = (undefined4)((ulonglong)uRam00135681 >> 0x18);
        uStack_59 = (undefined1)((ulonglong)uRam00135681 >> 0x38);
        uStack_58 = uRam00135689;
        iVar12 = unnamed_function_172(iVar12 + 0x108,&uStack_60);
        if (iVar12 == 0) {
          dVar13 = 0.0;
        }
        else {
          dVar13 = *(double *)(iVar12 + 0x18);
        }
        if (cStack_55 < '\0') {
          unnamed_function_14769(CONCAT13((undefined1)uStack_5d,CONCAT21(uStack_5f,uStack_60)));
        }
        dVar14 = dVar14 + dVar13;
        dVar15 = dVar15 + 1.0;
      }
      piVar17 = (int *)piVar16[1];
      piVar6 = piVar16;
      if ((int *)piVar16[1] == (int *)0x0) {
        do {
          piVar16 = (int *)piVar6[2];
          bVar1 = piVar6 != (int *)*piVar16;
          piVar6 = piVar16;
        } while (bVar1);
      }
      else {
        do {
          piVar16 = piVar17;
          piVar17 = (int *)*piVar16;
        } while ((int *)*piVar16 != (int *)0x0);
      }
      dVar13 = (double)iVar18;
      if ((double)iVar18 <= dVar7) {
        dVar13 = dVar7;
      }
      dVar7 = dVar13;
    } while (piVar16 != (int *)0x1df89c);
  }
  *(undefined8 *)(param1 + 0x18) = 0;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 5;
  puVar8 = (undefined4 *)export::_Znwm(0x18);
  puVar8[5] = 0;
  *puVar8 = 0x174360;
  *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar8;
  *(undefined4 **)(param1 + 0x20) = puVar8 + 3;
  uStack_15c = 5;
  uStack_160 = 0x13188f;
  uStack_188 = 2;
  uStack_178 = 0;
  auStack_170 = ZEXT816(0);
  dStack_458 = (double)uRam001df888;
  uStack_450 = 0;
  auStack_448 = ZEXT816(0);
  uStack_438 = 0x50013188f;
  uStack_460 = CONCAT71(uStack_187,2);
  dStack_180 = dStack_458;
  unnamed_function_7016(param1,&uStack_438,&uStack_460);
  uStack_18c = 5;
  uStack_190 = 0x13564b;
  uStack_1b8 = 2;
  uStack_1a8 = 0;
  auStack_1a0 = ZEXT816(0);
  uStack_480 = 0;
  auStack_478 = ZEXT816(0);
  uStack_1b0 = uRam001df8b8;
  uStack_488 = uRam001df8b8;
  uStack_468 = 0x50013564b;
  uStack_490 = CONCAT71(uStack_1b7,2);
  unnamed_function_7016(param1,&uStack_468,&uStack_490);
  uStack_1bc = 5;
  uStack_1c0 = 0x13060d;
  uStack_1e8 = 2;
  uStack_1d8 = 0;
  auStack_1d0 = ZEXT816(0);
  uStack_4b0 = 0;
  auStack_4a8 = ZEXT816(0);
  uStack_498 = 0x50013060d;
  uStack_4c0 = CONCAT71(uStack_1e7,2);
  dStack_4b8 = dVar15;
  dStack_1e0 = dVar15;
  unnamed_function_7016(param1,&uStack_498,&uStack_4c0);
  uStack_1ec = 8;
  uStack_1f0 = 0x13566f;
  uStack_218 = 2;
  uStack_208 = 0;
  auStack_200 = ZEXT816(0);
  uStack_4e0 = 0;
  auStack_4d8 = ZEXT816(0);
  uStack_4c8 = 0x80013566f;
  uStack_4f0 = CONCAT71(uStack_217,2);
  dStack_4e8 = dVar14;
  dStack_210 = dVar14;
  unnamed_function_7016(param1,&uStack_4c8,&uStack_4f0);
  uStack_21c = 7;
  uStack_220 = 0x144ddb;
  uStack_248 = 2;
  uStack_238 = 0;
  auStack_230 = ZEXT816(0);
  uStack_510 = 0;
  auStack_508 = ZEXT816(0);
  uStack_4f8 = 0x700144ddb;
  uStack_520 = CONCAT71(uStack_247,2);
  dStack_518 = dVar7;
  dStack_240 = dVar7;
  unnamed_function_7016(param1,&uStack_4f8,&uStack_520);
  uStack_24c = 7;
  uStack_250 = 0x165e96;
  uStack_550 = CONCAT71(uStack_37,uStack_38);
  uStack_270 = uStack_30;
  uStack_268 = uStack_28;
  piStack_264 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_260 = auStack_20;
  iStack_25c = auStack_1c._0_4_;
  if (auStack_1c._0_4_ != 0) {
    *(int *)(auStack_1c._0_4_ + 4) = *(int *)(auStack_1c._0_4_ + 4) + 1;
  }
  uStack_258 = auStack_1c._4_4_;
  iStack_254 = auStack_1c._8_4_;
  if (auStack_1c._8_4_ != 0) {
    *(int *)(auStack_1c._8_4_ + 4) = *(int *)(auStack_1c._8_4_ + 4) + 1;
  }
  uStack_528 = 0x700165e96;
  auStack_548._8_4_ = uStack_28;
  auStack_548._0_8_ = uStack_30;
  auStack_548._12_4_ = piStack_24;
  auStack_538 = _auStack_20;
  uStack_278 = uStack_550;
  unnamed_function_7016(param1,&uStack_528,&uStack_550);
  uStack_27c = 3;
  uStack_280 = 0x138e56;
  uStack_2a8 = 2;
  uStack_298 = 0;
  auStack_290 = ZEXT816(0);
  uStack_570 = 0;
  auStack_568 = ZEXT816(0);
  piVar16 = (int *)0x0;
  dStack_578 = (double)iRam001df8a4;
  uStack_558 = 0x300138e56;
  uStack_580 = CONCAT71(uStack_2a7,2);
  dStack_2a0 = dStack_578;
  unnamed_function_7016(param1,&uStack_558,&uStack_580);
  uStack_48 = 0;
  uStack_58 = 0;
  uStack_56 = 0;
  cStack_55 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  piStack_4c = (int *)0x0;
  uStack_60 = 5;
  piStack_3c = (int *)export::_Znwm(0x18);
  piStack_3c[5] = 0;
  *piStack_3c = 0x174360;
  *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
  piStack_40 = piStack_3c + 3;
  uStack_2f8 = 0;
  if (piRam001df88c != (int *)0x1df890) {
    uStack_2d8 = 2;
    piVar17 = piRam001df88c;
    do {
      uStack_2c8 = 0;
      uStack_2c0 = 0;
      uStack_2d0 = *(ulonglong *)(piVar17 + 8);
      uStack_2b8 = 0;
      piStack_2b0 = (int *)piVar17[4];
      iStack_2ac = piVar17[5];
      if (-1 < *(char *)((int)piVar17 + 0x1b)) {
        piStack_2b0 = piVar17 + 4;
        iStack_2ac = (int)*(char *)((int)piVar17 + 0x1b);
      }
      uStack_5b0 = CONCAT71(uStack_2d7,uStack_2d8);
      auStack_5a8._8_8_ = 0;
      auStack_5a8._0_8_ = uStack_2d0;
      auStack_598 = ZEXT816(0);
      uStack_588 = CONCAT44(iStack_2ac,piStack_2b0);
      unnamed_function_7016(&uStack_60,&uStack_588,&uStack_5b0);
      piVar16 = (int *)piVar17[1];
      piVar6 = piVar17;
      if ((int *)piVar17[1] == (int *)0x0) {
        do {
          piVar17 = (int *)piVar6[2];
          bVar1 = piVar6 != (int *)*piVar17;
          piVar6 = piVar17;
        } while (bVar1);
      }
      else {
        do {
          piVar17 = piVar16;
          piVar16 = (int *)*piVar17;
        } while ((int *)*piVar17 != (int *)0x0);
      }
      piVar16 = piStack_4c;
      uStack_2f8 = uStack_50;
    } while (piVar17 != (int *)0x1df890);
  }
  uStack_2dc = 5;
  uStack_2e0 = 0x1353c5;
  uStack_5e0 = CONCAT17(uStack_59,CONCAT43(uStack_5d,CONCAT21(uStack_5f,uStack_60)));
  auVar3._8_2_ = uStack_58;
  auVar3._0_8_ = uStack_5e0;
  auVar3[10] = uStack_56;
  auVar3[0xb] = cStack_55;
  auVar3._12_4_ = uStack_54;
  uStack_300 = auVar3._8_8_;
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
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
  uStack_5b8 = 0x5001353c5;
  auStack_5d8._8_4_ = uStack_2f8;
  auStack_5d8._0_8_ = uStack_300;
  auStack_5d8._12_4_ = piVar16;
  auStack_5c8._8_4_ = piStack_40;
  auStack_5c8._0_8_ = uStack_48;
  auStack_5c8._12_4_ = piStack_3c;
  uStack_308 = uStack_5e0;
  piStack_2f4 = piVar16;
  unnamed_function_7016(param1,&uStack_5b8,&uStack_5e0);
  piVar16 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar18 = piStack_3c[1], piStack_3c[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar18 = piVar16[2];
    if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar18 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar18 = piVar16[2];
    if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  piVar16 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar18 = piStack_4c[1], piStack_4c[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
    iVar18 = piVar16[2];
    if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  uVar5 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar18 = *(int *)(uVar5 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  uVar5 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar18 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar18 + -1,
     iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar18 = *(int *)(uVar5 + 8);
    if ((iVar18 == 0) || (*(int *)(uVar5 + 8) = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar16 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar18 = piStack_24[1], piStack_24[1] = iVar18 + -1, iVar18 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar18 = piVar16[2];
    if ((iVar18 == 0) || (piVar16[2] = iVar18 + -1, iVar18 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F464_avatar_mergeStats   WASM index 464  Address 0x80079b41 */

void unnamed_function_464(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1317(param1);
  return;
}



/* F465_avatar_atlasStats   WASM index 465  Address 0x80079b4a */

void unnamed_function_465(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined1 auVar8 [16];
  int iVar9;
  double dVar10;
  undefined1 auVar11 [16];
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  double dStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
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
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x174360;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar2;
  *(undefined4 **)(param1 + 0x20) = puVar2 + 3;
  if (cRam001df99c == '\0') {
    unnamed_function_14685(0x471);
    cRam001df99c = '\x01';
  }
  if (uRam001df994 == 0) {
    dVar7 = 0.0;
  }
  else {
    uVar5 = 0;
    uVar3 = uRam001df994 * 0x14 - 0x14;
    iVar6 = iRam001df990;
    if (0x4f < uVar3) {
      uVar5 = uVar3 / 0x14 + 1;
      uVar3 = uVar5 & 3;
      if (uVar3 == 0) {
        uVar3 = 4;
      }
      iVar6 = uVar5 - uVar3;
      iVar9 = iVar6 * 0x14;
      piVar4 = (int *)(iRam001df990 + 0x48);
      auVar1 = (undefined1  [16])0x0;
      do {
        auVar11._4_4_ = *(undefined4 *)(piVar4[-10] + 0x10);
        auVar11._0_4_ = *(undefined4 *)(piVar4[-0xf] + 0x10);
        auVar11._8_4_ = *(undefined4 *)(piVar4[-5] + 0x10);
        auVar11._12_4_ = *(undefined4 *)(*piVar4 + 0x10);
        auVar11 = i32x4_eq(ZEXT816(0),auVar11);
        auVar8._0_4_ = auVar1._0_4_ - auVar11._0_4_;
        auVar8._4_4_ = auVar1._4_4_ - auVar11._4_4_;
        auVar8._8_4_ = auVar1._8_4_ - auVar11._8_4_;
        auVar8._12_4_ = auVar1._12_4_ - auVar11._12_4_;
        piVar4 = piVar4 + 0x14;
        iVar6 = iVar6 + -4;
        auVar1 = auVar8;
      } while (iVar6 != 0);
      uVar5 = auVar8._0_4_ + auVar8._8_4_ +
              auVar8._4_4_ +
              (int)(CONCAT17((char)((uint)auVar8._12_4_ >> 0x18),
                             CONCAT16((char)((uint)auVar8._12_4_ >> 0x10),
                                      CONCAT15((char)((uint)auVar8._12_4_ >> 8),
                                               CONCAT14((char)auVar8._12_4_,auVar8._8_4_)))) >> 0x20
                   );
      iVar6 = iRam001df990 + iVar9;
    }
    do {
      uVar5 = uVar5 + (*(int *)(*(int *)(iVar6 + 0xc) + 0x10) == 0);
      iVar6 = iVar6 + 0x14;
    } while (iVar6 != iRam001df990 + uRam001df994 * 0x14);
    dVar7 = (double)uVar5;
  }
  uStack_4 = 5;
  uStack_8 = 0x13188f;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  dVar10 = (double)uRam001df994;
  uStack_98 = 0x50013188f;
  uStack_c0 = CONCAT71(uStack_2f,2);
  dStack_b8 = dVar10;
  dStack_28 = dVar10;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  uStack_34 = 4;
  uStack_38 = 0x14457b;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_c8 = 0x40014457b;
  uStack_f0 = CONCAT71(uStack_5f,2);
  dStack_e8 = dVar7;
  dStack_58 = dVar7;
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_64 = 5;
  uStack_68 = 0x13564b;
  uStack_90 = 2;
  dStack_118 = dVar10 * 512.0 * 512.0 * 4.0;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x50013564b;
  uStack_120 = CONCAT71(uStack_8f,2);
  dStack_88 = dStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  return;
}



/* F466_avatar_beginMergeFrame   WASM index 466  Address 0x80079ee3 */

void unnamed_function_466(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1320();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F467_avatar_setWearFx   WASM index 467  Address 0x80079f1f */

void unnamed_function_467(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *param1_00;
  ulonglong uVar1;
  undefined4 param1_01;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_14 = 2;
  uStack_18 = 0x13a1d1;
  uStack_20 = 0x20013a1d1;
  param1_01 = unnamed_function_7014(param3,&uStack_20);
  iVar2 = unnamed_function_7010(param1_01);
  iVar3 = iRam001df6cc;
  if (iVar2 == 0) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x132;
  }
  else {
    iStack_4 = 0x174e70;
    uStack_8 = 0x133;
  }
  iRam001df6cc = 0x1743cc;
  uRam001df6c8 = 0;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))((undefined4)uRam001df6c0);
  }
  uRam001df6c0 = CONCAT44(uStack_c,uStack_10);
  uRam001df6c8 = uStack_8;
  iRam001df6cc = iStack_4;
  uStack_8 = 0;
  iStack_4 = 0x1743cc;
  if (cRam001df6f4 == '\0') {
    _uRam001df6e0 = ZEXT816(0);
    uRam001df6f0 = 0x3f800000;
    unnamed_function_14685(0x31b);
    cRam001df6f4 = '\x01';
  }
  if (uRam001df6e8._4_4_ != 0) {
    param1_00 = (int *)(int)uRam001df6e8;
    uVar1 = uRam001df6e0;
    while (param1_00 != (int *)0x0) {
      iVar3 = *param1_00;
      piVar4 = (int *)param1_00[6];
      if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
        iVar2 = piVar4[2];
        if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar3;
      uVar1 = uRam001df6e0;
    }
    uRam001df6e0._4_4_ = (int)(uVar1 >> 0x20);
    if ((uRam001df6e0._4_4_ != 0) && (uRam001df6e0._4_4_ << 2 != 0)) {
      uRam001df6e0._0_4_ = (undefined4)uVar1;
      memory_fill(0,uRam001df6e0._4_4_ << 2,0,(undefined4)uRam001df6e0);
    }
    uRam001df6e8 = 0;
    uRam001df6e0 = uVar1;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(uStack_10);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F468_avatar_wearFxDoc   WASM index 468  Address 0x8007a167 */

void unnamed_function_468(undefined4 param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_1027(auStack_8);
  uStack_c = 0x174ecc;
  uStack_10 = 0x134;
  unnamed_function_515(param1,auStack_8,auStack_18);
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F469_avatar_wearFxCue   WASM index 469  Address 0x8007a1f8 */

void unnamed_function_469(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 uStack_28;
  undefined1 auStack_20 [8];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  uStack_c = 1;
  uStack_10 = 0x13ad0c;
  uStack_28 = 0x10013ad0c;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_1033(auStack_8,param2_00);
  uStack_14 = 0x174eec;
  uStack_18 = 0x135;
  unnamed_function_515(param1,auStack_8,auStack_20);
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F470_avatar_eyes_configure   WASM index 470  Address 0x8007a2ca */

void unnamed_function_470(undefined4 param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  bool bVar2;
  undefined4 ***param1_00;
  uint uVar3;
  double dVar4;
  char *pcVar5;
  int param1_01;
  int iVar6;
  undefined4 ****ppppuVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x135634;
  uStack_10 = 0x600135634;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (*pcVar5 == '\x05') {
    param1_01 = export::_Znwm(0x158);
    memory_copy(0,0,0x158,0x176194,param1_01);
    puVar8 = (undefined4 *)0x1c0b84;
    if (*pcVar5 == '\x05') {
      puVar8 = *(undefined4 **)(pcVar5 + 0x20);
    }
    if (puVar8[1] != 0) {
      piVar9 = (int *)*puVar8;
      piVar10 = piVar9 + puVar8[1] * 0xe;
code_r0x8007a354:
      bVar2 = -1 < *(char *)((int)piVar9 + 0xb);
      iVar16 = piVar9[1];
      if (bVar2) {
        iVar16 = (int)*(char *)((int)piVar9 + 0xb);
      }
      if (iVar16 == 7) {
        piVar11 = (int *)*piVar9;
        if (bVar2) {
          piVar11 = piVar9;
        }
        if (*piVar11 != 0x62616e65 || *(int *)((int)piVar11 + 3) != 0x64656c62)
        goto code_r0x8007a3aa;
        uVar12 = unnamed_function_7010(piVar9 + 4);
        uRam001dd1c0 = (undefined1)uVar12;
      }
      else {
code_r0x8007a3aa:
        iVar20 = 0;
        do {
          uVar12 = *(undefined4 *)(iVar20 + param1_01);
          iVar6 = unnamed_function_14745(uVar12);
          if (iVar6 == iVar16) {
            if (iVar16 == -1) goto code_r0x8007a761;
            piVar11 = (int *)*piVar9;
            if (bVar2) {
              piVar11 = piVar9;
            }
            iVar6 = unnamed_function_14743(piVar11,uVar12,iVar16);
            if (iVar6 == 0) {
              dVar4 = NAN;
              if ((char)piVar9[4] == '\x02') {
                dVar4 = *(double *)(piVar9 + 6);
                goto code_r0x8007a78e;
              }
              if ((char)piVar9[4] != '\x03') goto code_r0x8007a78e;
              puVar8 = (undefined4 *)0x1c0b90;
              if ((char)piVar9[4] == '\x03') {
                puVar8 = (undefined4 *)piVar9[8];
              }
              uVar21 = (uint)*(char *)((int)puVar8 + 0xb);
              puVar13 = (undefined4 *)*puVar8;
              if (-1 < (int)uVar21) {
                puVar13 = puVar8;
              }
              uVar22 = 0;
              uVar14 = puVar8[1];
              if (-1 < (int)uVar21) {
                uVar14 = uVar21;
              }
              uVar19 = 0;
              uVar3 = uVar22;
              if (uVar14 == 0) goto code_r0x8007a4de;
              puVar15 = (undefined4 *)*puVar8;
              if (-1 < (int)uVar21) {
                puVar15 = puVar8;
              }
              goto code_r0x8007a46f;
            }
          }
          iVar20 = iVar20 + 8;
        } while (iVar20 != 0x158);
      }
      goto code_r0x8007a7ae;
    }
code_r0x8007a7bc:
    unnamed_function_14769(param1_01);
  }
  unnamed_function_1148(param1);
  return;
  while (uVar22 = uVar22 + 1, uVar19 = uVar14, uVar3 = uVar14, uVar14 != uVar22) {
code_r0x8007a46f:
    if (((((*(char *)((int)puVar15 + uVar22) != ' ') &&
          (cVar1 = *(char *)((int)puVar15 + uVar22), cVar1 != '\t')) && (cVar1 != '\n')) &&
        ((cVar1 == '\v' || ((cVar1 != '\f' && (cVar1 != '\r')))))) &&
       (*(char *)(uVar22 + (int)puVar13) != '\v')) {
      cVar1 = *(char *)(uVar22 + (int)puVar13);
      if ((cVar1 == '+') || (uVar19 = uVar22, cVar1 == '-')) {
        uVar19 = uVar22 + 1;
      }
      uVar3 = uVar22;
      if (uVar14 < uVar19) goto code_r0x8007a761;
      break;
    }
  }
code_r0x8007a4de:
  iVar16 = uVar19 + (int)puVar13;
  uVar22 = uVar14 - uVar19;
  uVar21 = uVar22;
  if (7 < uVar22) {
    uVar21 = 8;
  }
  iVar6 = unnamed_function_14743(iVar16,0x12e3ee,uVar21);
  if (iVar6 == 0 && 7 < uVar22) {
    dVar4 = -INFINITY;
    if (*(char *)(uVar3 + (int)puVar13) != '-') {
      dVar4 = INFINITY;
    }
    goto code_r0x8007a78e;
  }
  if (uVar14 <= uVar19) goto code_r0x8007a78e;
  uVar21 = 0;
  iVar6 = 1;
  do {
    if ((*(char *)(uVar21 + iVar16) < '0') || ('9' < *(char *)(uVar21 + iVar16))) {
      uVar22 = uVar21 + uVar19;
      if ((*(char *)(uVar22 + (int)puVar13) != '.') || (uVar22 = uVar22 + 1, uVar14 <= uVar22))
      goto code_r0x8007a5cc;
      uVar17 = uVar22;
      uVar18 = uVar21;
      goto code_r0x8007a57b;
    }
    iVar6 = iVar6 + 1;
    uVar21 = uVar21 + 1;
    uVar17 = uVar14;
  } while (uVar22 != uVar21);
  goto code_r0x8007a691;
  while( true ) {
    if ('9' < *(char *)(iVar6 + iVar16)) {
      uVar22 = iVar6 + uVar19;
      uVar21 = iVar6 - 1;
      break;
    }
    uVar17 = uVar22 + 1;
    uVar18 = uVar21 + 1;
    iVar6 = iVar6 + 1;
    uVar22 = uVar14;
    uVar21 = uVar14 + (uVar19 ^ 0xffffffff);
    if (uVar14 <= uVar19 + iVar6) break;
code_r0x8007a57b:
    uVar21 = uVar18;
    uVar22 = uVar17;
    if (*(char *)(iVar6 + iVar16) < '0') break;
  }
code_r0x8007a5cc:
  if (uVar21 == 0) goto code_r0x8007a78e;
  uVar17 = uVar22;
  if ((uVar22 < uVar14) &&
     ((*(char *)(uVar22 + (int)puVar13) == 'e' || (*(char *)(uVar22 + (int)puVar13) == 'E')))) {
    uVar21 = uVar22 + 1;
    if ((uVar21 < uVar14) &&
       ((*(char *)(uVar21 + (int)puVar13) == '+' || (*(char *)(uVar21 + (int)puVar13) == '-')))) {
      uVar21 = uVar22 + 2;
    }
    if (uVar21 < uVar14) {
      uVar19 = uVar21;
      iVar16 = 0;
      do {
        iVar6 = iVar16;
        uVar17 = uVar19;
        pcVar5 = (char *)((int)puVar13 + iVar6 + uVar21);
        if (*pcVar5 < '0') break;
        if ('9' < *pcVar5) {
          uVar17 = iVar6 + uVar21;
          break;
        }
        uVar19 = uVar17 + 1;
        iVar16 = iVar6 + 1;
        uVar17 = uVar14;
        iVar6 = uVar14 - uVar21;
      } while (uVar14 - uVar21 != iVar16);
      if (iVar6 == 0) {
        uVar17 = uVar22;
      }
    }
  }
code_r0x8007a691:
  if (uVar14 < uVar3) {
code_r0x8007a761:
    unnamed_function_655();
    do {
      halt_trap();
    } while( true );
  }
  uVar21 = uVar14 - uVar3;
  if (uVar17 - uVar3 <= uVar14 - uVar3) {
    uVar21 = uVar17 - uVar3;
  }
  if (0x7fffffee < uVar21) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar21 < 0xb) {
    uStack_14 = CONCAT13((char)uVar21,(undefined3)uStack_14);
    ppppuVar7 = &pppuStack_1c;
  }
  else {
    ppppuVar7 = (undefined4 ****)export::_Znwm((uVar21 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar21 & 0x7ffffff0) + 0x80000010;
    pppuStack_1c = ppppuVar7;
    uStack_18 = uVar21;
  }
  if (uVar21 != 0) {
    memory_copy(0,0,uVar21,uVar3 + (int)puVar13,ppppuVar7);
  }
  *(undefined1 *)(uVar21 + (int)ppppuVar7) = 0;
  iVar16 = uStack_14;
  param1_00 = pppuStack_1c;
  ppppuVar7 = (undefined4 ****)pppuStack_1c;
  if (-1 < uStack_14) {
    ppppuVar7 = &pppuStack_1c;
  }
  dVar4 = unnamed_function_14765(ppppuVar7,0);
  if (iVar16 < 0) {
    unnamed_function_14769(param1_00);
  }
code_r0x8007a78e:
  if ((ulonglong)((longlong)dVar4 << 1) < 0xffe0000000000000) {
    *(double *)((undefined4 *)(iVar20 + param1_01))[1] = dVar4;
  }
code_r0x8007a7ae:
  piVar9 = piVar9 + 0xe;
  if (piVar9 == piVar10) goto code_r0x8007a7bc;
  goto code_r0x8007a354;
}



/* F471_avatar_eyes_settings   WASM index 471  Address 0x8007a7d7 */

void unnamed_function_471(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1148(param1);
  return;
}



/* F472_avatar_viewer_create   WASM index 472  Address 0x8007a7e0 */

void unnamed_function_472(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined1 (*param2_00) [16];
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 param2_01;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 param3_00;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  int iStack_1f0;
  int *piStack_1ec;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d4;
  undefined8 uStack_1cc;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  double dStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  double dStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  double dStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint *puStack_b0;
  undefined4 uStack_ac;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  piVar1 = (int *)export::_Znwm(0x70);
  *piVar1 = 0x174f34;
  piVar1[1] = 0;
  piVar1[2] = 0;
  param2_00 = (undefined1 (*) [16])(piVar1 + 4);
  *(undefined1 (*) [16])(piVar1 + 8) = ZEXT816(0);
  *param2_00 = ZEXT816(0);
  piVar1[0x19] = 300;
  piVar1[0x1a] = 300;
  *(undefined1 *)(piVar1 + 0x18) = 0;
  piVar1[0x16] = 0;
  piVar1[0x17] = 0x40200000;
  piVar1[0x14] = 0x33333333;
  piVar1[0x15] = 0x3fe33333;
  piVar1[0x12] = 0x47ae147b;
  piVar1[0x13] = 0x3fb47ae1;
  *(undefined1 *)(piVar1 + 0x10) = 1;
  piVar1[0xe] = 0;
  piVar1[0xf] = 0;
  piVar1[0xc] = 0x66666666;
  piVar1[0xd] = 0x3fee6666;
  unnamed_function_1523(&iStack_1f0);
  piVar4 = (int *)piVar1[5];
  *(ulonglong *)*param2_00 = CONCAT44(piStack_1ec,iStack_1f0);
  iStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    iVar7 = piVar4[1];
    piVar4[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    piVar4 = piStack_1ec;
    if ((piStack_1ec != (int *)0x0) &&
       (iVar7 = piStack_1ec[1], piStack_1ec[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  piVar4 = (int *)export::_Znwm(0x590);
  piVar4[5] = 0;
  piVar4[6] = 0;
  *piVar4 = 0x177b60;
  piVar4[1] = 0;
  piVar4[2] = 0;
  piVar4[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar4[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar4 + 9);
  *(undefined1 (*) [16])(piVar4 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar11._8_8_ = 0x3ff0000000000000;
  auVar11._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar4 + 0x20) = auVar11;
  auVar12._8_8_ = 0x3ff0000000000000;
  auVar12._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar4 + 0x1c) = auVar12;
  piVar4[0x28] = 0;
  piVar4[0x29] = 0;
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0x2a);
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0x4a);
  piVar4[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar4 + 0x6c);
  piVar4[0x84] = 1;
  piVar4[0x82] = 0;
  piVar4[0x83] = 0;
  piVar4[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar4 + 0x85) = ZEXT816(0);
  piVar4[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar4 + 0x8a) = ZEXT816(0);
  piVar4[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar4 + 0x8f) = ZEXT816(0);
  piVar4[0x9b] = 0x1743cc;
  piVar4[0x9a] = 0x173;
  piVar4[0x97] = 0x1743cc;
  piVar4[0x96] = 0x173;
  piVar4[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0x9c);
  memory_copy(0,0,0x48,0x177b10,piVar4 + 0xbc);
  piVar4[0xd3] = 0;
  *(undefined1 (*) [16])(piVar4 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar4 + 0xd2) = 0;
  piVar4[0xd6] = 0;
  piVar4[0xd7] = 0;
  piVar4[0xd4] = 0;
  piVar4[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar4 + 0xd8) = ZEXT816(0);
  piVar4[0xe3] = 0x1743cc;
  piVar4[0xe2] = 0x174;
  piVar4[0xde] = 0;
  piVar4[0xdf] = 0;
  piVar4[0xdc] = 0;
  piVar4[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0xe4);
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0x104);
  memory_copy(0,0,0x80,0x177a90,piVar4 + 0x124);
  *(undefined1 (*) [16])(piVar4 + 0x152) = ZEXT816(0x4041800000000000);
  auVar13._8_8_ = 0x4024000000000000;
  auVar13._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar4 + 0x14e) = auVar13;
  auVar14._8_8_ = 0x4059000000000000;
  auVar14._0_8_ = 0x3fa999999999999a;
  *(undefined1 (*) [16])(piVar4 + 0x14a) = auVar14;
  auVar15._8_8_ = 0x3ff0000000000000;
  auVar15._0_8_ = 0x4041800000000000;
  *(undefined1 (*) [16])(piVar4 + 0x146) = auVar15;
  *(undefined1 *)(piVar4 + 0x156) = 0;
  piVar4[4] = 0x177b7c;
  *(undefined1 *)(piVar4 + 0x144) = 0;
  *(undefined1 (*) [16])(piVar4 + 0x158) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0x15c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 0x160) = ZEXT816(0);
  *(undefined1 *)(piVar4 + 8) = 10;
  piVar6 = piVar4 + 4;
  unnamed_function_6917(piVar6);
  piVar5 = (int *)piVar4[6];
  if (piVar5 == (int *)0x0) {
    piVar4[5] = (int)piVar6;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
code_r0x8007ad48:
    iVar7 = piVar4[1];
    piVar4[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar7 = piVar4[2];
      if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else if (piVar5[1] == -1) {
    piVar4[5] = (int)piVar6;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
    goto code_r0x8007ad48;
  }
  piVar1[6] = (int)piVar6;
  piVar6 = (int *)piVar1[7];
  piVar1[7] = (int)piVar4;
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar7 = piVar1[6];
  *(undefined8 *)(iVar7 + 0x40) = 0x400999999999999a;
  *(undefined8 *)(iVar7 + 0x38) = 0x3ff199999999999a;
  *(undefined8 *)(iVar7 + 0x30) = 0;
  iVar7 = *(int *)*param2_00;
  uStack_1e0 = 0x3ff0000000000000;
  uStack_1e8 = 0x3ff0000000000000;
  iStack_1f0 = 0;
  piStack_1ec = (int *)0x3ff00000;
  uStack_1f8 = 0x3fe5555555555555;
  uStack_200 = 0x3fe1111111111111;
  uStack_208 = 0x3fe1111111111111;
  uStack_210 = 0x4007e0485cda5e0a;
  unnamed_function_1524(&uStack_1d4,&iStack_1f0,&uStack_208,&uStack_210);
  uStack_1cc = uStack_1d4;
  uStack_1d4 = 0;
  unnamed_function_6805(iVar7,&uStack_1cc);
  piVar4 = uStack_1cc._4_4_;
  if ((uStack_1cc._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_1cc._4_4_[1], uStack_1cc._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1cc._4_4_ + 8) * 4))(uStack_1cc._4_4_);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = uStack_1d4._4_4_;
  if ((uStack_1d4._4_4_ != (int *)0x0) &&
     (iVar7 = uStack_1d4._4_4_[1], uStack_1d4._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d4._4_4_ + 8) * 4))(uStack_1d4._4_4_);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uStack_1e0 = 0x3ff0000000000000;
  uStack_1e8 = 0x3ff0000000000000;
  iStack_1f0 = 0;
  piStack_1ec = (int *)0x3ff00000;
  piVar4 = (int *)export::_Znwm(0x3c0);
  *piVar4 = 0x177bb8;
  piVar4[1] = 0;
  piVar4[2] = 0;
  uStack_218 = uStack_1e0;
  auStack_228._4_4_ = piStack_1ec;
  auStack_228._0_4_ = iStack_1f0;
  auStack_228._8_8_ = uStack_1e8;
  iVar7 = unnamed_function_1525(piVar4 + 4,auStack_228,1.7278759594743864);
  piVar6 = (int *)piVar4[6];
  if (piVar6 == (int *)0x0) {
    piVar4[5] = iVar7;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
code_r0x8007b077:
    iVar8 = piVar4[1];
    piVar4[1] = iVar8 + -1;
    if (iVar8 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar8 = piVar4[2];
      if ((iVar8 == 0) || (piVar4[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  else if (piVar6[1] == -1) {
    piVar4[5] = iVar7;
    piVar4[1] = piVar4[1] + 1;
    piVar4[2] = piVar4[2] + 1;
    piVar4[6] = (int)piVar4;
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
    goto code_r0x8007b077;
  }
  piVar4[0x14] = -0x66666666;
  piVar4[0x15] = 0x40019999;
  piVar4[0x12] = 0;
  piVar4[0x13] = 0x40040000;
  piVar4[0x10] = 0;
  piVar4[0x11] = 0x3ff80000;
  iVar8 = *(int *)*param2_00;
  piVar4[1] = piVar4[1] + 1;
  iStack_1f0 = iVar7;
  piStack_1ec = piVar4;
  unnamed_function_6805(iVar8,&iStack_1f0);
  piVar6 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar7 = piStack_1ec[1], piStack_1ec[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_1e0 = 0x3ff0000000000000;
  uStack_1e8 = 0x3ff0000000000000;
  iStack_1f0 = 0;
  piStack_1ec = (int *)0x3ff00000;
  piVar6 = (int *)export::_Znwm(0x3c0);
  *piVar6 = 0x177bb8;
  piVar6[1] = 0;
  piVar6[2] = 0;
  uStack_230 = uStack_1e0;
  auStack_240._4_4_ = piStack_1ec;
  auStack_240._0_4_ = iStack_1f0;
  auStack_240._8_8_ = uStack_1e8;
  iVar7 = unnamed_function_1525(piVar6 + 4,auStack_240,0.7853981633974483);
  piVar5 = (int *)piVar6[6];
  if (piVar5 == (int *)0x0) {
    piVar6[5] = iVar7;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
  }
  else {
    if (piVar5[1] != -1) goto code_r0x8007b2b9;
    piVar6[5] = iVar7;
    piVar6[1] = piVar6[1] + 1;
    piVar6[2] = piVar6[2] + 1;
    piVar6[6] = (int)piVar6;
    iVar8 = piVar5[2];
    if ((iVar8 == 0) || (piVar5[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar8 = piVar6[1];
  piVar6[1] = iVar8 + -1;
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar8 = piVar6[2];
    if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x8007b2b9:
  piVar6[0x14] = 0;
  piVar6[0x15] = -0x40000000;
  piVar6[0x12] = 0x33333333;
  piVar6[0x13] = 0x3ff33333;
  piVar6[0x10] = 0;
  piVar6[0x11] = -0x40080000;
  iVar8 = *(int *)*param2_00;
  piVar6[1] = piVar6[1] + 1;
  iStack_1f0 = iVar7;
  piStack_1ec = piVar6;
  unnamed_function_6805(iVar8,&iStack_1f0);
  piVar5 = piStack_1ec;
  if ((piStack_1ec != (int *)0x0) &&
     (iVar7 = piStack_1ec[1], piStack_1ec[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar1[0x16] = 0;
  piVar1[0x17] = 0x40200000;
  piVar1[0x14] = 0x33333333;
  piVar1[0x15] = 0x3fe33333;
  piVar1[0x12] = 0x47ae147b;
  piVar1[0x13] = 0x3fb47ae1;
  *(undefined1 *)(piVar1 + 0x10) = 1;
  piVar1[0xe] = 0;
  piVar1[0xf] = 0;
  piVar1[0xc] = 0x66666666;
  piVar1[0xd] = 0x3fee6666;
  piVar1[10] = 0;
  piVar1[0xb] = 0;
  unnamed_function_483(&iStack_1f0,param2_00);
  piVar5 = (int *)piVar1[9];
  *(ulonglong *)(piVar1 + 8) = CONCAT44(piStack_1ec,iStack_1f0);
  iStack_1f0 = 0;
  piStack_1ec = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    iVar7 = piVar5[1];
    piVar5[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_1ec;
    if ((piStack_1ec != (int *)0x0) &&
       (iVar7 = piStack_1ec[1], piStack_1ec[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(piStack_1ec);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  piVar1[0x19] = 300;
  piVar1[0x1a] = 300;
  *(undefined1 *)(piVar1 + 0x18) = 0;
  *(undefined1 *)(piVar1[8] + 0x199) = 1;
  iVar7 = piVar1[6];
  *(undefined8 *)(iVar7 + 0x510) = 0x3ff0000000000000;
  unnamed_function_6917(iVar7);
  iVar7 = piVar6[1];
  piVar6[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar7 = piVar4[1];
  piVar4[1] = iVar7 + -1;
  if (iVar7 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar10 = uRam001dd180 + 1;
  uStack_4 = uRam001dd180;
  uRam001dd180 = uVar10;
  if (cRam001df488 == '\0') {
    auRam001df474 = ZEXT816(0);
    uRam001df484 = 0x3f800000;
    unnamed_function_14685(0xe0);
    cRam001df488 = '\x01';
  }
  puStack_b0 = &uStack_4;
  uStack_80 = 0x1df474;
  unnamed_function_516(&iStack_50,&uStack_80,puStack_b0,&puStack_b0);
  piVar1[1] = piVar1[1] + 1;
  *(undefined1 (**) [16])(iStack_50 + 0xc) = param2_00;
  piVar4 = *(int **)(iStack_50 + 0x10);
  *(int **)(iStack_50 + 0x10) = piVar1;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar10 = uRam001dd180;
  iVar8 = uRam001dd180 + 1;
  uStack_8 = uRam001dd180;
  iVar7 = piVar1[8];
  piVar4 = (int *)piVar1[9];
  uRam001dd180 = iVar8;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  if (cRam001df470 == '\0') {
    auRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  piVar6 = (int *)unnamed_function_485(&uStack_8);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  *piVar6 = iVar7;
  piVar5 = (int *)piVar6[1];
  piVar6[1] = (int)piVar4;
  if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  *(undefined1 *)(piVar6 + 2) = 0;
  uStack_c = 1;
  uStack_10 = 0x130162;
  uStack_f0 = 0x100130162;
  iVar7 = unnamed_function_7015(param3,&uStack_f0);
  if (iVar7 != 0) {
    uStack_14 = 1;
    uStack_18 = 0x130162;
    uStack_f8 = 0x100130162;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_f8);
    uStack_1c = 1;
    uStack_20 = 0x13daef;
    uStack_100 = 0x10013daef;
    param2_01 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param2_01 = 0;
    }
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_100);
    param3_00 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
    if (1 < (byte)(*pcVar2 - 1U)) {
      param3_00 = 0;
    }
    unnamed_function_1526(param2_00,param2_01,param3_00);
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
  uStack_24 = 2;
  uStack_28 = 0x146670;
  iStack_50 = CONCAT31(iStack_50._1_3_,2);
  uStack_40 = 0;
  auStack_38 = ZEXT816(0);
  dStack_128 = (double)uStack_4;
  uStack_120 = 0;
  auStack_118 = ZEXT816(0);
  uStack_108 = 0x200146670;
  uStack_130 = CONCAT44(uStack_4c,iStack_50);
  dStack_48 = dStack_128;
  unnamed_function_7016(param1,&uStack_108,&uStack_130);
  uStack_54 = 7;
  uStack_58 = 0x137ff0;
  uStack_80 = CONCAT31(uStack_80._1_3_,2);
  dStack_158 = (double)uVar10;
  uStack_70 = 0;
  auStack_68 = ZEXT816(0);
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_138 = 0x700137ff0;
  uStack_160 = CONCAT44(uStack_7c,uStack_80);
  dStack_78 = dStack_158;
  unnamed_function_7016(param1,&uStack_138,&uStack_160);
  uStack_84 = 5;
  uStack_88 = 0x143448;
  iStack_e0 = *(int *)*param2_00;
  piStack_dc = (int *)piVar1[5];
  if (piStack_dc != (int *)0x0) {
    piStack_dc[1] = piStack_dc[1] + 1;
  }
  if (iStack_e0 == 0) {
    puStack_b0 = (uint *)0x0;
    uStack_ac = 0;
    dStack_a8 = 0.0;
    uVar9 = 0;
  }
  else {
    uVar10 = unnamed_function_2324(&iStack_e0);
    dStack_a8 = (double)uVar10;
    uVar9 = 2;
  }
  uStack_90 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  puStack_b0 = (uint *)CONCAT31(puStack_b0._1_3_,uVar9);
  uStack_168 = CONCAT44(uStack_84,uStack_88);
  auStack_188._8_8_ = 0;
  auStack_188._0_8_ = dStack_a8;
  auStack_178 = ZEXT816(0);
  uStack_190 = CONCAT44(uStack_ac,puStack_b0);
  unnamed_function_7016(param1,&uStack_168,&uStack_190);
  piVar6 = piStack_dc;
  if ((piStack_dc != (int *)0x0) && (iVar7 = piStack_dc[1], piStack_dc[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uStack_b4 = 6;
  uStack_b8 = 0x1482fc;
  iStack_e8 = piVar1[6];
  piStack_e4 = (int *)piVar1[7];
  if (piStack_e4 != (int *)0x0) {
    piStack_e4[1] = piStack_e4[1] + 1;
  }
  if (iStack_e8 == 0) {
    iStack_e0 = 0;
    piStack_dc = (int *)0x0;
    dStack_d8 = 0.0;
    uVar9 = 0;
  }
  else {
    uVar10 = unnamed_function_2324(&iStack_e8);
    dStack_d8 = (double)uVar10;
    uVar9 = 2;
  }
  uStack_c0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  iStack_e0 = CONCAT31(iStack_e0._1_3_,uVar9);
  uStack_198 = CONCAT44(uStack_b4,uStack_b8);
  auStack_1b8._8_8_ = 0;
  auStack_1b8._0_8_ = dStack_d8;
  auStack_1a8 = ZEXT816(0);
  uStack_1c0 = CONCAT44(piStack_dc,iStack_e0);
  unnamed_function_7016(param1,&uStack_198,&uStack_1c0);
  piVar6 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) && (iVar7 = piStack_e4[1], piStack_e4[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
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
  return;
}



/* F473_avatar_viewer_resize   WASM index 473  Address 0x8007bd17 */

void unnamed_function_473(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 param3_00;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_28 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
  uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uVar2 = 0;
  }
  unnamed_function_408(&iStack_8,uVar2);
  if (iStack_8 != 0) {
    uStack_14 = 1;
    uStack_18 = 0x130162;
    uStack_30 = 0x100130162;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
    uStack_1c = 1;
    uStack_20 = 0x13daef;
    uStack_38 = 0x10013daef;
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
    param3_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0;
    }
    unnamed_function_1526(iStack_8,uVar2,param3_00);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar4 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar4 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar4 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F474_avatar_viewer_load   WASM index 474  Address 0x8007bea2 */

void unnamed_function_474(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  char *pcStack_48;
  int *piStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_28 = 0x200146670;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
  uVar6 = (undefined4)(longlong)*(double *)(pcVar2 + 8);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar6 = 0;
  }
  unnamed_function_408(&iStack_8,uVar6);
  if (iStack_8 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_1c = 6;
    uStack_20 = 0x142f35;
    uStack_30 = 0x600142f35;
    uVar6 = unnamed_function_7014(param3,&uStack_30);
    piVar3 = (int *)export::_Znwm(0x34);
    *piVar3 = 0x17439c;
    *(undefined1 (*) [16])(piVar3 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar3 + 9) = ZEXT816(0);
    piVar7 = piVar3 + 3;
    iStack_4c = 0x1743cc;
    uStack_50 = 0x12a;
    piStack_18 = piVar7;
    piStack_14 = piVar3;
    unnamed_function_538(&pcStack_48,*(undefined4 *)(iStack_8 + 0x10),uVar6,auStack_58);
    piVar3[1] = piVar3[1] + 1;
    iStack_5c = 0x177c24;
    uStack_60 = 0x564;
    puVar4 = (undefined4 *)export::_Znwm(0xc);
    pcVar2 = pcStack_48;
    puVar4[2] = iStack_8;
    puVar4[1] = piVar3;
    *puVar4 = piVar7;
    puStack_68 = puVar4;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\0') {
        unnamed_function_1528(iStack_8);
        unnamed_function_192(puVar4);
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x14) == *(int *)(pcStack_48 + 0x18)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x10,&puStack_68);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_48 + 0x10) + *(int *)(pcStack_48 + 0x14) * 0x10);
        *puVar5 = CONCAT44(uStack_64,puVar4);
        *(undefined4 *)(puVar5 + 1) = uStack_60;
        *(int *)((int)puVar5 + 0xc) = iStack_5c;
        if (*(int *)(iStack_5c + 4) != 0) {
          uStack_60 = 0;
          iStack_5c = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x14) = (int)puVar5 - *(int *)(pcVar2 + 0x10) >> 4;
    }
    piVar3[1] = piVar3[1] + 1;
    iVar1 = 0x177c34;
    iStack_6c = 0x177c34;
    uStack_70 = 0x565;
    puVar4 = (undefined4 *)export::_Znwm(8);
    puVar4[1] = piVar3;
    *puVar4 = piVar7;
    puStack_78 = puVar4;
    if (*pcStack_48 == '\x01') {
      if (pcStack_48[1] == '\x01') {
        if (pcStack_48[0xf] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_40,*(undefined4 *)(pcStack_48 + 4),*(undefined4 *)(pcStack_48 + 8));
        }
        else {
          iStack_38 = *(int *)(pcStack_48 + 0xc);
          uStack_40 = *(undefined8 *)(pcStack_48 + 4);
        }
        unnamed_function_193(puVar4,&uStack_40);
        if (iStack_38 < 0) {
          unnamed_function_14769((undefined4)uStack_40);
        }
      }
    }
    else {
      if (*(int *)(pcStack_48 + 0x20) == *(int *)(pcStack_48 + 0x24)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_48 + 0x1c,&puStack_78);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_48 + 0x1c) + *(int *)(pcStack_48 + 0x20) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x177c34;
        *puVar5 = CONCAT44(uStack_74,puVar4);
        *(undefined4 *)(puVar5 + 1) = 0x565;
        iStack_6c = 0x1743cc;
        uStack_70 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_48 + 0x20) = (int)puVar5 - *(int *)(pcStack_48 + 0x1c) >> 4;
      iVar1 = iStack_6c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_78);
    }
    if (*(uint *)(iStack_5c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar1 = piStack_44[1], piStack_44[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar1 = piStack_44[2];
      if ((iVar1 == 0) || (piStack_44[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if (*(uint *)(iStack_4c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(auStack_58[0]);
    }
    unnamed_function_495(param1,&piStack_18);
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar1 = piVar3[2];
      if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  return;
}



/* F475_avatar_viewer_clear   WASM index 475  Address 0x8007c375 */

void unnamed_function_475(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  uint uVar3;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_18 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_18);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_408(&iStack_8,param2_00);
  if (iStack_8 != 0) {
    unnamed_function_529(*(undefined4 *)(iStack_8 + 0x10));
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff00000;
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  *(ulonglong *)(param1 + 8) = (ulonglong)uVar3 << 0x20;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F476_avatar_viewer_tick   WASM index 476  Address 0x8007c477 */

void unnamed_function_476(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  double param2_00;
  undefined4 param2_01;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 uStack_f0;
  undefined7 uStack_ef;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int *piStack_7c;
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
  
  uStack_88 = 0x146670;
  uStack_84 = 2;
  uStack_f8 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_f8);
  param2_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_01 = 0;
  }
  unnamed_function_408(&iStack_80,param2_01);
  if (iStack_80 == 0) {
    *param1 = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_8c = 2;
    uStack_90 = 0x1338f5;
    uStack_100 = 0x2001338f5;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_100);
    param2_00 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param2_00 = 0.0;
    }
    if (*(char *)(iStack_80 + 0x50) == '\0') {
      unnamed_function_758(*(undefined4 *)(iStack_80 + 0x10),param2_00);
      unnamed_function_6802(*(undefined4 *)(iStack_80 + 8),iStack_80 + 0x18);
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
    uStack_94 = 8;
    uStack_98 = 0x139b95;
    uStack_c0 = 4;
    iVar3 = *(int *)(iStack_80 + 8);
    _auStack_a8 = ZEXT816(0);
    auStack_b8 = ZEXT816(0);
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_a8._4_4_ = puVar2;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_120 = *(undefined8 *)(iVar3 + 0x30);
    uStack_118 = 0;
    auStack_110 = ZEXT816(0);
    auStack_a8._0_4_ = puVar2 + 3;
    uStack_128 = CONCAT71(uStack_27,2);
    uStack_20 = uStack_120;
    unnamed_function_7013(&uStack_c0,&uStack_128);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_148 = *(undefined8 *)(iVar3 + 0x38);
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_150 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_148;
    unnamed_function_7013(&uStack_c0,&uStack_150);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_170 = *(undefined8 *)(iVar3 + 0x40);
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    uStack_178 = CONCAT71(uStack_77,2);
    uStack_70 = uStack_170;
    unnamed_function_7013(&uStack_c0,&uStack_178);
    uStack_180 = CONCAT44(uStack_94,uStack_98);
    uStack_1a8 = CONCAT71(uStack_bf,uStack_c0);
    auStack_1a0 = auStack_b8;
    auStack_190 = _auStack_a8;
    unnamed_function_7016(param1,&uStack_180,&uStack_1a8);
    uStack_c4 = 6;
    uStack_c8 = 0x133629;
    auStack_e8 = ZEXT816(0);
    _auStack_d8 = ZEXT816(0);
    uStack_f0 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    uStack_28 = 2;
    auStack_d8._4_4_ = puVar2;
    uStack_18 = 0;
    auStack_10 = ZEXT816(0);
    uStack_1c8 = *(undefined8 *)(iStack_80 + 0x18);
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    auStack_d8._0_4_ = puVar2 + 3;
    uStack_1d0 = CONCAT71(uStack_27,2);
    uStack_20 = uStack_1c8;
    unnamed_function_7013(&uStack_f0,&uStack_1d0);
    uStack_50 = 2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_1f0 = *(undefined8 *)(iStack_80 + 0x20);
    uStack_1e8 = 0;
    auStack_1e0 = ZEXT816(0);
    uStack_1f8 = CONCAT71(uStack_4f,2);
    uStack_48 = uStack_1f0;
    unnamed_function_7013(&uStack_f0,&uStack_1f8);
    uStack_78 = 2;
    uStack_68 = 0;
    auStack_60 = ZEXT816(0);
    uStack_218 = *(undefined8 *)(iStack_80 + 0x28);
    uStack_210 = 0;
    auStack_208 = ZEXT816(0);
    uStack_220 = CONCAT71(uStack_77,2);
    uStack_70 = uStack_218;
    unnamed_function_7013(&uStack_f0,&uStack_220);
    uStack_228 = CONCAT44(uStack_c4,uStack_c8);
    uStack_250 = CONCAT71(uStack_ef,uStack_f0);
    auStack_248 = auStack_e8;
    auStack_238 = _auStack_d8;
    unnamed_function_7016(param1,&uStack_228,&uStack_250);
  }
  if ((piStack_7c != (int *)0x0) && (iVar3 = piStack_7c[1], piStack_7c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
    iVar3 = piStack_7c[2];
    if ((iVar3 == 0) || (piStack_7c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 0x10) * 4))(piStack_7c);
    }
  }
  return;
}



/* F477_avatar_viewer_zoom   WASM index 477  Address 0x8007cab8 */

void unnamed_function_477(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 param2_00;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_20 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  param2_00 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_00 = 0;
  }
  unnamed_function_408(&iStack_8,param2_00);
  if (iStack_8 != 0) {
    uStack_14 = 6;
    uStack_18 = 0x137121;
    uStack_28 = 0x600137121;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
    dVar7 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      dVar7 = 0.0;
    }
    iVar2 = *(int *)(iStack_8 + 8);
    dVar5 = *(double *)(iVar2 + 0x40) - *(double *)(iStack_8 + 0x28);
    dVar12 = SUB168(*(undefined1 (*) [16])(iStack_8 + 0x18),0);
    dVar10 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x30),0) - dVar12;
    dVar13 = SUB168(*(undefined1 (*) [16])(iStack_8 + 0x18),8);
    dVar11 = SUB168(*(undefined1 (*) [16])(iVar2 + 0x30),8) - dVar13;
    dVar8 = dVar5 * dVar5 + dVar10 * dVar10 + dVar11 * dVar11;
    dVar9 = SQRT(dVar8);
    dVar6 = 1.0 / dVar9;
    if (dVar8 == 0.0) {
      dVar6 = 1.0;
    }
    dVar7 = dVar7 * dVar9;
    if (*(double *)(iStack_8 + 0x48) <= dVar7) {
      dVar7 = *(double *)(iStack_8 + 0x48);
    }
    if (dVar7 <= *(double *)(iStack_8 + 0x40)) {
      dVar7 = *(double *)(iStack_8 + 0x40);
    }
    *(double *)(iVar2 + 0x40) = *(double *)(iStack_8 + 0x28) + dVar5 * dVar6 * dVar7;
    auVar4._0_8_ = dVar12 + dVar10 * dVar6 * dVar7;
    auVar4._8_8_ = dVar13 + dVar11 * dVar6 * dVar7;
    *(undefined1 (*) [16])(iVar2 + 0x30) = auVar4;
    unnamed_function_6802(iVar2,iStack_8 + 0x18);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar3 = 0x3ff0000000000000;
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  *(undefined8 *)(param1 + 8) = uVar3;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F478_avatar_viewer_orbit   WASM index 478  Address 0x8007ccb8 */

void unnamed_function_478(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int *piStack_4;
  
  uStack_10 = 0x146670;
  uStack_c = 2;
  uStack_88 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_88);
  uVar10 = (undefined4)(longlong)*(double *)(pcVar3 + 8);
  if (1 < (byte)(*pcVar3 - 1U)) {
    uVar10 = 0;
  }
  unnamed_function_408(&iStack_8,uVar10);
  if (iStack_8 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_14 = 8;
    uStack_18 = 0x139b95;
    uStack_90 = 0x800139b95;
    uVar10 = unnamed_function_7014(param3,&uStack_90);
    uStack_1c = 6;
    uStack_20 = 0x133629;
    uStack_98 = 0x600133629;
    uVar4 = unnamed_function_7014(param3,&uStack_98);
    iVar5 = unnamed_function_7011(uVar10);
    if (iVar5 == 3) {
      iVar5 = *(int *)(iStack_8 + 8);
      pcVar3 = (char *)unnamed_function_7012(uVar10,0);
      cVar1 = *pcVar3;
      uVar7 = *(undefined8 *)(pcVar3 + 8);
      pcVar3 = (char *)unnamed_function_7012(uVar10,1);
      uVar8 = *(undefined8 *)(pcVar3 + 8);
      cVar2 = *pcVar3;
      pcVar3 = (char *)unnamed_function_7012(uVar10,2);
      uVar9 = *(undefined8 *)(pcVar3 + 8);
      uVar10 = (undefined4)uVar7;
      uVar11 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar10 = 0;
        uVar11 = 0;
      }
      *(ulonglong *)(iVar5 + 0x30) = CONCAT44(uVar11,uVar10);
      uVar10 = (undefined4)uVar8;
      uVar11 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar10 = 0;
        uVar11 = 0;
      }
      *(ulonglong *)(iVar5 + 0x38) = CONCAT44(uVar11,uVar10);
      uVar10 = (undefined4)uVar9;
      uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar10 = 0;
        uVar11 = 0;
      }
      *(ulonglong *)(iVar5 + 0x40) = CONCAT44(uVar11,uVar10);
    }
    iVar5 = unnamed_function_7011(uVar4);
    if (iVar5 == 3) {
      pcVar3 = (char *)unnamed_function_7012(uVar4,0);
      cVar1 = *pcVar3;
      uVar7 = *(undefined8 *)(pcVar3 + 8);
      pcVar3 = (char *)unnamed_function_7012(uVar4,1);
      uVar8 = *(undefined8 *)(pcVar3 + 8);
      cVar2 = *pcVar3;
      pcVar3 = (char *)unnamed_function_7012(uVar4,2);
      uVar9 = *(undefined8 *)(pcVar3 + 8);
      uVar10 = (undefined4)uVar7;
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (1 < (byte)(cVar1 - 1U)) {
        uVar10 = 0;
        uVar4 = 0;
      }
      *(ulonglong *)(iStack_8 + 0x18) = CONCAT44(uVar4,uVar10);
      uVar10 = (undefined4)uVar8;
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (1 < (byte)(cVar2 - 1U)) {
        uVar10 = 0;
        uVar4 = 0;
      }
      *(ulonglong *)(iStack_8 + 0x20) = CONCAT44(uVar4,uVar10);
      uVar10 = (undefined4)uVar9;
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if (1 < (byte)(*pcVar3 - 1U)) {
        uVar10 = 0;
        uVar4 = 0;
      }
      *(ulonglong *)(iStack_8 + 0x28) = CONCAT44(uVar4,uVar10);
    }
    unnamed_function_6802(*(undefined4 *)(iStack_8 + 8),iStack_8 + 0x18);
    *(undefined8 *)(param1 + 0x18) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 5;
    puVar6 = (undefined4 *)export::_Znwm(0x18);
    puVar6[5] = 0;
    *puVar6 = 0x174360;
    *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar6;
    *(undefined4 **)(param1 + 0x20) = puVar6 + 3;
    uStack_50 = 2;
    uStack_24 = 0xb;
    uStack_28 = 0x1457d2;
    uStack_40 = 0;
    auStack_38 = ZEXT816(0);
    uStack_c0 = *(undefined8 *)(iStack_8 + 0x40);
    uStack_b8 = 0;
    auStack_b0 = ZEXT816(0);
    uStack_c8 = CONCAT71(uStack_4f,2);
    uStack_a0 = 0xb001457d2;
    uStack_48 = uStack_c0;
    unnamed_function_7016(param1,&uStack_a0,&uStack_c8);
    auStack_68 = ZEXT816(0);
    uStack_80 = 2;
    uStack_54 = 0xb;
    uStack_58 = 0x14572d;
    uStack_70 = 0;
    uStack_f0 = *(undefined8 *)(iStack_8 + 0x48);
    uStack_d8 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_f8 = CONCAT71(uStack_7f,2);
    uStack_d0 = 0xb0014572d;
    uStack_78 = uStack_f0;
    unnamed_function_7016(param1,&uStack_d0,&uStack_f8);
  }
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piStack_4[2];
    if ((iVar5 == 0) || (piStack_4[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return;
}



/* F479_avatar_viewer_dispose   WASM index 479  Address 0x8007d0ea */

void unnamed_function_479(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int *param1_00;
  char *pcVar1;
  int iVar2;
  undefined8 uStack_20;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 0x146670;
  uStack_8 = 2;
  uStack_20 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_20);
  uStack_4 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    uStack_4 = 0;
  }
  unnamed_function_408(&iStack_14,uStack_4);
  if (iStack_14 == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    *(undefined1 *)(iStack_14 + 0x50) = 1;
    unnamed_function_529(*(undefined4 *)(iStack_14 + 0x10));
    if (cRam001df470 == '\0') {
      auRam001df45c = ZEXT816(0);
      uRam001df46c = 0x3f800000;
      unnamed_function_14685(0xdf);
      cRam001df470 = '\x01';
    }
    param1_00 = (int *)0x1df464;
    do {
      param1_00 = (int *)*param1_00;
      if (param1_00 == (int *)0x0) goto code_r0x8007d1ee;
    } while (param1_00[3] != *(int *)(iStack_14 + 0x10));
    unnamed_function_492(param1_00);
code_r0x8007d1ee:
    if (cRam001df488 == '\0') {
      auRam001df474 = ZEXT816(0);
      uRam001df484 = 0x3f800000;
      unnamed_function_14685(0xe0);
      cRam001df488 = '\x01';
    }
    unnamed_function_518(0x1df474,&uStack_4);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  if ((piStack_10 != (int *)0x0) && (iVar2 = piStack_10[1], piStack_10[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
    iVar2 = piStack_10[2];
    if ((iVar2 == 0) || (piStack_10[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
    }
  }
  return;
}



/* F480_98b2276b   WASM index 480  Address 0x8007d2d5 */

int export::_98b2276b(uint param1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int param1_00;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_8;
  int *piStack_4;
  
  piVar1 = (int *)0x0;
  iRam001df458 = 0;
  if (cRam001df4a0 == '\0') {
    _uRam001df48c = ZEXT816(0);
    uRam001df49c = 0x3f800000;
    unnamed_function_14685(0x128);
    cRam001df4a0 = '\x01';
  }
  piVar3 = piVar1;
  if ((uRam001df48c._4_4_ != 0) && (iRam001df498 != 0)) {
    uVar4 = uRam001df48c._4_4_ - 1 & param1;
    uVar10 = popcnt(uRam001df48c._4_4_);
    if ((1 < uVar10) && (uVar4 = param1, uRam001df48c._4_4_ <= param1)) {
      uVar4 = param1 % uRam001df48c._4_4_;
    }
    piVar5 = *(int **)((int)uRam001df48c + uVar4 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (param1 == uVar7) {
          piVar3 = piVar5;
          if (piVar5[2] == param1) break;
        }
        else {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uRam001df48c._4_4_ - 1;
          }
          else if (uRam001df48c._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001df48c._4_4_;
          }
          piVar3 = piVar1;
          if (uVar7 != uVar4) break;
        }
        piVar5 = (int *)*piVar5;
        piVar3 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  unnamed_function_405(&iStack_8,param1);
  iVar2 = 0;
  if (cRam001df4a0 == '\0') {
    _uRam001df48c = ZEXT816(0);
    uRam001df49c = 0x3f800000;
    unnamed_function_14685(0x128);
    cRam001df4a0 = '\x01';
  }
  if ((piVar3 != (int *)0x0) && (iStack_8 != 0)) {
    if (piVar3[4] != 0) {
      iVar9 = 0;
      uVar4 = 0;
      do {
        piVar1 = (int *)0x0;
        if ((*(int *)(iStack_8 + 0x18) == 0) ||
           (iVar8 = unnamed_function_172(*(int *)(iStack_8 + 0x18) + 8,piVar3[3] + iVar9),
           iVar8 == 0)) {
code_r0x8007d4b6:
          *(undefined1 (*) [16])(piVar3[6] + iVar2) = ZEXT816(0);
        }
        else {
          param1_00 = *(int *)(iVar8 + 0x14);
          piVar1 = *(int **)(iVar8 + 0x18);
          if (piVar1 != (int *)0x0) {
            piVar1[1] = piVar1[1] + 1;
          }
          if (param1_00 == 0) goto code_r0x8007d4b6;
          unnamed_function_6803(param1_00,1,0);
          puVar6 = (undefined8 *)(piVar3[6] + iVar2);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x3f800000;
          *(float *)(puVar6 + 1) = (float)*(double *)(param1_00 + 0x188);
          *puVar6 = CONCAT44((float)SUB168(*(undefined1 (*) [16])(param1_00 + 0x178),8),
                             (float)SUB168(*(undefined1 (*) [16])(param1_00 + 0x178),0));
        }
        if ((piVar1 != (int *)0x0) && (iVar8 = piVar1[1], piVar1[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar8 = piVar1[2];
          if ((iVar8 == 0) || (piVar1[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar9 = iVar9 + 0xc;
        iVar2 = iVar2 + 0x10;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)piVar3[4]);
    }
    iRam001df458 = piVar3[7];
    iVar2 = piVar3[6];
  }
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar9 = piStack_4[2];
    if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  return iVar2;
}



/* F481   WASM index 481  Address 0x8007d60a */

void unnamed_function_481(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df494;
  iVar2 = iRam001df48c;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    iRam001df48c = iVar2;
    if (param1_00[6] != 0) {
      param1_00[7] = 0;
      unnamed_function_14769(param1_00[6]);
    }
    iVar2 = param1_00[3];
    if (iVar2 != 0) {
      iVar3 = iVar2;
      if (param1_00[4] != 0) {
        iVar3 = param1_00[4] * 0xc;
        do {
          if (*(char *)(iVar3 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0xc));
          }
          iVar3 = iVar3 + -0xc;
        } while (iVar3 != 0);
        iVar3 = param1_00[3];
      }
      param1_00[4] = (iVar2 - iVar3) / 0xc;
      unnamed_function_14769(iVar3);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar2 = iRam001df48c;
  }
  iRam001df48c = 0;
  if (iVar2 != 0) {
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F482_39bdfd53   WASM index 482  Address 0x8007d6df */

undefined4 export::_39bdfd53(void)

{
  return uRam001df458;
}



/* F483   WASM index 483  Address 0x8007d6eb */

/* WARNING: Removing unreachable block (ram,0x8007ddb7) */
/* WARNING: Removing unreachable block (ram,0x8007ddca) */
/* WARNING: Removing unreachable block (ram,0x8007dde2) */
/* WARNING: Removing unreachable block (ram,0x8007ddee) */
/* WARNING: Removing unreachable block (ram,0x8007dde0) */
/* WARNING: Removing unreachable block (ram,0x8007ddf1) */
/* WARNING: Removing unreachable block (ram,0x8007ddc8) */

void unnamed_function_483(undefined4 *param1,undefined8 *param2)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  double dVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  piVar5 = (int *)export::_Znwm(0x420);
  *piVar5 = 0x174998;
  piVar5[1] = 0;
  piVar5[2] = 0;
  iVar9 = *(int *)((int)param2 + 4);
  uVar3 = *param2;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  piVar7 = piVar5 + 4;
  piVar7[0] = 0;
  piVar7[1] = 0;
  piVar5[0x18] = 0;
  piVar5[0x19] = 0;
  piVar5[0x1a] = 0;
  piVar5[0x43] = 0;
  piVar5[0x41] = 0;
  piVar5[0x42] = 0;
  *(undefined1 *)(piVar5 + 0x1e) = 0;
  piVar5[0x1c] = 0;
  piVar5[0x1d] = 0;
  piVar5[8] = 0;
  piVar5[9] = 0;
  *(undefined1 (*) [16])(piVar5 + 10) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0xe) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x12) = ZEXT216(0);
  *(undefined8 *)((int)piVar5 + 0x55) = 0;
  *(undefined8 *)(piVar5 + 6) = uVar3;
  memory_fill(0,0x85,0,piVar5 + 0x1f);
  piVar5[0x4c] = 0;
  piVar5[0x4d] = 0;
  piVar5[0x4a] = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x47] = 0x1743cc;
  piVar5[0x46] = 0x137;
  *(undefined1 *)(piVar5 + 0x4e) = 0;
  piVar5[0x4b] = (int)(piVar5 + 0x4c);
  *(undefined1 (*) [16])(piVar5 + 0x4f) = ZEXT216(0);
  *(undefined8 *)((int)piVar5 + 0x149) = 0;
  memory_fill(0,0x52,0,piVar5 + 0x56);
  *(undefined1 (*) [16])(piVar5 + 0x74) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x70) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x6c) = ZEXT216(0);
  piVar5[0x7c] = 0;
  piVar5[0x7a] = 0;
  piVar5[0x7b] = -0x40100000;
  piVar5[0x78] = 0;
  piVar5[0x79] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar5 + 0x7e) = ZEXT216(0);
  piVar5[0x82] = 0;
  piVar5[0x83] = -0x40100000;
  *(undefined1 (*) [16])(piVar5 + 0x84) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x88) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x8c) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x90) = ZEXT216(0);
  piVar5[0x96] = 0;
  piVar5[0x94] = 0;
  piVar5[0x95] = -0x40100000;
  *(undefined1 (*) [16])(piVar5 + 0x9c) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0x98) = ZEXT216(0);
  piVar5[0xa2] = 0;
  piVar5[0xa0] = 0;
  piVar5[0xa1] = 0;
  *(undefined1 (*) [16])(piVar5 + 0xa8) = ZEXT216(0);
  piVar5[0xa6] = 0;
  piVar5[0xa7] = -0x40100000;
  piVar5[0xa3] = -1;
  dVar4 = dRam001dd1e0;
  dVar2 = dRam001dd1d8;
  piVar5[0xa4] = -1;
  if (cRam001df784 == '\0') {
    uRam001df780 = 0x175e98;
    uRam001df77c = 0x32a;
    uRam001df774 = 0x387;
    unnamed_function_14685(0x388);
    cRam001df784 = '\x01';
  }
  dVar1 = (double)(**(code **)((ulonglong)uRam001df77c * 4))(0x1df774);
  *(double *)(piVar5 + 0x90) = dVar1 * (dVar4 - dVar2) + dVar2;
  dVar4 = dRam001dd200;
  dVar2 = dRam001dd1f8;
  if (cRam001df784 == '\0') {
    uRam001df780 = 0x175e98;
    uRam001df77c = 0x32a;
    uRam001df774 = 0x387;
    unnamed_function_14685(0x388);
    cRam001df784 = '\x01';
  }
  dVar1 = (double)(**(code **)((ulonglong)uRam001df77c * 4))(0x1df774);
  *(double *)(piVar5 + 0x92) = dVar1 * (dVar4 - dVar2) + dVar2;
  if (cRam001df784 == '\0') {
    uRam001df780 = 0x175e98;
    uRam001df77c = 0x32a;
    uRam001df774 = 0x387;
    unnamed_function_14685(0x388);
    cRam001df784 = '\x01';
  }
  dVar2 = (double)(**(code **)((ulonglong)uRam001df77c * 4))(0x1df774);
  *(double *)(piVar5 + 0x9c) = dVar2 * 3.141592653589793 + dVar2 * 3.141592653589793;
  if (cRam001df784 == '\0') {
    uRam001df780 = 0x175e98;
    uRam001df77c = 0x32a;
    uRam001df774 = 0x387;
    unnamed_function_14685(0x388);
    cRam001df784 = '\x01';
  }
  dVar2 = (double)(**(code **)((ulonglong)uRam001df77c * 4))(0x1df774);
  *(double *)(piVar5 + 0x9e) = dVar2 * 3.141592653589793 + dVar2 * 3.141592653589793;
  piVar5[0xb4] = 0;
  piVar5[0xb5] = 0x7ff80000;
  piVar5[0xb2] = 0;
  piVar5[0xb3] = 0x7ff80000;
  piVar5[0xb0] = 0;
  piVar5[0xb1] = 0;
  *(undefined1 *)(piVar5 + 0xae) = 0;
  piVar5[0xad] = 1;
  *(undefined2 *)(piVar5 + 0xac) = 0;
  *(undefined1 (*) [16])(piVar5 + 0xba) = ZEXT216(0);
  piVar5[0xb6] = 0;
  piVar5[0xb7] = 0;
  *(undefined8 *)((int)piVar5 + 0x2dd) = 0;
  *(undefined2 *)(piVar5 + 200) = 0;
  piVar5[199] = 0;
  piVar5[0xbe] = 0x3f800000;
  *(undefined1 (*) [16])(piVar5 + 0xbf) = ZEXT216(0);
  *(undefined1 *)(piVar5 + 0xc3) = 0;
  piVar5[0xc4] = 0;
  piVar5[0xc5] = 0;
  *(undefined1 *)(piVar5 + 0xc6) = 0;
  *(undefined1 (*) [16])(piVar5 + 0xc9) = ZEXT216(0);
  piVar5[0xcd] = 0;
  piVar5[0xce] = 0;
  piVar5[0xcf] = 0x3f800000;
  puVar6 = (undefined4 *)export::_Znwm(0x20);
  *puVar6 = 0x175350;
  *(undefined8 *)(puVar6 + 1) = 0;
  *(undefined1 (*) [16])(puVar6 + 3) = ZEXT216(0);
  puVar6[7] = 0x3f800000;
  piVar5[0xd2] = 0;
  piVar5[0xd3] = 0;
  piVar5[0xd1] = (int)puVar6;
  *(undefined1 (*) [16])(piVar5 + 0xd4) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar5 + 0xd8) = ZEXT216(0);
  piVar5[0xdc] = 0;
  *(undefined1 (*) [16])(piVar5 + 0xde) = ZEXT216(0);
  piVar5[0xe2] = 0;
  piVar5[0xe8] = 0;
  *(undefined1 (*) [16])(piVar5 + 0xe4) = ZEXT216(0);
  piVar5[0xec] = 0x1743cc;
  piVar5[0xeb] = 0x169;
  piVar5[0xd0] = (int)(puVar6 + 3);
  memory_fill(0,0x48,0,piVar5 + 0xee);
  piVar5[0x100] = 0x3f800000;
  *(undefined1 (*) [16])(piVar5 + 0x101) = ZEXT216(0);
  piVar5[0x107] = 0;
  piVar5[0x105] = 0x3f800000;
  piVar5[0x106] = 0;
  param1[1] = piVar5;
  *param1 = piVar7;
  piVar8 = (int *)piVar5[5];
  if (piVar8 == (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
    piVar5[2] = piVar5[2] + 1;
    *piVar7 = (int)piVar7;
    piVar5[5] = (int)piVar5;
  }
  else {
    if (piVar8[1] != -1) {
      return;
    }
    piVar5[1] = piVar5[1] + 1;
    piVar5[2] = piVar5[2] + 1;
    *piVar7 = (int)piVar7;
    piVar5[5] = (int)piVar5;
    iVar9 = piVar8[2];
    if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  iVar9 = piVar5[1];
  piVar5[1] = iVar9 + -1;
  if (iVar9 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar9 = piVar5[2];
    if ((iVar9 == 0) || (piVar5[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F484   WASM index 484  Address 0x8007def5 */

void unnamed_function_484(int param1,int param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *param2_00;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 auStack_60 [2];
  undefined4 uStack_58;
  int iStack_54;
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
  
  uStack_4 = 6;
  uStack_8 = 0x13d05c;
  uStack_88 = 0x60013d05c;
  iVar1 = unnamed_function_7015(param4,&uStack_88);
  if (iVar1 != 0) {
    uStack_c = 6;
    uStack_10 = 0x13d05c;
    uStack_90 = 0x60013d05c;
    uVar2 = unnamed_function_7014(param4,&uStack_90);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x199) = (char)uVar2;
  }
  uStack_14 = 7;
  uStack_18 = 0x13b3dc;
  uStack_98 = 0x70013b3dc;
  iVar1 = unnamed_function_7015(param4,&uStack_98);
  if (iVar1 != 0) {
    uStack_1c = 7;
    uStack_20 = 0x13b3dc;
    uStack_a0 = 0x70013b3dc;
    uVar2 = unnamed_function_7014(param4,&uStack_a0);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x2a1) = (char)uVar2;
  }
  uStack_24 = 0xe;
  uStack_28 = 0x135234;
  uStack_a8 = 0xe00135234;
  iVar1 = unnamed_function_7015(param4,&uStack_a8);
  if (iVar1 != 0) {
    uStack_2c = 0xe;
    uStack_30 = 0x135234;
    uStack_b0 = 0xe00135234;
    uVar2 = unnamed_function_7014(param4,&uStack_b0);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x2a0) = (char)uVar2;
  }
  uStack_34 = 0xc;
  uStack_38 = 0x12ff38;
  uStack_b8 = 0xc0012ff38;
  iVar1 = unnamed_function_7015(param4,&uStack_b8);
  if (iVar1 != 0) {
    uStack_3c = 0xc;
    uStack_40 = 0x12ff38;
    uStack_c0 = 0xc0012ff38;
    uVar2 = unnamed_function_7014(param4,&uStack_c0);
    uVar2 = unnamed_function_7010(uVar2);
    *(char *)(param1 + 0x198) = (char)uVar2;
  }
  uStack_44 = 6;
  uStack_48 = 0x134358;
  uStack_c8 = 0x600134358;
  iVar1 = unnamed_function_7015(param4,&uStack_c8);
  if (iVar1 != 0) {
    uStack_4c = 6;
    uStack_50 = 0x134358;
    uStack_d0 = 0x600134358;
    uVar2 = unnamed_function_7014(param4,&uStack_d0);
    iVar1 = unnamed_function_7010(uVar2);
    *(char *)(param2 + 8) = (char)iVar1;
    if (iVar1 == 0) {
      iStack_64 = 0x1743cc;
      uStack_68 = 0x137;
      param2_00 = auStack_70;
      unnamed_function_756(param1,param2_00);
      uVar3 = *(uint *)(iStack_64 + 4);
    }
    else {
      iStack_54 = 0x1749ac;
      uStack_58 = 0x136;
      param2_00 = auStack_60;
      auStack_60[0] = param3;
      unnamed_function_756(param1,param2_00);
      uVar3 = *(uint *)(iStack_54 + 4);
    }
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*param2_00);
    }
  }
  uStack_74 = 8;
  uStack_78 = 0x13b0ac;
  uStack_d8 = 0x80013b0ac;
  iVar1 = unnamed_function_7015(param4,&uStack_d8);
  if (iVar1 != 0) {
    uStack_7c = 8;
    uStack_80 = 0x13b0ac;
    uStack_e0 = 0x80013b0ac;
    uVar2 = unnamed_function_7014(param4,&uStack_e0);
    iVar1 = unnamed_function_7010(uVar2);
    if (iVar1 == 0) {
      *(undefined4 *)(param1 + 0x39c) = 0;
      iVar1 = *(int *)(param1 + 0x3a0);
      *(undefined4 *)(param1 + 0x3a0) = 0x1743cc;
      uVar3 = *(uint *)(iVar1 + 4);
      if (uVar3 != 0) {
        (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(param1 + 0x394));
      }
    }
    else {
      *(undefined4 *)(param1 + 0x39c) = 0x138;
      uVar2 = *(undefined4 *)(param1 + 0x394);
      *(undefined4 *)(param1 + 0x394) = param3;
      iVar1 = *(int *)(param1 + 0x3a0);
      *(undefined4 *)(param1 + 0x3a0) = 0x1749bc;
      uVar3 = *(uint *)(iVar1 + 4);
      if (uVar3 != 0) {
        (**(code **)((ulonglong)uVar3 * 4))(uVar2);
      }
    }
  }
  return;
}



/* F485   WASM index 485  Address 0x8007e20f */

undefined4 * unnamed_function_485(uint *param1)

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
  
  uVar8 = uRam001df460;
  uVar12 = 0;
  uVar6 = *param1;
  if (uRam001df460 != 0) {
    uVar7 = popcnt(uRam001df460);
    if (uVar7 < 2) {
      uVar12 = uRam001df460 - 1 & uVar6;
    }
    else {
      uVar12 = uVar6;
      if (uRam001df460 <= uVar6) {
        uVar12 = uVar6 % uRam001df460;
      }
    }
    puVar4 = *(undefined4 **)(iRam001df45c + uVar12 * 4);
    if ((puVar4 != (undefined4 *)0x0) &&
       (puVar4 = (undefined4 *)*puVar4, puVar4 != (undefined4 *)0x0)) {
      do {
        uVar13 = puVar4[1];
        if (uVar6 == uVar13) {
          if (puVar4[2] == uVar6) goto code_r0x8007e62d;
        }
        else {
          if (uVar7 < 2) {
            uVar13 = uVar13 & uRam001df460 - 1;
          }
          else if (uRam001df460 <= uVar13) {
            uVar13 = uVar13 % uRam001df460;
          }
          if (uVar12 != uVar13) break;
        }
        puVar4 = (undefined4 *)*puVar4;
      } while (puVar4 != (undefined4 *)0x0);
    }
  }
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar4 + 3) = 0;
  puVar4[2] = uVar6;
  puVar4[1] = uVar6;
  *puVar4 = 0;
  puVar4[5] = 0;
  if ((float)(uRam001df468 + 1) <= fRam001df46c * (float)uVar8) goto code_r0x8007e586;
  uVar12 = 2;
  uVar7 = (uint)((uVar8 & uVar8 - 1) != 0 || uVar8 < 3) | uVar8 << 1;
  uVar13 = (uint)CEIL((float)(uRam001df468 + 1) / fRam001df46c);
  if (uVar7 <= uVar13) {
    uVar7 = uVar13;
  }
  if ((uVar7 != 1) && (uVar12 = uVar7, (uVar7 & uVar7 - 1) != 0)) {
    uVar12 = export::_ZNSt3__212__next_primeEm(uVar7);
    uVar8 = uRam001df460;
  }
  if (uVar8 < uVar12) {
code_r0x8007e3f7:
    if (0x3fffffff < uVar12) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    bVar2 = false;
    iVar5 = export::_Znwm(uVar12 << 2);
code_r0x8007e40f:
    param1_00 = iRam001df45c;
    bVar1 = iRam001df45c != 0;
    iRam001df45c = iVar5;
    if (bVar1) {
      unnamed_function_14769(param1_00);
    }
    puVar3 = puRam001df464;
    iVar5 = iRam001df45c;
    uRam001df460 = uVar12;
    if (!bVar2) {
      if (uVar12 << 2 != 0) {
        memory_fill(0,uVar12 << 2,0,iRam001df45c);
      }
      if (puRam001df464 != (undefined4 *)0x0) {
        uVar8 = puRam001df464[1];
        uVar7 = popcnt(uVar12);
        if (uVar7 < 2) {
          uVar8 = uVar8 & uVar12 - 1;
        }
        else if (uVar12 <= uVar8) {
          uVar8 = uVar8 % uVar12;
        }
        *(undefined4 *)(iRam001df45c + uVar8 * 4) = 0x1df464;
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
    uVar7 = (uint)CEIL((float)uRam001df468 / fRam001df46c);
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
      if (uVar12 != 0) goto code_r0x8007e3f7;
      uVar12 = 0;
      bVar2 = true;
      iVar5 = 0;
      goto code_r0x8007e40f;
    }
  }
  uVar8 = uRam001df460;
  if ((uRam001df460 & uRam001df460 - 1) == 0) {
    uVar12 = uRam001df460 - 1 & uVar6;
  }
  else {
    uVar12 = uVar6;
    if (uRam001df460 <= uVar6) {
      uVar12 = uVar6 % uRam001df460;
    }
  }
code_r0x8007e586:
  puVar3 = puRam001df464;
  iVar5 = iRam001df45c;
  puVar10 = (undefined4 *)(iRam001df45c + uVar12 * 4);
  puVar11 = (undefined4 *)*puVar10;
  if (puVar11 == (undefined4 *)0x0) {
    *puVar4 = puRam001df464;
    puRam001df464 = puVar4;
    *puVar10 = 0x1df464;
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
  uRam001df468 = uRam001df468 + 1;
code_r0x8007e62d:
  return puVar4 + 3;
}



/* F486   WASM index 486  Address 0x8007e63b */

void unnamed_function_486(uint *param1,undefined8 *param2,undefined8 *param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  double dStack_298;
  undefined8 uStack_290;
  undefined1 auStack_288 [16];
  undefined8 uStack_278;
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined1 auStack_258 [16];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  int iStack_140;
  undefined1 uStack_138;
  undefined7 uStack_137;
  undefined8 uStack_130;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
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
  int iStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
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
  undefined1 uStack_58;
  undefined7 uStack_57;
  double dStack_50;
  undefined8 uStack_48;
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
  uStack_30 = 0x146670;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_198 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_188 = 0x200146670;
  uStack_1b0 = CONCAT71(uStack_57,2);
  dStack_1a8 = (double)*param1;
  uStack_1a0 = 0;
  dStack_50 = dStack_1a8;
  auStack_40 = auStack_198;
  unnamed_function_7016(auStack_28,&uStack_188,&uStack_1b0);
  uStack_5c = 2;
  uStack_60 = 0x13a748;
  if (*(char *)((int)param2 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)(param2 + 1),*(undefined4 *)((int)param2 + 0xc));
  }
  else {
    iStack_90 = *(int *)(param2 + 2);
    uStack_98 = param2[1];
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = iStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_1c8 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_1e0._1_7_ = uStack_87;
  auStack_1e0[0] = uStack_88;
  auStack_1e0._8_8_ = uStack_80;
  uStack_1b8 = CONCAT44(uStack_5c,uStack_60);
  uStack_1d0 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_1c8;
  unnamed_function_7016(auStack_28,&uStack_1b8,auStack_1e0);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 4;
  uStack_a0 = 0x148198;
  if (*(char *)((int)param2 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,*(undefined4 *)((int)param2 + 0x14),*(undefined4 *)(param2 + 3));
  }
  else {
    iStack_d0 = *(undefined4 *)((int)param2 + 0x1c);
    uStack_d8 = *(undefined8 *)((int)param2 + 0x14);
  }
  uStack_c0 = 0;
  uStack_c8 = 3;
  puStack_b4 = (undefined4 *)export::_Znwm(0x18);
  *puStack_b4 = 0x174328;
  *(undefined8 *)(puStack_b4 + 1) = 0;
  puStack_b4[5] = iStack_d0;
  *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
  auStack_1f8 = ZEXT816(0);
  puStack_b8 = puStack_b4 + 3;
  uStack_d8 = 0;
  iStack_d0 = 0;
  auStack_210._1_7_ = uStack_c7;
  auStack_210[0] = uStack_c8;
  auStack_210._8_8_ = uStack_c0;
  uStack_1e8 = CONCAT44(uStack_9c,uStack_a0);
  uStack_200 = CONCAT44(puStack_b4,puStack_b8);
  auStack_b0 = auStack_1f8;
  unnamed_function_7016(auStack_28,&uStack_1e8,auStack_210);
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  uStack_108 = 2;
  uStack_dc = 4;
  uStack_e0 = 0x143620;
  uStack_f8 = 0;
  auStack_f0 = ZEXT816(0);
  uStack_238 = *param2;
  auStack_228 = ZEXT816(0);
  uStack_230 = 0;
  uStack_240 = CONCAT71(uStack_107,2);
  uStack_218 = 0x400143620;
  uStack_100 = uStack_238;
  unnamed_function_7016(auStack_28,&uStack_218,&uStack_240);
  uStack_10c = 5;
  uStack_110 = 0x141915;
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_148,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_140 = *(int *)(param3 + 1);
    uStack_148 = *param3;
  }
  uStack_130 = 0;
  uStack_138 = 3;
  puStack_124 = (undefined4 *)export::_Znwm(0x18);
  *puStack_124 = 0x174328;
  *(undefined8 *)(puStack_124 + 1) = 0;
  puStack_124[5] = iStack_140;
  *(undefined8 *)(puStack_124 + 3) = uStack_148;
  auStack_258 = ZEXT816(0);
  puStack_128 = puStack_124 + 3;
  uStack_148 = 0;
  iStack_140 = 0;
  auStack_270._1_7_ = uStack_137;
  auStack_270[0] = uStack_138;
  auStack_270._8_8_ = uStack_130;
  uStack_248 = CONCAT44(uStack_10c,uStack_110);
  uStack_260 = CONCAT44(puStack_124,puStack_128);
  auStack_120 = auStack_258;
  unnamed_function_7016(auStack_28,&uStack_248,auStack_270);
  if (iStack_140 < 0) {
    unnamed_function_14769((undefined4)uStack_148);
  }
  uStack_178 = 1;
  uStack_14c = 4;
  uStack_150 = 0x1456aa;
  uStack_168 = 0;
  auStack_160 = ZEXT816(0);
  auStack_288 = ZEXT816(0);
  uStack_290 = 0;
  dStack_298 = (double)*(byte *)(param3 + 4);
  uStack_2a0 = CONCAT71(uStack_177,1);
  uStack_278 = 0x4001456aa;
  dStack_170 = dStack_298;
  unnamed_function_7016(auStack_28,&uStack_278,&uStack_2a0);
  uStack_17c = 0xb;
  uStack_180 = 0x13b2fc;
  uStack_2a8 = 0xb0013b2fc;
  unnamed_function_6993(&uStack_2a8,auStack_28);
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



/* F487   WASM index 487  Address 0x8007ed47 */

void unnamed_function_487(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F488   WASM index 488  Address 0x8007ed4f */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void unnamed_function_488(undefined4 *param1,uint *param2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  double dStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  double dStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint *puStack_90;
  undefined4 uStack_8c;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 *puStack_60;
  undefined4 uStack_5c;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined1 uStack_2c;
  undefined1 auStack_28 [16];
  undefined8 uStack_18;
  int *piStack_10;
  int *piStack_c;
  uint uStack_4;
  
  uVar9 = 0;
  uStack_4 = uRam001dd184;
  uRam001dd184 = uRam001dd184 + 1;
  puVar4 = (undefined4 *)export::_Znwm(0x34);
  *puVar4 = 0x17439c;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
  param1[1] = puVar4;
  *param1 = puVar4 + 3;
  if (cRam001df4b8 == '\0') {
    _uRam001df4a4 = ZEXT816(0);
    fRam001df4b4 = 1.0;
    unnamed_function_14685(0x129);
    cRam001df4b8 = '\x01';
  }
  uVar2 = uStack_4;
  puStack_90 = &uStack_4;
  puStack_60 = &uRam001df4a4;
  uVar3 = uRam001df4a4._4_4_;
  if (uRam001df4a4._4_4_ != 0) {
    uVar9 = uRam001df4a4._4_4_ - 1 & uStack_4;
    uVar7 = popcnt(uRam001df4a4._4_4_);
    if ((1 < uVar7) && (uVar9 = uStack_4, uRam001df4a4._4_4_ <= uStack_4)) {
      uVar9 = uStack_4 % uRam001df4a4._4_4_;
    }
    puVar6 = *(undefined4 **)((int)uRam001df4a4 + uVar9 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar6, piVar5 != (int *)0x0)) {
      do {
        uVar11 = piVar5[1];
        if (uStack_4 == uVar11) {
          if (piVar5[2] == uStack_4) {
            uStack_2c = 0;
            goto code_r0x8007f14d;
          }
        }
        else {
          if (uVar7 < 2) {
            uVar11 = uVar11 & uRam001df4a4._4_4_ - 1;
          }
          else if (uRam001df4a4._4_4_ <= uVar11) {
            uVar11 = uVar11 % uRam001df4a4._4_4_;
          }
          if (uVar11 != uVar9) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x14);
  piVar5[1] = uVar2;
  *piVar5 = 0;
  piVar5[2] = *puStack_90;
  puVar6 = (undefined4 *)export::_Znwm(0x34);
  *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar6 + 9) = ZEXT816(0);
  *puVar6 = 0x17439c;
  piVar5[4] = (int)puVar6;
  piVar5[3] = (int)(puVar6 + 3);
  if ((float)(uRam001df4b0 + 1) <= fRam001df4b4 * (float)uVar3) goto code_r0x8007f0b0;
  uVar9 = 2;
  uVar7 = (uint)((uVar3 & uVar3 - 1) != 0 || uVar3 < 3) | uVar3 << 1;
  uVar11 = (uint)CEIL((float)(uRam001df4b0 + 1) / fRam001df4b4);
  if (uVar7 <= uVar11) {
    uVar7 = uVar11;
  }
  if ((uVar7 != 1) && (uVar9 = uVar7, (uVar7 & uVar7 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar7);
    uVar3 = uRam001df4a4._4_4_;
  }
  if (uVar3 < uVar9) {
code_r0x8007f074:
    unnamed_function_207(&uRam001df4a4,uVar9);
  }
  else if (uVar9 < uVar3) {
    uVar7 = (uint)CEIL((float)uRam001df4b0 / fRam001df4b4);
    if ((uVar3 < 3) || (uVar11 = popcnt(uVar3), 1 < uVar11)) {
      uVar7 = export::_ZNSt3__212__next_primeEm(uVar7);
    }
    else {
      iVar10 = clz(uVar7 - 1);
      if (1 < uVar7) {
        uVar7 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (uVar9 < uVar3) goto code_r0x8007f074;
  }
  uVar3 = uRam001df4a4._4_4_;
  if ((uRam001df4a4._4_4_ & uRam001df4a4._4_4_ - 1) == 0) {
    uVar9 = uRam001df4a4._4_4_ - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uRam001df4a4._4_4_ <= uVar2) {
      uVar9 = uVar2 % uRam001df4a4._4_4_;
    }
  }
code_r0x8007f0b0:
  iVar10 = (int)uRam001df4a4;
  puVar6 = (undefined4 *)((int)uRam001df4a4 + uVar9 * 4);
  piVar8 = (int *)*puVar6;
  if (piVar8 == (int *)0x0) {
    *piVar5 = (int)piRam001df4ac;
                    /* WARNING: Ignoring partial resolution of indirect */
    piRam001df4ac = piVar5;
    *puVar6 = &piRam001df4ac;
    if (*piVar5 != 0) {
      uVar9 = *(uint *)(*piVar5 + 4);
      if ((uVar3 & uVar3 - 1) == 0) {
        uVar9 = uVar9 & uVar3 - 1;
      }
      else if (uVar3 <= uVar9) {
        uVar9 = uVar9 % uVar3;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar8;
    *piVar8 = (int)piVar5;
  }
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001df4b0 = uRam001df4b0 + 1;
  uStack_2c = 1;
code_r0x8007f14d:
  puVar4[1] = puVar4[1] + 1;
  piVar5[3] = (int)(puVar4 + 3);
  piVar8 = (int *)piVar5[4];
  piVar5[4] = (int)puVar4;
  piStack_30 = piVar5;
  if ((piVar8 != (int *)0x0) && (iVar10 = piVar8[1], piVar8[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uStack_18 = 0;
  auStack_28 = ZEXT816(0);
  piStack_30 = (int *)CONCAT31(piStack_30._1_3_,5);
  piStack_c = (int *)export::_Znwm(0x18);
  piStack_c[5] = 0;
  *piStack_c = 0x174360;
  *(undefined1 (*) [16])(piStack_c + 1) = ZEXT816(0);
  uStack_34 = 2;
  uStack_38 = 0x146670;
  puStack_60 = (undefined8 *)CONCAT31(puStack_60._1_3_,2);
  uStack_50 = 0;
  auStack_b0 = ZEXT816(0);
  piStack_10 = piStack_c + 3;
  uStack_a0 = 0x200146670;
  uStack_c8 = CONCAT44(uStack_5c,puStack_60);
  dStack_c0 = (double)*param2;
  uStack_b8 = 0;
  dStack_58 = dStack_c0;
  auStack_48 = auStack_b0;
  unnamed_function_7016(&piStack_30,&uStack_a0,&uStack_c8);
  uStack_64 = 3;
  uStack_68 = 0x1384fa;
  puStack_90 = (uint *)CONCAT31(puStack_90._1_3_,2);
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_e8 = 0;
  auStack_e0 = ZEXT816(0);
  dStack_f0 = (double)uStack_4;
  uStack_d0 = 0x3001384fa;
  uStack_f8 = CONCAT44(uStack_8c,puStack_90);
  dStack_88 = dStack_f0;
  unnamed_function_7016(&piStack_30,&uStack_d0,&uStack_f8);
  uStack_94 = 0xf;
  uStack_98 = 0x13b0a5;
  uStack_100 = 0xf0013b0a5;
  unnamed_function_6993(&uStack_100,&piStack_30);
  piVar5 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  piVar5 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_28._12_4_;
  if (((int *)auStack_28._12_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_28._12_4_ + 4), *(int *)(auStack_28._12_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_28._12_4_ + 8) * 4))(auStack_28._12_4_);
    iVar10 = *(int *)(uVar1 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar1 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F489   WASM index 489  Address 0x8007f498 */

void unnamed_function_489(int param1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_4;
  
  if (cRam001df564 == '\0') {
    unnamed_function_14685(0x168);
    cRam001df564 = '\x01';
  }
  iVar6 = iRam001df55c;
  iVar3 = iRam001df558;
  piVar2 = (int *)unnamed_function_14748(iRam001df558,param1 + 0x10,iRam001df55c);
  piVar5 = (int *)(iVar3 + iVar6 * 4);
  if (piVar2 == (int *)0x0) {
    piVar2 = piVar5;
  }
  piVar1 = piVar2;
  if (piVar2 != piVar5) {
    while (piVar1 = piVar1 + 1, piVar1 != piVar5) {
      if (param1 + 0x10 != *piVar1) {
        *piVar2 = *piVar1;
        piVar2 = piVar2 + 1;
      }
    }
  }
  if ((int *)(iRam001df558 + iRam001df55c * 4) != piVar2) {
    iRam001df55c = (int)piVar2 - iRam001df558 >> 2;
  }
  piVar2 = *(int **)(param1 + 0x41c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)*(int *)(param1 + 0x40c);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar5 = (int *)piVar2[4];
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = *(int *)(param1 + 0x404);
  *(undefined4 *)(param1 + 0x404) = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)*(int *)(param1 + 0x3f8);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    piVar5 = (int *)piVar2[4];
    if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar6 = piVar5[2];
      if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = *(int *)(param1 + 0x3f0);
  *(undefined4 *)(param1 + 0x3f0) = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  iVar3 = *(int *)(param1 + 0x3e4);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 1000) != 0) {
      iVar6 = *(int *)(param1 + 1000) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar7 = piVar2[2];
          if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x3e4);
    }
    *(int *)(param1 + 1000) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  uVar4 = *(uint *)(*(int *)(param1 + 0x3b0) + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1 + 0x3a4));
  }
  if (*(int *)(param1 + 0x398) != 0) {
    *(undefined4 *)(param1 + 0x39c) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x398));
  }
  if (*(char *)(param1 + 0x38b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x380));
  }
  piVar2 = *(int **)(param1 + 0x370);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)(param1 + 0x367) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x35c));
  }
  piVar2 = *(int **)(param1 + 0x358);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0x348);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x34c) != 0) {
      iVar6 = *(int *)(param1 + 0x34c) * 400 + iVar3;
      do {
        iVar6 = iVar6 + -400;
        iVar7 = unnamed_function_524(iVar6);
      } while (iVar3 != iVar7);
      iVar6 = *(int *)(param1 + 0x348);
    }
    *(int *)(param1 + 0x34c) = (iVar3 - iVar6) / 400;
    unnamed_function_14769(iVar6);
  }
  piVar2 = *(int **)(param1 + 0x344);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)*(int *)(param1 + 0x334);
  while (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar3;
  }
  iVar3 = *(int *)(param1 + 0x32c);
  *(undefined4 *)(param1 + 0x32c) = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x328);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x308);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x300);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  unnamed_function_154(param1 + 0x2e8);
  if (*(char *)(param1 + 0x2e3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2d8));
  }
  iVar3 = *(int *)(param1 + 0x280);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x284) != 0) {
      iVar6 = *(int *)(param1 + 0x284) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar7 = piVar2[2];
          if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x280);
    }
    *(int *)(param1 + 0x284) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  if (*(int *)(param1 + 0x18c) != 0) {
    *(undefined4 *)(param1 + 400) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x18c));
  }
  iVar3 = *(int *)(param1 + 0x180);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x184) != 0) {
      iVar6 = *(int *)(param1 + 0x184) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) &&
           ((iVar7 = piVar2[2], iVar7 == 0 || (piVar2[2] = iVar7 + -1, iVar7 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x180);
    }
    *(int *)(param1 + 0x184) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  piVar2 = *(int **)(param1 + 0x174);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x16c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x164);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x14c);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0x13c);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x140) != 0) {
      iVar6 = *(int *)(param1 + 0x140) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar7 = piVar2[2];
          if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x13c);
    }
    *(int *)(param1 + 0x140) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  iStack_4 = param1 + 300;
  unnamed_function_525(&iStack_4,*(undefined4 *)(param1 + 0x130));
  piVar2 = *(int **)(param1 + 0x124);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar4 = *(uint *)(*(int *)(param1 + 0x11c) + 4);
  if (uVar4 != 0) {
    (**(code **)((ulonglong)uVar4 * 4))(*(undefined4 *)(param1 + 0x110));
  }
  iVar3 = *(int *)(param1 + 0x104);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x108) != 0) {
      iVar6 = *(int *)(param1 + 0x108) * 0x28;
      do {
        if (*(char *)(iVar6 + iVar3 + -0x1d) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar3 + -0x28));
        }
        iVar6 = iVar6 + -0x28;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x104);
    }
    *(int *)(param1 + 0x108) = (iVar3 - iVar6) / 0x28;
    unnamed_function_14769(iVar6);
  }
  piVar2 = *(int **)(param1 + 0xfc);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar3 = *(int *)(param1 + 0xec);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0xf0) != 0) {
      iVar6 = *(int *)(param1 + 0xf0) << 4;
      do {
        if (*(char *)(iVar6 + iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar3 + -0x10));
        }
        iVar6 = iVar6 + -0x10;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0xec);
    }
    *(int *)(param1 + 0xf0) = iVar3 - iVar6 >> 4;
    unnamed_function_14769(iVar6);
  }
  iVar3 = *(int *)(param1 + 0xe0);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0xe4) != 0) {
      iVar6 = *(int *)(param1 + 0xe4) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar7 = piVar2[2];
          if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0xe0);
    }
    *(int *)(param1 + 0xe4) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  iStack_4 = param1 + 0xd4;
  unnamed_function_526(&iStack_4);
  piVar2 = *(int **)(param1 + 0xd0);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 200);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iStack_4 = param1 + 0xb8;
  unnamed_function_526(&iStack_4);
  iStack_4 = param1 + 0xac;
  unnamed_function_526(&iStack_4);
  iStack_4 = param1 + 0xa0;
  unnamed_function_527(&iStack_4);
  iVar3 = *(int *)(param1 + 0x94);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x98) != 0) {
      iVar6 = *(int *)(param1 + 0x98) * 0x18;
      do {
        unnamed_function_528(iVar6 + iVar3 + -0x18);
        iVar6 = iVar6 + -0x18;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x94);
    }
    *(int *)(param1 + 0x98) = (iVar3 - iVar6) / 0x18;
    unnamed_function_14769(iVar6);
  }
  iVar3 = *(int *)(param1 + 0x88);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x8c) != 0) {
      iVar6 = *(int *)(param1 + 0x8c) << 3;
      do {
        piVar2 = *(int **)(iVar6 + iVar3 + -4);
        if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar7 = piVar2[2];
          if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x88);
    }
    *(int *)(param1 + 0x8c) = iVar3 - iVar6 >> 3;
    unnamed_function_14769(iVar6);
  }
  iVar3 = *(int *)(param1 + 0x7c);
  if (iVar3 != 0) {
    iVar6 = iVar3;
    if (*(int *)(param1 + 0x80) != 0) {
      iVar6 = *(int *)(param1 + 0x80) * 0xc;
      do {
        if (*(char *)(iVar6 + iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar6 + iVar3 + -0xc));
        }
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
      iVar6 = *(int *)(param1 + 0x7c);
    }
    *(int *)(param1 + 0x80) = (iVar3 - iVar6) / 0xc;
    unnamed_function_14769(iVar6);
  }
  if (*(char *)(param1 + 0x6b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x60));
  }
  piVar2 = *(int **)(param1 + 0x58);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x50);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x48);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = *(int **)(param1 + 0x40);
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(int *)(param1 + 0x30) != 0) {
    unnamed_function_211(param1 + 0x30,*(int *)(param1 + 0x30));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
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
  piVar2 = *(int **)(param1 + 0x14);
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return;
}



/* F490   WASM index 490  Address 0x800805ca */

void unnamed_function_490(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001df4ac;
  iVar3 = iRam001df4a4;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001df4a4 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001df4a4;
  }
  iRam001df4a4 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F491   WASM index 491  Address 0x8008066e */

void unnamed_function_491(int *param1)

{
  int param1_00;
  int iVar1;
  int iVar2;
  
  param1_00 = *param1;
  *param1 = 0;
  if (param1_00 != 0) {
    if ((char)param1[2] == '\x01') {
      if (*(int *)(param1_00 + 0x18) != 0) {
        *(undefined4 *)(param1_00 + 0x1c) = 0;
        unnamed_function_14769(*(int *)(param1_00 + 0x18));
      }
      iVar1 = *(int *)(param1_00 + 0xc);
      if (iVar1 != 0) {
        iVar2 = iVar1;
        if (*(int *)(param1_00 + 0x10) != 0) {
          iVar2 = *(int *)(param1_00 + 0x10) * 0xc;
          do {
            if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
            }
            iVar2 = iVar2 + -0xc;
          } while (iVar2 != 0);
          iVar2 = *(int *)(param1_00 + 0xc);
        }
        *(int *)(param1_00 + 0x10) = (iVar1 - iVar2) / 0xc;
        unnamed_function_14769(iVar2);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F492   WASM index 492  Address 0x80080724 */

void unnamed_function_492(int *param1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  
  uVar1 = uRam001df460;
  iVar10 = iRam001df45c;
  uVar3 = param1[1];
  iVar4 = *param1;
  uVar5 = popcnt(uRam001df460);
  if (uVar5 < 2) {
    uVar3 = uRam001df460 - 1 & uVar3;
  }
  else if (uRam001df460 <= uVar3) {
    uVar3 = uVar3 % uRam001df460;
  }
  puVar6 = (undefined4 *)(iRam001df45c + uVar3 * 4);
  piVar9 = (int *)*puVar6;
  do {
    piVar2 = piVar9;
    piVar9 = (int *)*piVar2;
  } while ((int *)*piVar2 != param1);
  if (piVar2 == (int *)0x1df464) {
code_r0x800807d1:
    if (iVar4 == 0) {
code_r0x80080802:
      *puVar6 = 0;
      iVar4 = *param1;
      goto code_r0x80080811;
    }
    uVar8 = *(uint *)(iVar4 + 4);
    uVar7 = uVar8 & uRam001df460 - 1;
    if ((1 < uVar5) && (uVar7 = uVar8, uRam001df460 <= uVar8)) {
      uVar7 = uVar8 % uRam001df460;
    }
    if (uVar7 != uVar3) goto code_r0x80080802;
  }
  else {
    uVar7 = piVar2[1];
    if (uVar5 < 2) {
      uVar7 = uVar7 & uRam001df460 - 1;
    }
    else if (uRam001df460 <= uVar7) {
      uVar7 = uVar7 % uRam001df460;
    }
    if (uVar7 != uVar3) goto code_r0x800807d1;
code_r0x80080811:
    if (iVar4 == 0) {
      iVar4 = 0;
      goto code_r0x80080866;
    }
    uVar8 = *(uint *)(iVar4 + 4);
  }
  if (uVar5 < 2) {
    uVar8 = uVar8 & uVar1 - 1;
  }
  else if (uVar1 <= uVar8) {
    uVar8 = uVar8 % uVar1;
  }
  if (uVar8 != uVar3) {
    *(int **)(iVar10 + uVar8 * 4) = piVar2;
    iVar4 = *param1;
  }
code_r0x80080866:
  *piVar2 = iVar4;
  *param1 = 0;
  iRam001df468 = iRam001df468 + -1;
  piVar9 = (int *)param1[4];
  if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar10 = piVar9[2];
    if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  unnamed_function_14769(param1);
  return;
}



/* F493   WASM index 493  Address 0x800808e4 */

void unnamed_function_493(int *param1,undefined4 param2)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)0x0;
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar3 = (char *)unnamed_function_7014(param2,&uStack_10);
  piVar2 = piVar1;
  if ((uRam001df45c._4_4_ != 0) && (iRam001df468 != 0)) {
    uVar4 = (uint)(longlong)*(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      uVar4 = 0;
    }
    uVar6 = uVar4 & uRam001df45c._4_4_ - 1;
    uVar9 = popcnt(uRam001df45c._4_4_);
    if ((1 < uVar9) && (uVar6 = uVar4, uRam001df45c._4_4_ <= uVar4)) {
      uVar6 = uVar4 % uRam001df45c._4_4_;
    }
    piVar5 = *(int **)((int)uRam001df45c + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar7 = piVar5[1];
        if (uVar4 == uVar7) {
          piVar2 = piVar5;
          if (piVar5[2] == uVar4) break;
        }
        else {
          if (uVar9 < 2) {
            uVar7 = uVar7 & uRam001df45c._4_4_ - 1;
          }
          else if (uRam001df45c._4_4_ <= uVar7) {
            uVar7 = uVar7 % uRam001df45c._4_4_;
          }
          piVar2 = piVar1;
          if (uVar7 != uVar6) break;
        }
        piVar5 = (int *)*piVar5;
        piVar2 = piVar1;
      } while (piVar5 != (int *)0x0);
    }
  }
  if (cRam001df470 == '\0') {
    _uRam001df45c = ZEXT816(0);
    uRam001df46c = 0x3f800000;
    unnamed_function_14685(0xdf);
    cRam001df470 = '\x01';
  }
  if (piVar2 == (int *)0x0) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    *param1 = piVar2[3];
    iVar8 = piVar2[4];
    param1[1] = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  return;
}



/* F494   WASM index 494  Address 0x80080ac0 */

void unnamed_function_494(undefined4 param1,double param2)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F495   WASM index 495  Address 0x80080ac8 */

void unnamed_function_495(undefined1 *param1,undefined4 *param2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  undefined8 uStack_120;
  double dStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 uStack_d0;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar1 = uRam001dd184;
  uRam001dd184 = uRam001dd184 + 1;
  piVar3 = (int *)export::_Znwm(0x50);
  *piVar3 = 0x174a14;
  piVar3[1] = 1;
  piVar3[2] = 0;
  *(undefined1 (*) [16])(piVar3 + 4) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0xc) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar3 + 0x10) = ZEXT816(0);
  iStack_4 = 0x174a28;
  uStack_8 = 0x139;
  puStack_10 = (undefined4 *)export::_Znwm(0x1c);
  puStack_10[6] = 0x1743cc;
  puStack_10[5] = 0x13a;
  puStack_10[2] = uVar1;
  puStack_10[1] = piVar3;
  *puStack_10 = piVar3 + 4;
  pcVar6 = (char *)*param2;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\0') {
      unnamed_function_496(&puStack_10,pcVar6 + 2);
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x14) == *(int *)(pcVar6 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar6 + 0x10,&puStack_10);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar6 + 0x10) + *(int *)(pcVar6 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_c,puStack_10);
      *(undefined4 *)(puVar4 + 1) = uStack_8;
      *(int *)((int)puVar4 + 0xc) = iStack_4;
      if (*(int *)(iStack_4 + 4) != 0) {
        uStack_8 = 0;
        iStack_4 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar6 + 0x14) = (int)puVar4 - *(int *)(pcVar6 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(puStack_10);
  }
  piVar3[1] = piVar3[1] + 1;
  iVar2 = 0x174a38;
  iStack_14 = 0x174a38;
  uStack_18 = 0x13b;
  puStack_20 = (undefined4 *)export::_Znwm(0xc);
  puStack_20[2] = uVar1;
  puStack_20[1] = piVar3;
  *puStack_20 = piVar3 + 4;
  pcVar6 = (char *)*param2;
  if (*pcVar6 == '\x01') {
    if (pcVar6[1] == '\x01') {
      unnamed_function_497(&puStack_20,pcVar6 + 4);
    }
  }
  else {
    if (*(int *)(pcVar6 + 0x20) == *(int *)(pcVar6 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar6 + 0x1c,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar6 + 0x1c) + *(int *)(pcVar6 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x174a38;
      *puVar4 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar4 + 1) = 0x13b;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar6 + 0x20) = (int)puVar4 - *(int *)(pcVar6 + 0x1c) >> 4;
    iVar2 = iStack_14;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_20);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 *)(piVar3 + 4) = 1;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  uStack_24 = 3;
  uStack_28 = 0x1384fa;
  uStack_50 = 2;
  uStack_40 = 0;
  dStack_118 = (double)uVar1;
  auStack_38 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x3001384fa;
  uStack_120 = CONCAT71(uStack_4f,2);
  dStack_48 = dStack_118;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  if (*(char *)((int)piVar3 + 0x11) == '\x01') {
    uStack_54 = 4;
    uStack_58 = 0x143140;
    uStack_80 = 1;
    uStack_70 = 0;
    uStack_78 = 0x3ff0000000000000;
    auStack_68 = ZEXT816(0);
    uStack_148 = 0x3ff0000000000000;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_128 = 0x400143140;
    uStack_150 = CONCAT71(uStack_7f,1);
    unnamed_function_7016(param1,&uStack_128,&uStack_150);
    auStack_98 = ZEXT816(0);
    uStack_b0 = 1;
    uStack_84 = 2;
    uStack_88 = 0x13c8de;
    uStack_a0 = 0;
    uStack_160 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    dStack_178 = (double)*(byte *)((int)piVar3 + 0x12);
    uStack_180 = CONCAT71(uStack_af,1);
    uStack_158 = 0x20013c8de;
    dStack_a8 = dStack_178;
    unnamed_function_7016(param1,&uStack_158,&uStack_180);
    if (*(char *)((int)piVar3 + 0x12) == '\x01') {
      uStack_f0 = 0x50014147f;
      auVar7 = *(undefined1 (*) [16])(piVar3 + 6);
      uStack_d8 = auVar7[0];
      uStack_d7 = auVar7._1_7_;
      uStack_d0 = auVar7._8_8_;
      puStack_c8 = (undefined4 *)piVar3[10];
      puStack_c4 = (undefined4 *)piVar3[0xb];
      if (puStack_c4 != (undefined4 *)0x0) {
        puStack_c4[1] = puStack_c4[1] + 1;
      }
      iVar2 = piVar3[0xd];
      auStack_c0._0_8_ = *(undefined8 *)(piVar3 + 0xc);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      auStack_c0._8_4_ = piVar3[0xe];
      auStack_c0._12_4_ = piVar3[0xf];
      if (auStack_c0._12_4_ != 0) {
        *(int *)(auStack_c0._12_4_ + 4) = *(int *)(auStack_c0._12_4_ + 4) + 1;
      }
      uStack_1b8 = 0x50014147f;
      uStack_1e0 = auVar7._0_8_;
      auStack_1d8._8_4_ = puStack_c8;
      auStack_1d8._0_8_ = uStack_d0;
      auStack_1d8._12_4_ = puStack_c4;
      auStack_1c8 = auStack_c0;
      unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
    }
    else {
      uStack_dc = 5;
      uStack_e0 = 0x137202;
      if (*(char *)((int)piVar3 + 0x4b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_f0,piVar3[0x10],piVar3[0x11]);
      }
      else {
        iStack_e8 = piVar3[0x12];
        uStack_f0 = *(undefined8 *)(piVar3 + 0x10);
      }
      uStack_d0 = 0;
      uStack_d8 = 3;
      puStack_c4 = (undefined4 *)export::_Znwm(0x18);
      *puStack_c4 = 0x174328;
      *(undefined8 *)(puStack_c4 + 1) = 0;
      puStack_c4[5] = iStack_e8;
      *(undefined8 *)(puStack_c4 + 3) = uStack_f0;
      auStack_198 = ZEXT816(0);
      puStack_c8 = puStack_c4 + 3;
      uStack_f0 = 0;
      iStack_e8 = 0;
      auStack_1b0._1_7_ = uStack_d7;
      auStack_1b0[0] = uStack_d8;
      auStack_1b0._8_8_ = uStack_d0;
      uStack_188 = CONCAT44(uStack_dc,uStack_e0);
      uStack_1a0 = CONCAT44(puStack_c4,puStack_c8);
      auStack_c0 = auStack_198;
      unnamed_function_7016(param1,&uStack_188,auStack_1b0);
      if (iStack_e8 < 0) {
        unnamed_function_14769((undefined4)uStack_f0);
      }
    }
  }
  iVar2 = piVar3[1];
  piVar3[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F496   WASM index 496  Address 0x80081235 */

void unnamed_function_496(undefined4 *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined7 uStack_af;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  double dStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar3 = (undefined4 *)*param1;
  if (*(char *)(puVar3[6] + 8) == '\0') {
    (**(code **)((ulonglong)(uint)puVar3[5] * 4))(auStack_28,puVar3 + 3,param2);
  }
  else {
    uStack_8 = 0;
    _auStack_18 = ZEXT816(0);
    auStack_28 = ZEXT816(0);
  }
  pcVar4 = (char *)*puVar3;
  if (*pcVar4 == '\0') {
    pcVar4[1] = '\x01';
    pcVar4[2] = '\x01';
    unnamed_function_241(pcVar4 + 8,auStack_28);
  }
  else {
    uStack_38 = 0;
    auStack_48 = ZEXT816(0);
    auStack_50[0] = 5;
    piStack_2c = (int *)export::_Znwm(0x18);
    piStack_2c[5] = 0;
    *piStack_2c = 0x174360;
    *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
    uStack_54 = 3;
    uStack_58 = 0x1384fa;
    uStack_80 = 2;
    uStack_70 = 0;
    auStack_100 = ZEXT816(0);
    piStack_30 = piStack_2c + 3;
    uStack_f0 = 0x3001384fa;
    uStack_118 = CONCAT71(uStack_7f,2);
    dStack_110 = (double)(uint)puVar3[2];
    uStack_108 = 0;
    dStack_78 = dStack_110;
    auStack_68 = auStack_100;
    unnamed_function_7016(auStack_50,&uStack_f0,&uStack_118);
    uStack_84 = 2;
    uStack_88 = 0x13c8de;
    uStack_b0 = 1;
    uStack_a8 = 0x3ff0000000000000;
    uStack_a0 = 0;
    auStack_98 = ZEXT816(0);
    uStack_140 = 0x3ff0000000000000;
    uStack_138 = 0;
    auStack_130 = ZEXT816(0);
    uStack_120 = 0x20013c8de;
    uStack_148 = CONCAT71(uStack_af,1);
    unnamed_function_7016(auStack_50,&uStack_120,&uStack_148);
    uStack_b4 = 5;
    uStack_b8 = 0x14147f;
    uStack_e0 = auStack_28._0_8_;
    uStack_d8 = auStack_28._8_8_;
    uStack_d0 = auStack_18._0_4_;
    iStack_cc = auStack_18._4_4_;
    if (auStack_18._4_4_ != 0) {
      *(int *)(auStack_18._4_4_ + 4) = *(int *)(auStack_18._4_4_ + 4) + 1;
    }
    uStack_c8 = uStack_10;
    iStack_c4 = (int)piStack_c;
    if (piStack_c != (int *)0x0) {
      *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
    }
    uStack_c0 = (undefined4)uStack_8;
    iStack_bc = (int)uStack_8._4_4_;
    if (uStack_8._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_8._4_4_ + 4) = *(int *)((int)uStack_8._4_4_ + 4) + 1;
    }
    uStack_150 = 0x50014147f;
    uStack_178 = uStack_e0;
    auStack_170._8_4_ = auStack_18._0_4_;
    auStack_170._0_8_ = uStack_d8;
    auStack_170._12_4_ = auStack_18._4_4_;
    auStack_160._8_4_ = (undefined4)uStack_8;
    auStack_160._0_8_ = auStack_18._8_8_;
    auStack_160._12_4_ = uStack_8._4_4_;
    unnamed_function_7016(auStack_50,&uStack_150,&uStack_178);
    uStack_e4 = 0xb;
    uStack_e8 = 0x143101;
    uStack_180 = 0xb00143101;
    unnamed_function_6993(&uStack_180,auStack_50);
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar5 = piStack_2c[1], piStack_2c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_48._12_4_;
    if (((int *)auStack_48._12_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_48._12_4_ + 4), *(int *)(auStack_48._12_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._12_4_ + 8) * 4))(auStack_48._12_4_);
      iVar5 = *(int *)(uVar1 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
  }
  piVar2 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar5 = *(int *)(uVar1 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  return;
}



/* F497   WASM index 497  Address 0x80081796 */

void unnamed_function_497(undefined4 *param1,char *param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *param1_00;
  int iVar5;
  int param3;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined8 uStack_100;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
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
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar3 = (undefined4 *)*param1;
  pcVar4 = (char *)*puVar3;
  if (*pcVar4 == '\0') {
    pcVar4[1] = '\x01';
    pcVar4[2] = '\0';
    param1_00 = pcVar4 + 0x30;
    if (param1_00 != param2) {
      iVar5 = (int)param2[0xb];
      if (pcVar4[0x3b] < '\0') {
        pcVar4 = *(char **)param2;
        if (-1 < iVar5) {
          pcVar4 = param2;
        }
        param3 = *(int *)(param2 + 4);
        if (-1 < iVar5) {
          param3 = iVar5;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,pcVar4,param3);
      }
      else if (iVar5 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)param2,*(undefined4 *)(param2 + 4));
      }
      else {
        *(undefined4 *)(pcVar4 + 0x38) = *(undefined4 *)(param2 + 8);
        *(undefined8 *)param1_00 = *(undefined8 *)param2;
      }
    }
  }
  else {
    uStack_10 = 0;
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    uStack_2c = 3;
    uStack_30 = 0x1384fa;
    uStack_58 = 2;
    uStack_48 = 0;
    auStack_e8 = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
    uStack_d8 = 0x3001384fa;
    uStack_100 = CONCAT71(uStack_57,2);
    dStack_f8 = (double)(uint)puVar3[2];
    uStack_f0 = 0;
    dStack_50 = dStack_f8;
    auStack_40 = auStack_e8;
    unnamed_function_7016(auStack_28,&uStack_d8,&uStack_100);
    uStack_5c = 2;
    uStack_60 = 0x13c8de;
    uStack_88 = 1;
    auStack_80 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    auStack_128 = ZEXT816(0);
    auStack_118 = ZEXT816(0);
    uStack_108 = 0x20013c8de;
    uStack_130 = CONCAT71(uStack_87,1);
    unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
    uStack_8c = 5;
    uStack_90 = 0x137202;
    if (param2[0xb] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)param2,*(undefined4 *)(param2 + 4));
    }
    else {
      iStack_c0 = *(int *)(param2 + 8);
      uStack_c8 = *(undefined8 *)param2;
    }
    uStack_b0 = 0;
    uStack_b8 = 3;
    puStack_a4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_a4 = 0x174328;
    *(undefined8 *)(puStack_a4 + 1) = 0;
    puStack_a4[5] = iStack_c0;
    *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
    auStack_148 = ZEXT816(0);
    puStack_a8 = puStack_a4 + 3;
    uStack_c8 = 0;
    iStack_c0 = 0;
    auStack_160._1_7_ = uStack_b7;
    auStack_160[0] = uStack_b8;
    auStack_160._8_8_ = uStack_b0;
    uStack_138 = CONCAT44(uStack_8c,uStack_90);
    uStack_150 = CONCAT44(puStack_a4,puStack_a8);
    auStack_a0 = auStack_148;
    unnamed_function_7016(auStack_28,&uStack_138,auStack_160);
    if (iStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
    uStack_cc = 0xb;
    uStack_d0 = 0x143101;
    uStack_168 = 0xb00143101;
    unnamed_function_6993(&uStack_168,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0))
    {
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
  }
  return;
}



/* F498   WASM index 498  Address 0x80081c37 */

void unnamed_function_498(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x4b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x40));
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
  return;
}



/* F499   WASM index 499  Address 0x80081d54 */

undefined4 * unnamed_function_499(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)export::_Znwm(0x1c);
  *puVar1 = *param1;
  iVar4 = param1[1];
  puVar1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1[2] = param1[2];
  uVar6 = *(undefined8 *)(param1 + 3);
  *(undefined8 *)(puVar1 + 3) = uVar6;
  puVar1[5] = param1[5];
  puVar5 = (uint *)param1[6];
  puVar1[6] = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    puVar1[3] = uVar2;
  }
  return puVar1;
}


