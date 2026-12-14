
/* F2600   WASM index 2600  Address 0x802af128 */

void unnamed_function_2600(int *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar2 = *param1;
  puVar3 = (undefined4 *)(iVar2 + param1[1] * 0x18);
  if (puVar3 != param2) {
    do {
      puVar4 = (undefined4 *)puVar3[-3];
      if (puVar4 != (undefined4 *)0x0) {
        uVar5 = puVar3[-2];
        puVar1 = puVar4;
        if (uVar5 != 0) {
          puVar6 = puVar4 + uVar5 * 10;
          puVar1 = puVar6;
          if ((uVar5 & 1) != 0) {
            puVar1 = puVar6 + -10;
            if (*(uint *)(puVar6[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(puVar6[-4]);
            }
          }
          if ((uVar5 & 0x1fffffff) != 1) {
            puVar1 = puVar1 + -0xe;
            do {
              if (*(uint *)(puVar1[0xd] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(puVar1[0xd] + 4) * 4))(puVar1[10]);
              }
              if (*(uint *)(puVar1[3] + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(puVar1[3] + 4) * 4))(*puVar1);
              }
              puVar6 = puVar1 + -6;
              puVar1 = puVar1 + -0x14;
            } while (puVar6 != puVar4);
          }
          puVar1 = (undefined4 *)puVar3[-3];
        }
        puVar3[-2] = ((int)puVar4 - (int)puVar1) / 0x28;
        unnamed_function_14769(puVar1);
      }
      puVar4 = puVar3 + -6;
      if (*(char *)((int)puVar3 + -0xd) < '\0') {
        unnamed_function_14769(*puVar4);
      }
      puVar3 = puVar4;
    } while (puVar4 != param2);
    iVar2 = *param1;
  }
  param1[1] = ((int)param2 - iVar2) / 0x18;
  return;
}



/* F2601_Fade_and_stop_sound_group   WASM index 2601  Address 0x802af271 */

void unnamed_function_2601(int param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  double dVar3;
  int *piVar4;
  int *param2_00;
  int param3;
  int *param1_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  unnamed_function_2599(param1,param2);
  if (*(int *)(param1 + 0x1ac) == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    iVar2 = *(int *)(param1 + 0x1ac) * 0x18;
    piVar4 = *(int **)(param1 + 0x1a8);
    iVar8 = (int)*(char *)((int)param2 + 0xb);
    param2_00 = (int *)*param2;
    if (-1 < iVar8) {
      param2_00 = param2;
    }
    param3 = param2[1];
    if (-1 < iVar8) {
      param3 = iVar8;
    }
    do {
      iVar9 = (int)*(char *)((int)piVar4 + 0xb);
      iVar8 = piVar4[1];
      if (-1 < iVar9) {
        iVar8 = iVar9;
      }
      if (param3 == iVar8) {
        param1_00 = (int *)*piVar4;
        if (-1 < iVar9) {
          param1_00 = piVar4;
        }
        iVar8 = unnamed_function_14743(param1_00,param2_00,param3);
        if (iVar8 == 0) {
          piVar4 = piVar4 + 3;
          goto code_r0x802af31b;
        }
      }
      piVar4 = piVar4 + 6;
      iVar2 = iVar2 + -0x18;
    } while (iVar2 != 0);
    piVar4 = (int *)0x0;
  }
code_r0x802af31b:
  iVar2 = import::h::audio_state();
  if (((piVar4 != (int *)0x0) && (iVar2 != 0)) && (piVar4[1] != 0)) {
    dVar3 = import::h::audio_time();
    puVar5 = (undefined4 *)*piVar4;
    puVar1 = puVar5;
    if (piVar4[1] != 0) {
      iVar2 = piVar4[1] * 0x28;
      do {
        import::h::audio_gain(*puVar5,0,0.0,0.04);
        import::h::audio_stop(*puVar5,dVar3 + 0.04);
        puVar5 = puVar5 + 10;
        iVar2 = iVar2 + -0x28;
      } while (iVar2 != 0);
      puVar5 = (undefined4 *)*piVar4;
      uVar7 = piVar4[1];
      puVar1 = puVar5;
      if (uVar7 != 0) {
        puVar6 = puVar5 + uVar7 * 10;
        puVar1 = puVar6;
        if ((uVar7 & 1) != 0) {
          puVar1 = puVar6 + -10;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(puVar6[-4]);
          }
        }
        if ((uVar7 & 0x1fffffff) != 1) {
          puVar1 = puVar1 + -0xe;
          do {
            if (*(uint *)(puVar1[0xd] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[0xd] + 4) * 4))(puVar1[10]);
            }
            if (*(uint *)(puVar1[3] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[3] + 4) * 4))(*puVar1);
            }
            puVar6 = puVar1 + -6;
            puVar1 = puVar1 + -0x14;
          } while (puVar5 != puVar6);
        }
        puVar1 = (undefined4 *)*piVar4;
      }
    }
    piVar4[1] = ((int)puVar5 - (int)puVar1) / 0x28;
  }
  iStack_4 = param1 + 0x194;
  piStack_10 = param2;
  unnamed_function_165(aiStack_c,&iStack_4,param2,&piStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0;
  return;
}



/* F2602   WASM index 2602  Address 0x802af4a9 */

void unnamed_function_2602(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined8 **ppuVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  int iStack_4;
  
  iVar14 = 0;
  *(undefined1 *)(param1 + 0x200) = 0;
  *(int *)(param1 + 0x204) = *(int *)(param1 + 0x204) + 1;
  iStack_18 = 0;
  uStack_20 = 0;
  if (*(int *)(param1 + 0x1ac) != 0) {
    iVar18 = *(int *)(param1 + 0x1ac) * 0x18;
    puVar17 = *(undefined8 **)(param1 + 0x1a8);
    puVar5 = (undefined8 *)0x0;
    do {
      puStack_14 = (undefined8 *)((int)puVar5 + iVar14 * 0xc);
      ppuStack_10 = &puStack_14;
      puStack_c = puVar17;
      puStack_8 = &uStack_20;
      if (iVar14 == iStack_18) {
        unnamed_function_174(&ppuStack_10);
      }
      else {
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_14,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
        }
        else {
          *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(puVar17 + 1);
          *puStack_14 = *puVar17;
        }
        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
      }
      puVar3 = puStack_14;
      iVar14 = ((int)puStack_14 - (int)(undefined8 *)uStack_20) / 0xc;
      uStack_20 = CONCAT44(iVar14,(undefined8 *)uStack_20);
      puVar17 = puVar17 + 3;
      iVar18 = iVar18 + -0x18;
      puVar5 = (undefined8 *)uStack_20;
    } while (iVar18 != 0);
    for (; puVar5 != puVar3; puVar5 = (undefined8 *)((int)puVar5 + 0xc)) {
      unnamed_function_2601(param1,puVar5);
    }
  }
  unnamed_function_2600(param1 + 0x1a8,*(undefined4 *)(param1 + 0x1a8));
  if (*(int *)(param1 + 0x1a0) != 0) {
    piVar9 = (int *)*(int *)(param1 + 0x19c);
    while (piVar9 != (int *)0x0) {
      iVar14 = *piVar9;
      if (*(char *)((int)piVar9 + 0x13) < '\0') {
        unnamed_function_14769(piVar9[2]);
      }
      unnamed_function_14769(piVar9);
      piVar9 = (int *)iVar14;
    }
    *(undefined4 *)(param1 + 0x19c) = 0;
    if ((*(int *)(param1 + 0x198) != 0) && (iVar14 = *(int *)(param1 + 0x198) << 2, iVar14 != 0)) {
      memory_fill(0,iVar14,0,*(undefined4 *)(param1 + 0x194));
    }
    *(undefined4 *)(param1 + 0x1a0) = 0;
  }
  iVar18 = *(int *)(param1 + 0x1b4);
  iVar14 = iVar18;
  if (*(int *)(param1 + 0x1b8) != 0) {
    iVar14 = *(int *)(param1 + 0x1b8) << 3;
    do {
      piVar9 = *(int **)(iVar14 + iVar18 + -4);
      if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar16 = piVar9[2];
        if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
    iVar14 = *(int *)(param1 + 0x1b4);
  }
  *(int *)(param1 + 0x1b8) = iVar18 - iVar14 >> 3;
  iVar18 = *(int *)(param1 + 0x188);
  iVar14 = iVar18;
  if (*(int *)(param1 + 0x18c) != 0) {
    iVar14 = *(int *)(param1 + 0x18c) << 3;
    do {
      piVar9 = *(int **)(iVar14 + iVar18 + -4);
      if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar16 = piVar9[2];
        if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
    iVar14 = *(int *)(param1 + 0x188);
  }
  *(int *)(param1 + 0x18c) = iVar18 - iVar14 >> 3;
  puVar6 = *(undefined4 **)(param1 + 0x1c0);
  puVar7 = puVar6;
  if (*(int *)(param1 + 0x1c4) != 0) {
    iVar14 = *(int *)(param1 + 0x1c4) << 3;
    do {
      if ((puVar6[1] != 0) &&
         (piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar6[1]),
         piVar9 != (int *)0x0)) {
        puVar7 = (undefined4 *)*puVar6;
        if ((puVar7 != (undefined4 *)0x0) && (*(char *)(puVar7 + 4) == '\0')) {
          *(undefined1 *)(puVar7 + 4) = 1;
          ppuVar12 = (undefined8 **)*puVar7;
          *puVar7 = 0;
          if (ppuVar12 != (undefined8 **)0x0) {
            import::h::audio_gain(ppuVar12,0,0.0,0.15);
            iStack_4 = 0x18ad20;
            puStack_8 = (undefined8 *)0xa23;
            ppuStack_10 = ppuVar12;
            unnamed_function_6984(&ppuStack_10,210.0);
            if (*(uint *)(iStack_4 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(ppuStack_10);
            }
          }
        }
        iVar18 = piVar9[1];
        piVar9[1] = iVar18 + -1;
        if (iVar18 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar18 = piVar9[2];
          if ((iVar18 == 0) || (piVar9[2] = iVar18 + -1, iVar18 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
      }
      puVar6 = puVar6 + 2;
      iVar14 = iVar14 + -8;
    } while (iVar14 != 0);
    puVar6 = *(undefined4 **)(param1 + 0x1c0);
    puVar7 = puVar6;
    if (*(int *)(param1 + 0x1c4) != 0) {
      iVar14 = *(int *)(param1 + 0x1c4) << 3;
      do {
        piVar9 = *(int **)((int)puVar6 + iVar14 + -4);
        if ((piVar9 != (int *)0x0) &&
           ((iVar18 = piVar9[2], iVar18 == 0 || (piVar9[2] = iVar18 + -1, iVar18 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
        iVar14 = iVar14 + -8;
      } while (iVar14 != 0);
      puVar7 = *(undefined4 **)(param1 + 0x1c0);
    }
  }
  *(undefined1 *)(param1 + 0x1e0) = 0;
  *(int *)(param1 + 0x1c4) = (int)puVar6 - (int)puVar7 >> 3;
  if (*(char *)(param1 + 0x150) != '\0') {
    ppuVar12 = *(undefined8 ***)(param1 + 0x144);
    import::h::audio_gain(ppuVar12,0,0.0,0.5);
    iStack_4 = 0x18aa1c;
    puStack_8 = (undefined8 *)0xa11;
    ppuStack_10 = ppuVar12;
    unnamed_function_6984(&ppuStack_10,600.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(ppuStack_10);
    }
    if (*(char *)(param1 + 0x150) == '\x01') {
      if (*(char *)(param1 + 0x143) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x138));
      }
      *(undefined1 *)(param1 + 0x150) = 0;
    }
  }
  if (*(char *)(param1 + 0x170) == '\x01') {
    ppuVar12 = *(undefined8 ***)(param1 + 0x164);
    import::h::audio_gain(ppuVar12,0,0.0,0.5);
    iStack_4 = 0x18aa1c;
    puStack_8 = (undefined8 *)0xa11;
    ppuStack_10 = ppuVar12;
    unnamed_function_6984(&ppuStack_10,600.0);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(ppuStack_10);
    }
    if (*(char *)(param1 + 0x170) == '\x01') {
      if (*(char *)(param1 + 0x163) < '\0') {
        unnamed_function_14769(*(undefined4 *)(param1 + 0x158));
      }
      *(undefined1 *)(param1 + 0x170) = 0;
    }
  }
  if (*(int *)(param1 + 0x17c) != 0) {
    iVar14 = *(int *)(param1 + 0x178);
    iVar18 = iVar14 + *(int *)(param1 + 0x17c) * 0x14;
    do {
      pcVar8 = *(char **)(iVar14 + 0xc);
      piVar9 = *(int **)(iVar14 + 0x10);
      if (piVar9 != (int *)0x0) {
        piVar9[1] = piVar9[1] + 1;
      }
      if ((*pcVar8 == '\x01') && (*(int *)(pcVar8 + 8) != 0)) {
        iVar16 = *(int *)(pcVar8 + 8) << 3;
        piVar10 = *(int **)(pcVar8 + 4);
        do {
          iVar11 = *piVar10;
          if (*(char *)(iVar11 + 0x34) == '\x01') {
            *(undefined1 *)(iVar11 + 0x34) = 0;
            ppuVar12 = *(undefined8 ***)(iVar11 + 0x30);
            *(undefined4 *)(iVar11 + 0x30) = 0;
            *(int *)(param1 + 0x184) = *(int *)(param1 + 0x184) + -1;
            if (ppuVar12 != (undefined8 **)0x0) {
              import::h::audio_gain(ppuVar12,0,0.0,0.15);
              iStack_4 = 0x18aa84;
              puStack_8 = (undefined8 *)0xa13;
              ppuStack_10 = ppuVar12;
              unnamed_function_6984(&ppuStack_10,200.0);
              if (*(uint *)(iStack_4 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(ppuStack_10);
              }
            }
          }
          piVar10 = piVar10 + 2;
          iVar16 = iVar16 + -8;
        } while (iVar16 != 0);
      }
      if ((piVar9 != (int *)0x0) && (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar16 = piVar9[2];
        if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      iVar14 = iVar14 + 0x14;
    } while (iVar14 != iVar18);
  }
  if (*(int *)(param1 + 0x124) != 0) {
    pauVar13 = *(undefined1 (**) [16])(param1 + 0x120);
    iVar14 = *(int *)(param1 + 0x124) * 8;
    uVar15 = iVar14 - 8;
    pauVar4 = pauVar13;
    if (uVar15 != 0) {
      uVar19 = (uVar15 >> 3) + 1;
      uVar20 = uVar19 & 0x3ffffffe;
      uVar15 = uVar20;
      do {
        auVar2._8_8_ = 0xfff0000000000000;
        auVar2._0_8_ = 0xfff0000000000000;
        *pauVar4 = auVar2;
        pauVar4 = pauVar4 + 1;
        uVar15 = uVar15 - 2;
      } while (uVar15 != 0);
      pauVar4 = (undefined1 (*) [16])(*pauVar13 + uVar20 * 8);
      if (uVar20 == uVar19) goto code_r0x802afc56;
    }
    do {
      *(undefined8 *)*pauVar4 = 0xfff0000000000000;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
    } while (pauVar4 != (undefined1 (*) [16])(*pauVar13 + iVar14));
  }
code_r0x802afc56:
  if (*(int *)(param1 + 0x130) != 0) {
    pauVar13 = *(undefined1 (**) [16])(param1 + 300);
    iVar14 = *(int *)(param1 + 0x130) * 8;
    uVar15 = iVar14 - 8;
    pauVar4 = pauVar13;
    if (uVar15 != 0) {
      uVar19 = (uVar15 >> 3) + 1;
      uVar20 = uVar19 & 0x3ffffffe;
      uVar15 = uVar20;
      do {
        auVar1._8_8_ = 0xfff0000000000000;
        auVar1._0_8_ = 0xfff0000000000000;
        *pauVar4 = auVar1;
        pauVar4 = pauVar4 + 1;
        uVar15 = uVar15 - 2;
      } while (uVar15 != 0);
      pauVar4 = (undefined1 (*) [16])(*pauVar13 + uVar20 * 8);
      if (uVar20 == uVar19) goto code_r0x802afcf4;
    }
    do {
      *(undefined8 *)*pauVar4 = 0xfff0000000000000;
      pauVar4 = (undefined1 (*) [16])(*pauVar4 + 8);
    } while (pauVar4 != (undefined1 (*) [16])(*pauVar13 + iVar14));
  }
code_r0x802afcf4:
  iVar14 = (int)(undefined8 *)uStack_20;
  if ((undefined8 *)uStack_20 != (undefined8 *)0x0) {
    iVar18 = (int)(undefined8 *)uStack_20;
    if (uStack_20._4_4_ != 0) {
      iVar18 = uStack_20._4_4_ * 0xc;
      do {
        iVar16 = iVar14 + iVar18;
        if (*(char *)(iVar16 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar16 + -0xc));
        }
        iVar18 = iVar18 + -0xc;
      } while (iVar18 != 0);
      iVar18 = (int)(undefined8 *)uStack_20;
    }
    uStack_20 = CONCAT44((iVar14 - iVar18) / 0xc,(undefined8 *)uStack_20);
    unnamed_function_14769(iVar18);
  }
  return;
}



/* F2603_Listener_source_updates_and_distance_gates   WASM index 2603  Address 0x802afd6f */

void unnamed_function_2603
               (undefined4 *param1,double param2,double param3,double param4,double param5,
               double param6,double param7,double param8,double param9,uint param10)

{
  bool bVar1;
  undefined7 uVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auVar6 [4];
  undefined1 auVar7 [4];
  double *pdVar8;
  undefined4 in_register_20000004;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  byte *pbVar17;
  double *pdVar18;
  longlong *plVar19;
  char *pcVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined1 (*pauVar25) [16];
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  int iVar33;
  undefined4 ******ppppppuVar34;
  int *piVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  undefined8 *puVar44;
  int iVar45;
  undefined8 uVar46;
  undefined8 uStack_a8;
  longlong lStack_a0;
  undefined1 (*pauStack_98) [16];
  undefined4 *****pppppuStack_94;
  undefined1 uStack_90;
  undefined2 uStack_8f;
  undefined4 uStack_8d;
  char cStack_89;
  undefined8 *apuStack_88 [2];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 *****pppppuStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_34;
  uint uStack_30;
  int *piStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  dVar29 = (double)CONCAT44(in_register_20000004,param1);
  iVar10 = import::h::audio_state();
  if (*(char *)((int)param1 + 0x1e1) == '\x01') {
    param4 = *(double *)(param1 + 0x7e);
    param3 = *(double *)(param1 + 0x7c);
    param2 = *(double *)(param1 + 0x7a);
  }
  dVar40 = *(double *)(param1 + 0x10);
  *(double *)(param1 + 0x10) = param4;
  dVar41 = *(double *)(param1 + 0xe);
  *(double *)(param1 + 0xe) = param3;
  dVar42 = *(double *)(param1 + 0xc);
  *(double *)(param1 + 0xc) = param2;
  if (iVar10 == 2) {
    uVar28 = 1;
    if (*(char *)(param1 + 0x78) == '\x01') {
      uVar28 = (uint)(2500.0 < (param4 - dVar40) * (param4 - dVar40) +
                               (param2 - dVar42) * (param2 - dVar42) +
                               (param3 - dVar41) * (param3 - dVar41));
    }
    *(undefined1 *)(param1 + 0x78) = 1;
    dVar29 = -param2;
    import::h::audio_listener(dVar29,param3,param4,-param5,param6,param7,uVar28,0.06);
    if (param1[0x6e] != 0) {
      dVar40 = import::h::audio_time();
      iVar10 = param1[0x6e];
      if (0 < iVar10) {
        iVar39 = iVar10 * -8;
        do {
          iVar38 = (iVar10 + -1) * 8;
          piVar21 = (int *)(iVar38 + param1[0x6d]);
          iVar45 = *piVar21;
          piVar21 = (int *)piVar21[1];
          if (piVar21 != (int *)0x0) {
            piVar21[1] = piVar21[1] + 1;
          }
          if ((*(char *)(iVar45 + 0x28) != '\0') || (*(double *)(iVar45 + 0x20) <= dVar40)) {
            iVar45 = param1[0x6d];
            puVar14 = (undefined8 *)(iVar38 + iVar45);
            iVar38 = iVar10;
            if (iVar10 != param1[0x6e]) {
              iVar33 = param1[0x6e] * 8;
              iVar38 = iVar39 + iVar33;
              iVar33 = iVar33 + iVar45;
              do {
                puVar44 = puVar14 + 1;
                uVar46 = *puVar44;
                *puVar44 = 0;
                piVar35 = *(int **)((int)puVar14 + 4);
                *puVar14 = uVar46;
                if ((piVar35 != (int *)0x0) &&
                   (iVar45 = piVar35[1], piVar35[1] = iVar45 + -1, iVar45 == 0)) {
                  dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(dVar29);
                  iVar45 = piVar35[2];
                  if ((iVar45 == 0) || (piVar35[2] = iVar45 + -1, iVar45 == 0)) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
                    (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(dVar29);
                  }
                }
                iVar38 = iVar38 + -8;
                puVar14 = puVar44;
              } while (iVar38 != 0);
              iVar45 = param1[0x6d];
              puVar14 = (undefined8 *)(iVar33 + -8);
              iVar38 = param1[0x6e];
            }
            puVar44 = (undefined8 *)(iVar45 + iVar38 * 8);
            if (puVar44 != puVar14) {
              do {
                piVar35 = *(int **)((int)puVar44 + -4);
                if ((piVar35 != (int *)0x0) &&
                   (iVar38 = piVar35[1], piVar35[1] = iVar38 + -1, iVar38 == 0)) {
                  dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
                  (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(dVar29);
                  iVar38 = piVar35[2];
                  if ((iVar38 == 0) || (piVar35[2] = iVar38 + -1, iVar38 == 0)) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
                    (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(dVar29);
                  }
                }
                puVar44 = puVar44 + -1;
              } while (puVar44 != puVar14);
              iVar45 = param1[0x6d];
            }
            param1[0x6e] = (int)puVar14 - iVar45 >> 3;
          }
          else {
            uStack_8 = 0.0;
            _auStack_18 = ZEXT816(0);
            dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),iVar45);
            iVar38 = (**(code **)((ulonglong)*(uint *)(iVar45 + 8) * 4))(dVar29,auStack_18);
            if (iVar38 != 0) {
              uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
              if (*(char *)(iVar45 + 0x14) == '\x01') {
                dVar29 = (double)CONCAT44(uVar9,*(undefined4 *)(iVar45 + 0x10));
                import::h::audio_pos
                          (*(undefined4 *)(iVar45 + 0x10),-_auStack_18,uStack_10,uStack_8,0.06);
              }
              else {
                dVar29 = SQRT((uStack_8 - *(double *)(param1 + 0x10)) *
                              (uStack_8 - *(double *)(param1 + 0x10)) +
                              (_auStack_18 - *(double *)(param1 + 0xc)) *
                              (_auStack_18 - *(double *)(param1 + 0xc)) +
                              (uStack_10 - *(double *)(param1 + 0xe)) *
                              (uStack_10 - *(double *)(param1 + 0xe)));
                dVar41 = 1.0;
                if (1.0 <= dVar29) {
                  dVar41 = dVar29;
                }
                dVar29 = (double)CONCAT44(uVar9,*(undefined4 *)(iVar45 + 0x10));
                import::h::audio_gain
                          (*(undefined4 *)(iVar45 + 0x10),2,
                           *(double *)(iVar45 + 0x18) / ((dVar41 + -1.0) * 0.1 + 1.0),0.02);
              }
            }
          }
          if ((piVar21 != (int *)0x0) &&
             (iVar38 = piVar21[1], piVar21[1] = iVar38 + -1, iVar38 == 0)) {
            dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(dVar29);
            iVar38 = piVar21[2];
            if ((iVar38 == 0) || (piVar21[2] = iVar38 + -1, iVar38 == 0)) {
              dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar21);
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(dVar29);
            }
          }
          iVar39 = iVar39 + 8;
          bVar1 = 1 < iVar10;
          iVar10 = iVar10 + -1;
        } while (bVar1);
      }
    }
  }
  dVar40 = import::h::now();
  dVar40 = dVar40 / 1000.0;
  if (dVar40 - *(double *)(param1 + 0x74) < 1.0) goto code_r0x802b0d88;
  *(double *)(param1 + 0x74) = dVar40;
  iVar10 = import::h::audio_state();
  uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
  if (iVar10 != 2) goto code_r0x802b0d88;
  if ((*(char *)(param1 + 0x41) != '\x01') || ((*(byte *)(param1 + 0x80) & 1) != 0))
  goto code_r0x802b0d88;
  dVar41 = import::h::now();
  auVar31._12_4_ = 0;
  auVar31._0_12_ = _auStack_14;
  _auStack_18 = auVar31 << 0x20;
  uStack_20 = 0;
  iVar10 = (int)FLOOR(param9 * 0.001953125);
  iVar39 = (int)FLOOR(param8 * 0.001953125);
  if (iVar39 < 0) {
    uVar28 = 0;
    uStack_20._4_4_ = 0;
  }
  else if (iVar10 < 0) {
    uVar28 = 0;
    uStack_20._4_4_ = 0;
  }
  else {
    unnamed_function_2457(&uStack_64,iVar39);
    puVar14 = (undefined8 *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (&uStack_64,0,0x148692,4);
    uVar28 = *(uint *)(puVar14 + 1);
    uStack_50 = CONCAT44(uStack_50._4_4_,uVar28);
    uVar5 = uStack_50;
    uVar46 = *puVar14;
    *puVar14 = 0;
    *(undefined4 *)(puVar14 + 1) = 0;
    iVar38 = (uVar28 & 0x7fffffff) - 1;
    uStack_50._3_1_ = (char)(uVar28 >> 0x18);
    iVar45 = (int)uStack_50._3_1_;
    if (-1 < iVar45) {
      iVar38 = 10;
    }
    uStack_58._4_4_ = (int)((ulonglong)uVar46 >> 0x20);
    iVar33 = uStack_58._4_4_;
    if (-1 < iVar45) {
      iVar33 = iVar45;
    }
    uStack_58 = uVar46;
    uStack_50 = uVar5;
    if (iVar38 == iVar33) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_58,iVar38,1,iVar38,iVar38,0,1,0x1487a9);
    }
    else {
      uStack_58._0_4_ = (undefined1 (*) [16])uVar46;
      puVar14 = (undefined8 *)(undefined1 (*) [16])uStack_58;
      if (-1 < iVar45) {
        puVar14 = &uStack_58;
      }
      *(undefined1 *)((int)puVar14 + iVar33) = 0x5f;
      iVar33 = iVar33 + 1;
      if (uStack_50._3_1_ < '\0') {
        uStack_58 = CONCAT44(iVar33,(undefined1 (*) [16])uStack_58);
      }
      else {
        uStack_50 = CONCAT44(uStack_50._4_4_,CONCAT13((char)iVar33,(undefined3)uStack_50)) &
                    0xffffffff7fffffff;
      }
      *(undefined1 *)(iVar33 + (int)puVar14) = 0;
    }
    uStack_8 = (double)CONCAT44(uStack_8._4_4_,(undefined4 ******)uStack_50);
    uStack_10 = (double)uStack_58;
    uStack_58 = 0;
    uStack_50 = uStack_50 & 0xffffffff00000000;
    unnamed_function_2457(&uStack_70,iVar10);
    uVar28 = (uint)uStack_68._3_1_;
    puVar14 = (undefined8 *)(byte *)uStack_70;
    if (-1 < (int)uVar28) {
      puVar14 = &uStack_70;
    }
    uVar27 = uStack_70._4_4_;
    if (-1 < (int)uVar28) {
      uVar27 = uVar28;
    }
    iVar38 = ((uint)uStack_8 & 0x7fffffff) - 1;
    iVar45 = (int)uStack_8._3_1_;
    if (-1 < iVar45) {
      iVar38 = 10;
    }
    iVar33 = uStack_10._4_4_;
    if (-1 < iVar45) {
      iVar33 = iVar45;
    }
    if ((uint)(iVar38 - iVar33) < uVar27) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,iVar38,(uVar27 + iVar33) - iVar38,iVar33,iVar33,0,uVar27,puVar14);
    }
    else if (uVar27 != 0) {
      puVar44 = (undefined8 *)uStack_10;
      if (-1 < iVar45) {
        puVar44 = &uStack_10;
      }
      if (uVar27 != 0) {
        memory_copy(0,0,uVar27,puVar14,iVar33 + (int)puVar44);
      }
      iVar33 = uVar27 + iVar33;
      if (uStack_8._3_1_ < '\0') {
        uStack_10._4_4_ = iVar33;
      }
      else {
        uStack_8 = (double)(CONCAT44(uStack_8._4_4_,CONCAT13((char)iVar33,(undefined3)uStack_8)) &
                           0xffffffff7fffffff);
      }
      *(undefined1 *)(iVar33 + (int)puVar44) = 0;
    }
    uStack_90 = SUB81(uStack_8,0);
    uStack_8f = (undefined2)((ulonglong)uStack_8 >> 8);
    uStack_8d._0_1_ = (char)((ulonglong)uStack_8 >> 0x18);
    pauStack_98 = auStack_18._8_4_;
    pppppuStack_94 = auStack_18._12_4_;
    uStack_10 = 0.0;
    uStack_8 = (double)((ulonglong)uStack_8 & 0xffffffff00000000);
    unnamed_function_3060(&uStack_48,&pauStack_98);
    if ((char)uStack_8d < '\0') {
      unnamed_function_14769(pauStack_98);
    }
    if (uStack_68 < 0) {
      unnamed_function_14769((byte *)uStack_70);
    }
    if (uStack_8._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769((undefined1 (*) [16])uStack_58);
    }
    if (uStack_60 < 0) {
      unnamed_function_14769(uStack_64);
    }
    if ((char)uStack_48 == '\x05') {
      piStack_74 = (int *)0x5;
      uStack_78 = 0x147daf;
      lStack_a0 = 0x500147daf;
      pcVar20 = (char *)unnamed_function_7014(&uStack_48,&lStack_a0);
      if (*pcVar20 == '\x03') {
        iStack_7c = 5;
        uStack_80 = 0x147daf;
        uStack_a8 = 0x500147daf;
        pcVar20 = (char *)unnamed_function_7014(&uStack_48,&uStack_a8);
        puVar14 = (undefined8 *)0x1c0b90;
        if (*pcVar20 == '\x03') {
          puVar14 = *(undefined8 **)(pcVar20 + 0x10);
        }
        if (puVar14 != &uStack_20) {
          iVar38 = (int)*(char *)((int)puVar14 + 0xb);
          if ((char)auStack_18[3] < '\0') {
            puVar44 = *(undefined8 **)puVar14;
            if (-1 < iVar38) {
              puVar44 = puVar14;
            }
            iVar45 = *(int *)((int)puVar14 + 4);
            if (-1 < iVar38) {
              iVar45 = iVar38;
            }
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                      (&uStack_20,puVar44,iVar45);
          }
          else if (iVar38 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                      (&uStack_20,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
          }
          else {
            auStack_18 = (undefined1  [4])*(undefined4 *)(puVar14 + 1);
            uStack_20 = *puVar14;
          }
        }
      }
    }
    piVar21 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar38 = piStack_24[1], piStack_24[1] = iVar38 + -1, iVar38 == 0)) {
      uVar46 = CONCAT44(uVar9,piStack_24);
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(uVar46);
      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      iVar38 = piVar21[2];
      if ((iVar38 == 0) || (piVar21[2] = iVar38 + -1, iVar38 == 0)) {
        uVar46 = CONCAT44(uVar9,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar46);
        uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      }
    }
    piVar21 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar38 = piStack_2c[1], piStack_2c[1] = iVar38 + -1, iVar38 == 0)) {
      uVar46 = CONCAT44(uVar9,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar46);
      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      iVar38 = piVar21[2];
      if ((iVar38 == 0) || (piVar21[2] = iVar38 + -1, iVar38 == 0)) {
        uVar46 = CONCAT44(uVar9,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar46);
        uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      }
    }
    piVar21 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar38 = piStack_34[1], piStack_34[1] = iVar38 + -1, iVar38 == 0)) {
      uVar46 = CONCAT44(uVar9,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar46);
      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      iVar38 = piVar21[2];
      if ((iVar38 == 0) || (piVar21[2] = iVar38 + -1, iVar38 == 0)) {
        uVar46 = CONCAT44(uVar9,piVar21);
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(uVar46);
        uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      }
    }
    uVar28 = (uint)auStack_18[3];
  }
  dVar41 = dVar41 / 1000.0;
  pppppuStack_44 = (undefined4 ******)0x0;
  uStack_48 = -1;
  iStack_40 = 0;
  uStack_3c = 0;
  puStack_38 = (undefined4 *)((uint)puStack_38 & 0xffffff00);
  uVar27 = uStack_20._4_4_;
  if (-1 < (char)uVar28) {
    uVar27 = uVar28;
  }
  if (uVar27 == 0) {
    iVar38 = unnamed_function_2565
                       (param1 + 0x42,param1 + 0x48,param8,param9,param10,dVar41,&uStack_48);
    if ((iVar38 != 0) && (((uint)puStack_38 & 1) != 0)) {
      iVar38 = unnamed_function_2573(&pppppuStack_44);
      if (iVar38 == 0) {
        if (*(char *)(param1 + 0x54) == '\x01') {
          iVar39 = (int)*(char *)((int)param1 + 0x143);
          iVar10 = param1[0x4f];
          if (-1 < iVar39) {
            iVar10 = iVar39;
          }
          iVar45 = (int)uStack_3c._3_1_;
          iVar38 = iStack_40;
          if (-1 < iVar45) {
            iVar38 = iVar45;
          }
          if (iVar10 == iVar38) {
            piVar21 = (int *)param1[0x4e];
            if (-1 < iVar39) {
              piVar21 = param1 + 0x4e;
            }
            ppppppuVar34 = (undefined4 ******)pppppuStack_44;
            if (-1 < iVar45) {
              ppppppuVar34 = &pppppuStack_44;
            }
            iVar10 = unnamed_function_14743(piVar21,ppppppuVar34,iVar10);
            if ((iVar10 == 0) && (dVar41 < *(double *)(param1 + 0x52))) goto code_r0x802b0b69;
          }
        }
        unnamed_function_2571(param1,1,&pppppuStack_44,uStack_48,0,*(double *)(param1 + 2));
        goto code_r0x802b0b69;
      }
    }
    iVar10 = unnamed_function_3055(iVar39,iVar10);
    if (iVar10 != 0) {
      if (param1[0x43] != 0) {
        pbVar17 = (byte *)param1[0x42];
        pbVar26 = pbVar17 + param1[0x43] * 0x30;
        do {
          if (((pbVar17[0x28] == param10) && ((*pbVar17 & 1) != 0)) &&
             (iVar10 = *(int *)(pbVar17 + 8), iVar10 != 0)) {
            pdVar18 = *(double **)(pbVar17 + 4);
            bVar1 = false;
            dVar29 = pdVar18[(iVar10 + -1) * 2 + 1];
            iVar39 = iVar10 + -1;
            pdVar8 = pdVar18;
            iVar38 = 0;
            do {
              dVar42 = pdVar8[1];
              if ((param9 < dVar29 != param9 < dVar42) &&
                 (param8 < *pdVar8 + ((param9 - dVar42) * (pdVar18[iVar39 * 2] - *pdVar8)) /
                                     (dVar29 - dVar42))) {
                bVar1 = (bool)(bVar1 ^ 1);
              }
              pdVar8 = pdVar8 + 2;
              iVar45 = iVar38 + 1;
              dVar29 = dVar42;
              iVar39 = iVar38;
              iVar38 = iVar45;
            } while (iVar10 != iVar45);
            if (bVar1) goto code_r0x802b0b69;
          }
          pbVar17 = pbVar17 + 0x30;
        } while (pbVar17 != pbVar26);
      }
      pauStack_98 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_98[1][1] = 0;
      *pauStack_98 = auRam0013ff2d;
      pauStack_98[1][0] = uRam0013ff3d;
      pppppuStack_94 = (undefined4 *****)0x11;
      uStack_90 = 0x20;
      uStack_8f = 0;
      uStack_8d = CONCAT31(uStack_8d._1_3_,0x80);
      if (*(char *)(param1 + 0x54) == '\x01') {
        iVar39 = (int)*(char *)((int)param1 + 0x143);
        iVar10 = param1[0x4f];
        if (-1 < iVar39) {
          iVar10 = iVar39;
        }
        if (iVar10 != 0x11) goto code_r0x802b0b3a;
        plVar19 = (longlong *)param1[0x4e];
        if (-1 < iVar39) {
          plVar19 = (longlong *)(param1 + 0x4e);
        }
        if (((*plVar19 != *(longlong *)*pauStack_98 || (char)plVar19[2] != pauStack_98[1][0]) ||
             plVar19[1] != *(longlong *)(*pauStack_98 + 8)) ||
           (*(double *)(param1 + 0x52) + 30.0 <= dVar41)) goto code_r0x802b0b3a;
      }
      else {
code_r0x802b0b3a:
        unnamed_function_2571(param1,1,&pauStack_98,0xffffffff,0,*(double *)(param1 + 2));
        if (-1 < (char)uStack_8d) goto code_r0x802b0b69;
      }
      unnamed_function_14769(pauStack_98);
    }
  }
  else {
    if (6 < uVar27) {
      pcVar20 = (char *)uStack_20;
      if (-1 < (char)uVar28) {
        pcVar20 = (char *)&uStack_20;
      }
      pcVar16 = pcVar20;
      pcVar15 = pcVar20 + 7;
      while (pcVar20 + 6 != pcVar15) {
        for (; pcVar15 = pcVar16 + 6, *pcVar15 == ':'; pcVar16 = pcVar16 + -1) {
          if (((((pcVar16[5] == 'm') && (pcVar16[4] == 'o')) && (pcVar16[3] == 't')) &&
              ((pcVar16[2] == 's' && (pcVar16[1] == 'u')))) && (*pcVar16 == 'c')) {
            if ((pcVar16 == pcVar20 + 7) || (pcVar16 != pcVar20)) goto code_r0x802b0798;
            goto code_r0x802b0843;
          }
          if (pcVar15 == pcVar20 + 6) goto code_r0x802b0798;
        }
        pcVar16 = pcVar16 + -1;
      }
    }
code_r0x802b0798:
    iVar10 = unnamed_function_2573(&uStack_20);
    if (iVar10 == 0) {
code_r0x802b0843:
      if (*(char *)(param1 + 0x54) == '\x01') {
        iVar39 = (int)*(char *)((int)param1 + 0x143);
        iVar10 = param1[0x4f];
        if (-1 < iVar39) {
          iVar10 = iVar39;
        }
        iVar45 = (int)(char)auStack_18[3];
        iVar38 = uStack_20._4_4_;
        if (-1 < iVar45) {
          iVar38 = iVar45;
        }
        if (iVar10 == iVar38) {
          piVar21 = (int *)param1[0x4e];
          if (-1 < iVar39) {
            piVar21 = param1 + 0x4e;
          }
          puVar14 = (undefined8 *)(char *)uStack_20;
          if (-1 < iVar45) {
            puVar14 = &uStack_20;
          }
          iVar10 = unnamed_function_14743(piVar21,puVar14,iVar10);
          if ((iVar10 == 0) && (dVar41 < *(double *)(param1 + 0x52) + 30.0)) goto code_r0x802b0b69;
        }
      }
      unnamed_function_2571(param1,1,&uStack_20,0xffffffff,0,*(double *)(param1 + 2));
    }
    else if (*(char *)(param1 + 0x54) == '\x01') {
      pauVar25 = (undefined1 (*) [16])param1[0x51];
      import::h::audio_gain(pauVar25,0,0.0,0.5);
      cStack_89 = 0;
      uStack_90 = 0x11;
      uStack_8f = 10;
      uStack_8d._1_3_ = 0x18aa1c;
      uStack_8d._0_1_ = 0;
      pauStack_98 = pauVar25;
      unnamed_function_6984(&pauStack_98,600.0);
      uVar28 = *(uint *)(CONCAT13(cStack_89,uStack_8d._1_3_) + 4);
      if (uVar28 != 0) {
        uVar46 = CONCAT44(uVar9,pauStack_98);
        (**(code **)((ulonglong)uVar28 * 4))(uVar46);
        uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
      }
      if (*(char *)(param1 + 0x54) == '\x01') {
        if (*(char *)((int)param1 + 0x143) < '\0') {
          unnamed_function_14769(param1[0x4e]);
        }
        *(undefined1 *)(param1 + 0x54) = 0;
      }
    }
  }
code_r0x802b0b69:
  pppppuStack_94 = (undefined4 ******)0x0;
  uStack_90 = 0;
  pauStack_98 = (undefined1 (*) [16])0xffffffff;
  uStack_8f = 0;
  uStack_8d = 0;
  cStack_89 = '\0';
  apuStack_88[0] = (undefined8 *)((uint)apuStack_88[0] & 0xffffff00);
  dVar29 = (double)CONCAT44(uVar9,param1 + 0x45);
  iVar10 = unnamed_function_2565
                     (param1 + 0x45,param1 + 0x4b,param8,param9,param10,dVar41,&pauStack_98);
  if ((iVar10 != 0) && (((uint)apuStack_88[0] & 1) != 0)) {
    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),&pppppuStack_94);
    iVar10 = unnamed_function_2573(&pppppuStack_94);
    uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
    if (iVar10 == 0) {
      if ((*(byte *)(param1 + 0x5c) & 1) != 0) {
        iVar39 = (int)*(char *)((int)param1 + 0x163);
        iVar10 = param1[0x57];
        if (-1 < iVar39) {
          iVar10 = iVar39;
        }
        iVar45 = (int)cStack_89;
        iVar38 = CONCAT13((char)uStack_8d,CONCAT21(uStack_8f,uStack_90));
        if (-1 < iVar45) {
          iVar38 = iVar45;
        }
        if (iVar10 == iVar38) {
          piVar21 = (int *)param1[0x56];
          if (-1 < iVar39) {
            piVar21 = param1 + 0x56;
          }
          ppppppuVar34 = (undefined4 ******)pppppuStack_94;
          if (-1 < iVar45) {
            ppppppuVar34 = &pppppuStack_94;
          }
          dVar29 = (double)CONCAT44(uVar9,piVar21);
          iVar10 = unnamed_function_14743(piVar21,ppppppuVar34,iVar10);
          uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
          if (iVar10 == 0) goto code_r0x802b0d2f;
        }
      }
      if (*(char *)(param1 + 0x54) == '\x01') {
        iVar39 = (int)*(char *)((int)param1 + 0x143);
        iVar10 = param1[0x4f];
        if (-1 < iVar39) {
          iVar10 = iVar39;
        }
        iVar45 = (int)cStack_89;
        iVar38 = CONCAT13((char)uStack_8d,CONCAT21(uStack_8f,uStack_90));
        if (-1 < iVar45) {
          iVar38 = iVar45;
        }
        if (iVar10 == iVar38) {
          piVar21 = (int *)param1[0x4e];
          if (-1 < iVar39) {
            piVar21 = param1 + 0x4e;
          }
          ppppppuVar34 = (undefined4 ******)pppppuStack_94;
          if (-1 < iVar45) {
            ppppppuVar34 = &pppppuStack_94;
          }
          dVar29 = (double)CONCAT44(uVar9,piVar21);
          iVar10 = unnamed_function_14743(piVar21,ppppppuVar34,iVar10);
          uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
          if (iVar10 == 0) goto code_r0x802b0d2f;
        }
      }
      dVar29 = (double)CONCAT44(uVar9,param1);
      unnamed_function_2571(param1,0,&pppppuStack_94,pauStack_98,1,*(double *)(param1 + 4));
    }
    else if ((*(byte *)(param1 + 0x5c) & 1) != 0) {
      uVar22 = param1[0x59];
      import::h::audio_gain(uVar22,0,0.0,0.5);
      uStack_8 = 3.430019460467031e-308;
      uStack_10._0_4_ = (undefined8 *)uVar22;
      dVar29 = (double)CONCAT44(uVar9,&uStack_10);
      unnamed_function_6984(&uStack_10,600.0);
      if (*(uint *)(uStack_8._4_4_ + 4) != 0) {
        dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),(undefined8 *)uStack_10);
        (**(code **)((ulonglong)*(uint *)(uStack_8._4_4_ + 4) * 4))(dVar29);
      }
      if (*(char *)(param1 + 0x5c) == '\x01') {
        if (*(char *)((int)param1 + 0x163) < '\0') {
          dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),param1[0x56]);
          unnamed_function_14769(param1[0x56]);
        }
        *(undefined1 *)(param1 + 0x5c) = 0;
      }
    }
  }
code_r0x802b0d2f:
  if (cStack_89 < '\0') {
    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),pppppuStack_94);
    unnamed_function_14769(pppppuStack_94);
  }
  if (uStack_3c < 0) {
    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),pppppuStack_44);
    unnamed_function_14769(pppppuStack_44);
  }
  if ((char)auStack_18[3] < '\0') {
    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),(char *)uStack_20);
    unnamed_function_14769((char *)uStack_20);
  }
code_r0x802b0d88:
  if (2.0 <= dVar40 - *(double *)(param1 + 0x76)) {
    *(double *)(param1 + 0x76) = dVar40;
    iVar10 = import::h::audio_state();
    if ((iVar10 == 2) && (uVar28 = 0, param1[0x5f] != 0)) {
      dVar40 = *(double *)(param1 + 0x10);
      dVar41 = *(double *)(param1 + 0xe);
      dVar42 = *(double *)(param1 + 0xc);
      do {
        iVar10 = param1[0x5e] + uVar28 * 0x14;
        pcVar20 = *(char **)(iVar10 + 0xc);
        piVar21 = *(int **)(iVar10 + 0x10);
        if (piVar21 != (int *)0x0) {
          piVar21[1] = piVar21[1] + 1;
        }
        if ((*pcVar20 == '\x01') && (*(int *)(pcVar20 + 8) != 0)) {
          uVar27 = 0;
          iVar10 = 4;
          do {
            piVar35 = *(int **)(*(int *)(pcVar20 + 4) + iVar10);
            auStack_14 = (undefined1  [4])piVar35;
            auStack_18 = (undefined1  [4])((int *)(*(int *)(pcVar20 + 4) + iVar10))[-1];
            if (piVar35 != (int *)0x0) {
              piVar35[1] = piVar35[1] + 1;
            }
            dVar30 = SQRT((*(double *)((int)auStack_18 + 0x10) - dVar40) *
                          (*(double *)((int)auStack_18 + 0x10) - dVar40) +
                          (*(double *)auStack_18 - dVar42) * (*(double *)auStack_18 - dVar42) +
                          (*(double *)((int)auStack_18 + 8) - dVar41) *
                          (*(double *)((int)auStack_18 + 8) - dVar41));
            uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
            if ((dVar30 <= 40.0) || (*(char *)((int)auStack_18 + 0x34) != '\x01')) {
              if ((dVar30 < 30.0) &&
                 ((*(char *)((int)auStack_18 + 0x34) == '\0' && ((int)param1[0x61] < 0xe)))) {
                iVar39 = param1[1];
                if (iVar39 == 0) {
code_r0x802b1821:
                  unnamed_function_546();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar22 = *param1;
                dVar29 = (double)CONCAT44(uVar9,iVar39);
                piVar11 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar39);
                if (piVar11 == (int *)0x0) goto code_r0x802b1821;
                iVar39 = import::h::audio_ctx();
                if ((iVar39 != 0) && (*(char *)((int)auStack_18 + 0x34) == '\0')) {
                  *(undefined1 *)((int)auStack_18 + 0x34) = 1;
                  param1[0x61] = param1[0x61] + 1;
                  uVar37 = 0;
                  if (param1[1] == 0) {
code_r0x802b1601:
                    unnamed_function_546();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  uVar23 = *param1;
                  uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
                  piVar12 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
                  if (piVar12 == (int *)0x0) goto code_r0x802b1601;
                  if (*(char *)((int)auStack_18 + 0x23) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_70,*(undefined4 *)((int)auStack_18 + 0x18),
                               *(undefined4 *)((int)auStack_18 + 0x1c));
                  }
                  else {
                    uStack_68 = *(int *)((int)auStack_18 + 0x20);
                    uStack_70 = *(longlong *)((int)auStack_18 + 0x18);
                  }
                  uVar36 = (uint)uStack_68._3_1_;
                  uVar24 = uStack_70._4_4_;
                  if (-1 < (int)uVar36) {
                    uVar24 = uVar36;
                  }
                  if (uVar24 != 0) {
                    pbVar17 = (byte *)uStack_70;
                    if (-1 < (int)uVar36) {
                      pbVar17 = (byte *)&uStack_70;
                    }
                    pbVar26 = pbVar17;
                    if (0xf < uVar24) {
                      uVar36 = uVar24 & 0xfffffff0;
                      do {
                        pauVar25 = (undefined1 (*) [16])(pbVar17 + uVar37);
                        auVar31 = *pauVar25;
                        auVar32[0] = auVar31[0] + 0xbf;
                        auVar32[1] = auVar31[1] + 0xbf;
                        auVar32[2] = auVar31[2] + 0xbf;
                        auVar32[3] = auVar31[3] + 0xbf;
                        auVar32[4] = auVar31[4] + 0xbf;
                        auVar32[5] = auVar31[5] + 0xbf;
                        auVar32[6] = auVar31[6] + 0xbf;
                        auVar32[7] = auVar31[7] + 0xbf;
                        auVar32[8] = auVar31[8] + 0xbf;
                        auVar32[9] = auVar31[9] + 0xbf;
                        auVar32[10] = auVar31[10] + 0xbf;
                        auVar32[0xb] = auVar31[0xb] + 0xbf;
                        auVar32[0xc] = auVar31[0xc] + 0xbf;
                        auVar32[0xd] = auVar31[0xd] + 0xbf;
                        auVar32[0xe] = auVar31[0xe] + 0xbf;
                        auVar32[0xf] = auVar31[0xf] + 0xbf;
                        auVar43._8_8_ = 0x1a1a1a1a1a1a1a1a;
                        auVar43._0_8_ = 0x1a1a1a1a1a1a1a1a;
                        auVar32 = i8x16_lt_u(auVar43,auVar32);
                        if ((auVar32[0] & 1) != 0) {
                          (*pauVar25)[0] = auVar31[0] | 0x20;
                        }
                        if ((auVar32[1] & 1) != 0) {
                          (*pauVar25)[1] = auVar31[1] | 0x20;
                        }
                        if ((auVar32[2] & 1) != 0) {
                          (*pauVar25)[2] = auVar31[2] | 0x20;
                        }
                        if ((auVar32[3] & 1) != 0) {
                          (*pauVar25)[3] = auVar31[3] | 0x20;
                        }
                        if ((auVar32[4] & 1) != 0) {
                          (*pauVar25)[4] = auVar31[4] | 0x20;
                        }
                        if ((auVar32[5] & 1) != 0) {
                          (*pauVar25)[5] = auVar31[5] | 0x20;
                        }
                        if ((auVar32[6] & 1) != 0) {
                          (*pauVar25)[6] = auVar31[6] | 0x20;
                        }
                        if ((auVar32[7] & 1) != 0) {
                          (*pauVar25)[7] = auVar31[7] | 0x20;
                        }
                        if ((auVar32[8] & 1) != 0) {
                          (*pauVar25)[8] = auVar31[8] | 0x20;
                        }
                        if ((auVar32[9] & 1) != 0) {
                          (*pauVar25)[9] = auVar31[9] | 0x20;
                        }
                        if ((auVar32[10] & 1) != 0) {
                          (*pauVar25)[10] = auVar31[10] | 0x20;
                        }
                        if ((auVar32[0xb] & 1) != 0) {
                          (*pauVar25)[0xb] = auVar31[0xb] | 0x20;
                        }
                        if ((auVar32[0xc] & 1) != 0) {
                          (*pauVar25)[0xc] = auVar31[0xc] | 0x20;
                        }
                        if ((auVar32[0xd] & 1) != 0) {
                          (*pauVar25)[0xd] = auVar31[0xd] | 0x20;
                        }
                        if ((auVar32[0xe] & 1) != 0) {
                          (*pauVar25)[0xe] = auVar31[0xe] | 0x20;
                        }
                        if ((auVar32[0xf] & 1) != 0) {
                          (*pauVar25)[0xf] = auVar31[0xf] | 0x20;
                        }
                        uVar37 = uVar37 + 0x10;
                      } while (uVar36 != uVar37);
                      pbVar26 = pbVar17 + uVar36;
                      if (uVar24 == uVar36) goto code_r0x802b127e;
                    }
                    do {
                      if ((byte)(*pbVar26 + 0xbf) < 0x1a) {
                        *pbVar26 = *pbVar26 | 0x20;
                      }
                      pbVar26 = pbVar26 + 1;
                    } while (pbVar26 != pbVar17 + uVar24);
                  }
code_r0x802b127e:
                  uStack_58 = CONCAT44(uStack_58._4_4_,uStack_68);
                  uStack_60 = uStack_70;
                  uStack_70 = 0;
                  uStack_68 = 0;
                  puVar13 = (ulonglong *)
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                      (&uStack_60,0,0x1672b5,0xd);
                  uStack_50 = *puVar13;
                  *puVar13 = 0;
                  uStack_48 = (int)puVar13[1];
                  *(undefined4 *)(puVar13 + 1) = 0;
                  if (uStack_58._3_1_ < '\0') {
                    unnamed_function_14769((undefined4)uStack_60);
                  }
                  if (uStack_68 < 0) {
                    unnamed_function_14769((byte *)uStack_70);
                  }
                  if (*(char *)((int)auStack_18 + 0x2f) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&uStack_60,*(undefined4 *)((int)auStack_18 + 0x24),
                               *(undefined4 *)((int)auStack_18 + 0x28));
                  }
                  else {
                    uStack_58 = CONCAT44(uStack_58._4_4_,*(undefined4 *)((int)auStack_18 + 0x2c));
                    uStack_60 = *(longlong *)((int)auStack_18 + 0x24);
                  }
                  unnamed_function_2547(&uStack_78,param1,&uStack_60,&uStack_50,0);
                  piVar12[1] = piVar12[1] + 1;
                  uStack_a8 = CONCAT44(piVar12,uVar23);
                  if (uStack_58._3_1_ < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&lStack_a0,(undefined4)uStack_60,uStack_60._4_4_);
                  }
                  else {
                    pauStack_98 = (undefined1 (*) [16])uStack_58;
                    lStack_a0 = uStack_60;
                  }
                  iVar39 = uStack_48;
                  if (uStack_48 < 0) {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (&pppppuStack_94,(undefined4 ******)uStack_50,uStack_50._4_4_);
                  }
                  else {
                    uStack_90 = (undefined1)(uStack_50 >> 0x20);
                    uStack_8f = (undefined2)(uStack_50 >> 0x28);
                    uStack_8d._0_1_ = (char)(uStack_50 >> 0x38);
                    uStack_8d = CONCAT31((int3)uStack_48,(char)uStack_8d);
                    pppppuStack_94 = (undefined4 ******)uStack_50;
                    cStack_89 = uStack_48._3_1_;
                  }
                  iStack_7c = 0x18aac4;
                  uStack_80 = 0xa14;
                  apuStack_88[0] = (undefined8 *)export::_Znwm(0x20);
                  pauVar25 = pauStack_98;
                  lVar4 = lStack_a0;
                  *apuStack_88[0] = uStack_a8;
                  lStack_a0 = 0;
                  apuStack_88[0][1] = lVar4;
                  pauStack_98 = (undefined1 (*) [16])0x0;
                  *(undefined1 (**) [16])(apuStack_88[0] + 2) = pauVar25;
                  uVar2 = CONCAT25(uStack_8f,CONCAT14(uStack_90,pppppuStack_94));
                  pppppuStack_94 = (undefined4 ******)0x0;
                  uStack_90 = 0;
                  uStack_8f = 0;
                  *(ulonglong *)((int)apuStack_88[0] + 0x14) = CONCAT17((char)uStack_8d,uVar2);
                  uVar23 = CONCAT13(cStack_89,uStack_8d._1_3_);
                  uStack_8d = 0;
                  cStack_89 = '\0';
                  *(undefined4 *)((int)apuStack_88[0] + 0x1c) = uVar23;
                  uStack_a8 = 0;
                  unnamed_function_2578(&pcStack_28,&uStack_78,apuStack_88);
                  if (*(uint *)(iStack_7c + 4) != 0) {
                    uVar46 = CONCAT44(uVar9,apuStack_88[0]);
                    (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uVar46);
                    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                  }
                  if (cStack_89 < '\0') {
                    unnamed_function_14769(pppppuStack_94);
                  }
                  if ((int)pauStack_98 < 0) {
                    unnamed_function_14769((undefined4)lStack_a0);
                  }
                  piVar3 = uStack_a8._4_4_;
                  if ((uStack_a8._4_4_ != (int *)0x0) &&
                     (iVar38 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar38 + -1, iVar38 == 0)) {
                    uVar46 = CONCAT44(uVar9,uStack_a8._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uVar46);
                    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    iVar38 = piVar3[2];
                    if ((iVar38 == 0) || (piVar3[2] = iVar38 + -1, iVar38 == 0)) {
                      uVar46 = CONCAT44(uVar9,piVar3);
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar46);
                      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    }
                  }
                  piVar3 = piStack_74;
                  if ((piStack_74 != (int *)0x0) &&
                     (iVar38 = piStack_74[1], piStack_74[1] = iVar38 + -1, iVar38 == 0)) {
                    uVar46 = CONCAT44(uVar9,piStack_74);
                    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(uVar46);
                    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    iVar38 = piVar3[2];
                    if ((iVar38 == 0) || (piVar3[2] = iVar38 + -1, iVar38 == 0)) {
                      uVar46 = CONCAT44(uVar9,piVar3);
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(uVar46);
                      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    }
                  }
                  if (uStack_58._3_1_ < '\0') {
                    unnamed_function_14769((undefined4)uStack_60);
                  }
                  if (iVar39 < 0) {
                    unnamed_function_14769((undefined4 ******)uStack_50);
                  }
                  iVar39 = piVar12[1];
                  piVar12[1] = iVar39 + -1;
                  if (iVar39 == 0) {
                    uVar46 = CONCAT44(uVar9,piVar12);
                    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar46);
                    uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    iVar39 = piVar12[2];
                    if ((iVar39 == 0) || (piVar12[2] = iVar39 + -1, iVar39 == 0)) {
                      uVar46 = CONCAT44(uVar9,piVar12);
                      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar46);
                      uVar9 = (undefined4)((ulonglong)uVar46 >> 0x20);
                    }
                  }
                  piVar11[1] = piVar11[1] + 1;
                  auVar6 = auStack_18;
                  auVar7 = auStack_14;
                  if (auStack_14 != (undefined1  [4])0x0) {
                    *(int *)((int)auStack_14 + 4) = *(int *)((int)auStack_14 + 4) + 1;
                  }
                  piStack_2c = (int *)0x18aad4;
                  uStack_30 = 0xa1b;
                  dVar29 = (double)CONCAT44(uVar9,0x10);
                  puStack_38 = (undefined4 *)export::_Znwm(0x10);
                  puStack_38[3] = auVar7;
                  puStack_38[2] = auVar6;
                  puStack_38[1] = piVar11;
                  *puStack_38 = uVar22;
                  if ((auVar7 != (undefined1  [4])0x0) && (*(int *)((int)auVar7 + 4) == -1)) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),auVar7);
                    (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 8) * 4))(dVar29);
                    iVar39 = *(int *)((int)auVar7 + 8);
                    if ((iVar39 == 0) || (*(int *)((int)auVar7 + 8) = iVar39 + -1, iVar39 == 0)) {
                      dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),auVar7);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auVar7 + 0x10) * 4))(dVar29);
                    }
                  }
                  pcVar16 = pcStack_28;
                  uVar9 = (undefined4)((ulonglong)dVar29 >> 0x20);
                  if (*pcStack_28 == '\x01') {
                    if (pcStack_28[1] == '\0') {
                      dVar29 = (double)CONCAT44(uVar9,&puStack_38);
                      (**(code **)((ulonglong)uStack_30 * 4))(dVar29,pcStack_28 + 4);
                    }
                  }
                  else {
                    if (*(int *)(pcStack_28 + 0x1c) == *(int *)(pcStack_28 + 0x20)) {
                      dVar29 = (double)CONCAT44(uVar9,pcStack_28 + 0x18);
                      puVar14 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x18,&puStack_38);
                    }
                    else {
                      puVar14 = (undefined8 *)
                                (*(int *)(pcStack_28 + 0x18) + *(int *)(pcStack_28 + 0x1c) * 0x10);
                      *puVar14 = CONCAT44(piStack_34,puStack_38);
                      *(uint *)(puVar14 + 1) = uStack_30;
                      *(int **)((int)puVar14 + 0xc) = piStack_2c;
                      if (piStack_2c[1] != 0) {
                        uStack_30 = 0;
                        piStack_2c = (int *)0x1743cc;
                      }
                      puVar14 = puVar14 + 2;
                    }
                    *(int *)(pcVar16 + 0x1c) = (int)puVar14 - *(int *)(pcVar16 + 0x18) >> 4;
                  }
                  if (piStack_2c[1] != 0) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),puStack_38);
                    (**(code **)((ulonglong)(uint)piStack_2c[1] * 4))(dVar29);
                  }
                  piVar12 = piStack_24;
                  if ((piStack_24 != (int *)0x0) &&
                     (iVar39 = piStack_24[1], piStack_24[1] = iVar39 + -1, iVar39 == 0)) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piStack_24);
                    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(dVar29);
                    iVar39 = piVar12[2];
                    if ((iVar39 == 0) || (piVar12[2] = iVar39 + -1, iVar39 == 0)) {
                      dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar12);
                      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(dVar29);
                    }
                  }
                }
                iVar39 = piVar11[1];
                piVar11[1] = iVar39 + -1;
                if (iVar39 == 0) {
                  dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar11);
                  (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(dVar29);
                  iVar39 = piVar11[2];
                  if ((iVar39 == 0) || (piVar11[2] = iVar39 + -1, iVar39 == 0)) {
                    dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar11);
                    (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(dVar29);
                  }
                }
              }
            }
            else {
              *(undefined1 *)((int)auStack_18 + 0x34) = 0;
              iVar39 = *(int *)((int)auStack_18 + 0x30);
              *(undefined4 *)((int)auStack_18 + 0x30) = 0;
              param1[0x61] = param1[0x61] + -1;
              if (iVar39 != 0) {
                import::h::audio_gain(iVar39,0,0.0,0.15);
                uStack_8 = 3.4302401480292923e-308;
                uStack_10._0_4_ = (undefined8 *)iVar39;
                dVar29 = (double)CONCAT44(uVar9,&uStack_10);
                unnamed_function_6984(&uStack_10,200.0);
                if (*(uint *)(uStack_8._4_4_ + 4) != 0) {
                  dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),(undefined8 *)uStack_10
                                           );
                  (**(code **)((ulonglong)*(uint *)(uStack_8._4_4_ + 4) * 4))(dVar29);
                }
              }
            }
            if ((piVar35 != (int *)0x0) &&
               (iVar39 = piVar35[1], piVar35[1] = iVar39 + -1, iVar39 == 0)) {
              dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
              (**(code **)((ulonglong)*(uint *)(*piVar35 + 8) * 4))(dVar29);
              iVar39 = piVar35[2];
              if ((iVar39 == 0) || (piVar35[2] = iVar39 + -1, iVar39 == 0)) {
                dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar35);
                (**(code **)((ulonglong)*(uint *)(*piVar35 + 0x10) * 4))(dVar29);
              }
            }
            iVar10 = iVar10 + 8;
            uVar27 = uVar27 + 1;
          } while (uVar27 < *(uint *)(pcVar20 + 8));
        }
        if ((piVar21 != (int *)0x0) && (iVar10 = piVar21[1], piVar21[1] = iVar10 + -1, iVar10 == 0))
        {
          dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar21);
          (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(dVar29);
          iVar10 = piVar21[2];
          if ((iVar10 == 0) || (piVar21[2] = iVar10 + -1, iVar10 == 0)) {
            dVar29 = (double)CONCAT44((int)((ulonglong)dVar29 >> 0x20),piVar21);
            (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(dVar29);
          }
        }
        uVar28 = uVar28 + 1;
      } while (uVar28 < (uint)param1[0x5f]);
    }
  }
  return;
}



/* F2604_Audio_decode_completion   WASM index 2604  Address 0x802b18fc */

void export::_f875260f(uint param1,double param2,double param3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int *piStack_24;
  int *piStack_20;
  undefined8 uStack_1c;
  int iStack_14;
  int *piStack_10;
  int aiStack_c [2];
  char cStack_4;
  
  if ((uRam001e2660 != 0) && (iRam001e2668 != 0)) {
    uVar2 = uRam001e2660 - 1 & param1;
    uVar6 = popcnt(uRam001e2660);
    if ((1 < uVar6) && (uVar2 = param1, uRam001e2660 <= param1)) {
      uVar2 = param1 % uRam001e2660;
    }
    piVar1 = *(int **)(iRam001e265c + uVar2 * 4);
    if ((piVar1 != (int *)0x0) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
      do {
        uVar3 = piVar1[1];
        if (param1 == uVar3) {
          if (piVar1[2] == param1) {
            iStack_14 = piVar1[3];
            piStack_10 = (int *)piVar1[4];
            if (piStack_10 != (int *)0x0) {
              piStack_10[1] = piStack_10[1] + 1;
            }
            unnamed_function_170(aiStack_c,0x1e265c,piVar1);
            iVar5 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (iVar5 != 0) {
              if (((cStack_4 == '\x01') && (piVar1 = *(int **)(iVar5 + 0x10), piVar1 != (int *)0x0))
                 && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar4 = piVar1[2];
                if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
              unnamed_function_14769(iVar5);
            }
            if (param2 < 0.0) {
              import::h::audio_free(param1);
              uStack_38 = 0;
              uStack_1c = 0;
              unnamed_function_258(&iStack_14,&uStack_38);
            }
            else {
              piVar1 = (int *)_Znwm(0x28);
              piVar1[4] = 0;
              piVar1[5] = 0;
              *piVar1 = 0x18adfc;
              piVar1[1] = 1;
              piVar1[2] = 0;
              *(double *)(piVar1 + 8) = param3;
              *(double *)(piVar1 + 6) = param2;
              piVar1[4] = param1;
              piStack_24 = piVar1 + 4;
              uStack_30 = CONCAT44(piVar1,piStack_24);
              piStack_20 = piVar1;
              unnamed_function_258(&iStack_14,&uStack_30);
              iVar5 = piVar1[1];
              piVar1[1] = iVar5 + -1;
              if (iVar5 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
                iVar5 = piVar1[2];
                if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
                }
              }
            }
            piVar1 = piStack_10;
            if (piStack_10 == (int *)0x0) {
              return;
            }
            iVar5 = piStack_10[1];
            piStack_10[1] = iVar5 + -1;
            if (iVar5 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
            iVar5 = piVar1[2];
            if ((iVar5 != 0) && (piVar1[2] = iVar5 + -1, iVar5 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            return;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar3 = uVar3 & uRam001e2660 - 1;
          }
          else if (uRam001e2660 <= uVar3) {
            uVar3 = uVar3 % uRam001e2660;
          }
          if (uVar3 != uVar2) {
            return;
          }
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  return;
}



/* F2605_Voice_ended_callback   WASM index 2605  Address 0x802b1ba9 */

void export::_7f92245f(uint param1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  if ((uRam001e2674 != 0) && (iRam001e267c != 0)) {
    uVar3 = uRam001e2674 - 1 & param1;
    uVar5 = popcnt(uRam001e2674);
    if ((1 < uVar5) && (uVar3 = param1, uRam001e2674 <= param1)) {
      uVar3 = param1 % uRam001e2674;
    }
    piVar2 = *(int **)(iRam001e2670 + uVar3 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar4 = piVar2[1];
        if (param1 == uVar4) {
          if (piVar2[2] == param1) {
            uStack_10 = *(undefined8 *)(piVar2 + 3);
            uVar3 = piVar2[5];
            puStack_4 = (uint *)piVar2[6];
            uStack_8 = uVar3;
            if (*puStack_4 != 0) {
              uVar1 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
              uStack_10 = CONCAT44(uStack_10._4_4_,uVar1);
            }
            (**(code **)((ulonglong)uVar3 * 4))(&uStack_10);
            if (puStack_4[1] == 0) {
              return;
            }
            (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
            return;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar4 = uVar4 & uRam001e2674 - 1;
          }
          else if (uRam001e2674 <= uVar4) {
            uVar4 = uVar4 % uRam001e2674;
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



/* F2606_Audio_cache_completion   WASM index 2606  Address 0x802b1cdc */

void export::_10d2741b(uint param1,int param2,int param3,int param4,undefined4 param5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int *piStack_84;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [2];
  char cStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((uRam001e2688 != 0) && (iRam001e2690 != 0)) {
    uVar13 = uRam001e2688 - 1 & param1;
    uVar18 = popcnt(uRam001e2688);
    if ((1 < uVar18) && (uVar13 = param1, uRam001e2688 <= param1)) {
      uVar13 = param1 % uRam001e2688;
    }
    piVar8 = *(int **)(iRam001e2684 + uVar13 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      do {
        uVar14 = piVar8[1];
        if (param1 == uVar14) {
          if (piVar8[2] == param1) {
            iStack_18 = piVar8[3];
            piStack_14 = (int *)piVar8[4];
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            unnamed_function_170(aiStack_50,0x1e2684,piVar8);
            iVar16 = aiStack_50[0];
            aiStack_50[0] = 0;
            if (iVar16 != 0) {
              if (((cStack_48 == '\x01') &&
                  (piVar8 = *(int **)(iVar16 + 0x10), piVar8 != (int *)0x0)) &&
                 (iVar15 = piVar8[1], piVar8[1] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
                iVar15 = piVar8[2];
                if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                }
              }
              unnamed_function_14769(iVar16);
            }
            piVar8 = (int *)_Znwm(0x50);
            *piVar8 = 0x18ae18;
            piVar8[1] = 0;
            piVar8[2] = 0;
            *(undefined1 (*) [16])(piVar8 + 4) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar8 + 8) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar8 + 0xc) = ZEXT816(0);
            *(undefined1 (*) [16])(piVar8 + 0x10) = ZEXT816(0);
            if ((param2 != 0) && (param3 != 0)) {
              uStack_28 = 0;
              uStack_90 = CONCAT44(param3,param2);
              uStack_20 = 0;
              iStack_58 = param2;
              iStack_54 = param3;
              unnamed_function_7018(aiStack_50,&uStack_90,&uStack_28);
              iVar16 = uStack_28._4_4_;
              if (-1 < uStack_20._3_1_) {
                iVar16 = (int)uStack_20._3_1_;
              }
              if ((iVar16 == 0) && ((char)aiStack_50[0] == '\x05')) {
                *(undefined1 *)(piVar8 + 4) = 1;
                uStack_68 = 6;
                uStack_6c = 0x144557;
                uStack_98 = 0x600144557;
                uVar5 = unnamed_function_7014(aiStack_50,&uStack_98);
                unnamed_function_3778(&uStack_64,uVar5);
                piVar8[7] = iStack_5c;
                *(ulonglong *)(piVar8 + 5) = CONCAT44(uStack_60,uStack_64);
                uStack_70 = 3;
                uStack_74 = 0x12eab4;
                uStack_a0 = 0x30012eab4;
                uVar5 = unnamed_function_7014(aiStack_50,&uStack_a0);
                unnamed_function_3778(&uStack_64,uVar5);
                piVar8[10] = iStack_5c;
                *(ulonglong *)(piVar8 + 8) = CONCAT44(uStack_60,uStack_64);
                uStack_78 = 4;
                uStack_7c = 0x13937c;
                uStack_a8 = 0x40013937c;
                uVar5 = unnamed_function_7014(aiStack_50,&uStack_a8);
                uStack_60 = 8;
                uStack_64 = 0x133bfd;
                uStack_b0 = 0x800133bfd;
                pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_b0);
                uStack_4 = 0xb;
                uStack_8 = 0x12ee0f;
                uVar10 = *(undefined8 *)(pcVar6 + 8);
                cVar1 = *pcVar6;
                uStack_b8 = 0xb0012ee0f;
                pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_b8);
                uStack_c = 8;
                uStack_10 = 0x13d3eb;
                uVar11 = *(undefined8 *)(pcVar6 + 8);
                cVar2 = *pcVar6;
                uStack_c0 = 0x80013d3eb;
                pcVar6 = (char *)unnamed_function_7014(uVar5,&uStack_c0);
                uVar12 = *(undefined8 *)(pcVar6 + 8);
                cVar3 = *pcVar6;
                uVar5 = (undefined4)uVar11;
                uVar17 = (undefined4)((ulonglong)uVar11 >> 0x20);
                if (1 < (byte)(cVar2 - 1U)) {
                  uVar5 = 0;
                  uVar17 = 0;
                }
                *(ulonglong *)(piVar8 + 0x10) = CONCAT44(uVar17,uVar5);
                uVar5 = (undefined4)uVar10;
                uVar17 = (undefined4)((ulonglong)uVar10 >> 0x20);
                if (1 < (byte)(cVar1 - 1U)) {
                  uVar5 = 0;
                  uVar17 = 0;
                }
                *(ulonglong *)(piVar8 + 0xe) = CONCAT44(uVar17,uVar5);
                uVar5 = (undefined4)uVar12;
                uVar17 = (undefined4)((ulonglong)uVar12 >> 0x20);
                if (1 < (byte)(cVar3 - 1U)) {
                  uVar5 = 0;
                  uVar17 = 0;
                }
                *(ulonglong *)(piVar8 + 0x12) = CONCAT44(uVar17,uVar5);
              }
              if ((piStack_2c != (int *)0x0) &&
                 (iVar16 = piStack_2c[1], piStack_2c[1] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
                iVar16 = piStack_2c[2];
                if ((iVar16 == 0) || (piStack_2c[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
                }
              }
              if ((piStack_34 != (int *)0x0) &&
                 (iVar16 = piStack_34[1], piStack_34[1] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
                iVar16 = piStack_34[2];
                if ((iVar16 == 0) || (piStack_34[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
                }
              }
              if ((piStack_3c != (int *)0x0) &&
                 (iVar16 = piStack_3c[1], piStack_3c[1] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
                iVar16 = piStack_3c[2];
                if ((iVar16 == 0) || (piStack_3c[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
                }
              }
              if (uStack_20 < 0) {
                unnamed_function_14769((undefined4)uStack_28);
              }
            }
            piVar4 = piVar8 + 4;
            unnamed_function_14769(param2);
            if (param4 != 0) {
              puVar7 = (undefined4 *)_Znwm(0x20);
              puVar7[7] = 0;
              *(undefined8 *)(puVar7 + 5) = 0;
              puVar7[4] = param5;
              puVar7[3] = param4;
              *puVar7 = 0x174748;
              *(undefined8 *)(puVar7 + 1) = 0;
              piVar8[0xb] = (int)(puVar7 + 3);
              piVar9 = (int *)piVar8[0xc];
              piVar8[0xc] = (int)puVar7;
              if ((piVar9 != (int *)0x0) &&
                 (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar16 = piVar9[2];
                if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
            }
            if ((char)*piVar4 == '\x01') {
              piVar8[1] = piVar8[1] + 1;
              piStack_80 = piVar8;
            }
            else {
              piVar4 = (int *)0x0;
              piStack_80 = (int *)0x0;
            }
            uStack_c8 = CONCAT44(piStack_80,piVar4);
            piStack_84 = piVar4;
            unnamed_function_258(&iStack_18,&uStack_c8);
            iVar16 = piVar8[1];
            piVar8[1] = iVar16 + -1;
            if (iVar16 == 0) {
              (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
              iVar16 = piVar8[2];
              if ((iVar16 == 0) || (piVar8[2] = iVar16 + -1, iVar16 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
              }
            }
            piVar8 = piStack_14;
            if (piStack_14 == (int *)0x0) {
              return;
            }
            iVar16 = piStack_14[1];
            piStack_14[1] = iVar16 + -1;
            if (iVar16 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar16 = piVar8[2];
            if ((iVar16 != 0) && (piVar8[2] = iVar16 + -1, iVar16 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
            return;
          }
        }
        else {
          if (uVar18 < 2) {
            uVar14 = uVar14 & uRam001e2688 - 1;
          }
          else if (uRam001e2688 <= uVar14) {
            uVar14 = uVar14 % uRam001e2688;
          }
          if (uVar14 != uVar13) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
  unnamed_function_14769(param2);
  unnamed_function_14769(param4);
  return;
}



/* F2607   WASM index 2607  Address 0x802b23b7 */

void unnamed_function_2607(int param1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar1 = *(int *)(param1 + 0x1d0);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0x1d4) != 0) {
      iVar4 = *(int *)(param1 + 0x1d4) << 3;
      do {
        piVar3 = *(int **)(iVar4 + iVar1 + -4);
        if ((piVar3 != (int *)0x0) &&
           ((iVar5 = piVar3[2], iVar5 == 0 || (piVar3[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
        iVar4 = iVar4 + -8;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x1d0);
    }
    *(int *)(param1 + 0x1d4) = iVar1 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iVar1 = *(int *)(param1 + 0x1c4);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0x1c8) != 0) {
      iVar4 = *(int *)(param1 + 0x1c8) << 3;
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
      iVar4 = *(int *)(param1 + 0x1c4);
    }
    *(int *)(param1 + 0x1c8) = iVar1 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  if (*(int *)(param1 + 0x1b8) != 0) {
    unnamed_function_2600(param1 + 0x1b8,*(int *)(param1 + 0x1b8));
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1b8));
  }
  piVar3 = (int *)*(int *)(param1 + 0x1ac);
  while (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (*(char *)((int)piVar3 + 0x13) < '\0') {
      unnamed_function_14769(piVar3[2]);
    }
    unnamed_function_14769(piVar3);
    piVar3 = (int *)iVar1;
  }
  iVar1 = *(int *)(param1 + 0x1a4);
  *(undefined4 *)(param1 + 0x1a4) = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = *(int *)(param1 + 0x198);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0x19c) != 0) {
      iVar4 = *(int *)(param1 + 0x19c) << 3;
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
      iVar4 = *(int *)(param1 + 0x198);
    }
    *(int *)(param1 + 0x19c) = iVar1 - iVar4 >> 3;
    unnamed_function_14769(iVar4);
  }
  iStack_c = param1 + 0x188;
  unnamed_function_527(&iStack_c);
  if ((*(char *)(param1 + 0x180) == '\x01') && (*(char *)(param1 + 0x173) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x168));
  }
  if ((*(char *)(param1 + 0x160) == '\x01') && (*(char *)(param1 + 0x153) < '\0')) {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x148));
  }
  if (*(int *)(param1 + 0x13c) != 0) {
    *(undefined4 *)(param1 + 0x140) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x13c));
  }
  if (*(int *)(param1 + 0x130) != 0) {
    *(undefined4 *)(param1 + 0x134) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x130));
  }
  iStack_8 = param1 + 0x124;
  unnamed_function_2608(&iStack_8);
  iStack_4 = param1 + 0x118;
  unnamed_function_2608(&iStack_4);
  unnamed_function_317(param1 + 0x100);
  iVar1 = *(int *)(param1 + 0xf4);
  if (iVar1 != 0) {
    iVar4 = iVar1;
    if (*(int *)(param1 + 0xf8) != 0) {
      iVar4 = *(int *)(param1 + 0xf8) << 5;
      do {
        if (*(char *)(iVar4 + iVar1 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar1 + -0x20));
        }
        iVar4 = iVar4 + -0x20;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0xf4);
    }
    *(int *)(param1 + 0xf8) = iVar1 - iVar4 >> 5;
    unnamed_function_14769(iVar4);
  }
  unnamed_function_154(param1 + 0xdc);
  unnamed_function_154(param1 + 200);
  uVar2 = *(uint *)(*(int *)(param1 + 0xc4) + 4);
  if (uVar2 != 0) {
    (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0xb8));
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) &&
     ((iVar1 = piVar3[2], iVar1 == 0 || (piVar3[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F2608   WASM index 2608  Address 0x802b27cc */

void unnamed_function_2608(undefined4 *param1)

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
      iVar4 = piVar2[1] * 0x30;
      iVar1 = 0;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -0x11) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x1c));
        }
        if (*(int *)(iVar5 + -0x2c) != 0) {
          *(undefined4 *)(iVar5 + -0x28) = 0;
          unnamed_function_14769(*(int *)(iVar5 + -0x2c));
        }
        iVar6 = iVar6 + -0x30;
        iVar1 = iVar1 + 0x30;
      } while (iVar4 != iVar1);
      iVar6 = *(int *)*param1;
      iVar1 = *piVar2;
    }
    piVar2[1] = (iVar3 - iVar1) / 0x30;
    unnamed_function_14769(iVar6);
  }
  return;
}



/* F2609   WASM index 2609  Address 0x802b2891 */

/* WARNING: Removing unreachable block (ram,0x802b30d2) */
/* WARNING: Removing unreachable block (ram,0x802b30df) */
/* WARNING: Removing unreachable block (ram,0x802b30f1) */
/* WARNING: Removing unreachable block (ram,0x802b30ef) */
/* WARNING: Removing unreachable block (ram,0x802b3106) */
/* WARNING: Removing unreachable block (ram,0x802b3112) */
/* WARNING: Removing unreachable block (ram,0x802b3110) */
/* WARNING: Removing unreachable block (ram,0x802b312b) */
/* WARNING: Removing unreachable block (ram,0x802b313f) */
/* WARNING: Removing unreachable block (ram,0x802b313c) */

void unnamed_function_2609(undefined4 param1,int *param2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  uint param2_00;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *piVar24;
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
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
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
  undefined1 auStack_30 [4];
  int iStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 uStack_8;
  
  param2_00 = 0;
  iVar13 = *param2;
  iVar2 = iVar13;
  if (param2[1] != 0) {
    iVar21 = param2[1] * 0x30;
    iVar7 = 0;
    do {
      iVar22 = iVar2 + iVar21;
      if (*(char *)(iVar22 + -0x11) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar22 + -0x1c));
      }
      if (*(int *)(iVar22 + -0x2c) != 0) {
        *(undefined4 *)(iVar22 + -0x28) = 0;
        unnamed_function_14769(*(int *)(iVar22 + -0x2c));
      }
      iVar2 = iVar2 + -0x30;
      iVar7 = iVar7 + 0x30;
    } while (iVar21 != iVar7);
    iVar2 = *param2;
  }
  param2[1] = (iVar13 - iVar2) / 0x30;
  iVar2 = unnamed_function_7011(param1);
  if (iVar2 != 0) {
    do {
      uVar3 = unnamed_function_7012(param1,param2_00);
      uStack_c = 0;
      uStack_8 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      *(undefined8 *)((uint)auStack_30 | 4) = 0;
      *(undefined8 *)((int)((uint)auStack_30 | 4) + 5) = 0;
      uStack_34 = 6;
      uStack_38 = 0x134334;
      auStack_30[0] = 0;
      uStack_98 = 0x600134334;
      uVar4 = unnamed_function_7014(uVar3,&uStack_98);
      uVar4 = unnamed_function_7010(uVar4);
      uStack_3c = 6;
      uStack_40 = 0x134334;
      auStack_30[0] = (undefined1)uVar4;
      uStack_a0 = 0x600134334;
      pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_a0);
      if ((*pcVar5 == '\x04') && (iVar2 = unnamed_function_7011(pcVar5), iVar2 != 0)) {
        uVar15 = 0;
        do {
          uVar4 = unnamed_function_7012(pcVar5,uVar15);
          uStack_44 = 1;
          uStack_48 = 0x12f853;
          uStack_a8 = 0x10012f853;
          pcVar6 = (char *)unnamed_function_7014(uVar4,&uStack_a8);
          uVar11 = *(undefined8 *)(pcVar6 + 8);
          cVar1 = *pcVar6;
          uVar4 = unnamed_function_7012(pcVar5,uVar15);
          uStack_4c = 1;
          uStack_50 = 0x12f06b;
          uStack_b0 = 0x10012f06b;
          if (1 < (byte)(cVar1 - 1U)) {
            uVar11 = 0;
          }
          pcVar6 = (char *)unnamed_function_7014(uVar4,&uStack_b0);
          uVar23 = uStack_28;
          iVar2 = iStack_2c;
          uVar12 = *(undefined8 *)(pcVar6 + 8);
          if (1 < (byte)(*pcVar6 - 1U)) {
            uVar12 = 0;
          }
          if (uStack_28 == uStack_24) {
            uVar9 = uStack_28 + 1;
            if (0xfffffff < uVar9) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar14 = uStack_28 << 1;
            if (uStack_28 << 1 <= uVar9) {
              uVar14 = uVar9;
            }
            uVar10 = 0xfffffff;
            if (uStack_28 < 0x7ffffff) {
              uVar10 = uVar14;
            }
            if (uVar10 == 0) {
              iVar13 = 0;
            }
            else {
              if (0xfffffff < uVar10) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar13 = export::_Znwm(uVar10 << 4);
            }
            iVar7 = uVar23 * 0x10;
            ((undefined8 *)(iVar13 + iVar7))[1] = uVar12;
            *(undefined8 *)(iVar13 + iVar7) = uVar11;
            if (iVar7 != 0) {
              memory_copy(0,0,iVar7,iVar2,iVar13);
            }
            iStack_2c = iVar13;
            uStack_24 = uVar10;
            if (iVar2 != 0) {
              uStack_28 = uVar9;
              unnamed_function_14769(iVar2);
            }
          }
          else {
            puVar8 = (undefined8 *)(iStack_2c + uStack_28 * 0x10);
            puVar8[1] = uVar12;
            *puVar8 = uVar11;
            iVar13 = iStack_2c;
          }
          uStack_28 = (int)(((iVar13 + uVar23 * 0x10) - iStack_2c) + 0x10) >> 4;
          uVar23 = unnamed_function_7011(pcVar5);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar23);
      }
      uStack_54 = 8;
      uStack_58 = 0x143c68;
      uStack_b8 = 0x800143c68;
      uVar4 = unnamed_function_7014(uVar3,&uStack_b8);
      uVar4 = unnamed_function_7010(uVar4);
      uStack_6c = 8;
      uStack_70 = 0x143c68;
      uStack_20 = (undefined1)uVar4;
      uStack_c0 = 0x800143c68;
      iVar2 = unnamed_function_7015(uVar3,&uStack_c0);
      if (iVar2 == 0) {
        uStack_60 = CONCAT13(9,(undefined3)uStack_60);
        uStack_68 = uRam00146b98;
        uStack_60 = CONCAT31((int3)(uStack_60 >> 8),uRam00146ba0) & 0xffff00ff;
      }
      else {
        uStack_74 = 8;
        uStack_78 = 0x143c68;
        uStack_c8 = 0x800143c68;
        uVar4 = unnamed_function_7014(uVar3,&uStack_c8);
        unnamed_function_3778(&uStack_68,uVar4);
      }
      if ((int)uStack_14 < 0) {
        unnamed_function_14769(uStack_1c);
      }
      uStack_14 = uStack_60;
      uStack_1c = (undefined4)uStack_68;
      uStack_18 = (undefined4)((ulonglong)uStack_68 >> 0x20);
      uStack_7c = 5;
      uStack_80 = 0x12efb5;
      uStack_d0 = 0x50012efb5;
      pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_d0);
      uStack_84 = 0xd;
      uStack_88 = 0x140251;
      uStack_d8 = 0xd00140251;
      uStack_10 = (undefined4)*(undefined8 *)(pcVar5 + 8);
      uStack_c = (undefined4)((ulonglong)*(undefined8 *)(pcVar5 + 8) >> 0x20);
      if (1 < (byte)(*pcVar5 - 1U)) {
        uStack_10 = 0;
        uStack_c = 0;
      }
      pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_d8);
      if (*pcVar5 == '\x02') {
        uStack_8c = 0xd;
        uStack_90 = 0x140251;
        uStack_e0 = 0xd00140251;
        pcVar5 = (char *)unnamed_function_7014(uVar3,&uStack_e0);
        uStack_8 = (byte)(*pcVar5 - 1U) < 2 && *(double *)(pcVar5 + 8) == 1.0;
      }
      else {
        uStack_8 = false;
      }
      uVar15 = uStack_24;
      if (param2[1] == param2[2]) {
        iVar2 = param2[1];
        uVar15 = iVar2 + 1;
        if (0x5555555 < uVar15) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar23 = param2[2] << 1;
        if (uVar23 <= uVar15) {
          uVar23 = uVar15;
        }
        uVar15 = 0x5555555;
        if ((uint)param2[2] < 0x2aaaaaa) {
          uVar15 = uVar23;
        }
        if (0x5555555 < uVar15) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar7 = export::_Znwm(uVar15 * 0x30);
        iVar13 = iStack_2c;
        puVar16 = (undefined1 *)(iVar7 + iVar2 * 0x30);
        *puVar16 = auStack_30[0];
        iStack_2c = 0;
        *(int *)(puVar16 + 4) = iVar13;
        uVar11 = CONCAT44(uStack_24,uStack_28);
        uStack_28 = 0;
        uStack_24 = 0;
        *(undefined8 *)(puVar16 + 8) = uVar11;
        puVar16[0x10] = uStack_20;
        *(ulonglong *)(puVar16 + 0x14) = CONCAT44(uStack_18,uStack_1c);
        *(uint *)(puVar16 + 0x1c) = uStack_14;
        uStack_14 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        puVar16[0x28] = uStack_8;
        *(ulonglong *)(puVar16 + 0x20) = CONCAT44(uStack_c,uStack_10);
        piVar24 = param2 + 1;
        iVar2 = *piVar24;
        puVar17 = puVar16 + iVar2 * -0x30;
        if (iVar2 != 0) {
          puVar18 = (undefined1 *)*param2;
          puVar19 = puVar17;
          puVar20 = puVar18;
          do {
            uVar11 = *(undefined8 *)(puVar20 + 4);
            *(undefined8 *)(puVar20 + 4) = 0;
            *(undefined8 *)(puVar19 + 4) = uVar11;
            uVar3 = *(undefined4 *)(puVar20 + 0xc);
            *(undefined4 *)(puVar20 + 0xc) = 0;
            *puVar19 = *puVar20;
            puVar19[0x10] = puVar20[0x10];
            *(undefined4 *)(puVar19 + 0xc) = uVar3;
            *(undefined4 *)(puVar19 + 0x1c) = *(undefined4 *)(puVar20 + 0x1c);
            *(undefined8 *)(puVar19 + 0x14) = *(undefined8 *)(puVar20 + 0x14);
            *(undefined8 *)(puVar20 + 0x14) = 0;
            *(undefined4 *)(puVar20 + 0x1c) = 0;
            puVar19[0x28] = puVar20[0x28];
            *(undefined8 *)(puVar19 + 0x20) = *(undefined8 *)(puVar20 + 0x20);
            puVar19 = puVar19 + 0x30;
            puVar20 = puVar20 + 0x30;
          } while (puVar20 != puVar18 + iVar2 * 0x30);
          iVar13 = 0;
          do {
            if ((char)puVar18[iVar13 + 0x1f] < '\0') {
              unnamed_function_14769(*(undefined4 *)(puVar18 + iVar13 + 0x14));
            }
            if (*(int *)(puVar18 + iVar13 + 4) != 0) {
              *(undefined4 *)(puVar18 + iVar13 + 8) = 0;
              unnamed_function_14769(*(int *)(puVar18 + iVar13 + 4));
            }
            iVar13 = iVar13 + 0x30;
          } while (iVar2 * 0x30 != iVar13);
        }
        *piVar24 = 0;
        iVar2 = *param2;
        *piVar24 = (int)(puVar16 + (0x30 - (int)puVar17)) / 0x30;
        *param2 = (int)puVar17;
        param2[2] = uVar15;
        if (iVar2 != 0) {
          unnamed_function_14769(iVar2);
        }
      }
      else {
        uVar11 = CONCAT44(uStack_28,iStack_2c);
        iStack_2c = 0;
        uStack_28 = 0;
        puVar16 = (undefined1 *)(*param2 + param2[1] * 0x30);
        *(undefined8 *)(puVar16 + 4) = uVar11;
        *puVar16 = auStack_30[0];
        puVar16[0x10] = uStack_20;
        uStack_24 = 0;
        *(uint *)(puVar16 + 0xc) = uVar15;
        *(uint *)(puVar16 + 0x1c) = uStack_14;
        *(ulonglong *)(puVar16 + 0x14) = CONCAT44(uStack_18,uStack_1c);
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        puVar16[0x28] = uStack_8;
        *(ulonglong *)(puVar16 + 0x20) = CONCAT44(uStack_c,uStack_10);
      }
      param2[1] = (int)(puVar16 + (0x30 - *param2)) / 0x30;
      if ((int)uStack_14 < 0) {
        unnamed_function_14769(uStack_1c);
      }
      if (iStack_2c != 0) {
        uStack_28 = 0;
        unnamed_function_14769(iStack_2c);
      }
      uVar15 = unnamed_function_7011(param1);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar15);
  }
  return;
}



/* F2610   WASM index 2610  Address 0x802b31ec */

void unnamed_function_2610(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x34);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x38);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x34);
    }
    *(int *)(param1 + 0x38) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x2c);
    puVar1 = puVar2;
    if (iVar4 != 0) {
      puVar5 = puVar2 + iVar4 * 4;
      uVar6 = iVar4 * 0x10 - 0x10;
      puVar1 = puVar5;
      if ((uVar6 & 0x10) == 0) {
        puVar1 = puVar5 + -4;
        if (*(uint *)(puVar5[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar5[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar6 != 0) {
        do {
          puVar5 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar5);
          }
          puVar1 = puVar5;
        } while (puVar5 != puVar2);
      }
      puVar1 = *(undefined4 **)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x27) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
  }
  piVar3 = *(int **)(param1 + 0x18);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F2611   WASM index 2611  Address 0x802b33fc */

void unnamed_function_2611(undefined4 *param1,undefined1 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  uStack_c = CONCAT31(uStack_c._1_3_,*param2);
  uStack_8 = *(undefined4 *)(param2 + 4);
  iStack_10 = *(int *)(param2 + 8);
  if (iStack_10 != 0) {
    *(int *)(iStack_10 + 4) = *(int *)(iStack_10 + 4) + 1;
  }
  uStack_18 = CONCAT44(uStack_8,uStack_c);
  iStack_4 = iStack_10;
  unnamed_function_2612(param1_00,&uStack_18);
  return;
}



/* F2612   WASM index 2612  Address 0x802b3465 */

void unnamed_function_2612(int *param1,char *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *param1_00;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    pcVar2[4] = *param2;
    piVar7 = *(int **)(pcVar2 + 0xc);
    *(undefined8 *)(pcVar2 + 8) = *(undefined8 *)(param2 + 4);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar8 = *param1;
    param1_00 = *(undefined4 **)(iVar8 + 0x1c);
    *(undefined4 *)(iVar8 + 0x1c) = 0;
    iVar3 = *(int *)(iVar8 + 0x20);
    *(undefined8 *)(iVar8 + 0x20) = 0;
    puVar4 = *(undefined4 **)(iVar8 + 0x28);
    iVar9 = *(int *)(iVar8 + 0x2c);
    puVar1 = puVar4;
    if (iVar9 != 0) {
      puVar10 = puVar4 + iVar9 * 4;
      uVar5 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar5 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar5 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar4);
      }
      puVar1 = *(undefined4 **)(iVar8 + 0x28);
    }
    *(int *)(iVar8 + 0x2c) = (int)puVar4 - (int)puVar1 >> 4;
    if (iVar3 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x802b378d:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar5 = iVar3 * 0x10 - 0x10;
      uVar6 = (uVar5 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar6 != 0) {
        iVar8 = uVar6 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          puVar1 = puVar1 + 4;
          iVar8 = iVar8 + -0x10;
        } while (iVar8 != 0);
      }
      puVar4 = param1_00 + iVar3 * 4;
      if (0x2f < uVar5) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 4);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 4);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar4);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar5 = iVar3 * 0x10 - 0x10;
        puVar1 = puVar4;
        if ((uVar5 & 0x10) == 0) {
          puVar1 = puVar4 + -4;
          if (*(uint *)(puVar4[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar4[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar5 != 0) {
          do {
            puVar4 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar4);
            }
            puVar1 = puVar4;
          } while (puVar4 != param1_00);
        }
        goto code_r0x802b378d;
      }
    }
  }
  else {
    piVar7 = *(int **)(param2 + 8);
    if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar8 = piVar7[2];
      if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  return;
}



/* F2613   WASM index 2613  Address 0x802b3795 */

void unnamed_function_2613(undefined4 *param1,undefined4 *param2,int param3)

{
  int *piVar1;
  undefined4 uVar2;
  uint *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  int iStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_24;
  int iStack_1c;
  undefined8 *puStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar7 = (undefined8 *)*param2;
  if (*(char *)(param3 + 0x28) == '\x01') {
    unnamed_function_2542(&puStack_18,*(undefined4 *)puVar7,puVar7 + 1,(int)puVar7 + 0x14,param3);
    uStack_30._4_4_ = 0x18a744;
    uStack_30._0_4_ = 0xa2b;
    unnamed_function_2617(param1,&puStack_18,&uStack_38);
    if (*(uint *)(uStack_30._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_30._4_4_ + 4) * 4))((undefined4)uStack_38);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else if (*(char *)(puVar7 + 4) == '\0') {
    unnamed_function_3595(&puStack_18,puVar7 + 6);
    uStack_30._4_4_ = 0x18a774;
    uStack_30._0_4_ = 0xa2c;
    unnamed_function_2619(param1,&puStack_18,&uStack_38);
    if (*(uint *)(uStack_30._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(uStack_30._4_4_ + 4) * 4))((undefined4)uStack_38);
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar10 = piStack_14[2];
      if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  else {
    unnamed_function_3584(&pcStack_8,puVar7 + 1,(int)puVar7 + 0x24);
    iVar10 = *(int *)((int)puVar7 + 4);
    uStack_38 = *puVar7;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    if (*(char *)((int)puVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,*(undefined4 *)(puVar7 + 1),*(undefined4 *)((int)puVar7 + 0xc));
    }
    else {
      iStack_28 = *(int *)(puVar7 + 2);
      uStack_30 = puVar7[1];
    }
    if (*(char *)((int)puVar7 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_24,*(undefined4 *)(puVar7 + 6),*(undefined4 *)((int)puVar7 + 0x34));
    }
    else {
      iStack_1c = *(int *)(puVar7 + 7);
      uStack_24 = puVar7[6];
    }
    puStack_c = (uint *)0x18a7d4;
    uStack_10 = 0xa2d;
    puVar7 = (undefined8 *)export::_Znwm(0x20);
    *puVar7 = uStack_38;
    uStack_38 = 0;
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar7 + 1,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      *(int *)(puVar7 + 2) = iStack_28;
      puVar7[1] = uStack_30;
    }
    if (iStack_1c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar7 + 0x14),(undefined4)uStack_24,uStack_24._4_4_);
    }
    else {
      *(int *)((int)puVar7 + 0x1c) = iStack_1c;
      *(undefined8 *)((int)puVar7 + 0x14) = uStack_24;
    }
    puStack_18 = puVar7;
    puVar5 = (undefined4 *)export::_Znwm(0x40);
    puVar3 = puStack_c;
    uVar2 = uStack_10;
    puVar5[0xf] = 0;
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined8 *)(puVar5 + 5) = 0;
    *(undefined8 *)(puVar5 + 3) = 0x100000000;
    *(undefined8 *)(puVar5 + 1) = 1;
    *puVar5 = 0x18a690;
    param1[1] = puVar5;
    puVar11 = puVar5 + 3;
    *param1 = puVar11;
    puVar7 = puStack_18;
    if (*puStack_c != 0) {
      puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
    }
    iVar10 = 0x18a7a4;
    iStack_54 = 0x18a7a4;
    uStack_58 = 0xa37;
    puStack_60 = (undefined4 *)export::_Znwm(0x18);
    pcVar4 = pcStack_8;
    puStack_60[3] = piStack_14;
    puStack_60[2] = puVar7;
    puStack_60[1] = puVar5;
    *puStack_60 = puVar11;
    puStack_60[5] = puVar3;
    puStack_60[4] = uVar2;
    uVar8 = puVar3[1];
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        unnamed_function_2623(puStack_60,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_60);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_5c,puStack_60);
        *(undefined4 *)(puVar6 + 1) = uStack_58;
        *(int *)((int)puVar6 + 0xc) = iStack_54;
        if (*(int *)(iStack_54 + 4) != 0) {
          uStack_58 = 0;
          iStack_54 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar4 + 0x1c) = (int)puVar6 - *(int *)(pcVar4 + 0x18) >> 4;
      iVar10 = iStack_54;
    }
    if (*(uint *)(iVar10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_60);
    }
    puVar9 = (uint *)0x1743cc;
    if (uVar8 == 0) {
      puVar9 = puVar3;
    }
    if (puVar9[1] != 0) {
      (**(code **)((ulonglong)puVar9[1] * 4))(puVar7);
    }
    puVar5[1] = puVar5[1] + 1;
    iVar10 = 0x18a7b4;
    iStack_64 = 0x18a7b4;
    uStack_68 = 0xa38;
    param1_00 = (undefined4 *)export::_Znwm(8);
    param1_00[1] = puVar5;
    *param1_00 = puVar11;
    puStack_70 = param1_00;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        if (pcStack_8[0x17] < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_50,*(undefined4 *)(pcStack_8 + 0xc),*(undefined4 *)(pcStack_8 + 0x10));
        }
        else {
          iStack_48 = *(int *)(pcStack_8 + 0x14);
          uStack_50 = *(undefined8 *)(pcStack_8 + 0xc);
        }
        unnamed_function_255(param1_00,&uStack_50);
        if (iStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_70);
      }
      else {
        puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar7 + 0xc) = 0x18a7b4;
        *puVar7 = CONCAT44(uStack_6c,param1_00);
        *(undefined4 *)(puVar7 + 1) = 0xa38;
        iStack_64 = 0x1743cc;
        uStack_68 = 0;
        puVar7 = puVar7 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar7 - *(int *)(pcStack_8 + 0x24) >> 4;
      iVar10 = iStack_64;
    }
    if (*(uint *)(iVar10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(puStack_70);
    }
    if (puStack_c[1] != 0) {
      (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
    }
    if (iStack_1c < 0) {
      unnamed_function_14769((undefined4)uStack_24);
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar10 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar10 = piVar1[2];
      if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piStack_4 != (int *)0x0) &&
       (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar10 = piStack_4[2];
      if ((iVar10 == 0) || (piStack_4[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F2614   WASM index 2614  Address 0x802b3e7a */

void unnamed_function_2614(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2615(*param1,param2);
  return;
}



/* F2615   WASM index 2615  Address 0x802b3e88 */

void unnamed_function_2615(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18a6e4;
  uStack_20 = 0xa30;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      uStack_10 = CONCAT71(uStack_10._1_7_,pcStack_18[4]);
      uStack_10 = CONCAT44(*(undefined4 *)(pcStack_18 + 8),(undefined4)uStack_10);
      iStack_40 = *(int *)(pcStack_18 + 0xc);
      if (iStack_40 != 0) {
        *(int *)(iStack_40 + 4) = *(int *)(iStack_40 + 4) + 1;
      }
      uStack_48 = uStack_10;
      iStack_8 = iStack_40;
      unnamed_function_2612(puStack_28,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x20) = (int)puVar3 - *(int *)(pcVar1 + 0x1c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18a6f4;
  iStack_2c = 0x18a6f4;
  uStack_30 = 0xa31;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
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
      unnamed_function_255(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x2c) == *(int *)(pcStack_18 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x28,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x28) + *(int *)(pcStack_18 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a6f4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa31;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x2c) = (int)puVar3 - *(int *)(pcStack_18 + 0x28) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F2616   WASM index 2616  Address 0x802b41ad */

void unnamed_function_2616(undefined1 *param1,undefined4 param2,undefined4 *param3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *param3;
  iVar2 = param3[1];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(int *)(param1 + 8) = iVar2;
  *(undefined4 *)(param1 + 4) = uVar1;
  *param1 = 0;
  return;
}



/* F2617   WASM index 2617  Address 0x802b41e4 */

void unnamed_function_2617(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x40);
  puVar2[0xf] = 0;
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 5) = 0;
  *(undefined8 *)(puVar2 + 3) = 0x100000000;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18a690;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iStack_14 = 0x18a724;
  uStack_18 = 0xa32;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 4);
      iStack_38 = iStack_8;
      uStack_40 = uStack_10;
      unnamed_function_2612(puVar3,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x1c) == *(int *)(pcVar10 + 0x20)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x18,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x18) + *(int *)(pcVar10 + 0x1c) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x1c) = (int)puVar4 - *(int *)(pcVar10 + 0x18) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18a734;
  iStack_24 = 0x18a734;
  uStack_28 = 0xa33;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0xc),*(undefined4 *)(pcVar10 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x14);
        uStack_10 = *(undefined8 *)(pcVar10 + 0xc);
      }
      unnamed_function_255(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x28) == *(int *)(pcVar10 + 0x2c)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x24,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x24) + *(int *)(pcVar10 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18a734;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xa33;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x28) = (int)puVar4 - *(int *)(pcVar10 + 0x24) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2618   WASM index 2618  Address 0x802b452a */

void unnamed_function_2618(undefined4 *param1,undefined4 param2,char *param3)

{
  char cVar1;
  
  cVar1 = *param3;
  if (cVar1 == '\0') {
    *param1 = 0;
  }
  *(undefined8 *)(param1 + 1) = 0;
  *(bool *)param1 = cVar1 == '\0';
  return;
}



/* F2619   WASM index 2619  Address 0x802b4554 */

void unnamed_function_2619(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x40);
  puVar2[0xf] = 0;
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 5) = 0;
  *(undefined8 *)(puVar2 + 3) = 0x100000000;
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x18a690;
  param1[1] = puVar2;
  puVar12 = puVar2 + 3;
  *param1 = puVar12;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iStack_14 = 0x18a754;
  uStack_18 = 0xa34;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[3] = uVar7;
  puVar3[2] = uVar6;
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  puVar3[5] = puVar8;
  puVar3[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  puStack_20 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      (**(code **)((ulonglong)uVar5 * 4))(&uStack_10,puVar3 + 2,pcVar10 + 2);
      iStack_38 = iStack_8;
      uStack_40 = uStack_10;
      unnamed_function_2612(puVar3,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar4 = CONCAT44(uStack_1c,puVar3);
      *(undefined4 *)(puVar4 + 1) = uStack_18;
      *(int *)((int)puVar4 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar4 - *(int *)(pcVar10 + 0x10) >> 4;
  }
  if (*(uint *)(iStack_14 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18a764;
  iStack_24 = 0x18a764;
  uStack_28 = 0xa35;
  puVar3 = (undefined4 *)export::_Znwm(8);
  puVar3[1] = puVar2;
  *puVar3 = puVar12;
  pcVar10 = (char *)*param2;
  puStack_30 = puVar3;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 4),*(undefined4 *)(pcVar10 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar10 + 4);
      }
      unnamed_function_255(puVar3,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar4 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar4 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar4 + 0xc) = 0x18a764;
      *puVar4 = CONCAT44(uStack_2c,puVar3);
      *(undefined4 *)(puVar4 + 1) = 0xa35;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar4 = puVar4 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar4 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2620   WASM index 2620  Address 0x802b489b */

void unnamed_function_2620(undefined4 param1,int *param2,int *param3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar1 = (undefined4 *)*param2;
  iVar2 = *param3;
  if (iVar2 == 0) {
    unnamed_function_3595(auStack_8,puVar1 + 5);
    iStack_c = 0x18a774;
    uStack_10 = 0xa2c;
    unnamed_function_2619(param1,auStack_8,auStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  else {
    unnamed_function_2542(auStack_8,*puVar1,puVar1 + 2,iVar2,iVar2 + 0x10);
    iStack_c = 0x18a7c4;
    uStack_10 = 0xa36;
    unnamed_function_2617(param1,auStack_8,auStack_18);
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
    }
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F2621   WASM index 2621  Address 0x802b49fe */

void unnamed_function_2621(int *param1,undefined4 param2)

{
  int param1_00;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x10) * 4))(&uStack_c,param1_00 + 8,param2);
  uStack_10 = uStack_4;
  uStack_18 = uStack_c;
  unnamed_function_2612(param1_00,&uStack_18);
  return;
}



/* F2622   WASM index 2622  Address 0x802b4a4a */

void unnamed_function_2622(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2623(*param1,param2);
  return;
}



/* F2623   WASM index 2623  Address 0x802b4a58 */

void unnamed_function_2623(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_48;
  int iStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18a784;
  uStack_20 = 0xa39;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      uStack_10 = CONCAT71(uStack_10._1_7_,pcStack_18[4]);
      uStack_10 = CONCAT44(*(undefined4 *)(pcStack_18 + 8),(undefined4)uStack_10);
      iStack_40 = *(int *)(pcStack_18 + 0xc);
      if (iStack_40 != 0) {
        *(int *)(iStack_40 + 4) = *(int *)(iStack_40 + 4) + 1;
      }
      uStack_48 = uStack_10;
      iStack_8 = iStack_40;
      unnamed_function_2612(puStack_28,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x20) == *(int *)(pcStack_18 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x1c,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x1c) + *(int *)(pcStack_18 + 0x20) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x20) = (int)puVar3 - *(int *)(pcVar1 + 0x1c) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18a794;
  iStack_2c = 0x18a794;
  uStack_30 = 0xa3a;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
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
      unnamed_function_255(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x2c) == *(int *)(pcStack_18 + 0x30)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x28,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x28) + *(int *)(pcStack_18 + 0x2c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18a794;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa3a;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x2c) = (int)puVar3 - *(int *)(pcStack_18 + 0x28) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F2624   WASM index 2624  Address 0x802b4d7e */

undefined4 * unnamed_function_2624(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (-1 < *(char *)((int)param1 + 0x1f)) {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 5,param1[5],param1[6]);
  return puVar1;
}



/* F2625   WASM index 2625  Address 0x802b4e2f */

void unnamed_function_2625(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F2626   WASM index 2626  Address 0x802b4ec6 */

undefined4 * unnamed_function_2626(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x3c);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(param1 + 8);
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 9,param1[9],param1[10]);
  }
  else {
    puVar1[0xb] = param1[0xb];
    *(undefined8 *)(puVar1 + 9) = *(undefined8 *)(param1 + 9);
  }
  if (-1 < *(char *)((int)param1 + 0x3b)) {
    puVar1[0xe] = param1[0xe];
    *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param1 + 0xc);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xc,param1[0xc],param1[0xd]);
  return puVar1;
}



/* F2627   WASM index 2627  Address 0x802b4fff */

void unnamed_function_2627(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x3b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x30));
    }
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
    }
    if (*(char *)(param1 + 0x1f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
    }
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F2628   WASM index 2628  Address 0x802b50c8 */

int unnamed_function_2628(int param1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = 0;
  bVar1 = *(byte *)(param1 + 0x24);
  if (bVar1 == 5) {
    if (*(int *)(param1 + 0x20) == 0) {
      return 0;
    }
    return *(undefined4 *)(*(int *)(param1 + 0x20) + 4);
  }
  if (5 < bVar1) {
    if (*(int *)(param1 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(*(int *)(param1 + 0x18) + 8) & 0x7fffffff;
    }
    return uVar3 >> (*(byte *)((char)bVar1 + 0x18ae26) & 0x1f);
  }
  if ((bVar1 == 2) && (iVar4 = *(int *)(param1 + 0x14), iVar4 != 0)) {
    iVar2 = *(int *)(iVar4 + 4);
    if (-1 < *(char *)(iVar4 + 0xb)) {
      iVar2 = (int)*(char *)(iVar4 + 0xb);
    }
  }
  return iVar2;
}



/* F2629   WASM index 2629  Address 0x802b514c */

undefined4 * unnamed_function_2629(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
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
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 4,param1[4],param1[5]);
  }
  else {
    puVar1[6] = param1[6];
    *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 7,param1[7],param1[8]);
  }
  else {
    puVar1[9] = param1[9];
    *(undefined8 *)(puVar1 + 7) = *(undefined8 *)(param1 + 7);
  }
  *(undefined1 *)(puVar1 + 10) = *(undefined1 *)(param1 + 10);
  if (-1 < *(char *)((int)param1 + 0x37)) {
    puVar1[0xd] = param1[0xd];
    *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0xb,param1[0xb],param1[0xc]);
  return puVar1;
}



/* F2630   WASM index 2630  Address 0x802b526e */

void unnamed_function_2630(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x37) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
    }
    if (*(char *)(param1 + 0x27) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x1c));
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
    piVar1 = *(int **)(param1 + 4);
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



/* F2631   WASM index 2631  Address 0x802b5372 */

void unnamed_function_2631(int *param1,int *param2)

{
  int param2_00;
  int param1_00;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param1_00 = *param1;
  if ((*param2 == 0) && (param2_00 = unnamed_function_169(0x1e2698,param1_00 + 8), param2_00 != 0))
  {
    unnamed_function_175(0x1e2698,param2_00);
  }
  iStack_8 = *param2;
  iStack_4 = param2[1];
  uStack_10 = *(undefined8 *)param2;
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_258(param1_00,&uStack_10);
  return;
}



/* F2632   WASM index 2632  Address 0x802b53ef */

void unnamed_function_2632(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param1 + 0x4c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x50) != 0) {
      iVar3 = *(int *)(param1 + 0x50) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x4c);
    }
    *(int *)(param1 + 0x50) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar3 = *(int *)(param1 + 0x3c) * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  piVar2 = *(int **)(param1 + 0x10);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F2633   WASM index 2633  Address 0x802b5578 */

void unnamed_function_2633(undefined4 param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 param2_00;
  int iVar3;
  int *piVar4;
  int *apiStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 (*pauStack_14) [16];
  longlong lStack_10;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  puVar2 = (undefined4 *)*param2;
  param2_00 = *puVar2;
  pauStack_14 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_14[1][5] = 0;
  auVar1._13_3_ = uRam00144332;
  auVar1._0_13_ = auRam00144325;
  *pauStack_14 = auVar1;
  *(ulonglong *)(*pauStack_14 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
  lStack_10 = -0x7fffffdfffffffeb;
  puVar2 = puVar2 + 5;
  unnamed_function_2547(auStack_8,param2_00,&pauStack_14,puVar2,puVar2);
  iVar3 = *param2;
  piVar4 = (int *)param2[1];
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  iStack_18 = 0x18a990;
  uStack_1c = 0xa3b;
  apiStack_24[0] = (int *)export::_Znwm(8);
  apiStack_24[0][1] = (int)piVar4;
  *apiStack_24[0] = iVar3;
  if ((piVar4 != (int *)0x0) && (piVar4[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar3 = piVar4[2];
    if ((iVar3 == 0) || (piVar4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  unnamed_function_2578(param1,auStack_8,apiStack_24);
  if (*(uint *)(iStack_18 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(apiStack_24[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piStack_4[2];
    if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (lStack_10 < 0) {
    unnamed_function_14769(pauStack_14);
  }
  return;
}



/* F2634   WASM index 2634  Address 0x802b5720 */

void unnamed_function_2634(undefined4 param1,int *param2)

{
  undefined4 ****ppppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 param1_00;
  int iVar4;
  int *piVar5;
  undefined8 uStack_30;
  int iStack_28;
  int *apiStack_24 [2];
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 auStack_14 [4];
  int *piStack_10;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar2 = (undefined4 *)*param2;
  uVar3 = puVar2[0xe];
  if (uVar3 < 3) {
    puVar2[0xe] = uVar3 + 1;
    param1_00 = *(undefined4 *)(uVar3 * 4 + 0x18a9a0);
    uVar3 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_4 = CONCAT13((char)uVar3,(undefined3)uStack_4);
      ppppuVar1 = &pppuStack_c;
    }
    else {
      ppppuVar1 = (undefined4 ****)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar3 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar1;
      uStack_8 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param1_00,ppppuVar1);
    }
    *(undefined1 *)(uVar3 + (int)ppppuVar1) = 0;
    unnamed_function_2547(auStack_14,*puVar2,&pppuStack_c,puVar2 + 2,0);
    iVar4 = *param2;
    piVar5 = (int *)param2[1];
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    if (uStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,pppuStack_c,uStack_8);
    }
    else {
      iStack_28 = uStack_4;
      uStack_30 = CONCAT44(uStack_8,pppuStack_c);
    }
    iStack_18 = 0x18a9fc;
    uStack_1c = 0xa3c;
    apiStack_24[0] = (int *)export::_Znwm(0x14);
    apiStack_24[0][1] = (int)piVar5;
    *apiStack_24[0] = iVar4;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    apiStack_24[0][4] = iStack_28;
    *(undefined8 *)(apiStack_24[0] + 2) = uStack_30;
    uStack_30 = 0;
    iStack_28 = 0;
    unnamed_function_2578(param1,auStack_14,apiStack_24);
    if (*(uint *)(iStack_18 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(apiStack_24[0]);
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    if ((piVar5 != (int *)0x0) && (iVar4 = piVar5[1], piVar5[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar4 = piVar5[2];
      if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_10 != (int *)0x0) &&
       (iVar4 = piStack_10[1], piStack_10[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
      iVar4 = piStack_10[2];
      if ((iVar4 == 0) || (piStack_10[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_10 + 0x10) * 4))(piStack_10);
      }
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
  }
  else {
    unnamed_function_2633(param1,param2);
  }
  return;
}



/* F2635   WASM index 2635  Address 0x802b59cf */

void unnamed_function_2635(undefined4 *param1,int *param2,char *param3)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 (*pauStack_2c) [16];
  longlong lStack_28;
  char *pcStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*param3 == '\0') {
    uVar8 = *(undefined4 *)(param3 + 4);
    iVar4 = *(int *)(param3 + 8);
    uVar2 = *(undefined8 *)(param3 + 4);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    *puVar5 = 0x17b638;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    param1[1] = puVar5;
    *param1 = puVar5 + 3;
    uStack_10 = uVar2;
    uStack_8 = uVar8;
    iStack_4 = iVar4;
    unnamed_function_258(param1,&uStack_10);
  }
  else {
    puVar7 = (undefined4 *)*param2;
    puVar5 = (undefined4 *)export::_Znwm(0x3c);
    *puVar5 = 0x17b638;
    *(undefined8 *)(puVar5 + 1) = 0;
    *(undefined1 (*) [16])(puVar5 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 0xb) = ZEXT816(0);
    param1[1] = puVar5;
    puVar10 = puVar5 + 3;
    *param1 = puVar10;
    pauStack_2c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_2c[1][5] = 0;
    auVar1._13_3_ = uRam00144332;
    auVar1._0_13_ = auRam00144325;
    *pauStack_2c = auVar1;
    *(ulonglong *)(*pauStack_2c + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    lStack_28 = -0x7fffffdfffffffeb;
    unnamed_function_2637(&pcStack_20,&pauStack_2c);
    uVar8 = *puVar7;
    piVar9 = (int *)puVar7[1];
    if (piVar9 != (int *)0x0) {
      piVar9[1] = piVar9[1] + 1;
    }
    puVar5[1] = puVar5[1] + 1;
    iStack_34 = 0x18a970;
    uStack_38 = 0xa3d;
    puStack_40 = (undefined4 *)export::_Znwm(0x10);
    puStack_40[1] = piVar9;
    *puStack_40 = uVar8;
    if (piVar9 == (int *)0x0) {
      puStack_40[3] = puVar5;
      puStack_40[2] = puVar10;
    }
    else {
      piVar9[1] = piVar9[1] + 1;
      puStack_40[3] = puVar5;
      puStack_40[2] = puVar10;
      iVar4 = piVar9[1];
      piVar9[1] = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar4 = piVar9[2];
        if ((iVar4 == 0) || (piVar9[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
    }
    pcVar3 = pcStack_20;
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\0') {
        (**(code **)((ulonglong)uStack_38 * 4))(&puStack_40,pcStack_20 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x1c) == *(int *)(pcStack_20 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x18,&puStack_40);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_3c,puStack_40);
        *(uint *)(puVar6 + 1) = uStack_38;
        *(int *)((int)puVar6 + 0xc) = iStack_34;
        if (*(int *)(iStack_34 + 4) != 0) {
          uStack_38 = 0;
          iStack_34 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar3 + 0x1c) = (int)puVar6 - *(int *)(pcVar3 + 0x18) >> 4;
    }
    puVar5[1] = puVar5[1] + 1;
    iVar4 = 0x18a980;
    iStack_44 = 0x18a980;
    uStack_48 = 0xa3e;
    puStack_50 = (undefined4 *)export::_Znwm(8);
    puStack_50[1] = puVar5;
    *puStack_50 = puVar10;
    if (*pcStack_20 == '\x01') {
      if (pcStack_20[1] == '\x01') {
        uStack_58 = 0;
        uStack_18 = 0;
        unnamed_function_258(puStack_50,&uStack_58);
      }
    }
    else {
      if (*(int *)(pcStack_20 + 0x28) == *(int *)(pcStack_20 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_20 + 0x24,&puStack_50);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_20 + 0x24) + *(int *)(pcStack_20 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x18a980;
        *puVar6 = CONCAT44(uStack_4c,puStack_50);
        *(undefined4 *)(puVar6 + 1) = 0xa3e;
        iStack_44 = 0x1743cc;
        uStack_48 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_20 + 0x28) = (int)puVar6 - *(int *)(pcStack_20 + 0x24) >> 4;
      iVar4 = iStack_44;
    }
    if (*(uint *)(iVar4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar4 + 4) * 4))(puStack_50);
    }
    if (*(uint *)(iStack_34 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_34 + 4) * 4))(puStack_40);
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piStack_1c[2];
      if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if (lStack_28 < 0) {
      unnamed_function_14769(pauStack_2c);
    }
  }
  return;
}



/* F2636   WASM index 2636  Address 0x802b5e83 */

void unnamed_function_2636(undefined8 *param1,int *param2,char *param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param2;
  pcVar5 = *(char **)(param3 + 4);
  if (pcVar5 == (char *)0x0) {
    if (*param3 == '\0') {
      unnamed_function_2634(param1,puVar4);
    }
    else {
      puVar2 = (undefined4 *)export::_Znwm(0x3c);
      *puVar2 = 0x17b638;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
      *(undefined4 **)((int)param1 + 4) = puVar2;
      *(undefined4 **)param1 = puVar2 + 3;
      unnamed_function_2637(&pcStack_8,puVar4 + 2);
      uStack_34 = *puVar4;
      piStack_30 = (int *)puVar4[1];
      if (piStack_30 != (int *)0x0) {
        piStack_30[1] = piStack_30[1] + 1;
      }
      if (*(char *)((int)puVar4 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c,puVar4[2],puVar4[3]);
      }
      else {
        iStack_24 = puVar4[4];
        uStack_2c = *(undefined8 *)(puVar4 + 2);
      }
      iVar9 = *(int *)((int)param1 + 4);
      uStack_20 = *param1;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_c = 0x18a9cc;
      uStack_10 = 0xa41;
      puStack_18 = (undefined4 *)export::_Znwm(0x1c);
      pcVar5 = pcStack_8;
      iVar9 = iStack_24;
      uVar1 = uStack_2c;
      *puStack_18 = uStack_34;
      puStack_18[1] = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piStack_30[1] = piStack_30[1] + 1;
      }
      iStack_24 = 0;
      uStack_2c = 0;
      puStack_18[4] = iVar9;
      *(undefined8 *)(puStack_18 + 2) = uVar1;
      *(undefined8 *)(puStack_18 + 5) = uStack_20;
      uStack_20 = 0;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar3 = CONCAT44(uStack_14,puStack_18);
          *(uint *)(puVar3 + 1) = uStack_10;
          *(int *)((int)puVar3 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar5 + 0x1c) = (int)puVar3 - *(int *)(pcVar5 + 0x18) >> 4;
      }
      uVar6 = *puVar4;
      piVar7 = (int *)puVar4[1];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uVar8 = *(undefined4 *)param1;
      iVar9 = *(int *)((int)param1 + 4);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_3c = 0x18a9ec;
      uStack_40 = 0xa42;
      puStack_48 = (undefined4 *)export::_Znwm(0x10);
      puStack_48[1] = piVar7;
      *puStack_48 = uVar6;
      if (piVar7 == (int *)0x0) {
        puStack_48[3] = iVar9;
        puStack_48[2] = uVar8;
      }
      else {
        piVar7[1] = piVar7[1] + 1;
        puStack_48[3] = iVar9;
        puStack_48[2] = uVar8;
        iVar9 = piVar7[1];
        piVar7[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar9 = piVar7[2];
          if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_8 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_48);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *puVar3 = CONCAT44(uStack_44,puStack_48);
          *(uint *)(puVar3 + 1) = uStack_40;
          *(int *)((int)puVar3 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar3 - *(int *)(pcStack_8 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      piVar7 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (iStack_24 < 0) {
        unnamed_function_14769((undefined4)uStack_2c);
      }
      piVar7 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar9 = piStack_30[1], piStack_30[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piStack_4[2];
        if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param3 + 8);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b638;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar4;
    *(undefined4 **)param1 = puVar4 + 3;
    uStack_50 = CONCAT44(iVar9,pcVar5);
    pcStack_8 = pcVar5;
    piStack_4 = (int *)iVar9;
    unnamed_function_258(param1,&uStack_50);
  }
  return;
}



/* F2637   WASM index 2637  Address 0x802b6472 */

void unnamed_function_2637(undefined4 *param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 (*pauStack_1c) [16];
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if (cRam001dd858 == '\x01') {
    unnamed_function_2529(0x1e2644,param2);
  }
  else {
    unnamed_function_2511(&uStack_10,param2);
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
      iVar7 = uStack_10._4_4_[2];
      if ((iVar7 == 0) || (uStack_10._4_4_[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uStack_10._4_4_);
      }
    }
    if ((int)uStack_10 == 0) {
      unnamed_function_2529(0x1e2650,param2);
      iVar6 = (int)*(char *)((int)param2 + 0xb);
      iVar7 = param2[1];
      if (-1 < iVar6) {
        iVar7 = iVar6;
      }
      uVar4 = iVar7 + 0x15;
      if (0x7fffffee < uVar4) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar5 = (int *)*param2;
      if (uVar4 < 0xb) {
        uStack_14 = CONCAT13((char)uVar4,(undefined3)uStack_14);
        pauVar2 = (undefined1 (*) [16])&pauStack_1c;
      }
      else {
        pauVar2 = (undefined1 (*) [16])export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_14 = (uVar4 & 0x7ffffff0) + 0x80000010;
        pauStack_1c = pauVar2;
        uStack_18 = uVar4;
      }
      *(ulonglong *)(*pauVar2 + 0xd) = CONCAT53(uRam0016e2be,uRam0016e2bb);
      auVar1._13_3_ = uRam0016e2bb;
      auVar1._0_13_ = auRam0016e2ae;
      *pauVar2 = auVar1;
      if (iVar7 != 0) {
        if (-1 < iVar6) {
          piVar5 = param2;
        }
        memory_copy(0,0,iVar7,piVar5,pauVar2[1] + 5);
      }
      (pauVar2[1] + 5)[iVar7] = 0;
      puVar3 = (undefined4 *)export::_Znwm(0x3c);
      *puVar3 = 0x17b3dc;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined1 (*) [16])(puVar3 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar3 + 0xb) = ZEXT816(0);
      param1[1] = puVar3;
      *param1 = puVar3 + 3;
      uStack_10 = CONCAT44(uStack_18,pauStack_1c);
      iStack_8 = uStack_14;
      unnamed_function_275(param1,&uStack_10);
      if (-1 < iStack_8) {
        return;
      }
      unnamed_function_14769((int)uStack_10);
      return;
    }
  }
  unnamed_function_2509(param1,param2,0);
  return;
}



/* F2638   WASM index 2638  Address 0x802b6684 */

void unnamed_function_2638(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *******param1_00;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *param2_00;
  int iVar9;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  char *pcStack_30;
  int *piStack_2c;
  char cStack_25;
  undefined4 ******ppppppuStack_24;
  int iStack_20;
  char cStack_19;
  int *piStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 uStack_8;
  
  piVar4 = (int *)*param1;
  if (*param2 == 0) {
    uStack_70 = 0;
    uStack_8 = 0;
    unnamed_function_258(piVar4 + 2,&uStack_70);
  }
  else {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (*param2,0x144325);
    iVar1 = unnamed_function_172(*param2 + 0x20,*piVar4 + 0x14);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*param2 + 0x18);
      if (iVar1 != 0) {
        iVar1 = iVar1 * 0x18;
        iVar5 = *(int *)(*param2 + 0x14);
        do {
          unnamed_function_2562(&pcStack_30,iVar5,0x167308);
          unnamed_function_2563(&ppppppuStack_24,&pcStack_30);
          if (cStack_25 < '\0') {
            unnamed_function_14769(pcStack_30);
          }
          iVar6 = (int)cStack_19;
          iVar2 = iStack_20;
          if (-1 < iVar6) {
            iVar2 = iVar6;
          }
          puVar7 = (undefined4 *)*piVar4;
          iVar9 = (int)*(char *)((int)puVar7 + 0x1f);
          iVar8 = puVar7[6];
          if (-1 < iVar9) {
            iVar8 = iVar9;
          }
          if (iVar2 == iVar8) {
            param1_00 = (undefined4 *******)ppppppuStack_24;
            if (-1 < iVar6) {
              param1_00 = &ppppppuStack_24;
            }
            param2_00 = (undefined4 *)puVar7[5];
            if (-1 < iVar9) {
              param2_00 = puVar7 + 5;
            }
            iVar2 = unnamed_function_14743(param1_00,param2_00,iVar2);
            if (iVar2 == 0) {
              unnamed_function_2551(&pcStack_38,*puVar7,param2,iVar5,puVar7 + 8);
              iVar1 = piVar4[2];
              iVar5 = piVar4[3];
              if (iVar5 != 0) {
                *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
              }
              iVar2 = 0x18a960;
              iStack_3c = 0x18a960;
              uStack_40 = 0xa40;
              piStack_48 = (int *)export::_Znwm(8);
              piStack_48[1] = iVar5;
              *piStack_48 = iVar1;
              if (*pcStack_38 == '\x01') {
                if (pcStack_38[1] == '\0') {
                  pcStack_30 = *(char **)(pcStack_38 + 4);
                  piStack_2c = *(int **)(pcStack_38 + 8);
                  uStack_60 = *(undefined8 *)(pcStack_38 + 4);
                  if (piStack_2c != (int *)0x0) {
                    piStack_2c[1] = piStack_2c[1] + 1;
                  }
                  unnamed_function_258(piStack_48,&uStack_60);
                }
              }
              else {
                if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
                  puVar3 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&piStack_48);
                }
                else {
                  puVar3 = (undefined8 *)
                           (*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
                  *(undefined4 *)((int)puVar3 + 0xc) = 0x18a960;
                  *puVar3 = CONCAT44(uStack_44,piStack_48);
                  *(undefined4 *)(puVar3 + 1) = 0xa40;
                  iStack_3c = 0x1743cc;
                  uStack_40 = 0;
                  puVar3 = puVar3 + 2;
                }
                *(int *)(pcStack_38 + 0x1c) = (int)puVar3 - *(int *)(pcStack_38 + 0x18) >> 4;
                iVar2 = iStack_3c;
              }
              if (*(uint *)(iVar2 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_48);
              }
              if ((piStack_34 != (int *)0x0) &&
                 (iVar1 = piStack_34[1], piStack_34[1] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
                iVar1 = piStack_34[2];
                if ((iVar1 == 0) || (piStack_34[2] = iVar1 + -1, iVar1 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
                }
              }
              if (-1 < cStack_19) {
                return;
              }
              unnamed_function_14769(ppppppuStack_24);
              return;
            }
          }
          if (iVar6 < 0) {
            unnamed_function_14769(ppppppuStack_24);
          }
          iVar5 = iVar5 + 0x18;
          iVar1 = iVar1 + -0x18;
        } while (iVar1 != 0);
      }
      uStack_68 = 0;
      uStack_50 = 0;
      unnamed_function_258(piVar4 + 2,&uStack_68);
    }
    else {
      puVar7 = (undefined4 *)*piVar4;
      unnamed_function_2551(&pcStack_30,*puVar7,param2,puVar7 + 5,puVar7 + 8);
      iVar1 = piVar4[2];
      iVar5 = piVar4[3];
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      iVar2 = 0x18a950;
      iStack_c = 0x18a950;
      uStack_10 = 0xa3f;
      piStack_18 = (int *)export::_Znwm(8);
      piStack_18[1] = iVar5;
      *piStack_18 = iVar1;
      if (*pcStack_30 == '\x01') {
        if (pcStack_30[1] == '\0') {
          ppppppuStack_24 = *(undefined4 *******)(pcStack_30 + 4);
          iStack_20 = *(int *)(pcStack_30 + 8);
          uStack_58 = *(undefined8 *)(pcStack_30 + 4);
          if (iStack_20 != 0) {
            *(int *)(iStack_20 + 4) = *(int *)(iStack_20 + 4) + 1;
          }
          unnamed_function_258(piStack_18,&uStack_58);
        }
      }
      else {
        if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&piStack_18);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar3 + 0xc) = 0x18a950;
          *puVar3 = CONCAT44(uStack_14,piStack_18);
          *(undefined4 *)(puVar3 + 1) = 0xa3f;
          iStack_c = 0x1743cc;
          uStack_10 = 0;
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcStack_30 + 0x1c) = (int)puVar3 - *(int *)(pcStack_30 + 0x18) >> 4;
        iVar2 = iStack_c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_18);
      }
      if ((piStack_2c != (int *)0x0) &&
         (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar1 = piStack_2c[2];
        if ((iVar1 == 0) || (piStack_2c[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
    }
  }
  return;
}



/* F2639   WASM index 2639  Address 0x802b6b45 */

void unnamed_function_2639(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *param2_00;
  int *param1_00;
  int iVar4;
  int *piVar5;
  int *param2_01;
  undefined4 *puVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  param2_00 = (int *)*param1;
  param1_00 = (int *)*param2;
  if (param1_00 == (int *)0x0) {
    unnamed_function_2634(&pcStack_10,param2_00);
    iVar2 = param2_00[5];
    iVar4 = param2_00[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iVar1 = 0x18a9ac;
    iStack_14 = 0x18a9ac;
    uStack_18 = 0xa43;
    piStack_20 = (int *)export::_Znwm(8);
    piStack_20[1] = iVar4;
    *piStack_20 = iVar2;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        uStack_8 = *(undefined4 *)(pcStack_10 + 4);
        iStack_4 = *(int *)(pcStack_10 + 8);
        uStack_40 = *(undefined8 *)(pcStack_10 + 4);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(piStack_20,&uStack_40);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&piStack_20);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x18a9ac;
        *puVar3 = CONCAT44(uStack_1c,piStack_20);
        *(undefined4 *)(puVar3 + 1) = 0xa43;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_10 + 0x1c) = (int)puVar3 - *(int *)(pcStack_10 + 0x18) >> 4;
      iVar1 = iStack_14;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_20);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  else {
    piVar5 = param2_00 + 2;
    if (param1_00 != piVar5) {
      iVar2 = (int)*(char *)((int)param2_00 + 0x13);
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        param2_01 = (int *)param2_00[2];
        if (-1 < iVar2) {
          param2_01 = piVar5;
        }
        iVar4 = param2_00[3];
        if (-1 < iVar2) {
          iVar4 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_01,iVar4);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,param2_00[2],param2_00[3]);
      }
      else {
        param1_00[2] = param2_00[4];
        *(undefined8 *)param1_00 = *(undefined8 *)piVar5;
      }
    }
    iVar2 = unnamed_function_172(*param2 + 0x20,*param2_00 + 8);
    if (iVar2 == 0) {
      unnamed_function_2634(&pcStack_10,param2_00);
    }
    else {
      puVar6 = (undefined4 *)*param2_00;
      unnamed_function_2551(&pcStack_10,*puVar6,param2,puVar6 + 2,puVar6 + 8);
    }
    iVar2 = param2_00[5];
    iVar4 = param2_00[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iVar1 = 0x18a9bc;
    iStack_24 = 0x18a9bc;
    uStack_28 = 0xa44;
    piStack_30 = (int *)export::_Znwm(8);
    piStack_30[1] = iVar4;
    *piStack_30 = iVar2;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        uStack_8 = *(undefined4 *)(pcStack_10 + 4);
        iStack_4 = *(int *)(pcStack_10 + 8);
        uStack_38 = *(undefined8 *)(pcStack_10 + 4);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(piStack_30,&uStack_38);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&piStack_30);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x18a9bc;
        *puVar3 = CONCAT44(uStack_2c,piStack_30);
        *(undefined4 *)(puVar3 + 1) = 0xa44;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_10 + 0x1c) = (int)puVar3 - *(int *)(pcStack_10 + 0x18) >> 4;
      iVar1 = iStack_24;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_30);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F2640   WASM index 2640  Address 0x802b6f44 */

void unnamed_function_2640(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = *param1;
  unnamed_function_2634(&pcStack_10,iVar3);
  uVar4 = *(undefined4 *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar1 = 0x18a9dc;
  iStack_14 = 0x18a9dc;
  uStack_18 = 0xa45;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = iVar3;
  *puStack_20 = uVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      uStack_8 = *(undefined4 *)(pcStack_10 + 4);
      iStack_4 = *(int *)(pcStack_10 + 8);
      uStack_28 = *(undefined8 *)(pcStack_10 + 4);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      unnamed_function_258(puStack_20,&uStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18a9dc;
      *puVar2 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar2 + 1) = 0xa45;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_10 + 0x1c) = (int)puVar2 - *(int *)(pcStack_10 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F2641   WASM index 2641  Address 0x802b70fb */

undefined4 * unnamed_function_2641(undefined4 *param1)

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
  *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(param1 + 2);
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 3,param1[3],param1[4]);
  }
  else {
    puVar1[5] = param1[5];
    *(undefined8 *)(puVar1 + 3) = *(undefined8 *)(param1 + 3);
  }
  puVar1[10] = param1[10];
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  return puVar1;
}



/* F2642   WASM index 2642  Address 0x802b718e */

void unnamed_function_2642(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F2643   WASM index 2643  Address 0x802b720c */

void unnamed_function_2643(int param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x10);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar2 = *(int *)(param1 + 0x14) << 3;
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
      iVar2 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = iVar1 - iVar2 >> 3;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F2644   WASM index 2644  Address 0x802b72b6 */

void unnamed_function_2644(int param1)

{
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  return;
}



/* F2645   WASM index 2645  Address 0x802b72ec */

void unnamed_function_2645(int *param1,int *param2)

{
  bool bVar1;
  int iVar2;
  byte *******pppppppbVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [16];
  byte *******pppppppbVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_2c;
  int *piStack_28;
  byte ******ppppppbStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar5 = (undefined4 *)*param1;
  if (*param2 == 0) {
    uStack_50 = 0;
    uStack_40 = 0;
    unnamed_function_258(puVar5 + 8,&uStack_50);
    return;
  }
  if (*(char *)((int)puVar5 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,puVar5[2],puVar5[3]);
  }
  else {
    uStack_10 = puVar5[4];
    uStack_18 = *(undefined8 *)(puVar5 + 2);
  }
  if (cRam001e26b8 == '\0') {
    unnamed_function_547(0x1e26ac,0x1440bd);
    unnamed_function_14685(0xa46);
    cRam001e26b8 = '\x01';
  }
  uVar15 = uRam001e26b0;
  uVar13 = (uint)uStack_10._3_1_;
  uVar16 = uStack_18._4_4_;
  if (-1 < (int)uVar13) {
    uVar16 = uVar13;
  }
  uVar19 = (uint)(char)bRam001e26b7;
  uVar14 = uRam001e26b0;
  if (-1 < (int)uVar19) {
    uVar14 = uVar19;
  }
  if (uVar16 < uVar14) goto code_r0x802b7834;
  if (0x7fffffee < uVar14) goto code_r0x802b7a6e;
  puVar8 = (undefined8 *)uStack_18;
  if (uVar14 < 0xb) {
    uStack_1c = CONCAT13((char)uVar14,(undefined3)uStack_1c);
    pppppppbVar3 = &ppppppbStack_24;
  }
  else {
    pppppppbVar3 = (byte *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar14 & 0x7ffffff0) + 0x80000010;
    uStack_20 = uVar14;
    ppppppbStack_24 = (byte ******)pppppppbVar3;
  }
  if (uVar14 != 0) {
    if (-1 < (int)uVar13) {
      puVar8 = &uStack_18;
    }
    memory_copy(0,0,uVar14,(uVar16 - uVar14) + (int)puVar8,pppppppbVar3);
  }
  *(byte *)((int)pppppppbVar3 + uVar14) = 0;
  uVar13 = (uint)uStack_1c._3_1_;
  uVar16 = uStack_20;
  if (-1 < (int)uVar13) {
    uVar16 = uVar13;
  }
  if (uVar16 != 0) {
    pppppppbVar3 = (byte *******)ppppppbStack_24;
    if (-1 < (int)uVar13) {
      pppppppbVar3 = &ppppppbStack_24;
    }
    pppppppbVar7 = pppppppbVar3;
    if (uVar16 < 0x10) {
code_r0x802b7686:
      do {
        if ((byte)(*(byte *)pppppppbVar7 + 0xbf) < 0x1a) {
          *(byte *)pppppppbVar7 = *(byte *)pppppppbVar7 | 0x20;
        }
        pppppppbVar7 = (byte *******)((int)pppppppbVar7 + 1);
      } while (pppppppbVar7 != (byte *******)((int)pppppppbVar3 + uVar16));
    }
    else {
      uVar13 = uVar16 & 0xfffffff0;
      uVar15 = 0;
      do {
        pauVar6 = (undefined1 (*) [16])((int)pppppppbVar3 + uVar15);
        auVar11 = *pauVar6;
        auVar12[0] = auVar11[0] + 0xbf;
        auVar12[1] = auVar11[1] + 0xbf;
        auVar12[2] = auVar11[2] + 0xbf;
        auVar12[3] = auVar11[3] + 0xbf;
        auVar12[4] = auVar11[4] + 0xbf;
        auVar12[5] = auVar11[5] + 0xbf;
        auVar12[6] = auVar11[6] + 0xbf;
        auVar12[7] = auVar11[7] + 0xbf;
        auVar12[8] = auVar11[8] + 0xbf;
        auVar12[9] = auVar11[9] + 0xbf;
        auVar12[10] = auVar11[10] + 0xbf;
        auVar12[0xb] = auVar11[0xb] + 0xbf;
        auVar12[0xc] = auVar11[0xc] + 0xbf;
        auVar12[0xd] = auVar11[0xd] + 0xbf;
        auVar12[0xe] = auVar11[0xe] + 0xbf;
        auVar12[0xf] = auVar11[0xf] + 0xbf;
        auVar18._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar18._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar12 = i8x16_lt_u(auVar18,auVar12);
        if ((auVar12[0] & 1) != 0) {
          (*pauVar6)[0] = auVar11[0] | 0x20;
        }
        if ((auVar12[1] & 1) != 0) {
          (*pauVar6)[1] = auVar11[1] | 0x20;
        }
        if ((auVar12[2] & 1) != 0) {
          (*pauVar6)[2] = auVar11[2] | 0x20;
        }
        if ((auVar12[3] & 1) != 0) {
          (*pauVar6)[3] = auVar11[3] | 0x20;
        }
        if ((auVar12[4] & 1) != 0) {
          (*pauVar6)[4] = auVar11[4] | 0x20;
        }
        if ((auVar12[5] & 1) != 0) {
          (*pauVar6)[5] = auVar11[5] | 0x20;
        }
        if ((auVar12[6] & 1) != 0) {
          (*pauVar6)[6] = auVar11[6] | 0x20;
        }
        if ((auVar12[7] & 1) != 0) {
          (*pauVar6)[7] = auVar11[7] | 0x20;
        }
        if ((auVar12[8] & 1) != 0) {
          (*pauVar6)[8] = auVar11[8] | 0x20;
        }
        if ((auVar12[9] & 1) != 0) {
          (*pauVar6)[9] = auVar11[9] | 0x20;
        }
        if ((auVar12[10] & 1) != 0) {
          (*pauVar6)[10] = auVar11[10] | 0x20;
        }
        if ((auVar12[0xb] & 1) != 0) {
          (*pauVar6)[0xb] = auVar11[0xb] | 0x20;
        }
        if ((auVar12[0xc] & 1) != 0) {
          (*pauVar6)[0xc] = auVar11[0xc] | 0x20;
        }
        if ((auVar12[0xd] & 1) != 0) {
          (*pauVar6)[0xd] = auVar11[0xd] | 0x20;
        }
        if ((auVar12[0xe] & 1) != 0) {
          (*pauVar6)[0xe] = auVar11[0xe] | 0x20;
        }
        if ((auVar12[0xf] & 1) != 0) {
          (*pauVar6)[0xf] = auVar11[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar13 != uVar15);
      pppppppbVar7 = (byte *******)((int)pppppppbVar3 + uVar13);
      if (uVar16 != uVar13) goto code_r0x802b7686;
    }
    uVar19 = (uint)bRam001e26b7;
    uVar15 = uRam001e26b0;
  }
  uStack_38 = uStack_1c;
  iVar10 = uStack_38;
  uStack_40 = CONCAT44(uStack_20,ppppppbStack_24);
  bVar1 = false;
  uStack_38._3_1_ = (char)((uint)uStack_1c >> 0x18);
  uVar13 = (uint)uStack_38._3_1_;
  uVar16 = uStack_20;
  if (-1 < (int)uVar13) {
    uVar16 = uVar13;
  }
  if (-1 < (char)uVar19) {
    uVar15 = uVar19;
  }
  uStack_38 = iVar10;
  if (uVar16 == uVar15) {
    pppppppbVar3 = (byte *******)ppppppbStack_24;
    if (-1 < (int)uVar13) {
      pppppppbVar3 = (byte *******)&uStack_40;
    }
    uVar9 = 0x1e26ac;
    if ((char)uVar19 < '\0') {
      uVar9 = uRam001e26ac;
    }
    iVar10 = unnamed_function_14743(pppppppbVar3,uVar9,uVar16);
    bVar1 = iVar10 == 0;
  }
  if ((int)uVar13 < 0) {
    unnamed_function_14769((byte ******)uStack_40);
  }
  if (bVar1) {
    uVar16 = (uint)uStack_10._3_1_;
    uVar15 = uStack_18._4_4_;
    if (-1 < (int)uVar16) {
      uVar15 = uVar16;
    }
    uVar13 = uRam001e26b0;
    if (-1 < (char)bRam001e26b7) {
      uVar13 = (int)(char)bRam001e26b7;
    }
    if (uVar15 - uVar13 <= uVar15) {
      uVar15 = uVar15 - uVar13;
    }
    if (0x7fffffee < uVar15) {
code_r0x802b7a6e:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar8 = (undefined8 *)uStack_18;
    if (uVar15 < 0xb) {
      uStack_38 = CONCAT13((char)uVar15,(undefined3)uStack_38);
      puVar4 = &uStack_40;
    }
    else {
      puVar4 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_38 = (uVar15 & 0x7ffffff0) + 0x80000010;
      uStack_40 = CONCAT44(uVar15,puVar4);
    }
    if (uVar15 != 0) {
      puVar17 = puVar8;
      if (-1 < (int)uVar16) {
        puVar17 = &uStack_18;
      }
      memory_copy(0,0,uVar15,puVar17,puVar4);
    }
    *(undefined1 *)((int)puVar4 + uVar15) = 0;
    if ((int)uVar16 < 0) {
      unnamed_function_14769(puVar8);
    }
    uStack_10 = uStack_38;
    uStack_18 = uStack_40;
  }
code_r0x802b7834:
  puVar8 = (undefined8 *)*param2;
  if (puVar8 != &uStack_18) {
    iVar10 = (int)uStack_10._3_1_;
    if (*(char *)((int)puVar8 + 0xb) < '\0') {
      iVar2 = uStack_18._4_4_;
      puVar4 = (undefined8 *)uStack_18;
      if (-1 < iVar10) {
        iVar2 = iVar10;
        puVar4 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar8,puVar4,iVar2);
    }
    else if (iVar10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar8,(undefined8 *)uStack_18,uStack_18._4_4_);
    }
    else {
      *(int *)(puVar8 + 1) = uStack_10;
      *puVar8 = uStack_18;
    }
  }
  unnamed_function_2551(&pcStack_2c,*puVar5,param2,puVar5 + 5,0);
  uVar9 = puVar5[8];
  iVar10 = puVar5[9];
  if (iVar10 != 0) {
    *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
  }
  iVar2 = 0x18aa94;
  iStack_34 = 0x18aa94;
  uStack_38 = 0xa47;
  puVar5 = (undefined4 *)export::_Znwm(8);
  puVar5[1] = iVar10;
  *puVar5 = uVar9;
  uStack_40 = CONCAT44(uStack_40._4_4_,puVar5);
  if (*pcStack_2c == '\x01') {
    if (pcStack_2c[1] == '\0') {
      uStack_8 = *(undefined4 *)(pcStack_2c + 4);
      iStack_4 = *(int *)(pcStack_2c + 8);
      uStack_48 = *(undefined8 *)(pcStack_2c + 4);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      unnamed_function_258(puVar5,&uStack_48);
    }
  }
  else {
    if (*(int *)(pcStack_2c + 0x1c) == *(int *)(pcStack_2c + 0x20)) {
      puVar8 = (undefined8 *)unnamed_function_180(pcStack_2c + 0x18,&uStack_40);
    }
    else {
      puVar8 = (undefined8 *)(*(int *)(pcStack_2c + 0x18) + *(int *)(pcStack_2c + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar8 + 0xc) = 0x18aa94;
      *puVar8 = uStack_40;
      *(undefined4 *)(puVar8 + 1) = 0xa47;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar8 = puVar8 + 2;
    }
    *(int *)(pcStack_2c + 0x1c) = (int)puVar8 - *(int *)(pcStack_2c + 0x18) >> 4;
    iVar2 = iStack_34;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))((byte ******)uStack_40);
  }
  if ((piStack_28 != (int *)0x0) &&
     (iVar10 = piStack_28[1], piStack_28[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_28 + 8) * 4))(piStack_28);
    iVar10 = piStack_28[2];
    if ((iVar10 == 0) || (piStack_28[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
    }
  }
  if (uStack_10 < 0) {
    unnamed_function_14769((undefined8 *)uStack_18);
  }
  return;
}



/* F2646   WASM index 2646  Address 0x802b7a74 */

void unnamed_function_2646(undefined4 param1)

{
  if (iRam001e26b4 < 0) {
    unnamed_function_14769(uRam001e26ac);
  }
  return;
}



/* F2647   WASM index 2647  Address 0x802b7a9a */

void unnamed_function_2647(undefined4 param1,int *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *param2_00;
  int param3;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piStack_60;
  int iStack_5c;
  undefined8 *puStack_54;
  undefined8 **ppuStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_2c;
  int *apiStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)*param2;
  uVar3 = puVar2[0xe];
  if (uVar3 < (uint)puVar2[0xc]) {
    uVar10 = uVar3 + 1;
    puVar2[0xe] = uVar10;
    puVar4 = (undefined8 *)(puVar2[0xb] + uVar3 * 0xc);
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
      puVar2 = (undefined4 *)*param2;
      uVar10 = puVar2[0xe];
    }
    else {
      iStack_8 = *(int *)(puVar4 + 1);
      uStack_10 = *puVar4;
    }
    puVar14 = puVar2 + 5;
    uVar5 = uVar10 <= (uint)puVar2[0xf];
    if (!(bool)uVar5) {
      puVar14 = (undefined4 *)0x0;
    }
    unnamed_function_2547(auStack_18,*puVar2,&uStack_10,puVar2 + 2,puVar14);
    iStack_40 = *param2;
    piStack_3c = (int *)param2[1];
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_30 = iStack_8;
      uStack_38 = uStack_10;
    }
    piVar1 = piStack_3c;
    iVar11 = iStack_40;
    iStack_1c = 0x18aca4;
    uStack_20 = 0xa48;
    uStack_2c = uVar5;
    apiStack_28[0] = (int *)export::_Znwm(0x18);
    apiStack_28[0][1] = (int)piVar1;
    *apiStack_28[0] = iVar11;
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      uVar5 = uStack_2c;
    }
    *(undefined1 *)(apiStack_28[0] + 5) = uVar5;
    apiStack_28[0][4] = iStack_30;
    *(undefined8 *)(apiStack_28[0] + 2) = uStack_38;
    uStack_38 = 0;
    iStack_30 = 0;
    unnamed_function_2578(param1,auStack_18,apiStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apiStack_28[0]);
    }
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar11 = piVar1[2];
      if ((iVar11 == 0) || (piVar1[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar11 = piStack_14[1], piStack_14[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar11 = piStack_14[2];
      if ((iVar11 == 0) || (piStack_14[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  else {
    unnamed_function_191(&piStack_60,1);
    iVar6 = *param2;
    iVar7 = *(int *)(iVar6 + 0x40);
    iVar11 = iVar7;
    if (*(int *)(iVar6 + 0x44) != 0) {
      iVar11 = *(int *)(iVar6 + 0x44) * 0xc;
      do {
        if (*(char *)(iVar11 + iVar7 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar11 + iVar7 + -0xc));
        }
        iVar11 = iVar11 + -0xc;
      } while (iVar11 != 0);
      iVar11 = *(int *)(iVar6 + 0x40);
    }
    *(int *)(iVar6 + 0x44) = (iVar7 - iVar11) / 0xc;
    if (iStack_5c != 0) {
      piVar8 = piStack_60 + iStack_5c * 3;
      piVar1 = piStack_60;
      do {
        iVar6 = *param2;
        iVar7 = *(int *)(iVar6 + 0x30) * 0xc;
        iVar11 = 0;
        if (*(int *)(iVar6 + 0x30) == 0) {
code_r0x802b7be1:
          if (iVar11 == iVar7) goto code_r0x802b7be9;
        }
        else {
          iVar9 = *(int *)(iVar6 + 0x2c);
          iVar12 = (int)*(char *)((int)piVar1 + 0xb);
          param2_00 = (int *)*piVar1;
          if (-1 < iVar12) {
            param2_00 = piVar1;
          }
          param3 = piVar1[1];
          if (-1 < iVar12) {
            param3 = iVar12;
          }
          do {
            puVar2 = (undefined4 *)(iVar11 + iVar9);
            iVar13 = (int)*(char *)((int)puVar2 + 0xb);
            iVar12 = puVar2[1];
            if (-1 < iVar13) {
              iVar12 = iVar13;
            }
            if (param3 == iVar12) {
              puVar14 = (undefined4 *)*puVar2;
              if (-1 < iVar13) {
                puVar14 = puVar2;
              }
              iVar12 = unnamed_function_14743(puVar14,param2_00,param3);
              if (iVar12 == 0) goto code_r0x802b7be1;
            }
            iVar11 = iVar11 + 0xc;
          } while (iVar7 != iVar11);
code_r0x802b7be9:
          puStack_54 = (undefined8 *)(*(int *)(iVar6 + 0x40) + *(int *)(iVar6 + 0x44) * 0xc);
          iStack_48 = iVar6 + 0x40;
          ppuStack_50 = &puStack_54;
          piStack_4c = piVar1;
          if (*(int *)(iVar6 + 0x44) == *(int *)(iVar6 + 0x48)) {
            unnamed_function_174(&ppuStack_50);
          }
          else {
            if (*(char *)((int)piVar1 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_54,*piVar1,piVar1[1]);
            }
            else {
              *(int *)(puStack_54 + 1) = piVar1[2];
              *puStack_54 = *(undefined8 *)piVar1;
            }
            puStack_54 = (undefined8 *)((int)puStack_54 + 0xc);
          }
          *(int *)(iVar6 + 0x44) = ((int)puStack_54 - *(int *)(iVar6 + 0x40)) / 0xc;
        }
        piVar1 = piVar1 + 3;
      } while (piVar1 != piVar8);
    }
    iVar11 = *(int *)(*param2 + 0x40);
    uVar10 = *(uint *)(*param2 + 0x44);
    iVar6 = iVar11 + uVar10 * 0xc;
    ppuStack_50 = &puStack_54;
    for (uVar3 = uVar10; uVar3 != 0; uVar3 = uVar3 >> 1) {
      iVar7 = export::_ZnwmRKSt9nothrow_t(uVar3 * 0xc,0x1d7f6e);
      if (iVar7 != 0) {
        unnamed_function_2649(iVar11,iVar6,&ppuStack_50,uVar10,iVar7,uVar3);
        unnamed_function_14769(iVar7);
        goto code_r0x802b7d17;
      }
    }
    unnamed_function_2649(iVar11,iVar6,&ppuStack_50,uVar10,0,0);
code_r0x802b7d17:
    *(undefined4 *)(*param2 + 0x4c) = 0;
    unnamed_function_2650(param1,param2);
    piVar1 = piStack_60;
    if (piStack_60 != (int *)0x0) {
      if (iStack_5c != 0) {
        iVar11 = iStack_5c * 0xc;
        do {
          if (*(char *)((int)piVar1 + iVar11 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)piVar1 + iVar11 + -0xc));
          }
          iVar11 = iVar11 + -0xc;
        } while (iVar11 != 0);
      }
      iStack_5c = ((int)piVar1 - (int)piStack_60) / 0xc;
      unnamed_function_14769(piStack_60);
    }
  }
  return;
}



/* F2648   WASM index 2648  Address 0x802b8013 */

void unnamed_function_2648(undefined4 *param1,int *param2,char *param3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 *param2_00;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_3c;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar2 = *(int *)(param3 + 4);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)*param2;
    if (*param3 == '\0') {
      unnamed_function_2647(param1,puVar4);
    }
    else {
      uVar1 = *(undefined1 *)(puVar4 + 5);
      uVar5 = *puVar4;
      piVar6 = (int *)puVar4[1];
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      param2_00 = (undefined8 *)(puVar4 + 2);
      iStack_1c = 0x18ac14;
      uStack_20 = 0xa5a;
      apuStack_28[0] = (undefined4 *)export::_Znwm(0xc);
      apuStack_28[0][1] = piVar6;
      *apuStack_28[0] = uVar5;
      if (piVar6 == (int *)0x0) {
        *(undefined1 *)(apuStack_28[0] + 2) = uVar1;
      }
      else {
        piVar6[1] = piVar6[1] + 1;
        *(undefined1 *)(apuStack_28[0] + 2) = uVar1;
        iVar2 = piVar6[1];
        piVar6[1] = iVar2 + -1;
        if (iVar2 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar2 = piVar6[2];
          if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      unnamed_function_2164(auStack_18,param2_00,apuStack_28);
      uVar5 = *puVar4;
      piVar6 = (int *)puVar4[1];
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      if (*(char *)((int)puVar4 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_48,*(undefined4 *)param2_00,puVar4[3]);
      }
      else {
        iStack_40 = puVar4[4];
        uStack_48 = *param2_00;
      }
      iStack_2c = 0x18ac94;
      uStack_30 = 0xa5b;
      uStack_3c = uVar1;
      apuStack_38[0] = (undefined4 *)export::_Znwm(0x18);
      apuStack_38[0][1] = piVar6;
      *apuStack_38[0] = uVar5;
      if (piVar6 != (int *)0x0) {
        piVar6[1] = piVar6[1] + 1;
      }
      if (iStack_40 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_38[0] + 2,(undefined4)uStack_48,uStack_48._4_4_);
      }
      else {
        apuStack_38[0][4] = iStack_40;
        *(undefined8 *)(apuStack_38[0] + 2) = uStack_48;
      }
      *(undefined1 *)(apuStack_38[0] + 5) = uStack_3c;
      unnamed_function_2659(param1,auStack_18,apuStack_38);
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
      }
      if (iStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
      if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar2 = piVar6[2];
        if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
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
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
      }
    }
  }
  else {
    iVar3 = *(int *)(param3 + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b638;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_10 = CONCAT44(iVar3,iVar2);
    iStack_8 = iVar2;
    iStack_4 = iVar3;
    unnamed_function_258(param1,&uStack_10);
  }
  return;
}



/* F2649   WASM index 2649  Address 0x802b83dd */

void unnamed_function_2649
               (undefined8 *param1,undefined8 *param2,undefined4 param3,uint param4,
               undefined8 *param5,int param6)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint param4_00;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar13 = iRam001e263c;
  iVar7 = iRam001e2638;
  iVar1 = 0;
  if ((param4 != 0) && (param4 != 1)) {
    if (param4 == 2) {
      puVar2 = (undefined8 *)((int)param2 + -0xc);
      iVar3 = iRam001e263c * 0xc;
      if (iRam001e263c == 0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)*(char *)((int)param2 + -1);
        iVar1 = *(int *)(param2 + -1);
        if (-1 < iVar11) {
          iVar1 = iVar11;
        }
        puVar9 = *(undefined8 **)puVar2;
        if (-1 < iVar11) {
          puVar9 = puVar2;
        }
        iVar11 = 0;
        do {
          puVar12 = (undefined4 *)(iVar11 + iVar7);
          iVar16 = (int)*(char *)((int)puVar12 + 0xb);
          iVar15 = puVar12[1];
          if (-1 < iVar16) {
            iVar15 = iVar16;
          }
          if (iVar1 == iVar15) {
            puVar4 = (undefined4 *)*puVar12;
            if (-1 < iVar16) {
              puVar4 = puVar12;
            }
            iVar16 = unnamed_function_14743(puVar4,puVar9,iVar1);
            iVar15 = iVar11;
            if (iVar16 == 0) break;
          }
          iVar11 = iVar11 + 0xc;
          iVar15 = iVar3;
        } while (iVar3 != iVar11);
        iVar1 = iVar13;
        if (iVar3 != iVar15) {
          iVar1 = iVar15 / 0xc;
        }
        iVar11 = (int)*(char *)((int)param1 + 0xb);
        puVar9 = *(undefined8 **)param1;
        if (-1 < iVar11) {
          puVar9 = param1;
        }
        iVar15 = *(int *)((int)param1 + 4);
        if (-1 < iVar11) {
          iVar15 = iVar11;
        }
        iVar16 = 0;
        do {
          puVar12 = (undefined4 *)(iVar16 + iVar7);
          iVar17 = (int)*(char *)((int)puVar12 + 0xb);
          iVar11 = puVar12[1];
          if (-1 < iVar17) {
            iVar11 = iVar17;
          }
          if (iVar15 == iVar11) {
            puVar4 = (undefined4 *)*puVar12;
            if (-1 < iVar17) {
              puVar4 = puVar12;
            }
            iVar17 = unnamed_function_14743(puVar4,puVar9,iVar15);
            iVar11 = iVar16;
            if (iVar17 == 0) break;
          }
          iVar16 = iVar16 + 0xc;
          iVar11 = iVar3;
        } while (iVar3 != iVar16);
      }
      if (iVar3 != iVar11) {
        iVar13 = iVar11 / 0xc;
      }
      if (iVar1 < iVar13) {
        uVar5 = *(undefined4 *)(param1 + 1);
        *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)param2 + -4);
        uVar10 = *param1;
        *param1 = *puVar2;
        *puVar2 = uVar10;
        *(undefined4 *)((int)param2 + -4) = uVar5;
      }
    }
    else if ((int)param4 < 1) {
      if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
        iVar1 = iRam001e263c * 0xc;
        puVar2 = (undefined8 *)((int)param1 + 0xc);
        puVar9 = param1;
        do {
          puVar8 = puVar2;
          iVar15 = iVar13 * 0xc;
          iVar11 = 0;
          iVar3 = 0;
          if (iVar13 != 0) {
            iVar11 = (int)*(char *)((int)puVar9 + 0x17);
            puVar2 = *(undefined8 **)puVar8;
            if (-1 < iVar11) {
              puVar2 = puVar8;
            }
            iVar16 = *(int *)(puVar9 + 2);
            if (-1 < iVar11) {
              iVar16 = iVar11;
            }
            do {
              puVar12 = (undefined4 *)(iVar3 + iVar7);
              iVar17 = (int)*(char *)((int)puVar12 + 0xb);
              iVar11 = puVar12[1];
              if (-1 < iVar17) {
                iVar11 = iVar17;
              }
              if (iVar16 == iVar11) {
                puVar4 = (undefined4 *)*puVar12;
                if (-1 < iVar17) {
                  puVar4 = puVar12;
                }
                iVar11 = unnamed_function_14743(puVar4,puVar2,iVar16);
                iVar17 = iVar3;
                if (iVar11 == 0) break;
              }
              iVar3 = iVar3 + 0xc;
              iVar17 = iVar15;
            } while (iVar15 != iVar3);
            iVar11 = iVar13;
            if (iVar17 != iVar15) {
              iVar11 = iVar17 / 0xc;
            }
            iVar16 = 0;
            iVar3 = (int)*(char *)((int)puVar9 + 0xb);
            puVar2 = *(undefined8 **)puVar9;
            if (-1 < iVar3) {
              puVar2 = puVar9;
            }
            iVar17 = *(int *)((int)puVar9 + 4);
            if (-1 < iVar3) {
              iVar17 = iVar3;
            }
            do {
              puVar12 = (undefined4 *)(iVar16 + iVar7);
              iVar14 = (int)*(char *)((int)puVar12 + 0xb);
              iVar3 = puVar12[1];
              if (-1 < iVar14) {
                iVar3 = iVar14;
              }
              if (iVar17 == iVar3) {
                puVar4 = (undefined4 *)*puVar12;
                if (-1 < iVar14) {
                  puVar4 = puVar12;
                }
                iVar14 = unnamed_function_14743(puVar4,puVar2,iVar17);
                iVar3 = iVar16;
                if (iVar14 == 0) break;
              }
              iVar16 = iVar16 + 0xc;
              iVar3 = iVar15;
            } while (iVar15 != iVar16);
          }
          iVar16 = iVar13;
          if (iVar3 != iVar15) {
            iVar16 = iVar3 / 0xc;
          }
          if (iVar11 < iVar16) {
            uVar5 = *(undefined4 *)(puVar8 + 1);
            uVar10 = *puVar8;
            *puVar8 = *puVar9;
            *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar9 + 1);
            uStack_20._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
            uStack_18._3_1_ = (char)((uint)uVar5 >> 0x18);
            iVar3 = (int)uStack_18._3_1_;
            *(undefined1 *)puVar9 = 0;
            *(undefined1 *)((int)puVar9 + 0xb) = 0;
            puVar2 = param1;
            uStack_18 = uVar5;
            if (puVar9 != param1) {
              iVar11 = uStack_20._4_4_;
              puVar18 = (undefined8 *)uVar10;
              if (-1 < iVar3) {
                iVar11 = iVar3;
                puVar18 = &uStack_20;
              }
              do {
                uStack_20 = uVar10;
                puVar6 = (undefined8 *)((int)puVar9 + -0xc);
                if (iVar13 == 0) {
                  iVar15 = 0;
                  iVar3 = 0;
                }
                else {
                  iVar3 = 0;
                  do {
                    puVar12 = (undefined4 *)(iVar3 + iVar7);
                    iVar16 = (int)*(char *)((int)puVar12 + 0xb);
                    iVar15 = puVar12[1];
                    if (-1 < iVar16) {
                      iVar15 = iVar16;
                    }
                    if (iVar11 == iVar15) {
                      puVar4 = (undefined4 *)*puVar12;
                      if (-1 < iVar16) {
                        puVar4 = puVar12;
                      }
                      iVar15 = unnamed_function_14743(puVar4,puVar18,iVar11);
                      iVar16 = iVar3;
                      if (iVar15 == 0) break;
                    }
                    iVar3 = iVar3 + 0xc;
                    iVar16 = iVar1;
                  } while (iVar1 != iVar3);
                  iVar14 = 0;
                  iVar3 = (int)*(char *)((int)puVar9 + -1);
                  iVar17 = *(int *)(puVar9 + -1);
                  if (-1 < iVar3) {
                    iVar17 = iVar3;
                  }
                  iVar15 = iVar13;
                  if (iVar1 != iVar16) {
                    iVar15 = iVar16 / 0xc;
                  }
                  puVar2 = *(undefined8 **)puVar6;
                  if (-1 < iVar3) {
                    puVar2 = puVar6;
                  }
                  do {
                    puVar12 = (undefined4 *)(iVar14 + iVar7);
                    iVar16 = (int)*(char *)((int)puVar12 + 0xb);
                    iVar3 = puVar12[1];
                    if (-1 < iVar16) {
                      iVar3 = iVar16;
                    }
                    if (iVar17 == iVar3) {
                      puVar4 = (undefined4 *)*puVar12;
                      if (-1 < iVar16) {
                        puVar4 = puVar12;
                      }
                      iVar16 = unnamed_function_14743(puVar4,puVar2,iVar17);
                      iVar3 = iVar14;
                      if (iVar16 == 0) break;
                    }
                    iVar14 = iVar14 + 0xc;
                    iVar3 = iVar1;
                  } while (iVar1 != iVar14);
                }
                iVar16 = iVar13;
                if (iVar3 != iVar1) {
                  iVar16 = iVar3 / 0xc;
                }
                puVar2 = puVar9;
                uVar10 = uStack_20;
                if (iVar16 <= iVar15) break;
                *(undefined4 *)(puVar9 + 1) = *(undefined4 *)((int)puVar9 + -4);
                *puVar9 = *puVar6;
                *(undefined1 *)((int)puVar9 + -1) = 0;
                *(undefined1 *)puVar6 = 0;
                puVar2 = param1;
                puVar9 = puVar6;
              } while (puVar6 != param1);
            }
            uStack_20 = uVar10;
            *(undefined4 *)(puVar2 + 1) = uStack_18;
            *puVar2 = uStack_20;
          }
          puVar2 = (undefined8 *)((int)puVar8 + 0xc);
          puVar9 = puVar8;
        } while ((undefined8 *)((int)puVar8 + 0xc) != param2);
      }
    }
    else {
      param4_00 = param4 >> 1;
      iVar7 = param4 - param4_00;
      puVar12 = (undefined4 *)((int)param1 + param4_00 * 0xc);
      if (param6 < (int)param4) {
        unnamed_function_2649(param1,(undefined8 *)puVar12,param3,param4_00,param5,param6);
        unnamed_function_2649((undefined8 *)puVar12,param2,param3,iVar7,param5,param6);
        unnamed_function_2653(param1,puVar12,param2,param3,param4_00,iVar7,param5,param6);
      }
      else {
        unnamed_function_2652(param1,puVar12,param3,param4_00,param5);
        puVar18 = (undefined8 *)((int)param5 + param4_00 * 0xc);
        unnamed_function_2652(puVar12,param2,param3,iVar7,puVar18);
        puVar8 = (undefined8 *)((int)param5 + param4 * 0xc);
        puVar2 = puVar18;
        puVar9 = param5;
        if (param5 != puVar18) {
code_r0x802b8907:
          iVar13 = iRam001e263c;
          iVar7 = iRam001e2638;
          if (puVar2 != puVar8) goto code_r0x802b8985;
          iVar7 = 0;
          do {
            puVar2 = (undefined8 *)(iVar7 + (int)param1);
            if (*(char *)((int)puVar2 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar2);
              *(undefined4 *)(puVar2 + 1) = 0;
              *puVar2 = 0;
            }
            puVar8 = (undefined8 *)(iVar7 + (int)puVar9);
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar8 + 1);
            *puVar2 = *puVar8;
            *(undefined1 *)((int)puVar8 + 0xb) = 0;
            *(undefined1 *)puVar8 = 0;
            iVar7 = iVar7 + 0xc;
          } while ((undefined8 *)((int)puVar8 + 0xc) != puVar18);
          goto code_r0x802b8be4;
        }
joined_r0x802b8b75:
        for (; puVar2 != puVar8; puVar2 = (undefined8 *)((int)puVar2 + 0xc)) {
          if (*(char *)((int)param1 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)param1);
            *(undefined4 *)(param1 + 1) = 0;
            *param1 = 0;
          }
          *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
          *param1 = *puVar2;
          *(undefined1 *)((int)puVar2 + 0xb) = 0;
          *(undefined1 *)puVar2 = 0;
          param1 = (undefined8 *)((int)param1 + 0xc);
        }
code_r0x802b8be4:
        do {
          if (*(char *)((int)param5 + 0xb) < '\0') {
            unnamed_function_14769(*(undefined4 *)param5);
          }
          param5 = (undefined8 *)((int)param5 + 0xc);
          param4 = param4 - 1;
        } while (param4 != 0);
      }
    }
  }
  return;
code_r0x802b8985:
  iVar1 = 0;
  iVar3 = iRam001e263c * 0xc;
  if (iRam001e263c == 0) {
    iVar11 = 0;
  }
  else {
    iVar1 = 0;
    iVar11 = (int)*(char *)((int)puVar2 + 0xb);
    puVar6 = *(undefined8 **)puVar2;
    if (-1 < iVar11) {
      puVar6 = puVar2;
    }
    iVar15 = *(int *)((int)puVar2 + 4);
    if (-1 < iVar11) {
      iVar15 = iVar11;
    }
    do {
      puVar12 = (undefined4 *)(iVar1 + iVar7);
      iVar16 = (int)*(char *)((int)puVar12 + 0xb);
      iVar11 = puVar12[1];
      if (-1 < iVar16) {
        iVar11 = iVar16;
      }
      if (iVar15 == iVar11) {
        puVar4 = (undefined4 *)*puVar12;
        if (-1 < iVar16) {
          puVar4 = puVar12;
        }
        iVar16 = unnamed_function_14743(puVar4,puVar6,iVar15);
        iVar11 = iVar1;
        if (iVar16 == 0) break;
      }
      iVar1 = iVar1 + 0xc;
      iVar11 = iVar3;
    } while (iVar3 != iVar1);
    iVar1 = iVar13;
    if (iVar11 != iVar3) {
      iVar1 = iVar11 / 0xc;
    }
    iVar15 = 0;
    iVar11 = (int)*(char *)((int)puVar9 + 0xb);
    puVar6 = *(undefined8 **)puVar9;
    if (-1 < iVar11) {
      puVar6 = puVar9;
    }
    iVar16 = *(int *)((int)puVar9 + 4);
    if (-1 < iVar11) {
      iVar16 = iVar11;
    }
    do {
      puVar12 = (undefined4 *)(iVar15 + iVar7);
      iVar17 = (int)*(char *)((int)puVar12 + 0xb);
      iVar11 = puVar12[1];
      if (-1 < iVar17) {
        iVar11 = iVar17;
      }
      if (iVar16 == iVar11) {
        puVar4 = (undefined4 *)*puVar12;
        if (-1 < iVar17) {
          puVar4 = puVar12;
        }
        iVar17 = unnamed_function_14743(puVar4,puVar6,iVar16);
        iVar11 = iVar15;
        if (iVar17 == 0) break;
      }
      iVar15 = iVar15 + 0xc;
      iVar11 = iVar3;
    } while (iVar3 != iVar15);
  }
  if (iVar11 != iVar3) {
    iVar13 = iVar11 / 0xc;
  }
  if (iVar1 < iVar13) {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1);
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0;
    }
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar2 + 1);
    *param1 = *puVar2;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined8 *)((int)puVar2 + 0xc);
  }
  else {
    if (*(char *)((int)param1 + 0xb) < '\0') {
      unnamed_function_14769(*(undefined4 *)param1);
      *(undefined4 *)(param1 + 1) = 0;
      *param1 = 0;
    }
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar9 + 1);
    *param1 = *puVar9;
    *(undefined1 *)((int)puVar9 + 0xb) = 0;
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined8 *)((int)puVar9 + 0xc);
  }
  param1 = (undefined8 *)((int)param1 + 0xc);
  if (puVar9 == puVar18) goto joined_r0x802b8b75;
  goto code_r0x802b8907;
}



/* F2650   WASM index 2650  Address 0x802b8c53 */

void unnamed_function_2650(undefined4 param1,int *param2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  uint uVar3;
  undefined4 param2_00;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  int *apiStack_64 [2];
  undefined4 uStack_5c;
  int iStack_58;
  undefined1 (*pauStack_54) [16];
  longlong lStack_50;
  undefined1 auStack_48 [4];
  int *piStack_44;
  int iStack_3c;
  int *piStack_38;
  undefined8 uStack_34;
  int iStack_2c;
  int *apiStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)*param2;
  uVar3 = puVar2[0x13];
  if (uVar3 < (uint)puVar2[0x11]) {
    puVar2[0x13] = uVar3 + 1;
    puVar5 = (undefined8 *)(puVar2[0x10] + uVar3 * 0xc);
    if (*(char *)((int)puVar5 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
      puVar2 = (undefined4 *)*param2;
    }
    else {
      iStack_8 = *(int *)(puVar5 + 1);
      uStack_10 = *puVar5;
    }
    unnamed_function_2547(auStack_18,*puVar2,&uStack_10,puVar2 + 2,0);
    iStack_3c = *param2;
    piStack_38 = (int *)param2[1];
    if (piStack_38 != (int *)0x0) {
      piStack_38[1] = piStack_38[1] + 1;
    }
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_34,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_2c = iStack_8;
      uStack_34 = uStack_10;
    }
    piVar4 = piStack_38;
    iVar6 = iStack_3c;
    iStack_1c = 0x18ac04;
    uStack_20 = 0xa49;
    apiStack_28[0] = (int *)export::_Znwm(0x14);
    apiStack_28[0][1] = (int)piVar4;
    *apiStack_28[0] = iVar6;
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    apiStack_28[0][4] = iStack_2c;
    *(undefined8 *)(apiStack_28[0] + 2) = uStack_34;
    uStack_34 = 0;
    iStack_2c = 0;
    unnamed_function_2578(param1,auStack_18,apiStack_28);
    if (*(uint *)(iStack_1c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apiStack_28[0]);
    }
    if (iStack_2c < 0) {
      unnamed_function_14769((undefined4)uStack_34);
    }
    piVar4 = piStack_38;
    if ((piStack_38 != (int *)0x0) &&
       (iVar6 = piStack_38[1], piStack_38[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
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
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  else {
    param2_00 = *puVar2;
    pauStack_54 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_54[1][5] = 0;
    auVar1._13_3_ = uRam00144332;
    auVar1._0_13_ = auRam00144325;
    *pauStack_54 = auVar1;
    *(ulonglong *)(*pauStack_54 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    lStack_50 = -0x7fffffdfffffffeb;
    unnamed_function_2547(auStack_48,param2_00,&pauStack_54,puVar2 + 5,puVar2 + 5);
    iVar6 = *param2;
    piVar4 = (int *)param2[1];
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_58 = 0x18aba4;
    uStack_5c = 0xa4a;
    apiStack_64[0] = (int *)export::_Znwm(8);
    apiStack_64[0][1] = (int)piVar4;
    *apiStack_64[0] = iVar6;
    if ((piVar4 != (int *)0x0) && (piVar4[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar6 = piVar4[2];
      if ((iVar6 == 0) || (piVar4[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    unnamed_function_2578(param1,auStack_48,apiStack_64);
    if (*(uint *)(iStack_58 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_58 + 4) * 4))(apiStack_64[0]);
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar6 = piStack_44[2];
      if ((iVar6 == 0) || (piStack_44[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if (lStack_50 < 0) {
      unnamed_function_14769(pauStack_54);
    }
  }
  return;
}



/* F2651   WASM index 2651  Address 0x802b9060 */

void unnamed_function_2651(undefined8 *param1,int *param2,char *param3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  int *piStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param2;
  pcVar5 = *(char **)(param3 + 4);
  if (pcVar5 == (char *)0x0) {
    if (*param3 == '\0') {
      unnamed_function_2650(param1,puVar4);
    }
    else {
      puVar2 = (undefined4 *)export::_Znwm(0x3c);
      *puVar2 = 0x17b638;
      *(undefined8 *)(puVar2 + 1) = 0;
      *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
      *(undefined4 **)((int)param1 + 4) = puVar2;
      *(undefined4 **)param1 = puVar2 + 3;
      unnamed_function_2509(&pcStack_8,puVar4 + 2,0);
      uStack_34 = *puVar4;
      piStack_30 = (int *)puVar4[1];
      if (piStack_30 != (int *)0x0) {
        piStack_30[1] = piStack_30[1] + 1;
      }
      if (*(char *)((int)puVar4 + 0x13) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2c,puVar4[2],puVar4[3]);
      }
      else {
        iStack_24 = puVar4[4];
        uStack_2c = *(undefined8 *)(puVar4 + 2);
      }
      iVar9 = *(int *)((int)param1 + 4);
      uStack_20 = *param1;
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_c = 0x18abd4;
      uStack_10 = 0xa55;
      puStack_18 = (undefined4 *)export::_Znwm(0x1c);
      pcVar5 = pcStack_8;
      iVar9 = iStack_24;
      uVar1 = uStack_2c;
      *puStack_18 = uStack_34;
      puStack_18[1] = piStack_30;
      if (piStack_30 != (int *)0x0) {
        piStack_30[1] = piStack_30[1] + 1;
      }
      iStack_24 = 0;
      uStack_2c = 0;
      puStack_18[4] = iVar9;
      *(undefined8 *)(puStack_18 + 2) = uVar1;
      *(undefined8 *)(puStack_18 + 5) = uStack_20;
      uStack_20 = 0;
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\0') {
          (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
          *puVar3 = CONCAT44(uStack_14,puStack_18);
          *(uint *)(puVar3 + 1) = uStack_10;
          *(int *)((int)puVar3 + 0xc) = iStack_c;
          if (*(int *)(iStack_c + 4) != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcVar5 + 0x1c) = (int)puVar3 - *(int *)(pcVar5 + 0x18) >> 4;
      }
      uVar6 = *puVar4;
      piVar7 = (int *)puVar4[1];
      if (piVar7 != (int *)0x0) {
        piVar7[1] = piVar7[1] + 1;
      }
      uVar8 = *(undefined4 *)param1;
      iVar9 = *(int *)((int)param1 + 4);
      if (iVar9 != 0) {
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      }
      iStack_3c = 0x18abf4;
      uStack_40 = 0xa56;
      puStack_48 = (undefined4 *)export::_Znwm(0x10);
      puStack_48[1] = piVar7;
      *puStack_48 = uVar6;
      if (piVar7 == (int *)0x0) {
        puStack_48[3] = iVar9;
        puStack_48[2] = uVar8;
      }
      else {
        piVar7[1] = piVar7[1] + 1;
        puStack_48[3] = iVar9;
        puStack_48[2] = uVar8;
        iVar9 = piVar7[1];
        piVar7[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar9 = piVar7[2];
          if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      if (*pcStack_8 == '\x01') {
        if (pcStack_8[1] == '\x01') {
          (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_8 + 0xc);
        }
      }
      else {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_48);
        }
        else {
          puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *puVar3 = CONCAT44(uStack_44,puStack_48);
          *(uint *)(puVar3 + 1) = uStack_40;
          *(int *)((int)puVar3 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar3 = puVar3 + 2;
        }
        *(int *)(pcStack_8 + 0x28) = (int)puVar3 - *(int *)(pcStack_8 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
      }
      piVar7 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if (iStack_24 < 0) {
        unnamed_function_14769((undefined4)uStack_2c);
      }
      piVar7 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar9 = piStack_30[1], piStack_30[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
        iVar9 = piVar7[2];
        if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar9 = piStack_4[2];
        if ((iVar9 == 0) || (piStack_4[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
  }
  else {
    iVar9 = *(int *)(param3 + 8);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b638;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    *(undefined4 **)((int)param1 + 4) = puVar4;
    *(undefined4 **)param1 = puVar4 + 3;
    uStack_50 = CONCAT44(iVar9,pcVar5);
    pcStack_8 = pcVar5;
    piStack_4 = (int *)iVar9;
    unnamed_function_258(param1,&uStack_50);
  }
  return;
}



/* F2652   WASM index 2652  Address 0x802b9651 */

void unnamed_function_2652
               (undefined8 *param1,undefined8 *param2,undefined4 param3,uint param4,
               undefined8 *param5)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  int iVar15;
  uint param4_00;
  
  iVar9 = iRam001e263c;
  iVar2 = iRam001e2638;
  iVar10 = 0;
  if (param4 == 0) {
    return;
  }
  if (param4 == 1) {
    *(undefined4 *)(param5 + 1) = *(undefined4 *)(param1 + 1);
    *param5 = *param1;
  }
  else {
    if (param4 != 2) {
      if ((int)param4 < 9) {
        if (param1 != param2) {
          *(undefined4 *)(param5 + 1) = *(undefined4 *)(param1 + 1);
          *param5 = *param1;
          *param1 = 0;
          *(undefined4 *)(param1 + 1) = 0;
          puVar4 = param5;
          iVar2 = iRam001e2638;
          iVar9 = iRam001e263c;
          while (puVar13 = (undefined8 *)((int)param1 + 0xc), iRam001e2638 = iVar2,
                iRam001e263c = iVar9, puVar13 != param2) {
            iVar10 = 0;
            iVar5 = iVar9 * 0xc;
            if (iVar9 == 0) {
              iVar11 = 0;
            }
            else {
              iVar10 = 0;
              iVar11 = (int)*(char *)((int)param1 + 0x17);
              puVar6 = *(undefined8 **)puVar13;
              if (-1 < iVar11) {
                puVar6 = puVar13;
              }
              iVar3 = *(int *)(param1 + 2);
              if (-1 < iVar11) {
                iVar3 = iVar11;
              }
              do {
                puVar12 = (undefined4 *)(iVar10 + iVar2);
                iVar14 = (int)*(char *)((int)puVar12 + 0xb);
                iVar11 = puVar12[1];
                if (-1 < iVar14) {
                  iVar11 = iVar14;
                }
                if (iVar3 == iVar11) {
                  puVar8 = (undefined4 *)*puVar12;
                  if (-1 < iVar14) {
                    puVar8 = puVar12;
                  }
                  iVar14 = unnamed_function_14743(puVar8,puVar6,iVar3);
                  iVar11 = iVar10;
                  if (iVar14 == 0) break;
                }
                iVar10 = iVar10 + 0xc;
                iVar11 = iVar5;
              } while (iVar5 != iVar10);
              iVar10 = iVar9;
              if (iVar11 != iVar5) {
                iVar10 = iVar11 / 0xc;
              }
              iVar3 = 0;
              iVar11 = (int)*(char *)((int)puVar4 + 0xb);
              puVar6 = *(undefined8 **)puVar4;
              if (-1 < iVar11) {
                puVar6 = puVar4;
              }
              iVar14 = *(int *)((int)puVar4 + 4);
              if (-1 < iVar11) {
                iVar14 = iVar11;
              }
              do {
                puVar12 = (undefined4 *)(iVar3 + iVar2);
                iVar15 = (int)*(char *)((int)puVar12 + 0xb);
                iVar11 = puVar12[1];
                if (-1 < iVar15) {
                  iVar11 = iVar15;
                }
                if (iVar14 == iVar11) {
                  puVar8 = (undefined4 *)*puVar12;
                  if (-1 < iVar15) {
                    puVar8 = puVar12;
                  }
                  iVar15 = unnamed_function_14743(puVar8,puVar6,iVar14);
                  iVar11 = iVar3;
                  if (iVar15 == 0) break;
                }
                iVar3 = iVar3 + 0xc;
                iVar11 = iVar5;
              } while (iVar5 != iVar3);
            }
            puVar6 = (undefined8 *)((int)puVar4 + 0xc);
            if (iVar11 != iVar5) {
              iVar9 = iVar11 / 0xc;
            }
            if (iVar10 < iVar9) {
              *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)(puVar4 + 1);
              *puVar6 = *puVar4;
              *puVar4 = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar2 = iRam001e2638;
              iVar9 = iRam001e263c;
              while (puVar1 = param5, iRam001e2638 = iVar2, iRam001e263c = iVar9, puVar4 != param5)
              {
                puVar7 = (undefined8 *)((int)puVar4 + -0xc);
                iVar10 = 0;
                iVar5 = iVar9 * 0xc;
                if (iVar9 == 0) {
                  iVar11 = 0;
                }
                else {
                  iVar10 = 0;
                  iVar11 = (int)*(char *)((int)param1 + 0x17);
                  puVar1 = *(undefined8 **)puVar13;
                  if (-1 < iVar11) {
                    puVar1 = puVar13;
                  }
                  iVar3 = *(int *)(param1 + 2);
                  if (-1 < iVar11) {
                    iVar3 = iVar11;
                  }
                  do {
                    puVar12 = (undefined4 *)(iVar10 + iVar2);
                    iVar14 = (int)*(char *)((int)puVar12 + 0xb);
                    iVar11 = puVar12[1];
                    if (-1 < iVar14) {
                      iVar11 = iVar14;
                    }
                    if (iVar3 == iVar11) {
                      puVar8 = (undefined4 *)*puVar12;
                      if (-1 < iVar14) {
                        puVar8 = puVar12;
                      }
                      iVar14 = unnamed_function_14743(puVar8,puVar1,iVar3);
                      iVar11 = iVar10;
                      if (iVar14 == 0) break;
                    }
                    iVar10 = iVar10 + 0xc;
                    iVar11 = iVar5;
                  } while (iVar5 != iVar10);
                  iVar14 = 0;
                  iVar15 = (int)*(char *)((int)puVar4 + -1);
                  iVar3 = *(int *)(puVar4 + -1);
                  if (-1 < iVar15) {
                    iVar3 = iVar15;
                  }
                  iVar10 = iVar9;
                  if (iVar5 != iVar11) {
                    iVar10 = iVar11 / 0xc;
                  }
                  puVar1 = *(undefined8 **)puVar7;
                  if (-1 < iVar15) {
                    puVar1 = puVar7;
                  }
                  do {
                    puVar12 = (undefined4 *)(iVar14 + iVar2);
                    iVar15 = (int)*(char *)((int)puVar12 + 0xb);
                    iVar11 = puVar12[1];
                    if (-1 < iVar15) {
                      iVar11 = iVar15;
                    }
                    if (iVar3 == iVar11) {
                      puVar8 = (undefined4 *)*puVar12;
                      if (-1 < iVar15) {
                        puVar8 = puVar12;
                      }
                      iVar15 = unnamed_function_14743(puVar8,puVar1,iVar3);
                      iVar11 = iVar14;
                      if (iVar15 == 0) break;
                    }
                    iVar14 = iVar14 + 0xc;
                    iVar11 = iVar5;
                  } while (iVar5 != iVar14);
                }
                if (iVar11 != iVar5) {
                  iVar9 = iVar11 / 0xc;
                }
                puVar1 = puVar4;
                if (iVar9 <= iVar10) break;
                if (*(char *)((int)puVar4 + 0xb) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar4);
                }
                *(undefined4 *)(puVar4 + 1) = *(undefined4 *)((int)puVar4 + -4);
                *puVar4 = *puVar7;
                *(undefined1 *)((int)puVar4 + -1) = 0;
                *(undefined1 *)puVar7 = 0;
                iVar2 = iRam001e2638;
                iVar9 = iRam001e263c;
                puVar4 = puVar7;
              }
              if (*(char *)((int)puVar1 + 0xb) < '\0') {
                unnamed_function_14769(*(undefined4 *)puVar1);
                *(undefined4 *)(puVar1 + 1) = 0;
                *puVar1 = 0;
              }
              *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar13 + 1);
              *puVar1 = *puVar13;
              *(undefined1 *)((int)param1 + 0x17) = 0;
              *(undefined1 *)puVar13 = 0;
              param1 = puVar13;
              puVar4 = puVar6;
              iVar2 = iRam001e2638;
              iVar9 = iRam001e263c;
            }
            else {
              *(undefined4 *)((int)puVar4 + 0x14) = *(undefined4 *)(puVar13 + 1);
              *puVar6 = *puVar13;
              *puVar13 = 0;
              *(undefined4 *)(puVar13 + 1) = 0;
              param1 = puVar13;
              puVar4 = puVar6;
              iVar2 = iRam001e2638;
              iVar9 = iRam001e263c;
            }
          }
        }
        return;
      }
      param4_00 = param4 >> 1;
      puVar13 = (undefined8 *)((int)param1 + param4_00 * 0xc);
      unnamed_function_2649(param1,puVar13,param3,param4_00,param5,param4_00);
      unnamed_function_2649
                (puVar13,param2,param3,param4 - param4_00,
                 (undefined4 *)((int)param5 + param4_00 * 0xc),param4 - param4_00);
      iVar9 = iRam001e263c;
      iVar2 = iRam001e2638;
      puVar4 = puVar13;
      if (param1 != puVar13) {
        iVar10 = iRam001e263c * 0xc;
        do {
          if (puVar4 == param2) {
            iVar2 = 0;
            do {
              puVar4 = (undefined8 *)(iVar2 + (int)param1);
              *(undefined4 *)((undefined8 *)(iVar2 + (int)param5) + 1) = *(undefined4 *)(puVar4 + 1)
              ;
              *(undefined8 *)(iVar2 + (int)param5) = *puVar4;
              *puVar4 = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar2 = iVar2 + 0xc;
            } while ((undefined8 *)((int)param1 + iVar2) != puVar13);
            return;
          }
          if (iVar9 == 0) {
            iVar11 = 0;
            iVar5 = 0;
          }
          else {
            iVar5 = 0;
            iVar11 = (int)*(char *)((int)puVar4 + 0xb);
            puVar6 = *(undefined8 **)puVar4;
            if (-1 < iVar11) {
              puVar6 = puVar4;
            }
            iVar3 = *(int *)((int)puVar4 + 4);
            if (-1 < iVar11) {
              iVar3 = iVar11;
            }
            do {
              puVar12 = (undefined4 *)(iVar5 + iVar2);
              iVar14 = (int)*(char *)((int)puVar12 + 0xb);
              iVar11 = puVar12[1];
              if (-1 < iVar14) {
                iVar11 = iVar14;
              }
              if (iVar3 == iVar11) {
                puVar8 = (undefined4 *)*puVar12;
                if (-1 < iVar14) {
                  puVar8 = puVar12;
                }
                iVar11 = unnamed_function_14743(puVar8,puVar6,iVar3);
                iVar14 = iVar5;
                if (iVar11 == 0) break;
              }
              iVar5 = iVar5 + 0xc;
              iVar14 = iVar10;
            } while (iVar10 != iVar5);
            iVar11 = iVar9;
            if (iVar14 != iVar10) {
              iVar11 = iVar14 / 0xc;
            }
            iVar3 = 0;
            iVar5 = (int)*(char *)((int)param1 + 0xb);
            puVar6 = *(undefined8 **)param1;
            if (-1 < iVar5) {
              puVar6 = param1;
            }
            iVar14 = *(int *)((int)param1 + 4);
            if (-1 < iVar5) {
              iVar14 = iVar5;
            }
            do {
              puVar12 = (undefined4 *)(iVar3 + iVar2);
              iVar15 = (int)*(char *)((int)puVar12 + 0xb);
              iVar5 = puVar12[1];
              if (-1 < iVar15) {
                iVar5 = iVar15;
              }
              if (iVar14 == iVar5) {
                puVar8 = (undefined4 *)*puVar12;
                if (-1 < iVar15) {
                  puVar8 = puVar12;
                }
                iVar15 = unnamed_function_14743(puVar8,puVar6,iVar14);
                iVar5 = iVar3;
                if (iVar15 == 0) break;
              }
              iVar3 = iVar3 + 0xc;
              iVar5 = iVar10;
            } while (iVar10 != iVar3);
          }
          iVar3 = iVar9;
          if (iVar5 != iVar10) {
            iVar3 = iVar5 / 0xc;
          }
          if (iVar11 < iVar3) {
            *(undefined4 *)(param5 + 1) = *(undefined4 *)(puVar4 + 1);
            *param5 = *puVar4;
            *puVar4 = 0;
            *(undefined4 *)(puVar4 + 1) = 0;
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          }
          else {
            *(undefined4 *)(param5 + 1) = *(undefined4 *)(param1 + 1);
            *param5 = *param1;
            *param1 = 0;
            *(undefined4 *)(param1 + 1) = 0;
            param1 = (undefined8 *)((int)param1 + 0xc);
          }
          param5 = (undefined8 *)((int)param5 + 0xc);
        } while (param1 != puVar13);
      }
      for (; puVar4 != param2; puVar4 = (undefined8 *)((int)puVar4 + 0xc)) {
        *(undefined4 *)(param5 + 1) = *(undefined4 *)(puVar4 + 1);
        *param5 = *puVar4;
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        param5 = (undefined8 *)((int)param5 + 0xc);
      }
      return;
    }
    puVar4 = (undefined8 *)((int)param2 + -0xc);
    iVar5 = iRam001e263c * 0xc;
    if (iRam001e263c == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (int)*(char *)((int)param2 + -1);
      iVar10 = *(int *)(param2 + -1);
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      puVar13 = *(undefined8 **)puVar4;
      if (-1 < iVar11) {
        puVar13 = puVar4;
      }
      iVar11 = 0;
      do {
        puVar12 = (undefined4 *)(iVar11 + iVar2);
        iVar14 = (int)*(char *)((int)puVar12 + 0xb);
        iVar3 = puVar12[1];
        if (-1 < iVar14) {
          iVar3 = iVar14;
        }
        if (iVar10 == iVar3) {
          puVar8 = (undefined4 *)*puVar12;
          if (-1 < iVar14) {
            puVar8 = puVar12;
          }
          iVar14 = unnamed_function_14743(puVar8,puVar13,iVar10);
          iVar3 = iVar11;
          if (iVar14 == 0) break;
        }
        iVar11 = iVar11 + 0xc;
        iVar3 = iVar5;
      } while (iVar5 != iVar11);
      iVar10 = iVar9;
      if (iVar5 != iVar3) {
        iVar10 = iVar3 / 0xc;
      }
      iVar11 = (int)*(char *)((int)param1 + 0xb);
      puVar13 = *(undefined8 **)param1;
      if (-1 < iVar11) {
        puVar13 = param1;
      }
      iVar3 = *(int *)((int)param1 + 4);
      if (-1 < iVar11) {
        iVar3 = iVar11;
      }
      iVar14 = 0;
      do {
        puVar12 = (undefined4 *)(iVar14 + iVar2);
        iVar15 = (int)*(char *)((int)puVar12 + 0xb);
        iVar11 = puVar12[1];
        if (-1 < iVar15) {
          iVar11 = iVar15;
        }
        if (iVar3 == iVar11) {
          puVar8 = (undefined4 *)*puVar12;
          if (-1 < iVar15) {
            puVar8 = puVar12;
          }
          iVar15 = unnamed_function_14743(puVar8,puVar13,iVar3);
          iVar11 = iVar14;
          if (iVar15 == 0) break;
        }
        iVar14 = iVar14 + 0xc;
        iVar11 = iVar5;
      } while (iVar5 != iVar14);
    }
    if (iVar5 != iVar11) {
      iVar9 = iVar11 / 0xc;
    }
    if (iVar9 <= iVar10) {
      *(undefined4 *)(param5 + 1) = *(undefined4 *)(param1 + 1);
      *param5 = *param1;
      *param1 = 0;
      *(undefined4 *)(param1 + 1) = 0;
      *(undefined4 *)((int)param5 + 0x14) = *(undefined4 *)((int)param2 + -4);
      *(undefined8 *)((int)param5 + 0xc) = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)((int)param2 + -4) = 0;
      return;
    }
    *(undefined4 *)(param5 + 1) = *(undefined4 *)((int)param2 + -4);
    *param5 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)((int)param2 + -4) = 0;
    *(undefined4 *)((int)param5 + 0x14) = *(undefined4 *)(param1 + 1);
    *(undefined8 *)((int)param5 + 0xc) = *param1;
  }
  *param1 = 0;
  *(undefined4 *)(param1 + 1) = 0;
  return;
}



/* F2653   WASM index 2653  Address 0x802b9e99 */

void unnamed_function_2653
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined4 param4,
               int param5,int param6,undefined8 *param7,int param8)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  
  iVar3 = iRam001e263c;
  iVar16 = iRam001e2638;
joined_r0x802b9eaa:
  if (param6 == 0) {
    iRam001e2638 = iVar16;
    iRam001e263c = iVar3;
    return;
  }
  iRam001e2638 = iVar16;
  iRam001e263c = iVar3;
  if ((param8 < param6) && (param8 < param5)) {
    if (param5 == 0) {
      return;
    }
    iVar6 = iVar3 * 0xc;
    do {
      if (iVar3 == 0) {
        iVar22 = 0;
        iVar13 = 0;
      }
      else {
        iVar13 = 0;
        iVar22 = (int)*(char *)((int)param2 + 0xb);
        puVar9 = *(undefined8 **)param2;
        if (-1 < iVar22) {
          puVar9 = param2;
        }
        iVar5 = *(int *)((int)param2 + 4);
        if (-1 < iVar22) {
          iVar5 = iVar22;
        }
        do {
          puVar19 = (undefined4 *)(iVar13 + iVar16);
          iVar21 = (int)*(char *)((int)puVar19 + 0xb);
          iVar22 = puVar19[1];
          if (-1 < iVar21) {
            iVar22 = iVar21;
          }
          if (iVar5 == iVar22) {
            puVar14 = (undefined4 *)*puVar19;
            if (-1 < iVar21) {
              puVar14 = puVar19;
            }
            iVar22 = unnamed_function_14743(puVar14,puVar9,iVar5);
            iVar21 = iVar13;
            if (iVar22 == 0) break;
          }
          iVar13 = iVar13 + 0xc;
          iVar21 = iVar6;
        } while (iVar6 != iVar13);
        iVar22 = iVar3;
        if (iVar6 != iVar21) {
          iVar22 = iVar21 / 0xc;
        }
        iVar5 = 0;
        iVar13 = (int)*(char *)((int)param1 + 0xb);
        puVar9 = *(undefined8 **)param1;
        if (-1 < iVar13) {
          puVar9 = param1;
        }
        iVar21 = *(int *)((int)param1 + 4);
        if (-1 < iVar13) {
          iVar21 = iVar13;
        }
        do {
          puVar19 = (undefined4 *)(iVar5 + iVar16);
          iVar23 = (int)*(char *)((int)puVar19 + 0xb);
          iVar13 = puVar19[1];
          if (-1 < iVar23) {
            iVar13 = iVar23;
          }
          if (iVar21 == iVar13) {
            puVar14 = (undefined4 *)*puVar19;
            if (-1 < iVar23) {
              puVar14 = puVar19;
            }
            iVar23 = unnamed_function_14743(puVar14,puVar9,iVar21);
            iVar13 = iVar5;
            if (iVar23 == 0) break;
          }
          iVar5 = iVar5 + 0xc;
          iVar13 = iVar6;
        } while (iVar6 != iVar5);
      }
      iVar5 = iVar3;
      if (iVar6 != iVar13) {
        iVar5 = iVar13 / 0xc;
      }
      if (iVar22 < iVar5) goto code_r0x802ba011;
      param1 = (undefined8 *)((int)param1 + 0xc);
      param5 = param5 + -1;
      if (param5 == 0) {
        return;
      }
    } while( true );
  }
  if (param5 <= param6) {
    if (param1 == param2) {
      uVar4 = 0;
      unnamed_function_2655(param7,param7,param2,param3,param1);
    }
    else {
      uVar4 = 0;
      puVar9 = param7;
      puVar10 = param1;
      do {
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar9 = *puVar10;
        *puVar10 = 0;
        *(undefined4 *)(puVar10 + 1) = 0;
        puVar9 = (undefined8 *)((int)puVar9 + 0xc);
        uVar4 = uVar4 + 1;
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
      } while (puVar10 != param2);
      unnamed_function_2655(param7,puVar9,param2,param3,param1);
    }
    goto code_r0x802ba6a1;
  }
  puVar9 = param7;
  if (param2 == param3) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar10 = param2;
    do {
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar10 + 1);
      *puVar9 = *puVar10;
      *puVar10 = 0;
      *(undefined4 *)(puVar10 + 1) = 0;
      puVar9 = (undefined8 *)((int)puVar9 + 0xc);
      uVar4 = uVar4 + 1;
      puVar10 = (undefined8 *)((int)puVar10 + 0xc);
      iVar16 = iRam001e2638;
      iVar3 = iRam001e263c;
    } while (puVar10 != param3);
  }
  goto joined_r0x802ba40a;
code_r0x802ba011:
  if (param5 < param6) {
    iVar3 = param6 / 2;
    puVar9 = (undefined8 *)((int)param2 + iVar3 * 0xc);
    puVar10 = param1;
    if (param1 != param2) {
      uVar4 = ((int)param2 - (int)param1) / 0xc;
      do {
        uVar2 = uVar4 >> 1;
        puVar19 = (undefined4 *)((int)puVar10 + uVar2 * 0xc);
        iVar16 = unnamed_function_2654(puVar9,puVar19);
        if (iVar16 == 0) {
          puVar10 = (undefined8 *)(puVar19 + 3);
        }
        uVar15 = uVar4 + (uVar2 ^ 0xffffffff);
        uVar4 = uVar2;
        if (iVar16 == 0) {
          uVar4 = uVar15;
        }
      } while (uVar4 != 0);
    }
    iVar16 = ((int)puVar10 - (int)param1) / 0xc;
  }
  else {
    if (param5 == 1) {
      uVar17 = *(undefined4 *)(param1 + 1);
      uVar20 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
      *param1 = *param2;
      *(undefined4 *)(param2 + 1) = uVar17;
      *param2 = uVar20;
      return;
    }
    iVar16 = param5 / 2;
    puVar10 = (undefined8 *)((int)param1 + iVar16 * 0xc);
    puVar9 = param2;
    if (param2 != param3) {
      uVar4 = ((int)param3 - (int)param2) / 0xc;
      do {
        uVar2 = uVar4 >> 1;
        puVar19 = (undefined4 *)((int)puVar9 + uVar2 * 0xc);
        iVar3 = unnamed_function_2654(puVar19,puVar10);
        puVar11 = (undefined8 *)(puVar19 + 3);
        if (iVar3 == 0) {
          puVar11 = puVar9;
        }
        puVar9 = puVar11;
        uVar4 = uVar4 + (uVar2 ^ 0xffffffff);
        if (iVar3 == 0) {
          uVar4 = uVar2;
        }
      } while (uVar4 != 0);
    }
    iVar3 = ((int)puVar9 - (int)param2) / 0xc;
  }
  param6 = param6 - iVar3;
  param5 = param5 - iVar16;
  puVar11 = puVar9;
  if ((param2 != puVar10) && (puVar11 = puVar10, param2 != puVar9)) {
    uVar17 = *(undefined4 *)(puVar10 + 1);
    uVar20 = *puVar10;
    *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(param2 + 1);
    *puVar10 = *param2;
    *(undefined4 *)(param2 + 1) = uVar17;
    *param2 = uVar20;
    puVar12 = param2;
    while( true ) {
      puVar18 = puVar12;
      param2 = (undefined8 *)((int)param2 + 0xc);
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
      if (puVar9 == param2) break;
      uVar17 = *(undefined4 *)(puVar11 + 1);
      uVar20 = *puVar11;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(param2 + 1);
      *puVar11 = *param2;
      *(undefined4 *)(param2 + 1) = uVar17;
      *param2 = uVar20;
      puVar12 = param2;
      if (puVar18 != puVar11) {
        puVar12 = puVar18;
      }
    }
    puVar12 = puVar18;
    puVar7 = puVar11;
    if (puVar18 != puVar11) {
      while( true ) {
        while( true ) {
          puVar1 = puVar12;
          uVar17 = *(undefined4 *)(puVar7 + 1);
          uVar20 = *puVar7;
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar18 + 1);
          *puVar7 = *puVar18;
          *(undefined4 *)(puVar18 + 1) = uVar17;
          *puVar18 = uVar20;
          puVar7 = (undefined8 *)((int)puVar7 + 0xc);
          puVar18 = (undefined8 *)((int)puVar18 + 0xc);
          if (puVar9 == puVar18) break;
          puVar12 = puVar18;
          if (puVar1 != puVar7) {
            puVar12 = puVar1;
          }
        }
        if (puVar1 == puVar7) break;
        puVar18 = (undefined8 *)((int)puVar1 + 0xc);
        while( true ) {
          uVar17 = *(undefined4 *)(puVar7 + 1);
          uVar20 = *puVar7;
          *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar1 + 1);
          *puVar7 = *puVar1;
          *(undefined4 *)(puVar1 + 1) = uVar17;
          *puVar1 = uVar20;
          puVar8 = (undefined8 *)((int)puVar7 + 0xc);
          if (puVar9 != puVar18) break;
          puVar7 = puVar8;
          if (puVar8 == puVar1) goto code_r0x802ba6f1;
        }
        puVar7 = (undefined8 *)((int)puVar7 + 0xc);
        puVar12 = puVar18;
        if (puVar1 != puVar8) {
          puVar12 = puVar1;
        }
      }
    }
  }
code_r0x802ba6f1:
  if (iVar16 + iVar3 < param5 + param6) {
    unnamed_function_2653(param1,puVar10,puVar11,param4,iVar16,iVar3,param7,param8);
    param1 = puVar11;
    param2 = puVar9;
    iVar3 = iRam001e263c;
    iVar16 = iRam001e2638;
  }
  else {
    unnamed_function_2653(puVar11,puVar9,param3,param4,param5,param6,param7,param8);
    param2 = puVar10;
    param3 = puVar11;
    param5 = iVar16;
    param6 = iVar3;
    iVar3 = iRam001e263c;
    iVar16 = iRam001e2638;
  }
  goto joined_r0x802b9eaa;
joined_r0x802ba40a:
  iRam001e2638 = iVar16;
  iRam001e263c = iVar3;
  if (param7 != puVar9) {
    puVar10 = (undefined8 *)((int)param3 + -0xc);
    if (param2 != param1) {
      puVar11 = (undefined8 *)((int)param2 + -0xc);
      puVar12 = (undefined8 *)((int)puVar9 + -0xc);
      iVar6 = 0;
      iVar13 = iVar3 * 0xc;
      if (iVar3 == 0) {
        iVar22 = 0;
      }
      else {
        iVar6 = (int)*(char *)((int)puVar9 + -1);
        puVar18 = *(undefined8 **)puVar12;
        if (-1 < iVar6) {
          puVar18 = puVar12;
        }
        iVar22 = *(int *)(puVar9 + -1);
        if (-1 < iVar6) {
          iVar22 = iVar6;
        }
        iVar6 = 0;
        do {
          puVar19 = (undefined4 *)(iVar6 + iVar16);
          iVar21 = (int)*(char *)((int)puVar19 + 0xb);
          iVar5 = puVar19[1];
          if (-1 < iVar21) {
            iVar5 = iVar21;
          }
          if (iVar22 == iVar5) {
            puVar14 = (undefined4 *)*puVar19;
            if (-1 < iVar21) {
              puVar14 = puVar19;
            }
            iVar21 = unnamed_function_14743(puVar14,puVar18,iVar22);
            iVar5 = iVar6;
            if (iVar21 == 0) break;
          }
          iVar6 = iVar6 + 0xc;
          iVar5 = iVar13;
        } while (iVar13 != iVar6);
        iVar6 = iVar3;
        if (iVar13 != iVar5) {
          iVar6 = iVar5 / 0xc;
        }
        iVar22 = (int)*(char *)((int)param2 + -1);
        puVar18 = *(undefined8 **)puVar11;
        if (-1 < iVar22) {
          puVar18 = puVar11;
        }
        iVar5 = *(int *)(param2 + -1);
        if (-1 < iVar22) {
          iVar5 = iVar22;
        }
        iVar21 = 0;
        do {
          puVar19 = (undefined4 *)(iVar21 + iVar16);
          iVar23 = (int)*(char *)((int)puVar19 + 0xb);
          iVar22 = puVar19[1];
          if (-1 < iVar23) {
            iVar22 = iVar23;
          }
          if (iVar5 == iVar22) {
            puVar14 = (undefined4 *)*puVar19;
            if (-1 < iVar23) {
              puVar14 = puVar19;
            }
            iVar23 = unnamed_function_14743(puVar14,puVar18,iVar5);
            iVar22 = iVar21;
            if (iVar23 == 0) break;
          }
          iVar21 = iVar21 + 0xc;
          iVar22 = iVar13;
        } while (iVar13 != iVar21);
      }
      if (iVar13 != iVar22) {
        iVar3 = iVar22 / 0xc;
      }
      if (iVar6 < iVar3) {
        if (*(char *)((int)param3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar10);
          *(undefined4 *)((int)param3 + -4) = 0;
          *puVar10 = 0;
        }
        *(undefined4 *)((int)param3 + -4) = *(undefined4 *)((int)param2 + -4);
        *puVar10 = *puVar11;
        *(undefined1 *)((int)param2 + -1) = 0;
        *(undefined1 *)puVar11 = 0;
        param2 = puVar11;
        param3 = puVar10;
        iVar16 = iRam001e2638;
        iVar3 = iRam001e263c;
      }
      else {
        if (*(char *)((int)param3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar10);
          *(undefined4 *)((int)param3 + -4) = 0;
          *puVar10 = 0;
        }
        *(undefined4 *)((int)param3 + -4) = *(undefined4 *)((int)puVar9 + -4);
        *puVar10 = *puVar12;
        *(undefined1 *)((int)puVar9 + -1) = 0;
        *(undefined1 *)puVar12 = 0;
        puVar9 = puVar12;
        param3 = puVar10;
        iVar16 = iRam001e2638;
        iVar3 = iRam001e263c;
      }
      goto joined_r0x802ba40a;
    }
    iVar3 = 0;
    do {
      puVar11 = (undefined8 *)((int)puVar9 + iVar3 + -0xc);
      puVar12 = (undefined8 *)(iVar3 + (int)puVar10);
      if (*(char *)((int)puVar12 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar12);
        *(undefined4 *)(puVar12 + 1) = 0;
        *puVar12 = 0;
      }
      *(undefined4 *)(puVar12 + 1) = *(undefined4 *)((int)puVar9 + iVar3 + -4);
      *puVar12 = *puVar11;
      *(undefined1 *)((int)puVar9 + iVar3 + -1) = 0;
      *(undefined1 *)puVar11 = 0;
      iVar3 = iVar3 + -0xc;
    } while ((undefined8 *)((int)puVar9 + iVar3) != param7);
  }
code_r0x802ba6a1:
  if ((param7 != (undefined8 *)0x0) && (uVar4 != 0)) {
    uVar2 = 0;
    do {
      if (*(char *)((int)param7 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param7);
      }
      param7 = (undefined8 *)((int)param7 + 0xc);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  return;
}



/* F2654   WASM index 2654  Address 0x802ba74e */

uint unnamed_function_2654(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar7 = iRam001e263c;
  iVar1 = iRam001e2638;
  iVar8 = 0;
  iVar3 = iRam001e263c * 0xc;
  if (iRam001e263c == 0) {
    iVar10 = 0;
  }
  else {
    iVar8 = (int)*(char *)((int)param1 + 0xb);
    piVar4 = (int *)*param1;
    if (-1 < iVar8) {
      piVar4 = param1;
    }
    iVar10 = param1[1];
    if (-1 < iVar8) {
      iVar10 = iVar8;
    }
    iVar8 = 0;
    do {
      puVar6 = (undefined4 *)(iVar8 + iVar1);
      iVar9 = (int)*(char *)((int)puVar6 + 0xb);
      iVar2 = puVar6[1];
      if (-1 < iVar9) {
        iVar2 = iVar9;
      }
      if (iVar10 == iVar2) {
        puVar5 = (undefined4 *)*puVar6;
        if (-1 < iVar9) {
          puVar5 = puVar6;
        }
        iVar9 = unnamed_function_14743(puVar5,piVar4,iVar10);
        iVar2 = iVar8;
        if (iVar9 == 0) break;
      }
      iVar8 = iVar8 + 0xc;
      iVar2 = iVar3;
    } while (iVar3 != iVar8);
    iVar8 = iVar7;
    if (iVar2 != iVar3) {
      iVar8 = iVar2 / 0xc;
    }
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    piVar4 = (int *)*param2;
    if (-1 < iVar10) {
      piVar4 = param2;
    }
    iVar2 = param2[1];
    if (-1 < iVar10) {
      iVar2 = iVar10;
    }
    iVar9 = 0;
    do {
      puVar6 = (undefined4 *)(iVar9 + iVar1);
      iVar11 = (int)*(char *)((int)puVar6 + 0xb);
      iVar10 = puVar6[1];
      if (-1 < iVar11) {
        iVar10 = iVar11;
      }
      if (iVar2 == iVar10) {
        puVar5 = (undefined4 *)*puVar6;
        if (-1 < iVar11) {
          puVar5 = puVar6;
        }
        iVar11 = unnamed_function_14743(puVar5,piVar4,iVar2);
        iVar10 = iVar9;
        if (iVar11 == 0) break;
      }
      iVar9 = iVar9 + 0xc;
      iVar10 = iVar3;
    } while (iVar3 != iVar9);
  }
  if (iVar10 != iVar3) {
    iVar7 = iVar10 / 0xc;
  }
  return (uint)(iVar8 < iVar7);
}



/* F2655   WASM index 2655  Address 0x802ba882 */

void unnamed_function_2655
               (undefined8 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4,
               undefined8 *param5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar2 = iRam001e263c;
  iVar1 = iRam001e2638;
  do {
    if (param1 == param2) {
      iRam001e2638 = iVar1;
      iRam001e263c = iVar2;
      return;
    }
    iRam001e2638 = iVar1;
    iRam001e263c = iVar2;
    if (param3 == param4) {
      iVar2 = 0;
      do {
        puVar5 = (undefined8 *)(iVar2 + (int)param5);
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar5);
          *(undefined4 *)(puVar5 + 1) = 0;
          *puVar5 = 0;
        }
        puVar8 = (undefined8 *)((int)param1 + iVar2);
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar8 + 1);
        *puVar5 = *puVar8;
        *(undefined1 *)((int)puVar8 + 0xb) = 0;
        *(undefined1 *)puVar8 = 0;
        iVar2 = iVar2 + 0xc;
      } while ((undefined8 *)((int)puVar8 + 0xc) != param2);
      return;
    }
    iVar4 = 0;
    iVar6 = iVar2 * 0xc;
    if (iVar2 == 0) {
      iVar10 = 0;
    }
    else {
      iVar4 = 0;
      iVar10 = (int)*(char *)((int)param3 + 0xb);
      puVar5 = *(undefined8 **)param3;
      if (-1 < iVar10) {
        puVar5 = param3;
      }
      iVar3 = *(int *)((int)param3 + 4);
      if (-1 < iVar10) {
        iVar3 = iVar10;
      }
      do {
        puVar9 = (undefined4 *)(iVar4 + iVar1);
        iVar11 = (int)*(char *)((int)puVar9 + 0xb);
        iVar10 = puVar9[1];
        if (-1 < iVar11) {
          iVar10 = iVar11;
        }
        if (iVar3 == iVar10) {
          puVar7 = (undefined4 *)*puVar9;
          if (-1 < iVar11) {
            puVar7 = puVar9;
          }
          iVar11 = unnamed_function_14743(puVar7,puVar5,iVar3);
          iVar10 = iVar4;
          if (iVar11 == 0) break;
        }
        iVar4 = iVar4 + 0xc;
        iVar10 = iVar6;
      } while (iVar6 != iVar4);
      iVar4 = iVar2;
      if (iVar10 != iVar6) {
        iVar4 = iVar10 / 0xc;
      }
      iVar3 = 0;
      iVar10 = (int)*(char *)((int)param1 + 0xb);
      puVar5 = *(undefined8 **)param1;
      if (-1 < iVar10) {
        puVar5 = param1;
      }
      iVar11 = *(int *)((int)param1 + 4);
      if (-1 < iVar10) {
        iVar11 = iVar10;
      }
      do {
        puVar9 = (undefined4 *)(iVar3 + iVar1);
        iVar12 = (int)*(char *)((int)puVar9 + 0xb);
        iVar10 = puVar9[1];
        if (-1 < iVar12) {
          iVar10 = iVar12;
        }
        if (iVar11 == iVar10) {
          puVar7 = (undefined4 *)*puVar9;
          if (-1 < iVar12) {
            puVar7 = puVar9;
          }
          iVar12 = unnamed_function_14743(puVar7,puVar5,iVar11);
          iVar10 = iVar3;
          if (iVar12 == 0) break;
        }
        iVar3 = iVar3 + 0xc;
        iVar10 = iVar6;
      } while (iVar6 != iVar3);
    }
    if (iVar10 != iVar6) {
      iVar2 = iVar10 / 0xc;
    }
    if (iVar4 < iVar2) {
      if (*(char *)((int)param5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param5);
        *(undefined4 *)(param5 + 1) = 0;
        *param5 = 0;
      }
      *(undefined4 *)(param5 + 1) = *(undefined4 *)(param3 + 1);
      *param5 = *param3;
      *(undefined1 *)((int)param3 + 0xb) = 0;
      *(undefined1 *)param3 = 0;
      param3 = (undefined8 *)((int)param3 + 0xc);
    }
    else {
      if (*(char *)((int)param5 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param5);
        *(undefined4 *)(param5 + 1) = 0;
        *param5 = 0;
      }
      *(undefined4 *)(param5 + 1) = *(undefined4 *)(param1 + 1);
      *param5 = *param1;
      *(undefined1 *)((int)param1 + 0xb) = 0;
      *(undefined1 *)param1 = 0;
      param1 = (undefined8 *)((int)param1 + 0xc);
    }
    param5 = (undefined8 *)((int)param5 + 0xc);
    iVar2 = iRam001e263c;
    iVar1 = iRam001e2638;
  } while( true );
}



/* F2656   WASM index 2656  Address 0x802baafc */

void unnamed_function_2656(undefined4 *param1,int *param2,char *param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *apuStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 *apuStack_34 [2];
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 (*pauStack_24) [16];
  longlong lStack_20;
  undefined1 auStack_18 [4];
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*param3 == '\0') {
    uVar5 = *(undefined4 *)(param3 + 4);
    iVar8 = *(int *)(param3 + 8);
    uVar3 = *(undefined8 *)(param3 + 4);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b638;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    uStack_10 = uVar3;
    uStack_8 = uVar5;
    iStack_4 = iVar8;
    unnamed_function_258(param1,&uStack_10);
  }
  else {
    puVar4 = (undefined4 *)*param2;
    pauStack_24 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_24[1][5] = 0;
    auVar1._13_3_ = uRam00144332;
    auVar1._0_13_ = auRam00144325;
    *pauStack_24 = auVar1;
    *(ulonglong *)(*pauStack_24 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    lStack_20 = -0x7fffffdfffffffeb;
    uVar5 = *puVar4;
    piVar6 = (int *)puVar4[1];
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    iStack_28 = 0x18ab04;
    uStack_2c = 0xa4b;
    apuStack_34[0] = (undefined4 *)export::_Znwm(8);
    apuStack_34[0][1] = piVar6;
    *apuStack_34[0] = uVar5;
    if ((piVar6 != (int *)0x0) && (piVar6[1] == -1)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar8 = piVar6[2];
      if ((iVar8 == 0) || (piVar6[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    unnamed_function_2164(auStack_18,&pauStack_24,apuStack_34);
    if (*(uint *)(iStack_28 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_28 + 4) * 4))(apuStack_34[0]);
    }
    if (lStack_20 < 0) {
      unnamed_function_14769(pauStack_24);
    }
    pauStack_24 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_24[1][5] = 0;
    auVar2._13_3_ = uRam00144332;
    auVar2._0_13_ = auRam00144325;
    *pauStack_24 = auVar2;
    *(ulonglong *)(*pauStack_24 + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    lStack_20 = -0x7fffffdfffffffeb;
    unnamed_function_3595(&uStack_3c,&pauStack_24);
    if (lStack_20 < 0) {
      unnamed_function_14769(pauStack_24);
    }
    piVar6 = piStack_38;
    uVar5 = *puVar4;
    piVar7 = (int *)puVar4[1];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (piStack_38 != (int *)0x0) {
      piStack_38[1] = piStack_38[1] + 1;
    }
    iStack_40 = 0x18ab94;
    uStack_44 = 0xa4c;
    apuStack_4c[0] = (undefined4 *)export::_Znwm(0x10);
    apuStack_4c[0][1] = piVar7;
    *apuStack_4c[0] = uVar5;
    if (piVar7 == (int *)0x0) {
      apuStack_4c[0][3] = piVar6;
      apuStack_4c[0][2] = uStack_3c;
    }
    else {
      piVar7[1] = piVar7[1] + 1;
      apuStack_4c[0][3] = piVar6;
      apuStack_4c[0][2] = uStack_3c;
      iVar8 = piVar7[1];
      piVar7[1] = iVar8 + -1;
      if (iVar8 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
        iVar8 = piVar7[2];
        if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
    }
    unnamed_function_2659(param1,auStack_18,apuStack_4c);
    if (*(uint *)(iStack_40 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(apuStack_4c[0]);
    }
    if ((piStack_38 != (int *)0x0) &&
       (iVar8 = piStack_38[1], piStack_38[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_38 + 8) * 4))(piStack_38);
      iVar8 = piStack_38[2];
      if ((iVar8 == 0) || (piStack_38[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_38 + 0x10) * 4))(piStack_38);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar8 = piStack_14[1], piStack_14[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar8 = piStack_14[2];
      if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
  }
  return;
}



/* F2657   WASM index 2657  Address 0x802baf1d */

undefined4 unnamed_function_2657(undefined4 *param1,int param2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param1;
  iVar1 = unnamed_function_172(param2 + 0xc,*piVar3 + 0x14);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x14) == '\0')) {
    uVar2 = unnamed_function_2662(*piVar3,param2,1);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* F2658   WASM index 2658  Address 0x802baf56 */

void unnamed_function_2658(undefined4 param1,int *param2,undefined1 *param3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar2 = (undefined4 *)*param2;
  uVar3 = *puVar2;
  piVar4 = (int *)puVar2[1];
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  iStack_4 = 0x18ab84;
  uStack_8 = 0xa51;
  uVar1 = *param3;
  apuStack_10[0] = (undefined4 *)export::_Znwm(0xc);
  apuStack_10[0][1] = piVar4;
  *apuStack_10[0] = uVar3;
  if (piVar4 == (int *)0x0) {
    *(undefined1 *)(apuStack_10[0] + 2) = uVar1;
  }
  else {
    piVar4[1] = piVar4[1] + 1;
    *(undefined1 *)(apuStack_10[0] + 2) = uVar1;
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
  unnamed_function_2659(param1,puVar2 + 2,apuStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
  }
  return;
}



/* F2659   WASM index 2659  Address 0x802bb060 */

void unnamed_function_2659(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x3c);
  *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
  *(undefined8 *)(puVar2 + 1) = 1;
  *puVar2 = 0x17b638;
  param1[1] = puVar2;
  puVar11 = puVar2 + 3;
  *param1 = puVar11;
  uVar4 = param3[2];
  uVar5 = *param3;
  uVar6 = param3[1];
  puVar7 = (uint *)param3[3];
  if (*puVar7 != 0) {
    uVar5 = (**(code **)((ulonglong)*puVar7 * 4))(uVar5);
  }
  iVar1 = 0x18ab34;
  iStack_14 = 0x18ab34;
  uStack_18 = 0xa4d;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar6;
  puStack_20[2] = uVar5;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar11;
  puStack_20[5] = puVar7;
  puStack_20[4] = uVar4;
  uVar8 = puVar7[1];
  pcVar9 = (char *)*param2;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\0') {
      unnamed_function_2661(puStack_20,pcVar9 + 2);
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x14) == *(int *)(pcVar9 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x10) + *(int *)(pcVar9 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x14) = (int)puVar3 - *(int *)(pcVar9 + 0x10) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar8 == 0) {
    puVar10 = puVar7;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(uVar5);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18ab44;
  iStack_24 = 0x18ab44;
  uStack_28 = 0xa4e;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar11;
  pcVar9 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar9 == '\x01') {
    if (pcVar9[1] == '\x01') {
      if (pcVar9[0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar9 + 4),*(undefined4 *)(pcVar9 + 8));
      }
      else {
        iStack_8 = *(int *)(pcVar9 + 0xc);
        uStack_10 = *(undefined8 *)(pcVar9 + 4);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar9 + 0x20) == *(int *)(pcVar9 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar9 + 0x1c,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar9 + 0x1c) + *(int *)(pcVar9 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ab44;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa4e;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar9 + 0x20) = (int)puVar3 - *(int *)(pcVar9 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F2660   WASM index 2660  Address 0x802bb387 */

void unnamed_function_2660(undefined4 *param1,undefined4 param2)

{
  unnamed_function_2661(*param1,param2);
  return;
}



/* F2661   WASM index 2661  Address 0x802bb395 */

void unnamed_function_2661(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  (**(code **)((ulonglong)(uint)param1[4] * 4))(&pcStack_18,param1 + 2,param2);
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iStack_1c = 0x18ab14;
  uStack_20 = 0xa4f;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      iVar5 = *(int *)(pcStack_18 + 8);
      uStack_40 = *(undefined8 *)(pcStack_18 + 4);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      uStack_10 = uStack_40;
      unnamed_function_258(puStack_28,&uStack_40);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x1c) == *(int *)(pcStack_18 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x18,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x18) + *(int *)(pcStack_18 + 0x1c) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18ab24;
  iStack_2c = 0x18ab24;
  uStack_30 = 0xa50;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x17] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0xc),*(undefined4 *)(pcStack_18 + 0x10));
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x14);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0xc);
      }
      unnamed_function_275(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x28) == *(int *)(pcStack_18 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x24,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x24) + *(int *)(pcStack_18 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18ab24;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0xa50;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x28) = (int)puVar3 - *(int *)(pcStack_18 + 0x24) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
  }
  if ((piStack_14 != (int *)0x0) && (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar5 = piStack_14[2];
    if ((iVar5 == 0) || (piStack_14[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F2662   WASM index 2662  Address 0x802bb6a2 */

uint unnamed_function_2662(int param1,int *param2,int param3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int param2_00;
  undefined4 ****param1_00;
  int iVar4;
  int iVar5;
  int *param2_01;
  int iVar6;
  undefined4 auStack_18 [2];
  char cStack_d;
  undefined4 ***pppuStack_c;
  int iStack_8;
  char cStack_1;
  
  iVar2 = unnamed_function_172(param2 + 3,param1 + 8);
  if (iVar2 == 0) {
    if (param3 == 0) {
      uVar1 = 0;
      goto code_r0x802bb7c8;
    }
  }
  else {
    uVar1 = (uint)*(byte *)(iVar2 + 0x14);
    if ((param3 == 0) || ((*(byte *)(iVar2 + 0x14) & 1) != 0)) goto code_r0x802bb7c8;
  }
  if (param2[1] == 0) {
    uVar1 = 0;
  }
  else {
    param2_00 = *param2;
    iVar2 = param2[1] * 0xc;
    do {
      iVar2 = iVar2 + -0xc;
      unnamed_function_2562(auStack_18,param2_00,0x167308);
      unnamed_function_2563(&pppuStack_c,auStack_18);
      uVar1 = 0;
      iVar4 = (int)cStack_1;
      iVar3 = iStack_8;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      iVar6 = (int)*(char *)(param1 + 0x1f);
      iVar5 = *(int *)(param1 + 0x18);
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      if (iVar3 == iVar5) {
        param1_00 = (undefined4 ****)pppuStack_c;
        if (-1 < iVar4) {
          param1_00 = &pppuStack_c;
        }
        param2_01 = (int *)*(int *)(param1 + 0x14);
        if (-1 < iVar6) {
          param2_01 = (int *)(param1 + 0x14);
        }
        iVar3 = unnamed_function_14743(param1_00,param2_01,iVar3);
        uVar1 = (uint)(iVar3 == 0);
      }
      if (iVar4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(auStack_18[0]);
      }
      param2_00 = param2_00 + 0xc;
    } while ((uVar1 | iVar2 == 0) != 1);
  }
code_r0x802bb7c8:
  return uVar1 & 1;
}



/* F2663   WASM index 2663  Address 0x802bb7d7 */

void unnamed_function_2663(undefined4 *param1,int *param2,byte *param3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined1 (*pauStack_1c) [16];
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar6 = (undefined4 *)*param2;
  if ((*(char *)(puVar6 + 2) == '\0') && ((*param3 & 1) != 0)) {
    puVar6 = (undefined4 *)export::_Znwm(0x3c);
    *puVar6 = 0x17b638;
    *(undefined8 *)(puVar6 + 1) = 0;
    *(undefined1 (*) [16])(puVar6 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar6 + 0xb) = ZEXT816(0);
    param1[1] = puVar6;
    *param1 = puVar6 + 3;
    pauStack_1c = (undefined1 (*) [16])0x0;
    uStack_18 = 0;
    uStack_48 = 0;
    unnamed_function_258(param1,&uStack_48);
  }
  else {
    puVar4 = (undefined4 *)export::_Znwm(0x3c);
    *puVar4 = 0x17b638;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 0xb) = ZEXT816(0);
    param1[1] = puVar4;
    puVar10 = puVar4 + 3;
    *param1 = puVar10;
    pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_1c[1][5] = 0;
    auVar1._13_3_ = uRam00144332;
    auVar1._0_13_ = auRam00144325;
    *pauStack_1c = auVar1;
    *(ulonglong *)(*pauStack_1c + 0xd) = CONCAT53(uRam00144335,uRam00144332);
    uStack_18 = 0x15;
    iStack_14 = -0x7fffffe0;
    unnamed_function_2637(&pcStack_10,&pauStack_1c);
    uVar7 = *puVar6;
    piVar8 = (int *)puVar6[1];
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    puVar4[1] = puVar4[1] + 1;
    iStack_24 = 0x18ab64;
    uStack_28 = 0xa52;
    puStack_30 = (undefined4 *)export::_Znwm(0x10);
    puStack_30[1] = piVar8;
    *puStack_30 = uVar7;
    if (piVar8 == (int *)0x0) {
      puStack_30[3] = puVar4;
      puStack_30[2] = puVar10;
    }
    else {
      piVar8[1] = piVar8[1] + 1;
      puStack_30[3] = puVar4;
      puStack_30[2] = puVar10;
      iVar9 = piVar8[1];
      piVar8[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar9 = piVar8[2];
        if ((iVar9 == 0) || (piVar8[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
    }
    pcVar2 = pcStack_10;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        (**(code **)((ulonglong)uStack_28 * 4))(&puStack_30,pcStack_10 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_30);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *puVar5 = CONCAT44(uStack_2c,puStack_30);
        *(uint *)(puVar5 + 1) = uStack_28;
        *(int *)((int)puVar5 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar2 + 0x1c) = (int)puVar5 - *(int *)(pcVar2 + 0x18) >> 4;
    }
    uVar7 = *param1;
    iVar9 = param1[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    iVar3 = 0x18ab74;
    iStack_34 = 0x18ab74;
    uStack_38 = 0xa53;
    puStack_40 = (undefined4 *)export::_Znwm(8);
    puStack_40[1] = iVar9;
    *puStack_40 = uVar7;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\x01') {
        uStack_50 = 0;
        uStack_8 = 0;
        unnamed_function_258(puStack_40,&uStack_50);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x28) == *(int *)(pcStack_10 + 0x2c)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x24,&puStack_40);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcStack_10 + 0x24) + *(int *)(pcStack_10 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x18ab74;
        *puVar5 = CONCAT44(uStack_3c,puStack_40);
        *(undefined4 *)(puVar5 + 1) = 0xa53;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcStack_10 + 0x28) = (int)puVar5 - *(int *)(pcStack_10 + 0x24) >> 4;
      iVar3 = iStack_34;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_40);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
    }
    if ((piStack_c != (int *)0x0) && (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar9 = piStack_c[2];
      if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if (iStack_14 < 0) {
      unnamed_function_14769(pauStack_1c);
    }
  }
  return;
}



/* F2664   WASM index 2664  Address 0x802bbc72 */

void unnamed_function_2664(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *param2_00;
  int iVar8;
  undefined8 auStack_80 [3];
  undefined8 uStack_68;
  int iStack_60;
  undefined4 auStack_58 [2];
  char cStack_4d;
  undefined8 uStack_4c;
  char cStack_41;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  piVar4 = (int *)*param1;
  if (*param2 == 0) {
    uStack_38 = 0;
    uStack_10 = 0;
    unnamed_function_258(piVar4 + 2,&uStack_38);
  }
  else {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (*param2,0x144325);
    iVar2 = unnamed_function_172(*param2 + 0x20,*piVar4 + 0x14);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*param2 + 0x18);
      if (iVar2 != 0) {
        puVar3 = *(undefined8 **)(*param2 + 0x14);
        puVar5 = puVar3 + iVar2 * 3;
        do {
          if (*(char *)((int)puVar3 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_68,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
          }
          else {
            iStack_60 = *(int *)(puVar3 + 1);
            uStack_68 = *puVar3;
          }
          unnamed_function_2562(auStack_58,&uStack_68,0x167308);
          unnamed_function_2563(&uStack_4c,auStack_58);
          if (cStack_4d < '\0') {
            unnamed_function_14769(auStack_58[0]);
          }
          if (iStack_60 < 0) {
            unnamed_function_14769((undefined4)uStack_68);
          }
          iVar6 = (int)cStack_41;
          iVar2 = uStack_4c._4_4_;
          if (-1 < iVar6) {
            iVar2 = iVar6;
          }
          puVar7 = (undefined4 *)*piVar4;
          iVar8 = (int)*(char *)((int)puVar7 + 0x1f);
          iVar1 = puVar7[6];
          if (-1 < iVar8) {
            iVar1 = iVar8;
          }
          if (iVar2 == iVar1) {
            param1_00 = (undefined8 *)uStack_4c;
            if (-1 < iVar6) {
              param1_00 = &uStack_4c;
            }
            param2_00 = (undefined4 *)puVar7[5];
            if (-1 < iVar8) {
              param2_00 = puVar7 + 5;
            }
            iVar2 = unnamed_function_14743(param1_00,param2_00,iVar2);
            if (iVar2 == 0) {
              unnamed_function_2551(&piStack_18,*puVar7,param2,puVar3,puVar7 + 8);
              if (cStack_41 < '\0') {
                unnamed_function_14769((undefined8 *)uStack_4c);
              }
              goto code_r0x802bbed5;
            }
          }
          if (iVar6 < 0) {
            unnamed_function_14769((undefined8 *)uStack_4c);
          }
          puVar3 = puVar3 + 3;
        } while (puVar3 != puVar5);
      }
      piStack_14 = (int *)export::_Znwm(0x3c);
      *piStack_14 = 0x17b638;
      piStack_14[1] = 0;
      piStack_14[2] = 0;
      *(undefined1 (*) [16])(piStack_14 + 3) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 7) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_14 + 0xb) = ZEXT816(0);
      piStack_18 = piStack_14 + 3;
      uStack_4c = 0;
      auStack_80[0] = 0;
      unnamed_function_258(&piStack_18,auStack_80);
    }
    else {
      puVar7 = (undefined4 *)*piVar4;
      unnamed_function_2551(&piStack_18,*puVar7,param2,puVar7 + 5,puVar7 + 8);
    }
code_r0x802bbed5:
    iVar2 = piVar4[2];
    iVar6 = piVar4[3];
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    iVar1 = 0x18ab54;
    iStack_1c = 0x18ab54;
    uStack_20 = 0xa54;
    piStack_28 = (int *)export::_Znwm(8);
    piVar4 = piStack_18;
    piStack_28[1] = iVar6;
    *piStack_28 = iVar2;
    if ((char)*piStack_18 == '\x01') {
      if (*(char *)((int)piStack_18 + 1) == '\0') {
        iStack_8 = piStack_18[1];
        iStack_4 = piStack_18[2];
        uStack_30 = *(undefined8 *)(piStack_18 + 1);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(piStack_28,&uStack_30);
      }
    }
    else {
      if (piStack_18[7] == piStack_18[8]) {
        puVar3 = (undefined8 *)unnamed_function_180(piStack_18 + 6,&piStack_28);
      }
      else {
        puVar3 = (undefined8 *)(piStack_18[6] + piStack_18[7] * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x18ab54;
        *puVar3 = CONCAT44(uStack_24,piStack_28);
        *(undefined4 *)(puVar3 + 1) = 0xa54;
        iStack_1c = 0x1743cc;
        uStack_20 = 0;
        puVar3 = puVar3 + 2;
      }
      piVar4[7] = (int)puVar3 - piVar4[6] >> 4;
      iVar1 = iStack_1c;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_28);
    }
    piVar4 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F2665   WASM index 2665  Address 0x802bc072 */

void unnamed_function_2665(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *param2_00;
  int *param1_00;
  int iVar4;
  int *piVar5;
  int *param2_01;
  undefined4 *puVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  param2_00 = (int *)*param1;
  param1_00 = (int *)*param2;
  if (param1_00 == (int *)0x0) {
    unnamed_function_2650(&pcStack_10,param2_00);
    iVar2 = param2_00[5];
    iVar4 = param2_00[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iVar1 = 0x18abb4;
    iStack_14 = 0x18abb4;
    uStack_18 = 0xa57;
    piStack_20 = (int *)export::_Znwm(8);
    piStack_20[1] = iVar4;
    *piStack_20 = iVar2;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        uStack_8 = *(undefined4 *)(pcStack_10 + 4);
        iStack_4 = *(int *)(pcStack_10 + 8);
        uStack_40 = *(undefined8 *)(pcStack_10 + 4);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(piStack_20,&uStack_40);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&piStack_20);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x18abb4;
        *puVar3 = CONCAT44(uStack_1c,piStack_20);
        *(undefined4 *)(puVar3 + 1) = 0xa57;
        iStack_14 = 0x1743cc;
        uStack_18 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_10 + 0x1c) = (int)puVar3 - *(int *)(pcStack_10 + 0x18) >> 4;
      iVar1 = iStack_14;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_20);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  else {
    piVar5 = param2_00 + 2;
    if (param1_00 != piVar5) {
      iVar2 = (int)*(char *)((int)param2_00 + 0x13);
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        param2_01 = (int *)param2_00[2];
        if (-1 < iVar2) {
          param2_01 = piVar5;
        }
        iVar4 = param2_00[3];
        if (-1 < iVar2) {
          iVar4 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_01,iVar4);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,param2_00[2],param2_00[3]);
      }
      else {
        param1_00[2] = param2_00[4];
        *(undefined8 *)param1_00 = *(undefined8 *)piVar5;
      }
    }
    iVar2 = unnamed_function_172(*param2 + 0x20,*param2_00 + 8);
    if (iVar2 == 0) {
      unnamed_function_2650(&pcStack_10,param2_00);
    }
    else {
      puVar6 = (undefined4 *)*param2_00;
      unnamed_function_2551(&pcStack_10,*puVar6,param2,puVar6 + 2,puVar6 + 8);
    }
    iVar2 = param2_00[5];
    iVar4 = param2_00[6];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    iVar1 = 0x18abc4;
    iStack_24 = 0x18abc4;
    uStack_28 = 0xa58;
    piStack_30 = (int *)export::_Znwm(8);
    piStack_30[1] = iVar4;
    *piStack_30 = iVar2;
    if (*pcStack_10 == '\x01') {
      if (pcStack_10[1] == '\0') {
        uStack_8 = *(undefined4 *)(pcStack_10 + 4);
        iStack_4 = *(int *)(pcStack_10 + 8);
        uStack_38 = *(undefined8 *)(pcStack_10 + 4);
        if (iStack_4 != 0) {
          *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
        }
        unnamed_function_258(piStack_30,&uStack_38);
      }
    }
    else {
      if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&piStack_30);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar3 + 0xc) = 0x18abc4;
        *puVar3 = CONCAT44(uStack_2c,piStack_30);
        *(undefined4 *)(puVar3 + 1) = 0xa58;
        iStack_24 = 0x1743cc;
        uStack_28 = 0;
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_10 + 0x1c) = (int)puVar3 - *(int *)(pcStack_10 + 0x18) >> 4;
      iVar1 = iStack_24;
    }
    if (*(uint *)(iVar1 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(piStack_30);
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar2 = piStack_c[2];
      if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
  }
  return;
}



/* F2666   WASM index 2666  Address 0x802bc471 */

void unnamed_function_2666(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = *param1;
  unnamed_function_2650(&pcStack_10,iVar3);
  uVar4 = *(undefined4 *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar1 = 0x18abe4;
  iStack_14 = 0x18abe4;
  uStack_18 = 0xa59;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = iVar3;
  *puStack_20 = uVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      uStack_8 = *(undefined4 *)(pcStack_10 + 4);
      iStack_4 = *(int *)(pcStack_10 + 8);
      uStack_28 = *(undefined8 *)(pcStack_10 + 4);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      unnamed_function_258(puStack_20,&uStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18abe4;
      *puVar2 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar2 + 1) = 0xa59;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_10 + 0x1c) = (int)puVar2 - *(int *)(pcStack_10 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F2667   WASM index 2667  Address 0x802bc627 */

undefined4 unnamed_function_2667(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  
  uVar1 = unnamed_function_2662
                    (*(undefined4 *)*param1,param2,(uint)*(byte *)((undefined4 *)*param1 + 2));
  return uVar1;
}



/* F2668   WASM index 2668  Address 0x802bc63f */

void unnamed_function_2668(undefined4 *param1,int *param2,char *param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param2_00;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined8 uStack_30;
  int iStack_28;
  undefined1 uStack_24;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param2_00 = (undefined4 *)*param2;
  if (*param3 == '\0') {
    unnamed_function_2647(param1,param2_00);
  }
  else {
    puVar2 = (undefined4 *)export::_Znwm(0x3c);
    *puVar2 = 0x17b638;
    *(undefined8 *)(puVar2 + 1) = 0;
    *(undefined1 (*) [16])(puVar2 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 0xb) = ZEXT816(0);
    param1[1] = puVar2;
    puVar6 = puVar2 + 3;
    *param1 = puVar6;
    unnamed_function_2637(&pcStack_8,param2_00 + 2);
    uStack_38 = *param2_00;
    piStack_34 = (int *)param2_00[1];
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    if (*(char *)((int)param2_00 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_30,param2_00[2],param2_00[3]);
    }
    else {
      iStack_28 = param2_00[4];
      uStack_30 = *(undefined8 *)(param2_00 + 2);
    }
    puVar2[1] = puVar2[1] + 1;
    uStack_20 = CONCAT44(puVar2,puVar6);
    iStack_c = 0x18ac64;
    uStack_10 = 0xa5c;
    uStack_24 = *(undefined1 *)(param2_00 + 5);
    puStack_18 = (undefined4 *)export::_Znwm(0x20);
    *puStack_18 = uStack_38;
    puStack_18[1] = piStack_34;
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_18 + 2,(undefined4)uStack_30,uStack_30._4_4_);
    }
    else {
      puStack_18[4] = iStack_28;
      *(undefined8 *)(puStack_18 + 2) = uStack_30;
    }
    pcVar1 = pcStack_8;
    *(undefined1 *)(puStack_18 + 5) = uStack_24;
    *(undefined8 *)(puStack_18 + 6) = uStack_20;
    uStack_20 = 0;
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\0') {
        (**(code **)((ulonglong)uStack_10 * 4))(&puStack_18,pcStack_8 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x1c) == *(int *)(pcStack_8 + 0x20)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x18,&puStack_18);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x18) + *(int *)(pcStack_8 + 0x1c) * 0x10);
        *puVar3 = CONCAT44(uStack_14,puStack_18);
        *(uint *)(puVar3 + 1) = uStack_10;
        *(int *)((int)puVar3 + 0xc) = iStack_c;
        if (*(int *)(iStack_c + 4) != 0) {
          uStack_10 = 0;
          iStack_c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    uVar4 = *param2_00;
    piVar5 = (int *)param2_00[1];
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    puVar2[1] = puVar2[1] + 1;
    iStack_3c = 0x18ac84;
    uStack_40 = 0xa5d;
    puStack_48 = (undefined4 *)export::_Znwm(0x10);
    puStack_48[1] = piVar5;
    *puStack_48 = uVar4;
    if (piVar5 == (int *)0x0) {
      puStack_48[3] = puVar2;
      puStack_48[2] = puVar6;
    }
    else {
      piVar5[1] = piVar5[1] + 1;
      puStack_48[3] = puVar2;
      puStack_48[2] = puVar6;
      iVar7 = piVar5[1];
      piVar5[1] = iVar7 + -1;
      if (iVar7 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
    }
    if (*pcStack_8 == '\x01') {
      if (pcStack_8[1] == '\x01') {
        (**(code **)((ulonglong)uStack_40 * 4))(&puStack_48,pcStack_8 + 0xc);
      }
    }
    else {
      if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
        puVar3 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x24,&puStack_48);
      }
      else {
        puVar3 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
        *puVar3 = CONCAT44(uStack_44,puStack_48);
        *(uint *)(puVar3 + 1) = uStack_40;
        *(int *)((int)puVar3 + 0xc) = iStack_3c;
        if (*(int *)(iStack_3c + 4) != 0) {
          uStack_40 = 0;
          iStack_3c = 0x1743cc;
        }
        puVar3 = puVar3 + 2;
      }
      *(int *)(pcStack_8 + 0x28) = (int)puVar3 - *(int *)(pcStack_8 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (*(uint *)(iStack_c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(puStack_18);
    }
    piVar5 = uStack_20._4_4_;
    if ((uStack_20._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (iStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    piVar5 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar7 = piStack_4[2];
      if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
  }
  return;
}



/* F2669   WASM index 2669  Address 0x802bcb83 */

void unnamed_function_2669(int *param1,int *param2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int *param1_00;
  undefined8 *puVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 (*pauVar9) [16];
  byte *pbVar10;
  undefined4 *******param1_01;
  int iVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int *piVar14;
  int *param2_00;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *param2_01;
  undefined1 auVar18 [16];
  int iVar19;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  char *pcStack_38;
  int *piStack_34;
  char cStack_2d;
  undefined4 ******ppppppuStack_2c;
  int iStack_28;
  char cStack_21;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int *piStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar5 = (int *)*param1;
  param1_00 = (int *)*param2;
  if (param1_00 == (int *)0x0) {
    unnamed_function_2647(&pcStack_38,piVar5);
    iVar3 = piVar5[6];
    iVar11 = piVar5[7];
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    iVar2 = 0x18ac24;
    iStack_4 = 0x18ac24;
    uStack_8 = 0xa5e;
    piStack_10 = (int *)export::_Znwm(8);
    piStack_10[1] = iVar11;
    *piStack_10 = iVar3;
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\0') {
        ppppppuStack_2c = *(undefined4 *******)(pcStack_38 + 4);
        iStack_28 = *(int *)(pcStack_38 + 8);
        uStack_98 = *(undefined8 *)(pcStack_38 + 4);
        if (iStack_28 != 0) {
          *(int *)(iStack_28 + 4) = *(int *)(iStack_28 + 4) + 1;
        }
        unnamed_function_258(piStack_10,&uStack_98);
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
        puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&piStack_10);
      }
      else {
        puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
        *(undefined4 *)((int)puVar4 + 0xc) = 0x18ac24;
        *puVar4 = CONCAT44(uStack_c,piStack_10);
        *(undefined4 *)(puVar4 + 1) = 0xa5e;
        iStack_4 = 0x1743cc;
        uStack_8 = 0;
        puVar4 = puVar4 + 2;
      }
      *(int *)(pcStack_38 + 0x1c) = (int)puVar4 - *(int *)(pcStack_38 + 0x18) >> 4;
      iVar2 = iStack_4;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_10);
    }
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piStack_34[2];
      if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
      }
    }
  }
  else {
    piVar14 = piVar5 + 2;
    if (param1_00 != piVar14) {
      iVar3 = (int)*(char *)((int)piVar5 + 0x13);
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        param2_00 = (int *)piVar5[2];
        if (-1 < iVar3) {
          param2_00 = piVar14;
        }
        iVar11 = piVar5[3];
        if (-1 < iVar3) {
          iVar11 = iVar3;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,param2_00,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,piVar5[2],piVar5[3]);
      }
      else {
        param1_00[2] = piVar5[4];
        *(undefined8 *)param1_00 = *(undefined8 *)piVar14;
      }
    }
    iVar3 = unnamed_function_172(*param2 + 0x20,*piVar5 + 8);
    if (iVar3 == 0) {
      if ((char)piVar5[5] == '\x01') {
        iVar3 = *(int *)(*param2 + 0x18);
        if (iVar3 != 0) {
          puVar4 = *(undefined8 **)(*param2 + 0x14);
          puVar6 = puVar4 + iVar3 * 3;
          do {
            if (*(char *)((int)puVar4 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_58,*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4));
            }
            else {
              uStack_50 = *(int *)(puVar4 + 1);
              uStack_58 = *puVar4;
            }
            uVar15 = (uint)uStack_50._3_1_;
            uVar7 = uStack_58._4_4_;
            if (-1 < (int)uVar15) {
              uVar7 = uVar15;
            }
            if (uVar7 != 0) {
              pbVar8 = (byte *)uStack_58;
              if (-1 < (int)uVar15) {
                pbVar8 = (byte *)&uStack_58;
              }
              pbVar10 = pbVar8;
              if (0xf < uVar7) {
                uVar16 = uVar7 & 0xfffffff0;
                uVar15 = 0;
                do {
                  pauVar9 = (undefined1 (*) [16])(pbVar8 + uVar15);
                  auVar12 = *pauVar9;
                  auVar13[0] = auVar12[0] + 0xbf;
                  auVar13[1] = auVar12[1] + 0xbf;
                  auVar13[2] = auVar12[2] + 0xbf;
                  auVar13[3] = auVar12[3] + 0xbf;
                  auVar13[4] = auVar12[4] + 0xbf;
                  auVar13[5] = auVar12[5] + 0xbf;
                  auVar13[6] = auVar12[6] + 0xbf;
                  auVar13[7] = auVar12[7] + 0xbf;
                  auVar13[8] = auVar12[8] + 0xbf;
                  auVar13[9] = auVar12[9] + 0xbf;
                  auVar13[10] = auVar12[10] + 0xbf;
                  auVar13[0xb] = auVar12[0xb] + 0xbf;
                  auVar13[0xc] = auVar12[0xc] + 0xbf;
                  auVar13[0xd] = auVar12[0xd] + 0xbf;
                  auVar13[0xe] = auVar12[0xe] + 0xbf;
                  auVar13[0xf] = auVar12[0xf] + 0xbf;
                  auVar18._8_8_ = 0x1a1a1a1a1a1a1a1a;
                  auVar18._0_8_ = 0x1a1a1a1a1a1a1a1a;
                  auVar13 = i8x16_lt_u(auVar18,auVar13);
                  if ((auVar13[0] & 1) != 0) {
                    (*pauVar9)[0] = auVar12[0] | 0x20;
                  }
                  if ((auVar13[1] & 1) != 0) {
                    (*pauVar9)[1] = auVar12[1] | 0x20;
                  }
                  if ((auVar13[2] & 1) != 0) {
                    (*pauVar9)[2] = auVar12[2] | 0x20;
                  }
                  if ((auVar13[3] & 1) != 0) {
                    (*pauVar9)[3] = auVar12[3] | 0x20;
                  }
                  if ((auVar13[4] & 1) != 0) {
                    (*pauVar9)[4] = auVar12[4] | 0x20;
                  }
                  if ((auVar13[5] & 1) != 0) {
                    (*pauVar9)[5] = auVar12[5] | 0x20;
                  }
                  if ((auVar13[6] & 1) != 0) {
                    (*pauVar9)[6] = auVar12[6] | 0x20;
                  }
                  if ((auVar13[7] & 1) != 0) {
                    (*pauVar9)[7] = auVar12[7] | 0x20;
                  }
                  if ((auVar13[8] & 1) != 0) {
                    (*pauVar9)[8] = auVar12[8] | 0x20;
                  }
                  if ((auVar13[9] & 1) != 0) {
                    (*pauVar9)[9] = auVar12[9] | 0x20;
                  }
                  if ((auVar13[10] & 1) != 0) {
                    (*pauVar9)[10] = auVar12[10] | 0x20;
                  }
                  if ((auVar13[0xb] & 1) != 0) {
                    (*pauVar9)[0xb] = auVar12[0xb] | 0x20;
                  }
                  if ((auVar13[0xc] & 1) != 0) {
                    (*pauVar9)[0xc] = auVar12[0xc] | 0x20;
                  }
                  if ((auVar13[0xd] & 1) != 0) {
                    (*pauVar9)[0xd] = auVar12[0xd] | 0x20;
                  }
                  if ((auVar13[0xe] & 1) != 0) {
                    (*pauVar9)[0xe] = auVar12[0xe] | 0x20;
                  }
                  if ((auVar13[0xf] & 1) != 0) {
                    (*pauVar9)[0xf] = auVar12[0xf] | 0x20;
                  }
                  uVar15 = uVar15 + 0x10;
                } while (uVar16 != uVar15);
                pbVar10 = pbVar8 + uVar16;
                if (uVar7 == uVar16) goto code_r0x802bd25a;
              }
              do {
                if ((byte)(*pbVar10 + 0xbf) < 0x1a) {
                  *pbVar10 = *pbVar10 | 0x20;
                }
                pbVar10 = pbVar10 + 1;
              } while (pbVar10 != pbVar8 + uVar7);
            }
code_r0x802bd25a:
            iStack_40 = uStack_50;
            uStack_48 = uStack_58;
            uStack_58 = 0;
            uStack_50 = 0;
            unnamed_function_2562(&pcStack_38,&uStack_48,0x167308);
            unnamed_function_2563(&ppppppuStack_2c,&pcStack_38);
            if (cStack_2d < '\0') {
              unnamed_function_14769(pcStack_38);
            }
            if (iStack_40 < 0) {
              unnamed_function_14769((char *)uStack_48);
            }
            if (uStack_50 < 0) {
              unnamed_function_14769((byte *)uStack_58);
            }
            iVar11 = (int)cStack_21;
            iVar3 = iStack_28;
            if (-1 < iVar11) {
              iVar3 = iVar11;
            }
            puVar17 = (undefined4 *)*piVar5;
            iVar19 = (int)*(char *)((int)puVar17 + 0x1f);
            iVar2 = puVar17[6];
            if (-1 < iVar19) {
              iVar2 = iVar19;
            }
            if (iVar3 == iVar2) {
              param1_01 = (undefined4 *******)ppppppuStack_2c;
              if (-1 < iVar11) {
                param1_01 = &ppppppuStack_2c;
              }
              param2_01 = (undefined4 *)puVar17[5];
              if (-1 < iVar19) {
                param2_01 = puVar17 + 5;
              }
              iVar3 = unnamed_function_14743(param1_01,param2_01,iVar3);
              if (iVar3 == 0) {
                unnamed_function_2551(&uStack_48,*puVar17,param2,puVar4,puVar17 + 8);
                iVar3 = piVar5[6];
                iVar11 = piVar5[7];
                if (iVar11 != 0) {
                  *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
                }
                iVar2 = 0x18ac44;
                iStack_5c = 0x18ac44;
                uStack_60 = 0xa60;
                piStack_68 = (int *)export::_Znwm(8);
                piStack_68[1] = iVar11;
                *piStack_68 = iVar3;
                pcVar1 = (char *)uStack_48;
                if (*(char *)uStack_48 == '\x01') {
                  if (((char *)uStack_48)[1] == '\0') {
                    pcStack_38 = *(char **)((char *)uStack_48 + 4);
                    piStack_34 = *(int **)((char *)uStack_48 + 8);
                    uStack_88 = *(undefined8 *)((char *)uStack_48 + 4);
                    if (piStack_34 != (int *)0x0) {
                      piStack_34[1] = piStack_34[1] + 1;
                    }
                    unnamed_function_258(piStack_68,&uStack_88);
                  }
                }
                else {
                  if (*(int *)((char *)uStack_48 + 0x1c) == *(int *)((char *)uStack_48 + 0x20)) {
                    puVar4 = (undefined8 *)
                             unnamed_function_180((char *)uStack_48 + 0x18,&piStack_68);
                  }
                  else {
                    puVar4 = (undefined8 *)
                             (*(int *)((char *)uStack_48 + 0x18) +
                             *(int *)((char *)uStack_48 + 0x1c) * 0x10);
                    *(undefined4 *)((int)puVar4 + 0xc) = 0x18ac44;
                    *puVar4 = CONCAT44(uStack_64,piStack_68);
                    *(undefined4 *)(puVar4 + 1) = 0xa60;
                    iStack_5c = 0x1743cc;
                    uStack_60 = 0;
                    puVar4 = puVar4 + 2;
                  }
                  *(int *)(pcVar1 + 0x1c) = (int)puVar4 - *(int *)(pcVar1 + 0x18) >> 4;
                  iVar2 = iStack_5c;
                }
                if (*(uint *)(iVar2 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_68);
                }
                piVar5 = uStack_48._4_4_;
                if ((uStack_48._4_4_ != (int *)0x0) &&
                   (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
                  iVar3 = piVar5[2];
                  if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
                  }
                }
                if (-1 < cStack_21) {
                  return;
                }
                unnamed_function_14769(ppppppuStack_2c);
                return;
              }
            }
            if (iVar11 < 0) {
              unnamed_function_14769(ppppppuStack_2c);
            }
            puVar4 = puVar4 + 3;
          } while (puVar4 != puVar6);
        }
      }
      unnamed_function_2647(&pcStack_38,piVar5);
      iVar3 = piVar5[6];
      iVar11 = piVar5[7];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar2 = 0x18ac54;
      iStack_6c = 0x18ac54;
      uStack_70 = 0xa61;
      piStack_78 = (int *)export::_Znwm(8);
      piStack_78[1] = iVar11;
      *piStack_78 = iVar3;
      if (*pcStack_38 == '\x01') {
        if (pcStack_38[1] == '\0') {
          ppppppuStack_2c = *(undefined4 *******)(pcStack_38 + 4);
          iStack_28 = *(int *)(pcStack_38 + 8);
          uStack_90 = *(undefined8 *)(pcStack_38 + 4);
          if (iStack_28 != 0) {
            *(int *)(iStack_28 + 4) = *(int *)(iStack_28 + 4) + 1;
          }
          unnamed_function_258(piStack_78,&uStack_90);
        }
      }
      else {
        if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&piStack_78);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x18ac54;
          *puVar4 = CONCAT44(uStack_74,piStack_78);
          *(undefined4 *)(puVar4 + 1) = 0xa61;
          iStack_6c = 0x1743cc;
          uStack_70 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_38 + 0x1c) = (int)puVar4 - *(int *)(pcStack_38 + 0x18) >> 4;
        iVar2 = iStack_6c;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_78);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piStack_34[2];
        if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
    }
    else {
      puVar17 = (undefined4 *)*piVar5;
      unnamed_function_2551(&pcStack_38,*puVar17,param2,puVar17 + 2,puVar17 + 8);
      iVar3 = piVar5[6];
      iVar11 = piVar5[7];
      if (iVar11 != 0) {
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
      }
      iVar2 = 0x18ac34;
      iStack_14 = 0x18ac34;
      uStack_18 = 0xa5f;
      piStack_20 = (int *)export::_Znwm(8);
      piStack_20[1] = iVar11;
      *piStack_20 = iVar3;
      if (*pcStack_38 == '\x01') {
        if (pcStack_38[1] == '\0') {
          ppppppuStack_2c = *(undefined4 *******)(pcStack_38 + 4);
          iStack_28 = *(int *)(pcStack_38 + 8);
          uStack_80 = *(undefined8 *)(pcStack_38 + 4);
          if (iStack_28 != 0) {
            *(int *)(iStack_28 + 4) = *(int *)(iStack_28 + 4) + 1;
          }
          unnamed_function_258(piStack_20,&uStack_80);
        }
      }
      else {
        if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
          puVar4 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&piStack_20);
        }
        else {
          puVar4 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
          *(undefined4 *)((int)puVar4 + 0xc) = 0x18ac34;
          *puVar4 = CONCAT44(uStack_1c,piStack_20);
          *(undefined4 *)(puVar4 + 1) = 0xa5f;
          iStack_14 = 0x1743cc;
          uStack_18 = 0;
          puVar4 = puVar4 + 2;
        }
        *(int *)(pcStack_38 + 0x1c) = (int)puVar4 - *(int *)(pcStack_38 + 0x18) >> 4;
        iVar2 = iStack_14;
      }
      if (*(uint *)(iVar2 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(piStack_20);
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar3 = piStack_34[2];
        if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
    }
  }
  return;
}



/* F2670   WASM index 2670  Address 0x802bd6c4 */

void unnamed_function_2670(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  char *pcStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = *param1;
  unnamed_function_2647(&pcStack_10,iVar3);
  uVar4 = *(undefined4 *)(iVar3 + 8);
  iVar3 = *(int *)(iVar3 + 0xc);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  iVar1 = 0x18ac74;
  iStack_14 = 0x18ac74;
  uStack_18 = 0xa62;
  puStack_20 = (undefined4 *)export::_Znwm(8);
  puStack_20[1] = iVar3;
  *puStack_20 = uVar4;
  if (*pcStack_10 == '\x01') {
    if (pcStack_10[1] == '\0') {
      uStack_8 = *(undefined4 *)(pcStack_10 + 4);
      iStack_4 = *(int *)(pcStack_10 + 8);
      uStack_28 = *(undefined8 *)(pcStack_10 + 4);
      if (iStack_4 != 0) {
        *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
      }
      unnamed_function_258(puStack_20,&uStack_28);
    }
  }
  else {
    if (*(int *)(pcStack_10 + 0x1c) == *(int *)(pcStack_10 + 0x20)) {
      puVar2 = (undefined8 *)unnamed_function_180(pcStack_10 + 0x18,&puStack_20);
    }
    else {
      puVar2 = (undefined8 *)(*(int *)(pcStack_10 + 0x18) + *(int *)(pcStack_10 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar2 + 0xc) = 0x18ac74;
      *puVar2 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar2 + 1) = 0xa62;
      iStack_14 = 0x1743cc;
      uStack_18 = 0;
      puVar2 = puVar2 + 2;
    }
    *(int *)(pcStack_10 + 0x1c) = (int)puVar2 - *(int *)(pcStack_10 + 0x18) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar3 = piStack_c[2];
    if ((iVar3 == 0) || (piStack_c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  return;
}



/* F2671   WASM index 2671  Address 0x802bd87b */

undefined4 * unnamed_function_2671(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  *(undefined1 *)(puVar1 + 5) = *(undefined1 *)(param1 + 5);
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F2672   WASM index 2672  Address 0x802bd921 */

void unnamed_function_2672(int param1)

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
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F2673   WASM index 2673  Address 0x802bd9f4 */

undefined4 * unnamed_function_2673(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x80);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x13) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,param1[2],param1[3]);
  }
  else {
    puVar1[4] = param1[4];
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param1 + 2);
  }
  unnamed_function_2593(puVar1 + 6,param1 + 6);
  return puVar1;
}



/* F2674   WASM index 2674  Address 0x802bda77 */

void unnamed_function_2674(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_2289(param1 + 0x18);
    if (*(char *)(param1 + 0x13) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 8));
    }
    piVar1 = *(int **)(param1 + 4);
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



/* F2675   WASM index 2675  Address 0x802bdafd */

void unnamed_function_2675(undefined4 *param1,int *param2,uint *param3,undefined4 *param4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  uVar9 = 0;
  uVar2 = *param3;
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar2;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar9 = uVar2, uVar4 <= uVar2)) {
      uVar9 = uVar2 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar1 = (int *)*puVar7, piVar1 != (int *)0x0)) {
      do {
        uVar10 = piVar1[1];
        if (uVar2 == uVar10) {
          if (piVar1[2] == uVar2) {
            uVar3 = 0;
            goto code_r0x802bdda3;
          }
        }
        else {
          if (uVar5 < 2) {
            uVar10 = uVar10 & uVar4 - 1;
          }
          else if (uVar4 <= uVar10) {
            uVar10 = uVar10 % uVar4;
          }
          if (uVar10 != uVar9) break;
        }
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
    }
  }
  piVar1 = (int *)export::_Znwm(0x1c);
  piVar1[1] = uVar2;
  *piVar1 = 0;
  piVar1[6] = 0x1743cc;
  piVar1[5] = 0x8a4;
  piVar1[2] = *(int *)*param4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x802bdd06;
  uVar9 = 2;
  uVar5 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar5 <= uVar10) {
    uVar5 = uVar10;
  }
  if ((uVar5 != 1) && (uVar9 = uVar5, (uVar5 & uVar5 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar5);
    uVar4 = param1_00[1];
  }
  if (uVar4 < uVar9) {
code_r0x802bdcca:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar10 = popcnt(uVar4), 1 < uVar10)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar6 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar6 & 0x1f);
      }
    }
    if (uVar9 <= uVar5) {
      uVar9 = uVar5;
    }
    if (uVar9 < uVar4) goto code_r0x802bdcca;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar2;
  }
  else {
    uVar9 = uVar2;
    if (uVar4 <= uVar2) {
      uVar9 = uVar2 % uVar4;
    }
  }
code_r0x802bdd06:
  iVar6 = *param1_00;
  puVar7 = (undefined4 *)(iVar6 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar1 = param1_00[2];
    param1_00[2] = (int)piVar1;
    *puVar7 = param1_00 + 2;
    if (*piVar1 != 0) {
      uVar9 = *(uint *)(*piVar1 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar4 - 1 & uVar9;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar6 + uVar9 * 4) = piVar1;
    }
  }
  else {
    *piVar1 = *piVar8;
    *piVar8 = (int)piVar1;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x802bdda3:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar1;
  return;
}



/* F2676   WASM index 2676  Address 0x802bddb0 */

void unnamed_function_2676(int *param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  
  piVar3 = (int *)*param1;
  if (*(char *)piVar3[2] == '\0') {
    *(char *)piVar3[2] = '\x01';
    piVar10 = (int *)0x0;
    piVar1 = piVar10;
    if (((piVar3[1] != 0) &&
        (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar3[1]),
        piVar1 = (int *)0x0, piVar2 != (int *)0x0)) &&
       (iVar9 = *piVar3, piVar1 = piVar2, iVar9 != 0)) {
      iVar4 = *(int *)(iVar9 + 0x18c);
      piVar2 = (int *)(iVar4 * 8);
      iVar5 = *(int *)(iVar9 + 0x188);
      if (iVar4 == 0) {
code_r0x802bde3a:
        if (piVar10 != piVar2) {
          iVar11 = iVar5;
          if (piVar2 != piVar10 + 2) {
            do {
              puVar6 = (undefined8 *)((int)piVar10 + iVar5);
              uVar8 = puVar6[1];
              puVar6[1] = 0;
              piVar7 = *(int **)((int)puVar6 + 4);
              *puVar6 = uVar8;
              if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar4 = piVar7[2];
                if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar10 = piVar10 + 2;
            } while (piVar2 + -2 != piVar10);
            iVar4 = *(int *)(iVar9 + 0x18c);
            iVar11 = *(int *)(iVar9 + 0x188);
          }
          iVar5 = (int)piVar10 + iVar5;
          iVar4 = iVar11 + iVar4 * 8;
          if (iVar4 != iVar5) {
            do {
              piVar10 = *(int **)(iVar4 + -4);
              if ((piVar10 != (int *)0x0) &&
                 (iVar11 = piVar10[1], piVar10[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                iVar11 = piVar10[2];
                if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                }
              }
              iVar4 = iVar4 + -8;
            } while (iVar4 != iVar5);
            iVar11 = *(int *)(iVar9 + 0x188);
          }
          *(int *)(iVar9 + 0x18c) = iVar5 - iVar11 >> 3;
        }
      }
      else {
        do {
          if (*(int *)((int)piVar10 + iVar5) == *(int *)(piVar3[2] + 4)) goto code_r0x802bde3a;
          piVar10 = piVar10 + 2;
        } while (piVar2 != piVar10);
      }
    }
    if (*(int *)(piVar3[2] + 0xc) != 0) {
      *(undefined1 *)(*(int *)(piVar3[2] + 0xc) + 0x28) = 1;
    }
    import::h::audio_release(piVar3[4]);
    unnamed_function_2677(0x1e2670,piVar3 + 4);
    if ((piVar1 != (int *)0x0) && (iVar9 = piVar1[1], piVar1[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F2677   WASM index 2677  Address 0x802be00a */

undefined4 unnamed_function_2677(int *param1,uint *param2)

{
  int param1_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int aiStack_c [2];
  char cStack_4;
  
  uVar1 = param1[1];
  if ((uVar1 != 0) && (param1[3] != 0)) {
    uVar3 = *param2;
    uVar4 = uVar3 & uVar1 - 1;
    uVar6 = popcnt(uVar1);
    if ((1 < uVar6) && (uVar4 = uVar3, uVar1 <= uVar3)) {
      uVar4 = uVar3 % uVar1;
    }
    piVar2 = *(int **)(*param1 + uVar4 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      do {
        uVar5 = piVar2[1];
        if (uVar3 == uVar5) {
          if (piVar2[2] == uVar3) {
            unnamed_function_170(aiStack_c,param1,piVar2);
            param1_00 = aiStack_c[0];
            aiStack_c[0] = 0;
            if (param1_00 != 0) {
              if ((cStack_4 == '\x01') &&
                 (uVar1 = *(uint *)(*(int *)(param1_00 + 0x18) + 4), uVar1 != 0)) {
                (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0xc));
              }
              unnamed_function_14769(param1_00);
            }
            return 1;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar1 - 1;
          }
          else if (uVar1 <= uVar5) {
            uVar5 = uVar5 % uVar1;
          }
          if (uVar5 != uVar4) {
            return 0;
          }
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  return 0;
}



/* F2678   WASM index 2678  Address 0x802be12b */

undefined4 * unnamed_function_2678(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  puVar1[2] = param1[2];
  iVar2 = param1[3];
  puVar1[3] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[4] = param1[4];
  return puVar1;
}



/* F2679   WASM index 2679  Address 0x802be192 */

void unnamed_function_2679(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0xc);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 4);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F2680   WASM index 2680  Address 0x802be228 */

void unnamed_function_2680(int param1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x10));
  }
  return;
}



/* F2681   WASM index 2681  Address 0x802be244 */

undefined4 * unnamed_function_2681(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0xa8);
  *puVar1 = *param1;
  iVar2 = param1[1];
  puVar1[1] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  unnamed_function_2593(puVar1 + 2,param1 + 2);
  *(undefined1 *)(puVar1 + 0x28) = *(undefined1 *)(param1 + 0x28);
  *(undefined1 (*) [16])(puVar1 + 0x24) = *(undefined1 (*) [16])(param1 + 0x24);
  *(undefined1 (*) [16])(puVar1 + 0x20) = *(undefined1 (*) [16])(param1 + 0x20);
  *(undefined1 (*) [16])(puVar1 + 0x1c) = *(undefined1 (*) [16])(param1 + 0x1c);
  return puVar1;
}



/* F2682   WASM index 2682  Address 0x802be2bb */

void unnamed_function_2682(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    unnamed_function_2289(param1 + 8);
    piVar1 = *(int **)(param1 + 4);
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



/* F2683   WASM index 2683  Address 0x802be327 */

void unnamed_function_2683(int param1)

{
  if (*(int *)(param1 + 0x10) != 0) {
    import::h::audio_free(*(int *)(param1 + 0x10));
  }
  return;
}



/* F2684   WASM index 2684  Address 0x802be339 */

void unnamed_function_2684(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  if (*(char *)(param1 + 0x1f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x14));
  }
  return;
}



/* F2685   WASM index 2685  Address 0x802be3c6 */

/* WARNING: Removing unreachable block (ram,0x802be3e7) */

void unnamed_function_2685
               (double *param1,double *param2,double param3,double param4,double param5,
               double param6,double param7)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  double param3_00;
  double dVar17;
  double param4_00;
  float *pfVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int *piVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  iVar4 = 0;
  iVar15 = 0;
  iVar6 = 0;
  iVar7 = 0;
  if (((((param2[0x2b] - param7 <= param3) && (param3 <= param7 + param2[0x2e])) &&
       (param2[0x2d] - param7 <= param4)) &&
      ((param4 <= param7 + param2[0x30] && (param2[0x2c] <= param5 + param6)))) &&
     (piVar8 = (int *)unnamed_function_2686(param2), *(int *)((int)param2 + 0x11c) != 0)) {
    iVar9 = *(int *)(param2 + 0x20);
    iVar10 = *(int *)(iVar9 + 0x10);
    iVar11 = 1;
    if (piVar8 != (int *)0x0) {
      iVar11 = *piVar8;
      dVar3 = FLOOR(((param3 - param7) - *(double *)(piVar8 + 2)) * *(double *)(piVar8 + 6));
      if (0.0 <= dVar3) {
        iVar4 = iVar11 + -1;
        if (dVar3 <= (double)(iVar11 + -1)) {
          iVar4 = (int)dVar3;
        }
      }
      dVar3 = FLOOR(((param3 + param7) - *(double *)(piVar8 + 2)) * *(double *)(piVar8 + 6));
      if (0.0 <= dVar3) {
        iVar6 = iVar11 + -1;
        if (dVar3 <= (double)(iVar11 + -1)) {
          iVar6 = (int)dVar3;
        }
      }
      dVar3 = FLOOR(((param4 - param7) - *(double *)(piVar8 + 4)) * *(double *)(piVar8 + 8));
      if (0.0 <= dVar3) {
        iVar15 = iVar11 + -1;
        if (dVar3 <= (double)(iVar11 + -1)) {
          iVar15 = (int)dVar3;
        }
      }
      dVar3 = FLOOR(((param4 + param7) - *(double *)(piVar8 + 4)) * *(double *)(piVar8 + 8));
      if (0.0 <= dVar3) {
        iVar7 = iVar11 + -1;
        if (dVar3 <= (double)(iVar11 + -1)) {
          iVar7 = (int)dVar3;
        }
      }
      if (iVar7 < iVar15) goto code_r0x802be8d1;
    }
    dVar3 = -INFINITY;
    do {
      if (iVar4 <= iVar6) {
        iVar14 = iVar4;
        do {
          pdVar5 = param2 + 0x23;
          if (piVar8 != (int *)0x0) {
            pdVar5 = (double *)(piVar8[10] + iVar15 * iVar11 * 0xc + iVar14 * 0xc);
          }
          if (*(int *)((int)pdVar5 + 4) != 0) {
            iVar12 = 0;
            uVar13 = 0;
            do {
              dVar16 = param2[0xc];
              dVar17 = param2[8];
              piVar22 = (int *)(*(int *)(iVar9 + 0x4c) + *(int *)(*(int *)pdVar5 + iVar12) * 4);
              pfVar18 = (float *)(iVar10 + *piVar22 * 0xc);
              dVar19 = (double)pfVar18[2];
              dVar20 = *param2;
              dVar23 = (double)*pfVar18;
              dVar24 = param2[4];
              dVar26 = (double)pfVar18[1];
              param3_00 = dVar16 + dVar17 * dVar19 + dVar20 * dVar23 + dVar24 * dVar26;
              dVar29 = SUB168(*(undefined1 (*) [16])(param2 + 9),0);
              dVar21 = SUB168(*(undefined1 (*) [16])(param2 + 9),8);
              dVar33 = SUB168(*(undefined1 (*) [16])(param2 + 1),0);
              dVar25 = SUB168(*(undefined1 (*) [16])(param2 + 1),8);
              dVar34 = SUB168(*(undefined1 (*) [16])(param2 + 5),0);
              dVar28 = SUB168(*(undefined1 (*) [16])(param2 + 5),8);
              dVar27 = SUB168(*(undefined1 (*) [16])(param2 + 0xd),0);
              dVar31 = SUB168(*(undefined1 (*) [16])(param2 + 0xd),8);
              param4_00 = dVar27 + dVar29 * dVar19 + dVar33 * dVar23 + dVar34 * dVar26;
              dVar23 = dVar31 + dVar21 * dVar19 + dVar25 * dVar23 + dVar28 * dVar26;
              pfVar18 = (float *)(iVar10 + piVar22[1] * 0xc);
              dVar26 = (double)pfVar18[2];
              dVar30 = (double)*pfVar18;
              dVar32 = (double)pfVar18[1];
              dVar19 = dVar16 + dVar17 * dVar26 + dVar20 * dVar30 + dVar24 * dVar32;
              dVar27 = dVar27 + dVar29 * dVar26 + dVar33 * dVar30 + dVar34 * dVar32;
              dVar29 = dVar31 + dVar21 * dVar26 + dVar25 * dVar30 + dVar28 * dVar32;
              pfVar18 = (float *)(iVar10 + piVar22[2] * 0xc);
              dVar33 = (double)pfVar18[2];
              dVar26 = (double)*pfVar18;
              dVar34 = (double)pfVar18[1];
              dVar31 = dVar31 + dVar21 * dVar33 + dVar25 * dVar26 + dVar28 * dVar34;
              dVar16 = dVar16 + dVar17 * dVar33 + dVar20 * dVar26 + dVar24 * dVar34;
              dVar20 = param2[0xd] + param2[9] * dVar33 + param2[1] * dVar26 + param2[5] * dVar34;
              dVar17 = unnamed_function_2687
                                 (param3,param4,param3_00,param4_00,dVar23,dVar19,dVar27,dVar29,
                                  dVar16,dVar20,dVar31);
              if (((dVar17 <= param7 * param7) && (dRam001e26d0 <= param5 + param6)) &&
                 (dVar3 < dRam001e26d0)) {
                dVar19 = dVar19 - param3_00;
                dVar20 = dVar20 - param4_00;
                dVar27 = dVar27 - param4_00;
                dVar29 = dVar29 - dVar23;
                dVar31 = dVar31 - dVar23;
                dVar16 = dVar16 - param3_00;
                dVar3 = dVar19 * dVar20 - dVar27 * dVar16;
                auVar2[8] = SUB81(dVar31,0);
                auVar2._0_8_ = dVar20;
                auVar2[9] = (char)((ulonglong)dVar31 >> 8);
                auVar2[10] = (char)((ulonglong)dVar31 >> 0x10);
                auVar2[0xb] = (char)((ulonglong)dVar31 >> 0x18);
                auVar2[0xc] = (char)((ulonglong)dVar31 >> 0x20);
                auVar2[0xd] = (char)((ulonglong)dVar31 >> 0x28);
                auVar2[0xe] = (char)((ulonglong)dVar31 >> 0x30);
                auVar2[0xf] = (char)((ulonglong)dVar31 >> 0x38);
                dVar17 = dVar27 * dVar31 - dVar29 * dVar20;
                dVar19 = dVar29 * dVar16 - dVar19 * auVar2._8_8_;
                dRam001e26d8 = SQRT(dVar3 * dVar3 + dVar17 * dVar17 + dVar19 * dVar19);
                dVar3 = dRam001e26d0;
                if (1e-12 < dRam001e26d8) {
                  dRam001e26d8 = ABS(dVar19) / dRam001e26d8;
                }
                else {
                  dRam001e26d8 = 1.0;
                }
              }
              iVar12 = iVar12 + 4;
              uVar13 = uVar13 + 1;
            } while (uVar13 < *(uint *)((int)pdVar5 + 4));
          }
          bVar1 = iVar14 != iVar6;
          iVar14 = iVar14 + 1;
        } while (bVar1);
      }
      bVar1 = iVar15 != iVar7;
      iVar15 = iVar15 + 1;
    } while (bVar1);
    if (dVar3 != -INFINITY) {
      *param1 = dVar3;
      *(undefined1 *)(param1 + 1) = 1;
      return;
    }
  }
code_r0x802be8d1:
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  return;
}



/* F2686   WASM index 2686  Address 0x802be8e2 */

undefined4 unnamed_function_2686(double *param1)

{
  bool bVar1;
  int param1_00;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  undefined4 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  double dVar29;
  double dVar30;
  float *pfVar31;
  double dVar32;
  float *pfVar33;
  double dVar34;
  int iVar35;
  float *pfVar36;
  
  uVar15 = 0;
  unnamed_function_2688(param1);
  if (*(char *)(param1 + 0x32) == '\x01') {
    uVar3 = *(uint *)((int)param1 + 0x11c);
    if ((int)uVar3 < 0x100) {
      return 0;
    }
    if ((*(int *)(param1 + 0x26) != 0) && (param1[0x27] == param1[0x4a])) {
      return *(int *)(param1 + 0x26);
    }
  }
  else {
    if (*(int *)(param1 + 0x26) != 0) {
      return *(int *)(param1 + 0x26);
    }
    uVar3 = *(uint *)((int)param1 + 0x11c);
  }
  dVar18 = param1[0x2b];
  dVar19 = param1[0x2e];
  dVar20 = param1[0x2d];
  dVar21 = param1[0x30];
  piVar2 = (int *)export::_Znwm(0x48);
  piVar2[4] = 0;
  piVar2[5] = 0;
  *(undefined1 (*) [16])(piVar2 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 10) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0xe) = ZEXT816(0);
  *piVar2 = 0x18ae3c;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[4] = 1;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0x10] = 0;
  dVar22 = FLOOR(SQRT((double)uVar3 * 0.25) + 0.5);
  if (24.0 <= dVar22) {
    dVar22 = 24.0;
  }
  if (dVar22 <= 1.0) {
    dVar22 = 1.0;
  }
  iVar23 = (int)dVar22;
  unnamed_function_2689(piVar2 + 0xe,iVar23 * iVar23);
  dVar21 = dVar21 - dVar20;
  if (dVar21 <= 0.001) {
    dVar21 = 0.001;
  }
  dVar21 = (double)iVar23 / dVar21;
  dVar19 = dVar19 - dVar18;
  if (dVar19 <= 0.001) {
    dVar19 = 0.001;
  }
  dVar19 = (double)iVar23 / dVar19;
  if (*(int *)((int)param1 + 0x11c) != 0) {
    iVar4 = *(int *)(param1 + 0x20);
    iVar5 = *(int *)(iVar4 + 0x10);
    iVar6 = iVar23 + -1;
    dVar22 = (double)iVar6;
    do {
      dVar29 = param1[0xe];
      dVar30 = param1[10];
      iVar35 = *(int *)(*(int *)(param1 + 0x23) + uVar15 * 4);
      piVar16 = (int *)(*(int *)(iVar4 + 0x4c) + iVar35 * 4);
      pfVar31 = (float *)(iVar5 + piVar16[2] * 0xc);
      dVar32 = param1[2];
      dVar34 = param1[6];
      dVar18 = dVar29 + dVar30 * (double)pfVar31[2] +
                        dVar32 * (double)*pfVar31 + dVar34 * (double)pfVar31[1];
      pfVar33 = (float *)(iVar5 + piVar16[1] * 0xc);
      dVar20 = dVar29 + dVar30 * (double)pfVar33[2] +
                        dVar32 * (double)*pfVar33 + dVar34 * (double)pfVar33[1];
      pfVar36 = (float *)(iVar5 + *piVar16 * 0xc);
      dVar29 = dVar29 + dVar30 * (double)pfVar36[2] +
                        dVar32 * (double)*pfVar36 + dVar34 * (double)pfVar36[1];
      dVar30 = dVar29;
      if (INFINITY <= dVar29) {
        dVar30 = INFINITY;
      }
      dVar32 = dVar20;
      if (dVar30 <= dVar20) {
        dVar32 = dVar30;
      }
      dVar30 = dVar18;
      if (dVar32 <= dVar18) {
        dVar30 = dVar32;
      }
      dVar30 = FLOOR(dVar21 * (dVar30 - param1[0x2d]));
      iVar8 = iVar6;
      if (dVar30 <= dVar22) {
        iVar8 = (int)dVar30;
      }
      iVar28 = 0;
      if (0.0 <= dVar30) {
        iVar28 = iVar8;
      }
      if (dVar29 <= -INFINITY) {
        dVar29 = -INFINITY;
      }
      if (dVar20 <= dVar29) {
        dVar20 = dVar29;
      }
      if (dVar18 <= dVar20) {
        dVar18 = dVar20;
      }
      dVar18 = FLOOR(dVar21 * (dVar18 - param1[0x2d]));
      iVar8 = iVar6;
      if (dVar18 <= dVar22) {
        iVar8 = (int)dVar18;
      }
      iVar24 = 0;
      if (0.0 <= dVar18) {
        iVar24 = iVar8;
      }
      if (iVar28 <= iVar24) {
        dVar29 = param1[0xc];
        dVar30 = param1[8];
        dVar32 = *param1;
        dVar34 = param1[4];
        dVar18 = dVar29 + dVar30 * (double)pfVar31[2] +
                          dVar32 * (double)*pfVar31 + dVar34 * (double)pfVar31[1];
        dVar20 = dVar29 + dVar30 * (double)pfVar33[2] +
                          dVar32 * (double)*pfVar33 + dVar34 * (double)pfVar33[1];
        dVar29 = dVar29 + dVar30 * (double)pfVar36[2] +
                          dVar32 * (double)*pfVar36 + dVar34 * (double)pfVar36[1];
        dVar30 = dVar29;
        if (dVar29 <= -INFINITY) {
          dVar30 = -INFINITY;
        }
        dVar32 = dVar20;
        if (dVar20 <= dVar30) {
          dVar32 = dVar30;
        }
        dVar30 = dVar18;
        if (dVar18 <= dVar32) {
          dVar30 = dVar32;
        }
        dVar30 = FLOOR(dVar19 * (dVar30 - param1[0x2b]));
        iVar8 = iVar6;
        if (dVar30 <= dVar22) {
          iVar8 = (int)dVar30;
        }
        iVar7 = 0;
        if (0.0 <= dVar30) {
          iVar7 = iVar8;
        }
        if (INFINITY <= dVar29) {
          dVar29 = INFINITY;
        }
        if (dVar29 <= dVar20) {
          dVar20 = dVar29;
        }
        if (dVar20 <= dVar18) {
          dVar18 = dVar20;
        }
        dVar18 = FLOOR(dVar19 * (dVar18 - param1[0x2b]));
        iVar8 = iVar6;
        if (dVar18 <= dVar22) {
          iVar8 = (int)dVar18;
        }
        iVar25 = 0;
        if (0.0 <= dVar18) {
          iVar25 = iVar8;
        }
        iVar8 = iVar28 * iVar23 * 0xc + iVar25 * 0xc;
        do {
          iVar14 = (iVar7 - iVar25) + 1;
          iVar13 = iVar8;
          if (iVar25 <= iVar7) {
            do {
              piVar16 = (int *)(piVar2[0xe] + iVar13);
              iVar9 = *piVar16;
              puVar10 = (uint *)(piVar16 + 1);
              uVar3 = *puVar10;
              if (uVar3 == piVar16[2]) {
                uVar11 = uVar3 + 1;
                if (0x3fffffff < uVar11) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar26 = uVar3 << 1;
                if (uVar3 << 1 <= uVar11) {
                  uVar26 = uVar11;
                }
                uVar12 = 0x3fffffff;
                if (uVar3 < 0x1fffffff) {
                  uVar12 = uVar26;
                }
                if (uVar12 == 0) {
                  param1_00 = iVar9;
                  iVar9 = 0;
                }
                else {
                  if (0x3fffffff < uVar12) {
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar9 = export::_Znwm(uVar12 << 2);
                  param1_00 = *piVar16;
                }
                iVar27 = uVar3 * 4;
                *(int *)(iVar9 + iVar27) = iVar35;
                if (iVar27 != 0) {
                  memory_copy(0,0,iVar27,param1_00,iVar9);
                }
                piVar16[2] = uVar12;
                *puVar10 = uVar11;
                *piVar16 = iVar9;
                if (param1_00 != 0) {
                  unnamed_function_14769(param1_00);
                }
              }
              else {
                *(int *)(iVar9 + uVar3 * 4) = iVar35;
              }
              *puVar10 = (int)(((iVar9 + uVar3 * 4) - *piVar16) + 4) >> 2;
              iVar13 = iVar13 + 0xc;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          iVar8 = iVar8 + iVar23 * 0xc;
          bVar1 = iVar28 != iVar24;
          iVar28 = iVar28 + 1;
        } while (bVar1);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)((int)param1 + 0x11c));
  }
  piVar2[4] = iVar23;
  *(double *)(piVar2 + 0xc) = dVar21;
  *(double *)(piVar2 + 10) = dVar19;
  *(int **)(param1 + 0x26) = piVar2 + 4;
  *(double *)(piVar2 + 6) = param1[0x2b];
  *(double *)(piVar2 + 8) = param1[0x2d];
  piVar16 = *(int **)((int)param1 + 0x134);
  *(int **)((int)param1 + 0x134) = piVar2;
  piVar2[1] = piVar2[1] + 1;
  if ((piVar16 != (int *)0x0) && (iVar23 = piVar16[1], piVar16[1] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar23 = piVar16[2];
    if ((iVar23 == 0) || (piVar16[2] = iVar23 + -1, iVar23 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  param1[0x27] = param1[0x4a];
  iVar23 = piVar2[1];
  piVar2[1] = iVar23 + -1;
  uVar17 = *(undefined4 *)(param1 + 0x26);
  if (iVar23 != 0) {
    return uVar17;
  }
  (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
  iVar23 = piVar2[2];
  if ((iVar23 == 0) || (piVar2[2] = iVar23 + -1, iVar23 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return uVar17;
}



/* F2687   WASM index 2687  Address 0x802bef88 */

double unnamed_function_2687
                 (double param1,double param2,double param3,double param4,double param5,
                 double param6,double param7,double param8,double param9,double param10,
                 double param11)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  dVar1 = param9 - param6;
  dVar3 = param11 - param8;
  dVar2 = dVar1 * (param2 - param8) - dVar3 * (param1 - param6);
  dVar4 = param6 - param3;
  dVar8 = param2 - param5;
  dVar9 = param8 - param5;
  dVar11 = param1 - param3;
  dVar5 = dVar4 * dVar8 - dVar9 * dVar11;
  dVar6 = param3 - param9;
  dVar10 = param5 - param11;
  dVar7 = dVar6 * (param2 - param11) - dVar10 * (param1 - param9);
  if (((-1e-06 <= dVar2 && -1e-06 <= dVar5) && -1e-06 <= dVar7) ||
     ((dVar5 <= 1e-06 && dVar2 <= 1e-06) && dVar7 <= 1e-06)) {
    dVar1 = dVar9 * (param9 - param3) - dVar4 * (param11 - param5);
    dVar5 = INFINITY;
    if (1e-08 <= ABS(dVar1)) {
      dRam001e26d0 = param4 - (((param7 - param4) * (param11 - param5) - dVar9 * (param10 - param4))
                               * dVar11 +
                              dVar8 * (dVar4 * (param10 - param4) -
                                      (param7 - param4) * (param9 - param3))) / dVar1;
      dVar5 = 0.0;
    }
  }
  else {
    dVar2 = 0.0;
    dVar5 = dVar4 * dVar4 + dVar9 * dVar9;
    if (1e-12 < dVar5) {
      dVar2 = (dVar11 * dVar4 + dVar8 * dVar9) / dVar5;
    }
    dVar5 = INFINITY;
    dVar7 = 1.0;
    if (dVar2 <= 1.0) {
      dVar7 = dVar2;
    }
    dVar8 = 0.0;
    if (0.0 <= dVar2) {
      dVar8 = dVar7;
    }
    dVar2 = param1 - (dVar4 * dVar8 + param3);
    dVar4 = param2 - (dVar9 * dVar8 + param5);
    dVar2 = dVar2 * dVar2 + dVar4 * dVar4;
    if (INFINITY < dVar2 || dVar2 < INFINITY) {
      dRam001e26d0 = (param7 - param4) * dVar8 + param4;
      dVar5 = dVar2;
    }
    dVar2 = 0.0;
    dVar4 = dVar1 * dVar1 + dVar3 * dVar3;
    if (1e-12 < dVar4) {
      dVar2 = ((param1 - param6) * dVar1 + (param2 - param8) * dVar3) / dVar4;
    }
    dVar4 = 1.0;
    if (dVar2 <= 1.0) {
      dVar4 = dVar2;
    }
    dVar7 = 0.0;
    if (0.0 <= dVar2) {
      dVar7 = dVar4;
    }
    dVar1 = param1 - (dVar1 * dVar7 + param6);
    dVar2 = param2 - (dVar3 * dVar7 + param8);
    dVar1 = dVar1 * dVar1 + dVar2 * dVar2;
    if (dVar1 < dVar5) {
      dRam001e26d0 = (param10 - param7) * dVar7 + param7;
      dVar5 = dVar1;
    }
    dVar1 = 0.0;
    dVar2 = dVar6 * dVar6 + dVar10 * dVar10;
    if (1e-12 < dVar2) {
      dVar1 = ((param1 - param9) * dVar6 + (param2 - param11) * dVar10) / dVar2;
    }
    dVar2 = 1.0;
    if (dVar1 <= 1.0) {
      dVar2 = dVar1;
    }
    dVar3 = 0.0;
    if (0.0 <= dVar1) {
      dVar3 = dVar2;
    }
    dVar1 = param1 - (dVar6 * dVar3 + param9);
    dVar2 = param2 - (dVar10 * dVar3 + param11);
    dVar1 = dVar1 * dVar1 + dVar2 * dVar2;
    if (dVar1 < dVar5) {
      dRam001e26d0 = (param4 - param10) * dVar3 + param10;
      dVar5 = dVar1;
    }
  }
  return dVar5;
}



/* F2688   WASM index 2688  Address 0x802bf2c0 */

int unnamed_function_2688(double *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int *piVar11;
  float *pfVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if ((*(char *)(param1 + 0x21) != '\x01') || (param1[0x25] != param1[0x4b])) {
    iVar1 = *(int *)(param1 + 0x20);
    iVar2 = *(int *)(iVar1 + 0x10);
    iStack_18 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    iStack_24 = 0;
    iStack_2c = 0;
    iStack_28 = 0;
    if (2 < *(uint *)(iVar1 + 0x50)) {
      uVar4 = 2;
      iVar3 = 8;
      do {
        piVar11 = (int *)(*(int *)(iVar1 + 0x4c) + iVar3);
        pfVar6 = (float *)(iVar2 + piVar11[-1] * 0xc);
        pfVar12 = (float *)(iVar2 + piVar11[-2] * 0xc);
        dVar7 = (double)pfVar6[2] - (double)pfVar12[2];
        dVar13 = (double)*pfVar6 - (double)*pfVar12;
        dVar14 = (double)pfVar6[1] - (double)pfVar12[1];
        dVar5 = param1[8] * dVar7 + *param1 * dVar13 + dVar14 * param1[4];
        pfVar6 = (float *)(iVar2 + *piVar11 * 0xc);
        dVar15 = (double)pfVar6[2] - (double)pfVar12[2];
        dVar9 = SUB168(*(undefined1 (*) [16])(param1 + 9),0);
        dVar10 = SUB168(*(undefined1 (*) [16])(param1 + 9),8);
        dVar18 = (double)*pfVar6 - (double)*pfVar12;
        dVar16 = SUB168(*(undefined1 (*) [16])(param1 + 1),0);
        dVar17 = SUB168(*(undefined1 (*) [16])(param1 + 1),8);
        dVar19 = (double)pfVar6[1] - (double)pfVar12[1];
        dVar20 = SUB168(*(undefined1 (*) [16])(param1 + 5),0);
        dVar21 = SUB168(*(undefined1 (*) [16])(param1 + 5),8);
        dVar8 = dVar9 * dVar15 + dVar16 * dVar18 + dVar19 * dVar20;
        dVar9 = dVar9 * dVar7 + dVar16 * dVar13 + dVar14 * dVar20;
        dVar13 = dVar10 * dVar7 + dVar17 * dVar13 + dVar14 * dVar21;
        dVar14 = param1[8] * dVar15 + *param1 * dVar18 + dVar19 * param1[4];
        dVar7 = dVar5 * dVar8 - dVar9 * dVar14;
        dVar9 = dVar9 * (dVar10 * dVar15 + dVar17 * dVar18 + dVar19 * dVar21) - dVar13 * dVar8;
        dVar8 = dVar13 * dVar14 - dVar5 * (dVar10 * dVar15 + dVar17 * dVar18 + dVar19 * dVar21);
        dVar5 = SQRT(dVar7 * dVar7 + dVar9 * dVar9 + dVar8 * dVar8);
        if (1e-10 <= dVar5) {
          iStack_30 = uVar4 - 2;
          piStack_c = &iStack_30;
          if (0.64 <= ABS(dVar8 / dVar5)) {
            piStack_14 = (int *)(iStack_2c + iStack_28 * 4);
            piStack_8 = &iStack_2c;
            ppiStack_10 = &piStack_14;
            if (iStack_28 == iStack_24) {
              unnamed_function_350(&ppiStack_10);
              piVar11 = piStack_14;
            }
            else {
              *piStack_14 = iStack_30;
              piVar11 = piStack_14 + 1;
            }
            iStack_28 = (int)piVar11 - iStack_2c >> 2;
          }
          else {
            piStack_14 = (int *)(iStack_20 + iStack_1c * 4);
            piStack_8 = &iStack_20;
            ppiStack_10 = &piStack_14;
            if (iStack_1c == iStack_18) {
              unnamed_function_350(&ppiStack_10);
              piVar11 = piStack_14;
            }
            else {
              *piStack_14 = iStack_30;
              piVar11 = piStack_14 + 1;
            }
            iStack_1c = (int)piVar11 - iStack_20 >> 2;
          }
        }
        iVar3 = iVar3 + 0xc;
        uVar4 = uVar4 + 3;
      } while (uVar4 < *(uint *)(iVar1 + 0x50));
    }
    if (*(int *)((int)param1 + 0x10c) != 0) {
      *(undefined4 *)(param1 + 0x22) = 0;
      unnamed_function_14769(*(int *)((int)param1 + 0x10c));
    }
    *(int *)((int)param1 + 0x10c) = iStack_20;
    param1[0x22] = (double)CONCAT44(iStack_18,iStack_1c);
    iStack_18 = 0;
    iStack_20 = 0;
    iStack_1c = 0;
    if (*(int *)(param1 + 0x23) != 0) {
      *(undefined4 *)((int)param1 + 0x11c) = 0;
      unnamed_function_14769(*(int *)(param1 + 0x23));
    }
    *(int *)(param1 + 0x23) = iStack_2c;
    *(ulonglong *)((int)param1 + 0x11c) = CONCAT44(iStack_24,iStack_28);
    *(undefined1 *)(param1 + 0x21) = 1;
    param1[0x25] = param1[0x4b];
    if (iStack_20 != 0) {
      iStack_1c = 0;
      unnamed_function_14769(iStack_20);
    }
  }
  return (int)param1 + 0x10c;
}



/* F2689   WASM index 2689  Address 0x802bf6d7 */

void unnamed_function_2689(int *param1,uint param2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int param1_00;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar2 = param1[1];
  if (uVar2 < param2) {
    uVar3 = param1[2];
    if (param2 <= uVar3) {
      uVar3 = (param2 - uVar2) * 0xc - 0xc;
      iVar5 = (uVar3 - uVar3 % 0xc) + 0xc;
      if (iVar5 != 0) {
        memory_fill(0,iVar5,0,*param1 + uVar2 * 0xc);
      }
      param1[1] = (int)(iVar5 + uVar2 * 0xc) / 0xc;
      return;
    }
    if (0x15555555 < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar7 = uVar3 << 1;
    if (uVar3 << 1 <= param2) {
      uVar7 = param2;
    }
    uVar4 = 0x15555555;
    if (uVar3 < 0xaaaaaaa) {
      uVar4 = uVar7;
    }
    if (0x15555555 < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar8 = uVar2 * 0xc;
    iVar5 = export::_Znwm(uVar4 * 0xc);
    uVar2 = (param2 - uVar2) * 0xc - 0xc;
    iVar6 = (uVar2 - uVar2 % 0xc) + 0xc;
    if (iVar6 != 0) {
      memory_fill(0,iVar6,0,iVar8 + iVar5);
    }
    param1_00 = *param1;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,param1_00,iVar5);
    }
    param1[2] = uVar4;
    param1[1] = (iVar8 + iVar6) / 0xc;
    *param1 = iVar5;
    if (param1_00 != 0) {
      unnamed_function_14769(param1_00);
      return;
    }
  }
  else if (param2 < uVar2) {
    iVar5 = param2 * 0xc + uVar2 * -0xc;
    iVar8 = *param1;
    piVar1 = (int *)(uVar2 * 0xc + iVar8);
    do {
      iVar6 = piVar1[-3];
      if (iVar6 != 0) {
        piVar1[-2] = 0;
        unnamed_function_14769(iVar6);
      }
      iVar5 = iVar5 + 0xc;
      piVar1 = piVar1 + -3;
    } while (iVar5 != 0);
    param1[1] = (int)((param2 * 0xc + iVar8) - *param1) / 0xc;
  }
  return;
}



/* F2690   WASM index 2690  Address 0x802bf864 */

/* WARNING: Removing unreachable block (ram,0x802bf883) */

void unnamed_function_2690
               (double *param1,double *param2,double param3,double param4,double param5,
               double param6,double param7)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double param7_00;
  int iVar16;
  int iVar17;
  float *pfVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int *piVar23;
  double dVar24;
  double dVar25;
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
  double dVar36;
  
  iVar4 = 0;
  iVar17 = 0;
  iVar6 = 0;
  iVar7 = 0;
  if ((((param2[0x2b] - param7 <= param3) && (param3 <= param7 + param2[0x2e])) &&
      (param2[0x2d] - param7 <= param4)) &&
     (((param4 <= param7 + param2[0x30] && (param2[0x2c] <= param6)) &&
      ((param5 < param2[0x2f] &&
       (piVar8 = (int *)unnamed_function_2686(param2), *(int *)((int)param2 + 0x11c) != 0)))))) {
    iVar9 = *(int *)(param2 + 0x20);
    iVar10 = *(int *)(iVar9 + 0x10);
    iVar11 = 1;
    if (piVar8 != (int *)0x0) {
      iVar11 = *piVar8;
      dVar2 = FLOOR(((param3 - param7) - *(double *)(piVar8 + 2)) * *(double *)(piVar8 + 6));
      if (0.0 <= dVar2) {
        iVar4 = iVar11 + -1;
        if (dVar2 <= (double)(iVar11 + -1)) {
          iVar4 = (int)dVar2;
        }
      }
      dVar2 = FLOOR(((param3 + param7) - *(double *)(piVar8 + 2)) * *(double *)(piVar8 + 6));
      if (0.0 <= dVar2) {
        iVar6 = iVar11 + -1;
        if (dVar2 <= (double)(iVar11 + -1)) {
          iVar6 = (int)dVar2;
        }
      }
      dVar2 = FLOOR(((param4 - param7) - *(double *)(piVar8 + 4)) * *(double *)(piVar8 + 8));
      if (0.0 <= dVar2) {
        iVar17 = iVar11 + -1;
        if (dVar2 <= (double)(iVar11 + -1)) {
          iVar17 = (int)dVar2;
        }
      }
      dVar2 = FLOOR(((param4 + param7) - *(double *)(piVar8 + 4)) * *(double *)(piVar8 + 8));
      if (0.0 <= dVar2) {
        iVar7 = iVar11 + -1;
        if (dVar2 <= (double)(iVar11 + -1)) {
          iVar7 = (int)dVar2;
        }
      }
      if (iVar7 < iVar17) goto code_r0x802bfc6a;
    }
    dVar2 = INFINITY;
    do {
      if (iVar4 <= iVar6) {
        iVar16 = iVar4;
        do {
          pdVar5 = param2 + 0x23;
          if (piVar8 != (int *)0x0) {
            pdVar5 = (double *)(piVar8[10] + iVar17 * iVar11 * 0xc + iVar16 * 0xc);
          }
          if (*(int *)((int)pdVar5 + 4) != 0) {
            iVar12 = 0;
            uVar13 = 0;
            dVar3 = dVar2;
            do {
              dVar14 = param2[0xd];
              dVar2 = param2[9];
              piVar23 = (int *)(*(int *)(iVar9 + 0x4c) + *(int *)(*(int *)pdVar5 + iVar12) * 4);
              pfVar18 = (float *)(iVar10 + piVar23[2] * 0xc);
              dVar19 = (double)pfVar18[2];
              dVar20 = param2[1];
              dVar24 = (double)*pfVar18;
              dVar25 = param2[5];
              dVar28 = (double)pfVar18[1];
              dVar15 = dVar14 + dVar2 * dVar19 + dVar20 * dVar24 + dVar25 * dVar28;
              pfVar18 = (float *)(iVar10 + piVar23[1] * 0xc);
              dVar21 = (double)pfVar18[2];
              dVar26 = (double)*pfVar18;
              dVar29 = (double)pfVar18[1];
              param7_00 = dVar14 + dVar2 * dVar21 + dVar20 * dVar26 + dVar25 * dVar29;
              pfVar18 = (float *)(iVar10 + *piVar23 * 0xc);
              dVar22 = (double)pfVar18[2];
              dVar27 = (double)*pfVar18;
              dVar30 = (double)pfVar18[1];
              dVar14 = dVar14 + dVar2 * dVar22 + dVar20 * dVar27 + dVar25 * dVar30;
              dVar2 = dVar3;
              if ((((param5 < dVar14) || (param5 < param7_00)) || (param5 < dVar15)) &&
                 (((dVar14 <= param6 || (param7_00 <= param6)) || (dVar15 <= param6)))) {
                dVar20 = param2[0xc];
                dVar25 = param2[8];
                dVar31 = *param2;
                dVar33 = param2[4];
                dVar32 = param2[0xe];
                dVar34 = param2[10];
                dVar35 = param2[2];
                dVar36 = param2[6];
                dVar15 = unnamed_function_2687
                                   (param3,param4,
                                    dVar20 + dVar25 * dVar22 + dVar31 * dVar27 + dVar33 * dVar30,
                                    dVar14,dVar32 + dVar34 * dVar22 +
                                                    dVar35 * dVar27 + dVar36 * dVar30,
                                    dVar20 + dVar25 * dVar21 + dVar31 * dVar26 + dVar33 * dVar29,
                                    param7_00,
                                    dVar32 + dVar34 * dVar21 + dVar35 * dVar26 + dVar36 * dVar29,
                                    dVar20 + dVar25 * dVar19 + dVar31 * dVar24 + dVar33 * dVar28,
                                    dVar15,dVar32 + dVar34 * dVar19 +
                                                    dVar35 * dVar24 + dVar36 * dVar28);
                if (dVar15 <= param7 * param7) {
                  dVar2 = dRam001e26d0;
                  if (dVar3 <= dRam001e26d0) {
                    dVar2 = dVar3;
                  }
                  if (param6 < dRam001e26d0) {
                    dVar2 = dVar3;
                  }
                  if (dRam001e26d0 <= param5) {
                    dVar2 = dVar3;
                  }
                }
              }
              iVar12 = iVar12 + 4;
              uVar13 = uVar13 + 1;
              dVar3 = dVar2;
            } while (uVar13 < *(uint *)((int)pdVar5 + 4));
          }
          bVar1 = iVar16 != iVar6;
          iVar16 = iVar16 + 1;
        } while (bVar1);
      }
      bVar1 = iVar17 != iVar7;
      iVar17 = iVar17 + 1;
    } while (bVar1);
    if (dVar2 != INFINITY) {
      *param1 = dVar2;
      *(undefined1 *)(param1 + 1) = 1;
      return;
    }
  }
code_r0x802bfc6a:
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  return;
}



/* F2691   WASM index 2691  Address 0x802bfc7b */

undefined4
unnamed_function_2691
          (undefined1 (*param1) [16],double *param2,double param3,double param4,
          undefined1 (*param5) [16])

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  int iVar29;
  float *pfVar30;
  uint uVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar40;
  undefined1 auVar39 [16];
  int *piVar41;
  double dVar42;
  double dVar43;
  
  uVar31 = 0;
  uVar2 = 0;
  dVar10 = *param2;
  if ((((*(double *)(param1[0x15] + 8) + -0.35 <= dVar10) &&
       (dVar10 <= *(double *)param1[0x17] + 0.35)) &&
      (dVar11 = param2[1], *(double *)(param1[0x16] + 8) + -0.35 <= dVar11)) &&
     (((dVar11 <= *(double *)param1[0x18] + 0.35 &&
       (dVar12 = param3 + param4, *(double *)param1[0x16] + -0.35 <= dVar12)) &&
      (dVar12 <= *(double *)(param1[0x17] + 8) + 0.35)))) {
    dVar13 = *(double *)param1[0xb];
    dVar14 = *(double *)param1[9];
    dVar15 = *(double *)param1[0xd];
    dVar16 = *(double *)param1[0xf];
    dVar32 = SUB168(param1[0xe],0) +
             SUB168(param1[0xc],0) * dVar11 +
             SUB168(param1[8],0) * dVar10 + dVar12 * SUB168(param1[10],0);
    dVar40 = SUB168(param1[0xe],8) +
             SUB168(param1[0xc],8) * dVar11 +
             SUB168(param1[8],8) * dVar10 + dVar12 * SUB168(param1[10],8);
    dVar33 = *(double *)(param1[0x14] + 8);
    iVar29 = *(int *)param1[0x10];
    if (*(char *)(iVar29 + 0x73) == '\0') {
      unnamed_function_2960(iVar29);
    }
    if (((*(double *)(iVar29 + 0x78) - dVar33 <= dVar32) &&
        (dVar32 <= dVar33 + *(double *)(iVar29 + 0x90))) &&
       ((*(double *)(iVar29 + 0x80) - dVar33 <= dVar40 &&
        (((dVar40 <= dVar33 + *(double *)(iVar29 + 0x98) &&
          (dVar16 = dVar16 + dVar15 * dVar11 + dVar14 * dVar10 + dVar12 * dVar13,
          *(double *)(iVar29 + 0x88) - dVar33 <= dVar16)) &&
         (dVar16 <= dVar33 + *(double *)(iVar29 + 0xa0))))))) {
      piVar3 = (int *)unnamed_function_2688(param1);
      uVar4 = piVar3[1];
      if (param1[0x14][4] == '\0') {
        iVar29 = *(int *)(param1[0x11] + 0xc);
      }
      else {
        iVar29 = 0;
      }
      if (iVar29 + uVar4 != 0) {
        iVar5 = *(int *)param1[0x10];
        iVar6 = *(int *)(iVar5 + 0x10);
        iVar9 = uVar4 * -4;
        do {
          if (uVar4 <= uVar31) {
            piVar41 = (int *)(*(int *)(param1[0x11] + 8) + iVar9);
          }
          else {
            piVar41 = (int *)(*piVar3 + uVar31 * 4);
          }
          piVar41 = (int *)(*(int *)(iVar5 + 0x4c) + *piVar41 * 4);
          pfVar7 = (float *)(iVar6 + piVar41[2] * 0xc);
          dVar13 = (double)*pfVar7;
          pfVar8 = (float *)(iVar6 + piVar41[1] * 0xc);
          dVar14 = (double)*pfVar8;
          dVar15 = dVar32 - dVar33;
          pfVar30 = (float *)(iVar6 + *piVar41 * 0xc);
          dVar34 = (double)*pfVar30;
          if ((((dVar15 <= dVar34) || (dVar15 <= dVar14)) || (dVar15 <= dVar13)) &&
             (((dVar15 = dVar33 + dVar32, dVar34 <= dVar15 || (dVar14 <= dVar15)) ||
              (dVar13 <= dVar15)))) {
            dVar15 = (double)pfVar7[1];
            dVar17 = (double)pfVar8[1];
            dVar18 = dVar40 - dVar33;
            dVar35 = (double)pfVar30[1];
            if ((((dVar18 <= dVar35) || (dVar18 <= dVar17)) || (dVar18 <= dVar15)) &&
               (((dVar18 = dVar33 + dVar40, dVar35 <= dVar18 || (dVar17 <= dVar18)) ||
                (dVar15 <= dVar18)))) {
              dVar18 = (double)pfVar7[2];
              dVar19 = (double)pfVar8[2];
              dVar20 = dVar16 - dVar33;
              dVar36 = (double)pfVar30[2];
              if ((((dVar20 <= dVar36) || (dVar20 <= dVar19)) || (dVar20 <= dVar18)) &&
                 (((dVar20 = dVar33 + dVar16, dVar36 <= dVar20 || (dVar19 <= dVar20)) ||
                  (dVar18 <= dVar20)))) {
                dVar20 = dVar18 - dVar36;
                dVar37 = dVar13 - dVar34;
                dVar42 = dVar15 - dVar35;
                dVar21 = dVar20 * (dVar16 - dVar36) +
                         dVar37 * (dVar32 - dVar34) + (dVar40 - dVar35) * dVar42;
                dVar22 = dVar19 - dVar36;
                dVar38 = dVar14 - dVar34;
                dVar43 = dVar17 - dVar35;
                dVar23 = dVar22 * (dVar16 - dVar36) +
                         dVar38 * (dVar32 - dVar34) + (dVar40 - dVar35) * dVar43;
                if ((0.0 < dVar23) ||
                   (dRam001e26f0 = dVar36, dRam001e26e0 = dVar34, dRam001e26e8 = dVar35,
                   0.0 < dVar21)) {
                  dVar24 = dVar20 * (dVar16 - dVar19) +
                           dVar37 * (dVar32 - dVar14) + (dVar40 - dVar17) * dVar42;
                  dVar25 = dVar22 * (dVar16 - dVar19) +
                           dVar38 * (dVar32 - dVar14) + dVar43 * (dVar40 - dVar17);
                  if ((dVar25 < 0.0) ||
                     (dRam001e26f0 = dVar19, dRam001e26e0 = dVar14, dRam001e26e8 = dVar17,
                     dVar25 < dVar24)) {
                    dVar26 = dVar23 * dVar24 - dVar25 * dVar21;
                    if (((0.0 < dVar25) || (dVar23 < 0.0)) || (0.0 < dVar26)) {
                      dVar27 = dVar22 * (dVar16 - dVar18) +
                               dVar38 * (dVar32 - dVar13) + dVar43 * (dVar40 - dVar15);
                      dVar28 = dVar20 * (dVar16 - dVar18) +
                               dVar37 * (dVar32 - dVar13) + dVar42 * (dVar40 - dVar15);
                      if ((dVar28 < 0.0) ||
                         (dRam001e26f0 = dVar18, dRam001e26e0 = dVar13, dRam001e26e8 = dVar15,
                         dVar28 < dVar27)) {
                        dVar23 = dVar27 * dVar21 - dVar23 * dVar28;
                        if ((0.0 < dVar28) || ((dVar21 < 0.0 || (0.0 < dVar23)))) {
                          dVar21 = dVar25 * dVar28 - dVar27 * dVar24;
                          if (((0.0 < dVar21) || (dVar24 = dVar24 - dVar25, dVar24 < 0.0)) ||
                             (dVar27 - dVar28 < 0.0)) {
                            dVar13 = 1.0 / (dVar26 + dVar21 + dVar23);
                            dVar26 = dVar26 * dVar13;
                            dVar23 = dVar23 * dVar13;
                            dRam001e26f0 = dVar20 * dVar26 + dVar22 * dVar23 + dVar36;
                            dRam001e26e0 = dVar37 * dVar26 + dVar38 * dVar23 + dVar34;
                            dRam001e26e8 = dVar42 * dVar26 + dVar43 * dVar23 + dVar35;
                          }
                          else {
                            dVar24 = dVar24 / (dVar24 + (dVar27 - dVar28));
                            dRam001e26f0 = dVar24 * (dVar18 - dVar19) + dVar19;
                            dRam001e26e0 = dVar24 * (dVar13 - dVar14) + dVar14;
                            dRam001e26e8 = dVar24 * (dVar15 - dVar17) + dVar17;
                          }
                        }
                        else {
                          dVar21 = dVar21 / (dVar21 - dVar28);
                          dRam001e26f0 = dVar21 * dVar20 + dVar36;
                          dRam001e26e0 = dVar21 * dVar37 + dVar34;
                          dRam001e26e8 = dVar21 * dVar42 + dVar35;
                        }
                      }
                    }
                    else {
                      dVar23 = dVar23 / (dVar23 - dVar25);
                      dRam001e26f0 = dVar23 * dVar22 + dVar36;
                      dRam001e26e0 = dVar23 * dVar38 + dVar34;
                      dRam001e26e8 = dVar23 * dVar43 + dVar35;
                    }
                  }
                }
                if ((dVar16 - dRam001e26f0) * (dVar16 - dRam001e26f0) +
                    (dVar32 - dRam001e26e0) * (dVar32 - dRam001e26e0) +
                    (dVar40 - dRam001e26e8) * (dVar40 - dRam001e26e8) <= dVar33 * dVar33) {
                  dVar35 = *(double *)param1[5];
                  dVar20 = *(double *)param1[1];
                  dVar36 = *(double *)param1[3];
                  dVar34 = *(double *)param1[7] +
                           dVar35 * dRam001e26f0 + dVar20 * dRam001e26e0 + dRam001e26e8 * dVar36;
                  dVar13 = dVar11 - dVar34;
                  dVar19 = SUB168(param1[6],0) +
                           SUB168(param1[4],0) * dRam001e26f0 +
                           SUB168(*param1,0) * dRam001e26e0 + dRam001e26e8 * SUB168(param1[2],0);
                  dVar14 = SUB168(param1[6],8) +
                           SUB168(param1[4],8) * dRam001e26f0 +
                           SUB168(*param1,8) * dRam001e26e0 + dRam001e26e8 * SUB168(param1[2],8);
                  dVar17 = dVar10 - dVar19;
                  dVar18 = dVar12 - dVar14;
                  dVar15 = dVar13 * dVar13 + dVar17 * dVar17 + dVar18 * dVar18;
                  if (dVar15 < 0.12249999999999998) {
                    if (uVar4 <= uVar31) {
                      if (param3 + 0.36 < dVar14) {
                        pfVar7 = (float *)(iVar6 + piVar41[1] * 0xc);
                        pfVar8 = (float *)(iVar6 + *piVar41 * 0xc);
                        dVar22 = (double)pfVar7[2] - (double)pfVar8[2];
                        dVar38 = (double)*pfVar7 - (double)*pfVar8;
                        dVar42 = (double)pfVar7[1] - (double)pfVar8[1];
                        dVar21 = dVar35 * dVar22 + dVar20 * dVar38 + dVar42 * dVar36;
                        pfVar7 = (float *)(iVar6 + piVar41[2] * 0xc);
                        dVar43 = (double)pfVar7[2] - (double)pfVar8[2];
                        dVar25 = (double)*pfVar7 - (double)*pfVar8;
                        dVar24 = (double)pfVar7[1] - (double)pfVar8[1];
                        dVar23 = *(double *)param1[4] * dVar43 +
                                 *(double *)*param1 * dVar25 + dVar24 * *(double *)param1[2];
                        dVar37 = *(double *)param1[4] * dVar22 +
                                 *(double *)*param1 * dVar38 + dVar42 * *(double *)param1[2];
                        dVar36 = dVar35 * dVar43 + dVar20 * dVar25 + dVar24 * dVar36;
                        dVar20 = dVar21 * dVar23 - dVar37 * dVar36;
                        bVar1 = 0.0 <= dVar20;
                        dVar35 = -dVar20;
                        if (bVar1) {
                          dVar35 = dVar20;
                        }
                        if (dVar35 < 1e-06) {
                          dVar14 = NAN;
                        }
                        else {
                          dVar22 = *(double *)(param1[4] + 8) * dVar22 +
                                   *(double *)(*param1 + 8) * dVar38 +
                                   dVar42 * *(double *)(param1[2] + 8);
                          dVar38 = *(double *)(param1[4] + 8) * dVar43 +
                                   *(double *)(*param1 + 8) * dVar25 +
                                   dVar24 * *(double *)(param1[2] + 8);
                          dVar36 = dVar22 * dVar36 - dVar21 * dVar38;
                          dVar20 = -dVar36;
                          if (bVar1) {
                            dVar20 = dVar36;
                          }
                          dVar21 = dVar37 * dVar38 - dVar22 * dVar23;
                          dVar36 = -dVar21;
                          if (bVar1) {
                            dVar36 = dVar21;
                          }
                          dVar14 = dVar14 - (dVar20 * (dVar10 - dVar19) + (dVar11 - dVar34) * dVar36
                                            ) / dVar35;
                        }
                        if (param3 + 0.36 < dVar14) goto code_r0x802c0558;
                      }
                    }
                    else {
code_r0x802c0558:
                      dVar14 = SQRT(dVar17 * dVar17 + dVar13 * dVar13);
                      if ((1e-06 <= dVar14) &&
                         (dVar15 = SQRT(dVar15), dVar15 <= 1e-06 || dVar15 * 0.3 <= dVar14)) {
                        dVar11 = 0.35 - dVar15;
                        if ((param5 != (undefined1 (*) [16])0x0) &&
                           (*(double *)(param5[1] + 8) < dVar11)) {
                          *(double *)(param5[1] + 8) = dVar11;
                          *(double *)param5[1] = dVar13 / dVar15;
                          auVar39._0_8_ = dVar17 / dVar15;
                          auVar39._8_8_ = dVar18 / dVar15;
                          *param5 = auVar39;
                        }
                        dVar10 = (dVar17 / dVar14) * dVar11 + *param2;
                        *param2 = dVar10;
                        dVar11 = (dVar13 / dVar14) * dVar11 + param2[1];
                        param2[1] = dVar11;
                        dVar16 = *(double *)param1[0xf] +
                                 *(double *)param1[0xd] * dVar11 +
                                 *(double *)param1[9] * dVar10 + dVar12 * *(double *)param1[0xb];
                        dVar32 = SUB168(param1[0xe],0) +
                                 SUB168(param1[0xc],0) * dVar11 +
                                 SUB168(param1[8],0) * dVar10 + dVar12 * SUB168(param1[10],0);
                        dVar40 = SUB168(param1[0xe],8) +
                                 SUB168(param1[0xc],8) * dVar11 +
                                 SUB168(param1[8],8) * dVar10 + dVar12 * SUB168(param1[10],8);
                        uVar2 = 1;
                      }
                    }
                  }
                }
              }
            }
          }
          iVar9 = iVar9 + 4;
          uVar31 = uVar31 + 1;
        } while (iVar29 + uVar4 != uVar31);
      }
    }
  }
  return uVar2;
}



/* F2692   WASM index 2692  Address 0x802c0676 */

int unnamed_function_2692(double param1,double param2,int param3)

{
  double dVar1;
  
  dVar1 = FLOOR((param1 - param2) * 0.03125);
  if (dVar1 <= 0.0) {
    dVar1 = 0.0;
  }
  if ((double)(param3 + -1) <= dVar1) {
    dVar1 = (double)(param3 + -1);
  }
  return (int)dVar1;
}



/* F2693   WASM index 2693  Address 0x802c06b4 */

void unnamed_function_2693
               (double *param1,double param2,double param3,double param4,double param5,double param6
               ,double param7,double *param8)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  double dVar20;
  double dVar21;
  int iVar22;
  float *pfVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined1 auVar29 [16];
  int iVar30;
  int iVar31;
  float *pfVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  int iVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  
  dVar13 = 0.0;
  iVar3 = 0;
  iVar4 = 0;
  dVar11 = *param8;
  if (ABS(param5) < 1e-12) {
    if (param2 < param1[0x2b]) {
      return;
    }
    dVar24 = dVar11;
    if (param1[0x2e] < param2) {
      return;
    }
  }
  else {
    dVar12 = (param1[0x2e] - param2) / param5;
    dVar24 = (param1[0x2b] - param2) / param5;
    dVar13 = dVar12;
    if (dVar24 <= dVar12) {
      dVar13 = dVar24;
    }
    if (dVar13 <= 0.0) {
      dVar13 = 0.0;
    }
    if (dVar24 <= dVar12) {
      dVar24 = dVar12;
    }
    if (dVar11 <= dVar24) {
      dVar24 = dVar11;
    }
    if (dVar24 < dVar13) {
      return;
    }
  }
  if (1e-12 <= ABS(param6)) {
    dVar26 = (param1[0x2f] - param3) / param6;
    dVar25 = (param1[0x2c] - param3) / param6;
    dVar12 = dVar26;
    if (dVar25 <= dVar26) {
      dVar12 = dVar25;
    }
    if (dVar12 <= dVar13) {
      dVar12 = dVar13;
    }
    dVar13 = dVar12;
    if (dVar25 <= dVar26) {
      dVar25 = dVar26;
    }
    if (dVar24 <= dVar25) {
      dVar25 = dVar24;
    }
    dVar24 = dVar25;
    if (dVar24 < dVar13) {
      return;
    }
  }
  else {
    if (param3 < param1[0x2c]) {
      return;
    }
    if (param1[0x2f] < param3) {
      return;
    }
  }
  if (1e-12 <= ABS(param7)) {
    dVar26 = (param1[0x30] - param4) / param7;
    dVar25 = (param1[0x2d] - param4) / param7;
    dVar12 = dVar26;
    if (dVar25 <= dVar26) {
      dVar12 = dVar25;
    }
    if (dVar12 <= dVar13) {
      dVar12 = dVar13;
    }
    if (dVar25 <= dVar26) {
      dVar25 = dVar26;
    }
    if (dVar24 <= dVar25) {
      dVar25 = dVar24;
    }
    if (dVar25 < dVar12) {
      return;
    }
  }
  else {
    if (param4 < param1[0x2d]) {
      return;
    }
    if (param1[0x30] < param4) {
      return;
    }
  }
  auVar16 = *(undefined1 (*) [16])(param1 + 0x15);
  auVar17 = *(undefined1 (*) [16])(param1 + 0x11);
  auVar18 = *(undefined1 (*) [16])(param1 + 0x19);
  dVar12 = auVar18._8_8_;
  dVar13 = param1[0x18];
  dVar25 = param1[0x10];
  dVar38 = param1[0x14];
  dVar24 = dVar13 * param7 + dVar25 * param5 + param6 * dVar38;
  auVar19 = *(undefined1 (*) [16])(param1 + 0x1d);
  dVar26 = param1[0x1c];
  iVar30 = *(int *)(param1 + 0x20);
  if (*(char *)(iVar30 + 0x73) == '\0') {
    unnamed_function_2960(iVar30);
    dVar11 = *param8;
  }
  dVar26 = dVar26 + dVar13 * param4 + dVar25 * param2 + param3 * dVar38;
  if (ABS(dVar24) < 1e-12) {
    if (dVar26 < *(double *)(iVar30 + 0x78)) {
      return;
    }
    dVar25 = 0.0;
    dVar13 = dVar11;
    if (*(double *)(iVar30 + 0x90) < dVar26) {
      return;
    }
  }
  else {
    dVar38 = (*(double *)(iVar30 + 0x90) - dVar26) / dVar24;
    dVar13 = (*(double *)(iVar30 + 0x78) - dVar26) / dVar24;
    dVar25 = dVar38;
    if (dVar13 <= dVar38) {
      dVar25 = dVar13;
    }
    if (dVar25 <= 0.0) {
      dVar25 = 0.0;
    }
    if (dVar13 <= dVar38) {
      dVar13 = dVar38;
    }
    if (dVar11 <= dVar13) {
      dVar13 = dVar11;
    }
    if (dVar13 < dVar25) {
      return;
    }
  }
  dVar14 = auVar18._0_8_;
  dVar15 = auVar17._0_8_;
  dVar21 = auVar17._8_8_;
  dVar27 = auVar16._0_8_;
  dVar28 = auVar16._8_8_;
  dVar38 = auVar19._0_8_ + dVar14 * param4 + dVar15 * param2 + param3 * dVar27;
  dVar20 = auVar19._8_8_ + dVar12 * param4 + dVar21 * param2 + param3 * dVar28;
  dVar14 = dVar14 * param7 + dVar15 * param5 + param6 * dVar27;
  dVar12 = dVar12 * param7 + dVar21 * param5 + param6 * dVar28;
  if (1e-12 <= ABS(dVar14)) {
    dVar27 = (*(double *)(iVar30 + 0x98) - dVar38) / dVar14;
    dVar21 = (*(double *)(iVar30 + 0x80) - dVar38) / dVar14;
    dVar15 = dVar27;
    if (dVar21 <= dVar27) {
      dVar15 = dVar21;
    }
    if (dVar15 <= dVar25) {
      dVar15 = dVar25;
    }
    dVar25 = dVar15;
    if (dVar21 <= dVar27) {
      dVar21 = dVar27;
    }
    if (dVar13 <= dVar21) {
      dVar21 = dVar13;
    }
    dVar13 = dVar21;
    if (dVar13 < dVar25) {
      return;
    }
  }
  else {
    if (dVar38 < *(double *)(iVar30 + 0x80)) {
      return;
    }
    if (*(double *)(iVar30 + 0x98) < dVar38) {
      return;
    }
  }
  if (1e-12 <= ABS(dVar12)) {
    dVar27 = (*(double *)(iVar30 + 0xa0) - dVar20) / dVar12;
    dVar15 = (*(double *)(iVar30 + 0x88) - dVar20) / dVar12;
    dVar21 = dVar27;
    if (dVar15 <= dVar27) {
      dVar21 = dVar15;
    }
    if (dVar21 <= dVar25) {
      dVar21 = dVar25;
    }
    if (dVar15 <= dVar27) {
      dVar15 = dVar27;
    }
    if (dVar13 <= dVar15) {
      dVar15 = dVar13;
    }
    if (dVar15 < dVar21) {
      return;
    }
  }
  else {
    if (dVar20 < *(double *)(iVar30 + 0x88)) {
      return;
    }
    if (*(double *)(iVar30 + 0xa0) < dVar20) {
      return;
    }
  }
  iVar30 = *(int *)(param1 + 0x20);
  uVar5 = *(uint *)(iVar30 + 0x50);
  if (2 < uVar5) {
    iVar6 = *(int *)(iVar30 + 0x10);
    auVar16[8] = SUB81(dVar24,0);
    auVar16._0_8_ = dVar12;
    auVar16[9] = (char)((ulonglong)dVar24 >> 8);
    auVar16[10] = (char)((ulonglong)dVar24 >> 0x10);
    auVar16[0xb] = (char)((ulonglong)dVar24 >> 0x18);
    auVar16[0xc] = (char)((ulonglong)dVar24 >> 0x20);
    auVar16[0xd] = (char)((ulonglong)dVar24 >> 0x28);
    auVar16[0xe] = (char)((ulonglong)dVar24 >> 0x30);
    auVar16[0xf] = (char)((ulonglong)dVar24 >> 0x38);
    piVar7 = *(int **)(iVar30 + 0x4c);
    iVar30 = 0;
    iVar9 = -1;
    uVar10 = 2;
    do {
      iVar22 = piVar7[1];
      pfVar8 = (float *)(iVar6 + iVar22 * 0xc);
      iVar31 = *piVar7;
      pfVar23 = (float *)(iVar6 + iVar31 * 0xc);
      uVar2 = *(undefined8 *)(pfVar23 + 1);
      dVar13 = (double)(float)uVar2;
      dVar25 = (double)(float)((ulonglong)uVar2 >> 0x20);
      auVar17[8] = SUB81(dVar25,0);
      auVar17._0_8_ = dVar13;
      auVar17[9] = (char)((ulonglong)dVar25 >> 8);
      auVar17[10] = (char)((ulonglong)dVar25 >> 0x10);
      auVar17[0xb] = (char)((ulonglong)dVar25 >> 0x18);
      auVar17[0xc] = (char)((ulonglong)dVar25 >> 0x20);
      auVar17[0xd] = (char)((ulonglong)dVar25 >> 0x28);
      auVar17[0xe] = (char)((ulonglong)dVar25 >> 0x30);
      auVar17[0xf] = (char)((ulonglong)dVar25 >> 0x38);
      dVar21 = auVar17._8_8_;
      dVar25 = (double)pfVar8[2] - dVar21;
      iVar37 = piVar7[2];
      pfVar32 = (float *)(iVar6 + iVar37 * 0xc);
      dVar33 = (double)pfVar32[1] - dVar13;
      dVar41 = (double)*pfVar23;
      dVar39 = (double)*pfVar32 - dVar41;
      dVar27 = dVar24 * dVar33 - dVar14 * dVar39;
      dVar28 = (double)*pfVar8 - dVar41;
      dVar40 = (double)pfVar32[2] - dVar21;
      dVar34 = dVar14 * dVar40 - dVar12 * dVar33;
      dVar36 = dVar12 * dVar39 - auVar16._8_8_ * dVar40;
      dVar35 = (double)pfVar8[1] - dVar13;
      dVar15 = dVar25 * dVar27 + dVar28 * dVar34 + dVar35 * dVar36;
      if (1e-12 <= ABS(dVar15)) {
        dVar13 = dVar38 - dVar13;
        dVar21 = dVar20 - dVar21;
        dVar41 = dVar26 - dVar41;
        dVar15 = 1.0 / dVar15;
        dVar27 = (dVar21 * dVar27 + dVar41 * dVar34 + dVar13 * dVar36) * dVar15;
        if ((0.0 <= dVar27) && (dVar27 <= 1.0)) {
          dVar34 = dVar41 * dVar35 - dVar13 * dVar28;
          dVar35 = dVar13 * dVar25 - dVar21 * dVar35;
          dVar25 = dVar21 * dVar28 - dVar41 * dVar25;
          dVar13 = (dVar12 * dVar34 + dVar24 * dVar35 + dVar14 * dVar25) * dVar15;
          if ((0.0 <= dVar13) &&
             (((dVar27 + dVar13 <= 1.0 &&
               (dVar15 = (dVar40 * dVar34 + dVar39 * dVar35 + dVar33 * dVar25) * dVar15,
               0.0001 < dVar15)) && (dVar15 < dVar11)))) {
            iVar9 = uVar10 - 2;
            *param8 = dVar15;
            dVar11 = dVar15;
            iVar30 = iVar31 * 3;
            iVar3 = iVar22 * 3;
            iVar4 = iVar37 * 3;
          }
        }
      }
      piVar7 = piVar7 + 3;
      uVar10 = uVar10 + 3;
    } while (uVar10 < uVar5);
    if (-1 < iVar9) {
      dVar13 = param1[0xc];
      dVar24 = param1[8];
      pfVar8 = (float *)(iVar6 + iVar3 * 4);
      dVar20 = (double)pfVar8[2];
      dVar15 = *param1;
      dVar41 = (double)*pfVar8;
      dVar33 = param1[4];
      dVar39 = (double)pfVar8[1];
      pfVar8 = (float *)(iVar6 + iVar30 * 4);
      dVar26 = (double)pfVar8[2];
      dVar28 = (double)*pfVar8;
      dVar44 = (double)pfVar8[1];
      dVar12 = dVar13 + dVar24 * dVar26 + dVar15 * dVar28 + dVar33 * dVar44;
      dVar11 = (dVar13 + dVar24 * dVar20 + dVar15 * dVar41 + dVar33 * dVar39) - dVar12;
      pfVar8 = (float *)(iVar6 + iVar4 * 4);
      dVar34 = (double)pfVar8[2];
      dVar21 = SUB168(*(undefined1 (*) [16])(param1 + 9),0);
      dVar27 = SUB168(*(undefined1 (*) [16])(param1 + 9),8);
      dVar40 = (double)*pfVar8;
      dVar35 = SUB168(*(undefined1 (*) [16])(param1 + 1),0);
      dVar36 = SUB168(*(undefined1 (*) [16])(param1 + 1),8);
      dVar45 = (double)pfVar8[1];
      dVar42 = SUB168(*(undefined1 (*) [16])(param1 + 5),0);
      dVar43 = SUB168(*(undefined1 (*) [16])(param1 + 5),8);
      dVar25 = SUB168(*(undefined1 (*) [16])(param1 + 0xd),0);
      dVar14 = SUB168(*(undefined1 (*) [16])(param1 + 0xd),8);
      dVar38 = dVar25 + dVar21 * dVar26 + dVar35 * dVar28 + dVar42 * dVar44;
      dVar28 = dVar14 + dVar27 * dVar26 + dVar36 * dVar28 + dVar43 * dVar44;
      dVar26 = (dVar25 + dVar21 * dVar34 + dVar35 * dVar40 + dVar42 * dVar45) - dVar38;
      dVar38 = (dVar25 + dVar21 * dVar20 + dVar35 * dVar41 + dVar42 * dVar39) - dVar38;
      dVar25 = (dVar14 + dVar27 * dVar20 + dVar36 * dVar41 + dVar43 * dVar39) - dVar28;
      dVar12 = (dVar13 + dVar24 * dVar34 + dVar15 * dVar40 + dVar33 * dVar45) - dVar12;
      dVar13 = dVar11 * dVar26 - dVar38 * dVar12;
      dVar26 = dVar38 * ((dVar14 + dVar27 * dVar34 + dVar36 * dVar40 + dVar43 * dVar45) - dVar28) -
               dVar25 * dVar26;
      dVar12 = dVar25 * dVar12 -
               dVar11 * ((dVar14 + dVar27 * dVar34 + dVar36 * dVar40 + dVar43 * dVar45) - dVar28);
      dVar11 = dVar13 * dVar13 + dVar26 * dVar26 + dVar12 * dVar12;
      dVar24 = SQRT(dVar11);
      if (dVar11 == 0.0) {
        dVar24 = 1.0;
      }
      dVar13 = dVar13 / dVar24;
      auVar19._0_8_ = dVar26 / dVar24;
      auVar19._8_8_ = dVar12 / dVar24;
      bVar1 = 0.0 < dVar13 * param7 + auVar19._0_8_ * param5 + param6 * auVar19._8_8_;
      auVar18._0_4_ = CONCAT31(0,bVar1);
      dVar11 = -dVar13;
      if (auVar18._0_4_ == 0) {
        dVar11 = dVar13;
      }
      param8[3] = dVar11;
      auVar29._0_8_ = -auVar19._0_8_;
      auVar29._8_8_ = -auVar19._8_8_;
      auVar18[4] = bVar1;
      auVar18._5_3_ = 0;
      auVar18[8] = bVar1;
      auVar18._9_3_ = 0;
      auVar18[0xc] = bVar1;
      auVar18._13_3_ = 0;
      auVar16 = i64x2_shl(0x3f,auVar18);
      auVar16 = i64x2_shr_s(0x3f,auVar16);
      auVar16 = v128_bitselect(auVar16,auVar19,auVar29);
      *(undefined1 (*) [16])(param8 + 1) = auVar16;
    }
  }
  return;
}



/* F2694   WASM index 2694  Address 0x802c0f82 */

void unnamed_function_2694(int param1)

{
  int iVar1;
  int iVar2;
  int param1_00;
  
  iVar1 = *(int *)(param1 + 0x38);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x3c) != 0) {
      iVar2 = *(int *)(param1 + 0x3c) * 0xc;
      do {
        param1_00 = *(int *)(iVar2 + iVar1 + -0xc);
        if (param1_00 != 0) {
          *(undefined4 *)(iVar2 + iVar1 + -8) = 0;
          unnamed_function_14769(param1_00);
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x38);
    }
    *(int *)(param1 + 0x3c) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F2695   WASM index 2695  Address 0x802c0ffa */

/* WARNING: Removing unreachable block (ram,0x802c165b) */
/* WARNING: Removing unreachable block (ram,0x802c1603) */
/* WARNING: Removing unreachable block (ram,0x802c15ab) */
/* WARNING: Removing unreachable block (ram,0x802c1585) */
/* WARNING: Removing unreachable block (ram,0x802c15dd) */
/* WARNING: Removing unreachable block (ram,0x802c1635) */
/* WARNING: Type propagation algorithm not settling */

double * unnamed_function_2695(double *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  char *param1_00;
  char cVar3;
  char *pcVar4;
  char *******pppppppcVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  char cVar16;
  uint uVar17;
  int aiStack_90 [2];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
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
  char acStack_28 [11];
  undefined1 uStack_1d;
  char *******pppppppcStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  cVar16 = *param2;
  if (cVar16 == '\x02') {
    uVar11 = (uint)(longlong)FLOOR(*(double *)(param2 + 8));
    param1[2] = (double)(uVar11 & 0xff) / 255.0;
    param1[1] = (double)(uVar11 >> 8 & 0xff) / 255.0;
    *param1 = (double)(uVar11 >> 0x10 & 0xff) / 255.0;
    return param1;
  }
  if (cVar16 != '\x03') {
    if (cVar16 == '\x04') {
      return param1;
    }
    if (cVar16 != '\x05') {
      return param1;
    }
    uStack_2c = 1;
    uStack_30 = 0x13848a;
    uStack_60 = 0x10013848a;
    iVar13 = unnamed_function_7015(param2,&uStack_60);
    if (iVar13 == 0) {
      return param1;
    }
    uStack_34 = 1;
    uStack_38 = 0x14045a;
    uStack_68 = 0x10014045a;
    iVar13 = unnamed_function_7015(param2,&uStack_68);
    if (iVar13 == 0) {
      return param1;
    }
    uStack_3c = 1;
    uStack_40 = 0x148168;
    uStack_70 = 0x100148168;
    iVar13 = unnamed_function_7015(param2,&uStack_70);
    if (iVar13 == 0) {
      return param1;
    }
    uStack_44 = 1;
    uStack_48 = 0x13848a;
    uStack_78 = 0x10013848a;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_78);
    dVar7 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar7 = 0.0;
    }
    *param1 = dVar7;
    uStack_4c = 1;
    uStack_50 = 0x14045a;
    uStack_80 = 0x10014045a;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_80);
    dVar7 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar7 = 0.0;
    }
    param1[1] = dVar7;
    uStack_54 = 1;
    uStack_58 = 0x148168;
    uStack_88 = 0x100148168;
    pcVar4 = (char *)unnamed_function_7014(param2,&uStack_88);
    dVar7 = *(double *)(pcVar4 + 8);
    if (1 < (byte)(*pcVar4 - 1U)) {
      dVar7 = 0.0;
    }
    param1[2] = dVar7;
    return param1;
  }
  pbVar10 = (byte *)0x1c0b90;
  if (*param2 == '\x03') {
    pbVar10 = *(byte **)(param2 + 0x10);
  }
  uStack_8 = 0;
  uStack_10 = 0;
  iVar14 = (int)(char)pbVar10[0xb];
  iVar13 = *(int *)(pbVar10 + 4);
  if (-1 < iVar14) {
    iVar13 = iVar14;
  }
  if (iVar13 == 0) {
    pcVar4 = (char *)0x0;
    uVar11 = 0;
    uStack_10._4_4_ = 0;
  }
  else {
    pbVar12 = *(byte **)pbVar10;
    if (-1 < iVar14) {
      pbVar12 = pbVar10;
    }
    do {
      uVar11 = *pbVar12 - 9;
      if ((1 << (uVar11 & 0x1f) & 0x800003U) == 0 || 0x17 < uVar11) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (&uStack_10,(int)(char)*pbVar12);
      }
      pbVar12 = pbVar12 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uVar11 = uStack_8 >> 0x18;
    pcVar4 = (char *)uStack_10;
  }
  cVar16 = (char)uVar11;
  uVar17 = uStack_10._4_4_;
  param1_00 = pcVar4;
  if (-1 < cVar16) {
    uVar17 = uVar11;
    param1_00 = (char *)&uStack_10;
  }
  if ((uVar17 == 0) || (*param1_00 != '#')) {
    iVar13 = unnamed_function_14746(param1_00,0x16d446,4);
    if (iVar13 != 0) {
      bVar2 = false;
      iVar13 = unnamed_function_14746(param1_00,0x16d44b,5);
      if (iVar13 != 0) goto code_r0x802c166f;
    }
    iVar13 = 4;
    if (-1 < cVar16) {
      pcVar4 = (char *)&uStack_10;
    }
    if (pcVar4[3] != '(') {
      iVar13 = 5;
    }
    dVar7 = unnamed_function_14765(param1_00 + iVar13,&pppppppcStack_1c);
    cVar16 = *(char *)pppppppcStack_1c;
    pppppppcVar5 = pppppppcStack_1c;
    cVar3 = cVar16;
    if (cVar16 == '%') {
      pppppppcVar5 = (char *******)((int)pppppppcStack_1c + 1);
      cVar3 = *(char *)((int)pppppppcStack_1c + 1);
    }
    dVar8 = unnamed_function_14765
                      ((char *)((int)pppppppcVar5 + (uint)(cVar3 == ',')),&pppppppcStack_1c);
    cVar3 = *(char *)pppppppcStack_1c;
    pppppppcVar5 = pppppppcStack_1c;
    cVar1 = cVar3;
    if (cVar3 == '%') {
      pppppppcVar5 = (char *******)((int)pppppppcStack_1c + 1);
      cVar1 = *(char *)((int)pppppppcStack_1c + 1);
    }
    dVar9 = unnamed_function_14765
                      ((char *)((int)pppppppcVar5 + (uint)(cVar1 == ',')),&pppppppcStack_1c);
    cVar1 = *(char *)pppppppcStack_1c;
    if (cVar16 == '%') {
      if (100.0 <= dVar7) {
        dVar7 = 100.0;
      }
      dVar7 = dVar7 / 100.0;
    }
    else {
      if (255.0 <= dVar7) {
        dVar7 = 255.0;
      }
      dVar7 = dVar7 / 255.0;
    }
    *param1 = dVar7;
    if (cVar3 == '%') {
      if (100.0 <= dVar8) {
        dVar8 = 100.0;
      }
      dVar8 = dVar8 / 100.0;
    }
    else {
      if (255.0 <= dVar8) {
        dVar8 = 255.0;
      }
      dVar8 = dVar8 / 255.0;
    }
    param1[1] = dVar8;
    if (cVar1 == '%') {
      if (100.0 <= dVar9) {
        dVar9 = 100.0;
      }
      dVar9 = dVar9 / 100.0;
    }
    else {
      if (255.0 <= dVar9) {
        dVar9 = 255.0;
      }
      dVar9 = dVar9 / 255.0;
    }
    param1[2] = dVar9;
    bVar2 = true;
    goto code_r0x802c166f;
  }
  uVar11 = uVar17 - 1;
  if (0x7fffffee < uVar11) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar17 < 0xc) {
    uStack_14 = CONCAT13((char)uVar11,(undefined3)uStack_14);
    pppppppcVar5 = (char *******)&pppppppcStack_1c;
  }
  else {
    pppppppcVar5 = (char *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar11 & 0x7ffffff0) + 0x80000010;
    uStack_18 = uVar11;
    pppppppcStack_1c = pppppppcVar5;
  }
  bVar2 = false;
  if (uVar11 != 0) {
    if (-1 < cVar16) {
      pcVar4 = (char *)&uStack_10;
    }
    memory_copy(0,0,uVar11,pcVar4 + 1,pppppppcVar5);
  }
  *(char *)((int)pppppppcVar5 + uVar11) = '\0';
  uVar17 = (uint)uStack_14._3_1_;
  uVar11 = uStack_18;
  if (-1 < (int)uVar17) {
    uVar11 = uVar17;
  }
  if (uVar11 == 3) {
    uStack_1d = 1;
    acStack_28[1] = 0;
    pppppppcVar5 = pppppppcStack_1c;
    if (-1 < (int)uVar17) {
      pppppppcVar5 = (char *******)&pppppppcStack_1c;
    }
    acStack_28[0] = *(char *)pppppppcVar5;
    iVar13 = unnamed_function_14738(acStack_28,0,0x10);
    uStack_1d = 1;
    acStack_28[1] = 0;
    acStack_28[0] = *(char *)((int)pppppppcVar5 + 1);
    iVar14 = unnamed_function_14738(acStack_28,0,0x10);
    uStack_1d = 1;
    acStack_28[1] = 0;
    acStack_28[0] = *(char *)((int)pppppppcVar5 + 2);
    iVar6 = unnamed_function_14738(acStack_28,0,0x10);
    param1[1] = (double)iVar14 / 15.0;
    *param1 = (double)iVar13 / 15.0;
    dVar7 = (double)iVar6 / 15.0;
code_r0x802c14d8:
    param1[2] = dVar7;
    bVar2 = true;
  }
  else if (((uVar11 != 4) && (uVar11 != 5)) && (uVar11 == 6)) {
    pppppppcVar5 = pppppppcStack_1c;
    if (-1 < (int)uVar17) {
      pppppppcVar5 = (char *******)&pppppppcStack_1c;
    }
    uVar11 = unnamed_function_14737(pppppppcVar5,0,0x10);
    param1[1] = (double)(uVar11 >> 8 & 0xff) / 255.0;
    *param1 = (double)(uVar11 >> 0x10 & 0xff) / 255.0;
    dVar7 = (double)(uVar11 & 0xff) / 255.0;
    goto code_r0x802c14d8;
  }
  if ((int)uVar17 < 0) {
    unnamed_function_14769(pppppppcStack_1c);
  }
code_r0x802c166f:
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((char *)uStack_10);
  }
  if (!bVar2) {
    piVar15 = (int *)0x1c0b90;
    if (*param2 == '\x03') {
      piVar15 = *(int **)(param2 + 0x10);
    }
    aiStack_90[0] = *piVar15;
    if (-1 < *(char *)((int)piVar15 + 0xb)) {
      aiStack_90[0] = (int)piVar15;
    }
    unnamed_function_7048(2,0x1366ac,aiStack_90);
  }
  return param1;
}



/* F2696   WASM index 2696  Address 0x802c16d6 */

void unnamed_function_2696(int param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param1 + 0x18);
  uStack_18 = SUB168(*(undefined1 (*) [16])(param1 + 8),0);
  uStack_10 = SUB168(*(undefined1 (*) [16])(param1 + 8),8);
  puVar2 = (undefined8 *)unnamed_function_2695(&uStack_18,param2);
  *(undefined8 *)(param1 + 8) = *puVar2;
  auVar1._8_8_ = uStack_8;
  auVar1._0_8_ = uStack_10;
  *(undefined1 (*) [16])(param1 + 0x10) = auVar1;
  return;
}



/* F2697   WASM index 2697  Address 0x802c1720 */

/* WARNING: Removing unreachable block (ram,0x802c179b) */
/* WARNING: Removing unreachable block (ram,0x802c177b) */
/* WARNING: Removing unreachable block (ram,0x802c1799) */
/* WARNING: Removing unreachable block (ram,0x802c17df) */
/* WARNING: Removing unreachable block (ram,0x802c17e7) */
/* WARNING: Removing unreachable block (ram,0x802c17f0) */
/* WARNING: Removing unreachable block (ram,0x802c187f) */
/* WARNING: Removing unreachable block (ram,0x802c17e5) */
/* WARNING: Removing unreachable block (ram,0x802c1885) */
/* WARNING: Removing unreachable block (ram,0x802c1892) */
/* WARNING: Removing unreachable block (ram,0x802c1890) */
/* WARNING: Removing unreachable block (ram,0x802c18a4) */
/* WARNING: Removing unreachable block (ram,0x802c18b7) */
/* WARNING: Removing unreachable block (ram,0x802c18b4) */

void unnamed_function_2697(undefined4 *param1,int *param2,double param3,undefined4 param4)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 param1_00;
  int iVar6;
  int iVar7;
  undefined8 uStack_70;
  int iStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 uStack_c;
  uint uStack_4;
  
  iVar6 = 0;
  uStack_4 = 0;
  uStack_c = 0;
  uVar3 = param2[1];
  if (uVar3 != 0) {
    if (0x2aaaaaa < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar2 = export::_Znwm(uVar3 * 0x60);
    iVar4 = (int)uStack_c;
    uStack_c = (ulonglong)uVar2;
    uStack_4 = uVar3;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
  }
  uVar1 = uRam0018af00;
  iVar4 = param2[1];
  if (iVar4 != 0) {
    iVar7 = *param2;
    do {
      uStack_60 = 0;
      auStack_58 = ZEXT816(0);
      iStack_68 = 0;
      auStack_48 = auRam0018aee0;
      auStack_38 = auRam0018aef0;
      uStack_28 = uVar1;
      auStack_20 = auRam0018af08;
      uStack_70 = 0;
      puVar5 = (undefined8 *)(iVar7 + iVar6);
      if (puVar5 != &uStack_70) {
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (&uStack_70,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          iStack_68 = *(int *)(puVar5 + 1);
          uStack_70 = *puVar5;
        }
      }
      uStack_60 = puVar5[2];
      uStack_28 = puVar5[9];
      auStack_58 = *(undefined1 (*) [16])(puVar5 + 3);
      auStack_20 = *(undefined1 (*) [16])(puVar5 + 10);
      auStack_48 = *(undefined1 (*) [16])(puVar5 + 5);
      auStack_38 = *(undefined1 (*) [16])(puVar5 + 7);
      if (uStack_c._4_4_ == uStack_4) {
        puVar5 = (undefined8 *)unnamed_function_2698(&uStack_c,&uStack_70);
      }
      else {
        puVar5 = (undefined8 *)((int)uStack_c + uStack_c._4_4_ * 0x60);
        *(int *)(puVar5 + 1) = iStack_68;
        *puVar5 = uStack_70;
        uStack_70 = 0;
        iStack_68 = 0;
        memory_copy(0,0,0x50,&uStack_60,puVar5 + 2);
        puVar5 = puVar5 + 0xc;
      }
      uStack_c = CONCAT44(((int)puVar5 - (int)uStack_c) / 0x60,(int)uStack_c);
      if (iStack_68 < 0) {
        unnamed_function_14769((undefined4)uStack_70);
      }
      iVar6 = iVar6 + 0x60;
    } while (iVar4 * 0x60 != iVar6);
  }
  if (param1 == (undefined4 *)0x0) {
    param1_00 = 0;
  }
  else {
    param1_00 = *param1;
  }
  unnamed_function_2446(param1_00,&uStack_c,param3,param4);
  iVar6 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    iVar4 = (int)uStack_c;
    if (uStack_c._4_4_ != 0) {
      iVar4 = uStack_c._4_4_ * 0x60;
      do {
        iVar7 = iVar6 + iVar4;
        if (*(char *)(iVar7 + -0x55) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar7 + -0x60));
        }
        iVar4 = iVar4 + -0x60;
      } while (iVar4 != 0);
      iVar4 = (int)uStack_c;
    }
    uStack_c = CONCAT44((iVar6 - iVar4) / 0x60,(int)uStack_c);
    unnamed_function_14769(iVar4);
  }
  return;
}



/* F2698   WASM index 2698  Address 0x802c1b85 */

undefined8 * unnamed_function_2698(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x2aaaaaa < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar4 = 0x2aaaaaa;
  if ((uint)param1[2] < 0x1555555) {
    uVar4 = uVar9;
  }
  if (uVar4 != 0) {
    if (0x2aaaaaa < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar4 * 0x60);
  }
  uVar8 = *param2;
  *param2 = 0;
  uVar5 = *(undefined4 *)(param2 + 1);
  *(undefined4 *)(param2 + 1) = 0;
  puVar6 = (undefined8 *)(iVar10 + iVar3 * 0x60);
  *(undefined4 *)(puVar6 + 1) = uVar5;
  *puVar6 = uVar8;
  memory_copy(0,0,0x50,param2 + 2,puVar6 + 2);
  iVar10 = param1[1];
  puVar7 = puVar6 + iVar10 * -0xc;
  param1_00 = (undefined8 *)*param1;
  if (iVar10 != 0) {
    iVar3 = iVar10 * 0x60;
    puVar1 = param1_00;
    puVar2 = puVar7;
    if (((iVar3 - 0x60U) / 0x60 & 1) == 0) {
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param1_00 + 1);
      *puVar7 = *param1_00;
      *param1_00 = 0;
      *(undefined4 *)(param1_00 + 1) = 0;
      memory_copy(0,0,0x50,param1_00 + 2,puVar7 + 2);
      puVar1 = param1_00 + 0xc;
      puVar2 = puVar7 + 0xc;
    }
    if (0x5f < iVar3 - 0x60U) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *puVar1 = 0;
        *(undefined4 *)(puVar1 + 1) = 0;
        memory_copy(0,0,0x50,puVar1 + 2,puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xd) = *(undefined4 *)(puVar1 + 0xd);
        puVar2[0xc] = puVar1[0xc];
        puVar1[0xc] = 0;
        *(undefined4 *)(puVar1 + 0xd) = 0;
        memory_copy(0,0,0x50,puVar1 + 0xe,puVar2 + 0xe);
        puVar2 = puVar2 + 0x18;
        puVar1 = puVar1 + 0x18;
      } while (puVar1 != param1_00 + iVar10 * 0xc);
    }
    do {
      if (*(char *)((int)param1_00 + 0xb) < '\0') {
        unnamed_function_14769(*(undefined4 *)param1_00);
      }
      param1_00 = param1_00 + 0xc;
      iVar3 = iVar3 + -0x60;
    } while (iVar3 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar7;
  param1[2] = uVar4;
  param1[1] = (iVar10 * 0x60 + 0x60) / 0x60;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar6 + 0xc;
}



/* F2699   WASM index 2699  Address 0x802c1dc1 */

void unnamed_function_2699(int *param1,double param2)

{
  if (*param1 != 0) {
    unnamed_function_2445(*param1,param2);
  }
  return;
}


