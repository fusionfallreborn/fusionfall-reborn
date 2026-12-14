
/* F3700   WASM index 3700  Address 0x803d844c */

/* WARNING: Removing unreachable block (ram,0x803d93e0) */
/* WARNING: Removing unreachable block (ram,0x803d93eb) */
/* WARNING: Removing unreachable block (ram,0x803d93fd) */
/* WARNING: Removing unreachable block (ram,0x803d9410) */
/* WARNING: Removing unreachable block (ram,0x803d9428) */
/* WARNING: Removing unreachable block (ram,0x803d9434) */
/* WARNING: Removing unreachable block (ram,0x803d9426) */
/* WARNING: Removing unreachable block (ram,0x803d9437) */
/* WARNING: Removing unreachable block (ram,0x803d940e) */
/* WARNING: Removing unreachable block (ram,0x803d93fb) */
/* WARNING: Removing unreachable block (ram,0x803d9448) */
/* WARNING: Removing unreachable block (ram,0x803d9455) */
/* WARNING: Removing unreachable block (ram,0x803d9468) */
/* WARNING: Removing unreachable block (ram,0x803d9480) */
/* WARNING: Removing unreachable block (ram,0x803d948c) */
/* WARNING: Removing unreachable block (ram,0x803d947e) */
/* WARNING: Removing unreachable block (ram,0x803d948f) */
/* WARNING: Removing unreachable block (ram,0x803d9466) */
/* WARNING: Removing unreachable block (ram,0x803d9453) */
/* WARNING: Removing unreachable block (ram,0x803d949e) */
/* WARNING: Removing unreachable block (ram,0x803d94a8) */
/* WARNING: Removing unreachable block (ram,0x803d94a5) */
/* WARNING: Removing unreachable block (ram,0x803d8f21) */
/* WARNING: Removing unreachable block (ram,0x803d8f34) */
/* WARNING: Removing unreachable block (ram,0x803d8f4c) */
/* WARNING: Removing unreachable block (ram,0x803d8f58) */
/* WARNING: Removing unreachable block (ram,0x803d8f4a) */
/* WARNING: Removing unreachable block (ram,0x803d8f5b) */
/* WARNING: Removing unreachable block (ram,0x803d8f32) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_3700
               (int param1,double param2,double param3,double param4,int param5,int param6)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  double dVar4;
  byte bVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *param4_00;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined1 (*pauVar22) [16];
  undefined1 (*pauVar23) [16];
  int *piVar24;
  int iVar25;
  double dVar26;
  double dVar27;
  uint uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  int *piStack_54;
  int *piStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  double dStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  double dStack_20;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  int **ppiStack_c;
  int *piStack_8;
  
  uVar13 = 0;
  *(undefined8 *)(param1 + 0x3c0) = 0;
  if (*(char *)(param1 + 0x321) == '\0') {
    if (*(int *)(param1 + 0x324) == 0) {
      return;
    }
    unnamed_function_3666(param1);
    return;
  }
  dVar26 = (double)*(uint *)(param1 + 0x3c8) + 1.0;
  if (INFINITY < dVar26 || dVar26 < INFINITY) {
    if (0.0 <= dVar26) {
      dVar26 = FLOOR(dVar26);
    }
    else {
      dVar26 = CEIL(dVar26);
    }
    dVar4 = dVar26 * 2.3283064365386963e-10;
    if (0.0 <= dVar4) {
      dVar4 = FLOOR(dVar4);
    }
    else {
      dVar4 = CEIL(dVar4);
    }
    uVar7 = (uint)(dVar26 + dVar4 * -4294967296.0);
  }
  else {
    uVar7 = 0;
  }
  *(uint *)(param1 + 0x3c8) = uVar7;
  if (((0 < *(int *)(param1 + 0x3cc)) && ((uVar7 & 3) != 0)) && (*(int *)(param1 + 0x324) == 0)) {
    return;
  }
  dVar26 = import::h::now();
  if (param6 != 0) {
    if (*(char *)(param1 + 0x329) == '\x01') {
      dVar30 = *(double *)(param1 + 0x340);
      dVar4 = *(double *)(param1 + 0x338);
      dVar31 = *(double *)(param1 + 0x330);
    }
    else {
      *(double *)(param1 + 0x340) = param4;
      *(double *)(param1 + 0x338) = param3;
      *(double *)(param1 + 0x330) = param2;
      *(undefined1 *)(param1 + 0x329) = 1;
      dVar4 = param3;
      dVar30 = param4;
      dVar31 = param2;
    }
    if (64.0 < (param4 - dVar30) * (param4 - dVar30) +
               (param2 - dVar31) * (param2 - dVar31) + (param3 - dVar4) * (param3 - dVar4)) {
      unnamed_function_3666(param1);
    }
    *(double *)(param1 + 0x340) = param4;
    *(double *)(param1 + 0x338) = param3;
    *(double *)(param1 + 0x330) = param2;
  }
  dVar4 = import::h::now();
  dVar30 = 0.6;
  if (*(int *)(param1 + 0x324) == 0) {
    dVar30 = 0.25;
  }
  dVar4 = dVar4 + dVar30;
  if (*(int *)(param1 + 0x3cc) < 1) {
    iVar17 = 4;
  }
  else {
    dVar30 = param2 - *(double *)(param1 + 0x3d0);
    dVar31 = param4 - *(double *)(param1 + 0x3d8);
    iVar25 = 0;
    if (dVar30 * dVar30 + dVar31 * dVar31 <= 225.0) {
      iVar25 = *(int *)(param1 + 0x3cc) + -1;
    }
    *(int *)(param1 + 0x3cc) = iVar25;
    iVar17 = 1;
    if (iVar25 == 0) {
      iVar17 = 4;
    }
  }
  uStack_30 = 0;
  dStack_40 = 0.0;
  uStack_38 = 0;
  uStack_28 = 0xbff0000000000000;
  piVar6 = (int *)(param1 + 0x3e4);
  uVar7 = *(uint *)(param1 + 1000);
  dStack_20 = dVar4;
  if (uVar7 != 0) {
    iVar25 = 4;
    do {
      iVar11 = (*(int *)(param1 + 0x3e0) + 1) % (int)uVar7;
      *(int *)(param1 + 0x3e0) = iVar11;
      iVar19 = *(int *)(param1 + 0x3e4);
      param4_00 = (undefined4 *)(iVar19 + iVar11 * 0x14);
      piVar8 = (int *)*param4_00;
      if ((piVar8 == (int *)0x0) || (iVar3 = *piVar8, *(int *)(iVar3 + 0x20) == 0)) {
        unnamed_function_3701(&piStack_54,param4_00 + 5,iVar19 + uVar7 * 0x14,param4_00);
        piVar8 = piStack_50;
        iVar19 = *(int *)(param1 + 0x3e4);
        piVar18 = (int *)(iVar19 + *(int *)(param1 + 1000) * 0x14);
        if (piStack_50 != piVar18) {
          piVar18 = piVar18 + -3;
          do {
            piVar9 = (int *)piVar18[2];
            if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar19 = piVar9[2];
              if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = (int *)*piVar18;
            if ((piVar9 != (int *)0x0) && (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar19 = piVar9[2];
              if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar9 = piVar18 + -2;
            piVar18 = piVar18 + -5;
          } while (piVar9 != piVar8);
          iVar19 = *piVar6;
        }
        uVar7 = ((int)piVar8 - iVar19) / 0x14;
        *(uint *)(param1 + 1000) = uVar7;
        *(int *)(param1 + 0x3e0) = *(int *)(param1 + 0x3e0) + -1;
        *(int *)(param1 + 0x324) = *(int *)(param1 + 0x324) + -1;
      }
      else {
        if (*(char *)((int)piVar8 + 0x69) == '\x01') {
          iVar20 = 1;
          if ((char)piVar8[0x16] != '\x01') {
            bVar5 = 1;
            goto code_r0x803d8894;
          }
          if (piVar8[0x18] != 0) {
            iVar19 = 0;
            uVar7 = 0;
            do {
              dVar30 = import::h::now();
              if (dVar4 < dVar30) break;
              iVar3 = unnamed_function_3698
                                (param1,*(undefined4 *)(piVar8[0x17] + iVar19),param2,param3,param4,
                                 piVar8,&dStack_20);
              iVar11 = iVar20;
              if (iVar3 == 0) {
                iVar11 = 0;
              }
              iVar20 = -1;
              if (-1 < iVar3) {
                iVar20 = iVar11;
              }
              if (iVar3 < 1) {
                if (iVar20 == 0) {
                  uVar7 = *(uint *)(param1 + 1000);
                  iVar11 = *(int *)(param1 + 0x3e0);
                  iVar19 = *(int *)(param1 + 0x3e4);
                  iVar3 = *piVar8;
                  bVar5 = *(byte *)((int)piVar8 + 0x69);
                  goto code_r0x803d8894;
                }
                break;
              }
              iVar19 = iVar19 + 8;
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)piVar8[0x18]);
          }
        }
        else {
          bVar5 = 0;
code_r0x803d8894:
          *(int *)(param1 + 0x324) = *(int *)(param1 + 0x324) + -1;
          piVar8[0x1b] = 0;
          *(undefined1 *)((int)piVar8 + 0x6a) = 0;
          *(byte *)(iVar3 + 0x1f0) = bVar5 & (*(byte *)((int)piVar8 + 0x6b) ^ 0xff) & 1;
          iVar11 = iVar19 + iVar11 * 0x14;
          unnamed_function_3701(&piStack_54,iVar11 + 0x14,iVar19 + uVar7 * 0x14,iVar11);
          piVar8 = piStack_50;
          iVar19 = *(int *)(param1 + 0x3e4);
          piVar18 = (int *)(iVar19 + *(int *)(param1 + 1000) * 0x14);
          if (piStack_50 != piVar18) {
            piVar18 = piVar18 + -3;
            do {
              piVar9 = (int *)piVar18[2];
              if ((piVar9 != (int *)0x0) &&
                 (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar19 = piVar9[2];
                if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              piVar9 = (int *)*piVar18;
              if ((piVar9 != (int *)0x0) &&
                 (iVar19 = piVar9[1], piVar9[1] = iVar19 + -1, iVar19 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar19 = piVar9[2];
                if ((iVar19 == 0) || (piVar9[2] = iVar19 + -1, iVar19 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              piVar9 = piVar18 + -2;
              piVar18 = piVar18 + -5;
            } while (piVar9 != piVar8);
            iVar19 = *piVar6;
          }
          *(int *)(param1 + 1000) = ((int)piVar8 - iVar19) / 0x14;
          *(int *)(param1 + 0x3e0) = *(int *)(param1 + 0x3e0) + -1;
        }
        dVar30 = import::h::now();
        if (dVar4 < dVar30) goto code_r0x803d96b9;
        uVar7 = *(uint *)(param1 + 1000);
      }
      uVar13 = uVar13 + 1;
    } while ((uVar13 < uVar7) && (iVar25 = iVar25 + -1, iVar25 != 0));
  }
  *(undefined4 *)(param1 + 0x3f4) = 0;
  if (*(int *)(param1 + 0x3c) == 0) goto code_r0x803d96b9;
  piVar9 = *(int **)(param1 + 0x38);
  piVar18 = piVar9 + *(int *)(param1 + 0x3c) * 0x34;
  piVar8 = (int *)0x0;
  uVar7 = 0;
  uVar13 = 0;
  do {
    iVar19 = (int)*(char *)((int)piVar9 + 0xb);
    iVar25 = piVar9[1];
    if (-1 < iVar19) {
      iVar25 = iVar19;
    }
    if (iVar25 == 6) {
      piVar10 = (int *)*piVar9;
      if (-1 < iVar19) {
        piVar10 = piVar9;
      }
      if (((*piVar10 == 0x64616f6c && (short)piVar10[1] == 0x6465) &&
          (piVar10 = (int *)piVar9[0x29], piVar10 != (int *)0x0)) && (piVar10[1] != 0)) {
        iVar19 = piVar10[1] * 0x78;
        iVar25 = *piVar10;
        piVar10 = piVar8;
        do {
          iVar11 = *(int *)(param1 + 0x3f0);
          uVar16 = *(uint *)(param1 + 0x3f4);
          if (uVar16 == *(uint *)(param1 + 0x3f8)) {
            uVar14 = uVar16 + 1;
            if (0x3fffffff < uVar14) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar28 = uVar16 << 1;
            if (uVar16 << 1 <= uVar14) {
              uVar28 = uVar14;
            }
            uVar12 = 0x3fffffff;
            if (uVar16 < 0x1fffffff) {
              uVar12 = uVar28;
            }
            if (uVar12 == 0) {
              iVar3 = 0;
            }
            else {
              if (0x3fffffff < uVar12) goto code_r0x803d96c9;
              iVar3 = export::_Znwm(uVar12 << 2);
            }
            iVar20 = uVar16 * 4;
            *(int *)(iVar3 + iVar20) = iVar25;
            if (iVar20 != 0) {
              memory_copy(0,0,iVar20,iVar11,iVar3);
            }
            *(uint *)(param1 + 0x3f8) = uVar12;
            *(uint *)(param1 + 0x3f4) = uVar14;
            *(int *)(param1 + 0x3f0) = iVar3;
            if (iVar11 != 0) {
              unnamed_function_14769(iVar11);
            }
          }
          else {
            *(int *)(iVar11 + uVar16 * 4) = iVar25;
            iVar3 = iVar11;
          }
          *(int *)(param1 + 0x3f4) =
               (int)(((iVar3 + uVar16 * 4) - *(int *)(param1 + 0x3f0)) + 4) >> 2;
          iVar11 = uVar7 * 8;
          if (uVar7 == uVar13) {
            uVar13 = uVar7 + 1;
            if (0x1fffffff < uVar13) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar16 = uVar7 << 1;
            if (uVar7 << 1 <= uVar13) {
              uVar16 = uVar13;
            }
            uVar13 = 0x1fffffff;
            if (uVar7 < 0xfffffff) {
              uVar13 = uVar16;
            }
            if (0x1fffffff < uVar13) {
code_r0x803d96c9:
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            iVar3 = export::_Znwm(uVar13 << 3);
            piVar24 = (int *)(iVar3 + iVar11);
            *piVar24 = piVar9[0x29];
            iVar3 = piVar9[0x2a];
            piVar24[1] = iVar3;
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            }
            piVar8 = piVar24 + uVar7 * -2;
            if (iVar11 != 0) {
              memory_copy(0,0,iVar11,piVar10,piVar8);
            }
            if (piVar10 != (int *)0x0) {
              unnamed_function_14769(piVar10);
            }
          }
          else {
            piVar24 = piVar10 + uVar7 * 2;
            *piVar24 = piVar9[0x29];
            iVar11 = piVar9[0x2a];
            piVar24[1] = iVar11;
            piVar8 = piVar10;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
          }
          iVar25 = iVar25 + 0x78;
          uVar7 = (int)piVar24 + (8 - (int)piVar8) >> 3;
          iVar19 = iVar19 + -0x78;
          piVar10 = piVar8;
        } while (iVar19 != 0);
      }
    }
    piVar9 = piVar9 + 0x34;
  } while (piVar9 != piVar18);
  uVar13 = *(uint *)(param1 + 0x3f4);
  if (uVar13 != 0) {
    uVar14 = *(uint *)(param1 + 0x3fc) % uVar13;
    uVar16 = 0;
    do {
      uVar14 = (uVar14 + 1) % uVar13;
      piVar9 = *(int **)(*(int *)(param1 + 0x3f0) + uVar14 * 4);
      if ((*(char *)((int)piVar9 + 0x6a) == '\0') && (*(char *)((int)piVar9 + 0x69) == '\x01')) {
        dVar30 = 0.0;
        if (0.0 <= *(double *)(piVar9 + 0xe) - param4) {
          dVar30 = *(double *)(piVar9 + 0xe) - param4;
        }
        dVar31 = param4 - *(double *)(piVar9 + 0x14);
        if (param4 - *(double *)(piVar9 + 0x14) <= dVar30) {
          dVar31 = dVar30;
        }
        dVar30 = 0.0;
        if (0.0 <= *(double *)(piVar9 + 10) - param2) {
          dVar30 = *(double *)(piVar9 + 10) - param2;
        }
        dVar27 = param2 - *(double *)(piVar9 + 0x10);
        if (param2 - *(double *)(piVar9 + 0x10) <= dVar30) {
          dVar27 = dVar30;
        }
        dVar30 = 0.0;
        if (0.0 <= *(double *)(piVar9 + 0xc) - param3) {
          dVar30 = *(double *)(piVar9 + 0xc) - param3;
        }
        dVar29 = param3 - *(double *)(piVar9 + 0x12);
        if (param3 - *(double *)(piVar9 + 0x12) <= dVar30) {
          dVar29 = dVar30;
        }
        dVar30 = dVar31 * dVar31 + dVar27 * dVar27 + dVar29 * dVar29;
        if (dVar30 < 400.0 || 40000.0 < dVar30) {
          piVar9[0x1b] = 0;
        }
        else {
          if (param5 != 0) {
            uStack_38 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),0);
            uStack_30 = SUB168(*(undefined1 (*) [16])(piVar9 + 4),8);
            uStack_28 = *(undefined8 *)(piVar9 + 8);
            dStack_40 = -*(double *)(piVar9 + 2);
            iVar25 = unnamed_function_2438(param5,&dStack_40);
            if (iVar25 == 0) {
              piVar9[0x1b] = 0;
              uVar13 = *(uint *)(param1 + 0x3f4);
              goto code_r0x803d95d9;
            }
          }
          if ((char)piVar9[0x16] == '\x01') {
            if (piVar9[0x18] != 0) {
              iVar25 = 0;
              uVar13 = 0;
              do {
                dVar30 = import::h::now();
                if (dVar4 < dVar30) goto code_r0x803d95c1;
                iVar19 = unnamed_function_3698
                                   (param1,*(undefined4 *)(piVar9[0x17] + iVar25),param2,param3,
                                    param4,piVar9,&dStack_20);
                piVar10 = piVar18;
                if (iVar19 == 0) {
                  piVar10 = (int *)0x0;
                }
                piVar18 = (int *)0xffffffff;
                if (-1 < iVar19) {
                  piVar18 = piVar10;
                }
                if (iVar19 < 1) {
                  if (piVar18 == (int *)0x0) goto code_r0x803d8e6e;
                  goto code_r0x803d95c1;
                }
                iVar25 = iVar25 + 8;
                uVar13 = uVar13 + 1;
              } while (uVar13 < (uint)piVar9[0x18]);
            }
            iVar25 = piVar9[0x1b];
            piVar9[0x1b] = iVar25 + 1;
            if (0 < iVar25) {
              *(undefined1 *)((int)piVar9 + 0x6a) = 1;
              *(undefined1 *)(*piVar9 + 0x1f0) = 0;
              *(int *)(param1 + 0x324) = *(int *)(param1 + 0x324) + 1;
              uStack_48 = 0;
              piStack_44 = (int *)0x0;
              piStack_50 = (int *)piVar8[uVar14 * 2];
              piStack_4c = (int *)(piVar8 + uVar14 * 2)[1];
              if (piStack_4c != (int *)0x0) {
                piStack_4c[1] = piStack_4c[1] + 1;
              }
              iVar25 = *(int *)(*piVar9 + 0x20);
              piStack_54 = piVar9;
              piVar9 = piStack_44;
              if (iVar25 != 0) {
                if (*(int *)(iVar25 + 8) == 0) {
code_r0x803d96d3:
                  unnamed_function_546();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar15 = *(undefined4 *)(iVar25 + 4);
                piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar25 + 8));
                piVar10 = piStack_44;
                if (piVar9 == (int *)0x0) goto code_r0x803d96d3;
                uStack_48 = uVar15;
                if ((piStack_44 != (int *)0x0) &&
                   (iVar25 = piStack_44[1], piStack_44[1] = iVar25 + -1, iVar25 == 0)) {
                  iVar25 = *piStack_44;
                  piStack_44 = piVar9;
                  (**(code **)((ulonglong)*(uint *)(iVar25 + 8) * 4))(piVar10);
                  iVar25 = piVar10[2];
                  if ((iVar25 == 0) || (piVar10[2] = iVar25 + -1, piVar9 = piStack_44, iVar25 == 0))
                  {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                    piVar9 = piStack_44;
                  }
                }
              }
              piStack_44 = piVar9;
              puStack_14 = (undefined8 *)(*(int *)(param1 + 0x3e4) + *(int *)(param1 + 1000) * 0x14)
              ;
              ppiStack_c = &piStack_54;
              ppuStack_10 = &puStack_14;
              piStack_8 = piVar6;
              if (*(int *)(param1 + 1000) == *(int *)(param1 + 0x3ec)) {
                iVar25 = *(int *)(param1 + 1000);
                uVar13 = iVar25 + 1;
                if (0xccccccc < uVar13) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar28 = *(uint *)(param1 + 0x3ec) << 1;
                if (uVar28 <= uVar13) {
                  uVar28 = uVar13;
                }
                uVar13 = 0xccccccc;
                if (*(uint *)(param1 + 0x3ec) < 0x6666666) {
                  uVar13 = uVar28;
                }
                if (0xccccccc < uVar13) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                iVar19 = export::_Znwm(uVar13 * 0x14);
                puVar21 = (undefined8 *)(iVar19 + iVar25 * 0x14);
                *puVar21 = CONCAT44(piStack_50,piStack_54);
                *(int **)(puVar21 + 1) = piStack_4c;
                if (piStack_4c != (int *)0x0) {
                  piStack_4c[1] = piStack_4c[1] + 1;
                }
                *(undefined4 *)((int)puVar21 + 0xc) = uStack_48;
                *(int **)(puVar21 + 2) = piStack_44;
                if (piStack_44 != (int *)0x0) {
                  piStack_44[1] = piStack_44[1] + 1;
                }
                piVar9 = (int *)(param1 + 1000);
                iVar25 = *piVar9;
                pauVar22 = (undefined1 (*) [16])((int)puVar21 + iVar25 * -0x14);
                if (iVar25 != 0) {
                  pauVar23 = (undefined1 (*) [16])*piVar6;
                  iVar25 = iVar25 * 0x14;
                  pauVar1 = pauVar22;
                  pauVar2 = pauVar23;
                  if (((iVar25 - 0x14U) / 0x14 & 1) == 0) {
                    *pauVar22 = *pauVar23;
                    *(undefined4 *)pauVar22[1] = *(undefined4 *)pauVar23[1];
                    *(undefined1 (*) [16])(*pauVar23 + 4) = ZEXT816(0);
                    pauVar1 = (undefined1 (*) [16])(pauVar22[1] + 4);
                    pauVar2 = (undefined1 (*) [16])(pauVar23[1] + 4);
                  }
                  if (0x13 < iVar25 - 0x14U) {
                    do {
                      *pauVar1 = *pauVar2;
                      *(undefined4 *)pauVar1[1] = *(undefined4 *)pauVar2[1];
                      *(undefined1 (*) [16])(*pauVar2 + 4) = ZEXT816(0);
                      *(undefined1 (*) [16])(pauVar1[1] + 4) =
                           *(undefined1 (*) [16])(pauVar2[1] + 4);
                      *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(pauVar2[2] + 4);
                      *(undefined1 (*) [16])(pauVar2[1] + 8) = ZEXT816(0);
                      pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
                      pauVar2 = (undefined1 (*) [16])(pauVar2[2] + 8);
                    } while (pauVar2 != (undefined1 (*) [16])((int)pauVar23 + iVar25));
                  }
                  piVar10 = (int *)(*pauVar23 + 8);
                  do {
                    piVar24 = (int *)piVar10[2];
                    if ((piVar24 != (int *)0x0) &&
                       (iVar19 = piVar24[1], piVar24[1] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
                      iVar19 = piVar24[2];
                      if ((iVar19 == 0) || (piVar24[2] = iVar19 + -1, iVar19 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                      }
                    }
                    piVar24 = (int *)*piVar10;
                    if ((piVar24 != (int *)0x0) &&
                       (iVar19 = piVar24[1], piVar24[1] = iVar19 + -1, iVar19 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(piVar24);
                      iVar19 = piVar24[2];
                      if ((iVar19 == 0) || (piVar24[2] = iVar19 + -1, iVar19 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(piVar24);
                      }
                    }
                    piVar10 = piVar10 + 5;
                    iVar25 = iVar25 + -0x14;
                  } while (iVar25 != 0);
                }
                *piVar9 = 0;
                iVar25 = *piVar6;
                *piVar9 = ((int)puVar21 + (0x14 - (int)pauVar22)) / 0x14;
                *piVar6 = (int)pauVar22;
                *(uint *)(param1 + 0x3ec) = uVar13;
                if (iVar25 != 0) {
                  unnamed_function_14769(iVar25);
                }
                *ppuStack_10 = (undefined8 *)((int)puVar21 + 0x14);
                puVar21 = puStack_14;
              }
              else {
                *puStack_14 = CONCAT44(piStack_50,piStack_54);
                *(int **)(puStack_14 + 1) = piStack_4c;
                if (piStack_4c != (int *)0x0) {
                  piStack_4c[1] = piStack_4c[1] + 1;
                }
                *(undefined4 *)((int)puStack_14 + 0xc) = uStack_48;
                *(int **)(puStack_14 + 2) = piStack_44;
                if (piStack_44 != (int *)0x0) {
                  piStack_44[1] = piStack_44[1] + 1;
                }
                puVar21 = (undefined8 *)((int)puStack_14 + 0x14);
              }
              piVar9 = piStack_44;
              *(int *)(param1 + 1000) = ((int)puVar21 - *(int *)(param1 + 0x3e4)) / 0x14;
              *(undefined4 *)(param1 + 0x3cc) = 0;
              *(int *)(param1 + 0x404) = *(int *)(param1 + 0x404) + 1;
              if ((piStack_44 != (int *)0x0) &&
                 (iVar25 = piStack_44[1], piStack_44[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
                iVar25 = piVar9[2];
                if ((iVar25 == 0) || (piVar9[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              piVar9 = piStack_4c;
              if ((piStack_4c != (int *)0x0) &&
                 (iVar25 = piStack_4c[1], piStack_4c[1] = iVar25 + -1, iVar25 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
                iVar25 = piVar9[2];
                if ((iVar25 == 0) || (piVar9[2] = iVar25 + -1, iVar25 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
            }
          }
          else {
code_r0x803d8e6e:
            piVar9[0x1b] = 0;
          }
code_r0x803d95c1:
          dVar30 = import::h::now();
          uVar13 = *(uint *)(param1 + 0x3f4);
          if (dVar4 < dVar30) goto code_r0x803d95eb;
          iVar17 = iVar17 + -1;
        }
      }
code_r0x803d95d9:
      uVar16 = uVar16 + 1;
      if ((uVar13 <= uVar16) || (iVar17 == 0)) goto code_r0x803d95eb;
    } while( true );
  }
code_r0x803d9637:
  if (piVar8 != (int *)0x0) {
    if (uVar7 != 0) {
      iVar17 = uVar7 << 3;
      do {
        piVar6 = *(int **)((int)piVar8 + iVar17 + -4);
        if ((piVar6 != (int *)0x0) && (iVar25 = piVar6[1], piVar6[1] = iVar25 + -1, iVar25 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
          iVar25 = piVar6[2];
          if ((iVar25 == 0) || (piVar6[2] = iVar25 + -1, iVar25 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
        iVar17 = iVar17 + -8;
      } while (iVar17 != 0);
    }
    unnamed_function_14769(piVar8);
  }
code_r0x803d96b9:
  dVar4 = import::h::now();
  *(double *)(param1 + 0x3c0) = dVar4 - dVar26;
  return;
code_r0x803d95eb:
  *(uint *)(param1 + 0x3fc) = uVar14;
  uVar16 = *(int *)(param1 + 0x400) + uVar16;
  *(uint *)(param1 + 0x400) = uVar16;
  if (uVar13 <= uVar16) {
    if (*(int *)(param1 + 0x404) == 0) {
      *(double *)(param1 + 0x3d8) = param4;
      *(double *)(param1 + 0x3d0) = param2;
      *(undefined4 *)(param1 + 0x3cc) = 0xf0;
    }
    *(undefined8 *)(param1 + 0x400) = 0;
  }
  goto code_r0x803d9637;
}



/* F3701   WASM index 3701  Address 0x803d96e8 */

void unnamed_function_3701(int *param1,undefined4 *param2,undefined4 *param3,undefined4 *param4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  
  puVar1 = param2;
  for (; param2 != param3; param2 = param2 + 5) {
    *param4 = *param2;
    uVar3 = *(undefined8 *)(param2 + 1);
    *(undefined8 *)(param2 + 1) = 0;
    piVar2 = (int *)param4[2];
    *(undefined8 *)(param4 + 1) = uVar3;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar3 = *(undefined8 *)(param2 + 3);
    *(undefined8 *)(param2 + 3) = 0;
    piVar2 = (int *)param4[4];
    *(undefined8 *)(param4 + 3) = uVar3;
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    param4 = param4 + 5;
    puVar1 = param3;
  }
  param1[1] = (int)param4;
  *param1 = (int)puVar1;
  return;
}



/* F3702   WASM index 3702  Address 0x803d9818 */

uint unnamed_function_3702(int param1,double param2,double param3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  
  uVar1 = 0;
  dVar5 = FLOOR(param3 * 0.001953125);
  if ((((dVar5 < 32.0) && (dVar6 = FLOOR(param2 * 0.001953125), dVar6 < 32.0)) && (0.0 <= dVar6)) &&
     (0.0 <= dVar5)) {
    piVar2 = (int *)(*(int *)(param1 + 0x38) + (int)dVar5 * 0x1a00 + (int)dVar6 * 0xd0);
    iVar7 = (int)*(char *)((int)piVar2 + 0xb);
    iVar3 = piVar2[1];
    if (-1 < iVar7) {
      iVar3 = iVar7;
    }
    if (iVar3 == 6) {
      piVar4 = (int *)*piVar2;
      if (-1 < iVar7) {
        piVar4 = piVar2;
      }
      uVar1 = (uint)(*piVar4 == 0x64616f6c && (short)piVar4[1] == 0x6465);
    }
  }
  return uVar1;
}



/* F3703_Horizontal_collision_resolution   WASM index 3703  Address 0x803d98cc */

void unnamed_function_3703
               (undefined1 (*param1) [16],int param2,double param3,double param4,double param5,
               int param6,int param7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  double dVar29;
  int *piVar31;
  int iVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auStack_10 [16];
  double dVar30;
  
  bVar4 = false;
  iVar21 = 0;
  if (*(char *)(param2 + 800) == '\0') {
    param1[1][0] = 0;
    (*param1)[0] = 0;
  }
  else {
    auStack_10._8_8_ = param4;
    auStack_10._0_8_ = param3;
    do {
      uVar13 = 0;
      if (*(int *)(param2 + 0x84) != 0) {
        iVar15 = *(int *)(param2 + 0x84) << 2;
        piVar12 = *(int **)(param2 + 0x80);
        dVar22 = (double)auStack_10._0_8_;
        do {
          piVar31 = (int *)*piVar12;
          if ((((*(double *)(piVar31 + 0xc) <= dVar22 + 0.35) &&
               (dVar22 + -0.35 <= *(double *)(piVar31 + 0x10))) &&
              (*(double *)(piVar31 + 0xe) <= (double)auStack_10._8_8_ + 0.35)) &&
             ((double)auStack_10._8_8_ + -0.35 <= *(double *)(piVar31 + 0x12))) {
            uVar18 = 0;
            iVar14 = *(int *)(param2 + 0x78) + 1;
            *(int *)(param2 + 0x78) = iVar14;
            dVar22 = FLOOR((((double)auStack_10._8_8_ + -0.36) - *(double *)(piVar31 + 4)) * 0.03125
                          );
            if (dVar22 <= 0.0) {
              dVar22 = 0.0;
            }
            iVar32 = *piVar31;
            dVar23 = (double)(iVar32 + -1);
            if (dVar23 <= dVar22) {
              dVar22 = dVar23;
            }
            iVar16 = (int)dVar22;
            dVar22 = FLOOR((((double)auStack_10._8_8_ + 0.36) - *(double *)(piVar31 + 4)) * 0.03125)
            ;
            if (dVar22 <= 0.0) {
              dVar22 = 0.0;
            }
            if (dVar23 <= dVar22) {
              dVar22 = dVar23;
            }
            if (iVar16 <= (int)dVar22) {
              dVar24 = FLOOR((((double)auStack_10._0_8_ + -0.36) - *(double *)(piVar31 + 2)) *
                             0.03125);
              if (dVar24 <= 0.0) {
                dVar24 = 0.0;
              }
              if (dVar23 <= dVar24) {
                dVar24 = dVar23;
              }
              dVar29 = FLOOR((((double)auStack_10._0_8_ + 0.36) - *(double *)(piVar31 + 2)) *
                             0.03125);
              if (dVar29 <= 0.0) {
                dVar29 = 0.0;
              }
              if (dVar23 <= dVar29) {
                dVar29 = dVar23;
              }
              do {
                if ((int)dVar24 <= (int)dVar29) {
                  iVar17 = (int)dVar24;
                  do {
                    piVar9 = (int *)(piVar31[6] + iVar16 * iVar32 * 0xc + iVar17 * 0xc);
                    uVar20 = piVar9[1];
                    if (uVar20 != 0) {
                      iVar10 = 0;
                      uVar11 = 0;
                      do {
                        iVar19 = *(int *)(piVar31[9] + *(int *)(*piVar9 + iVar10) * 8);
                        if (iVar14 != *(int *)(iVar19 + 0x140)) {
                          *(int *)(iVar19 + 0x140) = iVar14;
                          if (param6 != 0) {
                            uVar20 = unnamed_function_2691(iVar19,auStack_10,param5,0.35,param7);
                            uVar18 = uVar20 | uVar18;
                          }
                          uVar20 = unnamed_function_2691(iVar19,auStack_10,param5,0.65,param7);
                          uVar7 = unnamed_function_2691(iVar19,auStack_10,param5,1.3,param7);
                          uVar18 = uVar18 | uVar20 | uVar7;
                          uVar20 = piVar9[1];
                        }
                        iVar10 = iVar10 + 4;
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < uVar20);
                    }
                    bVar3 = iVar17 != (int)dVar29;
                    iVar17 = iVar17 + 1;
                  } while (bVar3);
                }
                bVar3 = iVar16 != (int)dVar22;
                iVar16 = iVar16 + 1;
              } while (bVar3);
            }
            uVar13 = uVar13 | uVar18 & 1;
            dVar22 = (double)auStack_10._0_8_;
          }
          piVar12 = piVar12 + 1;
          iVar15 = iVar15 + -4;
        } while (iVar15 != 0);
      }
      if (*(int *)(param2 + 0xcc) != 0) {
        iVar15 = *(int *)(param2 + 0xcc) << 2;
        piVar12 = *(int **)(param2 + 200);
        dVar22 = (double)auStack_10._0_8_;
        do {
          iVar14 = *piVar12;
          if (((*(double *)(iVar14 + 0x158) <= dVar22 + 0.35) &&
              (dVar22 + -0.35 <= *(double *)(iVar14 + 0x170))) &&
             ((*(double *)(iVar14 + 0x168) <= (double)auStack_10._8_8_ + 0.35 &&
              ((double)auStack_10._8_8_ + -0.35 <= *(double *)(iVar14 + 0x180))))) {
            if (param6 != 0) {
              uVar18 = unnamed_function_2691(iVar14,auStack_10,param5,0.35,param7);
              uVar13 = uVar18 | uVar13;
            }
            uVar18 = unnamed_function_2691(iVar14,auStack_10,param5,0.65,param7);
            uVar20 = unnamed_function_2691(iVar14,auStack_10,param5,1.3,param7);
            uVar13 = uVar13 | uVar18 | uVar20;
            dVar22 = (double)auStack_10._0_8_;
          }
          piVar12 = piVar12 + 1;
          iVar15 = iVar15 + -4;
        } while (iVar15 != 0);
      }
      if (*(int *)(param2 + 0x9c) != 0) {
        iVar15 = *(int *)(param2 + 0x9c) << 3;
        piVar12 = *(int **)(param2 + 0x98);
        dVar22 = (double)auStack_10._0_8_;
        do {
          iVar14 = *piVar12;
          if (((*(double *)(iVar14 + 0x158) <= dVar22 + 0.35) &&
              (dVar22 + -0.35 <= *(double *)(iVar14 + 0x170))) &&
             ((*(double *)(iVar14 + 0x168) <= (double)auStack_10._8_8_ + 0.35 &&
              ((double)auStack_10._8_8_ + -0.35 <= *(double *)(iVar14 + 0x180))))) {
            if (param6 != 0) {
              uVar18 = unnamed_function_2691(iVar14,auStack_10,param5,0.35,param7);
              uVar13 = uVar18 | uVar13;
              iVar14 = *piVar12;
            }
            uVar18 = unnamed_function_2691(iVar14,auStack_10,param5,0.65,param7);
            uVar20 = unnamed_function_2691(*piVar12,auStack_10,param5,1.3,param7);
            uVar13 = uVar18 | uVar20 | uVar13;
            dVar22 = (double)auStack_10._0_8_;
          }
          piVar12 = piVar12 + 2;
          iVar15 = iVar15 + -8;
        } while (iVar15 != 0);
      }
      if (param7 == 0) {
        if ((uVar13 & 1) == 0) {
code_r0x803da10e:
          if (!bVar4) {
            (*param1)[0] = 0;
            uVar8 = 0;
            goto code_r0x803da12d;
          }
          break;
        }
      }
      else {
        bVar5 = false;
        bVar2 = false;
        bVar3 = bVar5;
        if (*(int *)(param2 + 0x90) != 0) {
          dVar22 = auStack_10._0_8_;
          dVar23 = auStack_10._8_8_;
          auVar25._0_8_ = dVar22 * 0.5;
          auVar25._8_8_ = dVar23 * 0.5;
          auVar25 = f64x2_floor(auVar25);
          auVar26._0_8_ = (double)(int)auVar25._0_8_ * 0.00390625;
          auVar26._8_8_ = (double)(int)auVar25._8_8_ * 0.00390625;
          auVar26 = f64x2_floor(auVar26);
          auVar27._0_4_ = (int)auVar26._0_8_;
          auVar27._4_4_ = auVar27._0_4_;
          auVar27._8_4_ = auVar27._0_4_;
          auVar27._12_4_ = auVar27._0_4_;
          auVar28._8_8_ = auVar27._8_8_;
          auVar28._4_4_ = (int)auVar26._8_8_;
          auVar28._0_4_ = auVar27._0_4_;
          iVar14 = *(int *)(param2 + 0x90) << 2;
          piVar12 = *(int **)(param2 + 0x8c);
          iVar15 = iVar14;
          do {
            piVar31 = (int *)*piVar12;
            bVar3 = bVar2;
            if ((auVar27._0_4_ == *piVar31) && (piVar31[1] == (int)auVar26._8_8_)) {
              auVar26 = i32x4_shl(8,auVar28);
              uVar18 = (int)auVar25._0_8_ - auVar26._0_4_;
              uVar20 = (int)auVar25._8_8_ - auVar26._4_4_;
              if ((-1 < (int)(uVar20 | uVar18)) &&
                 ((((iVar15 = piVar31[2], (int)uVar18 < iVar15 && ((int)uVar20 < iVar15)) &&
                   (cVar1 = *(char *)(piVar31[7] + iVar15 * uVar20 + uVar18), cVar1 != '\x01')) &&
                  ((cVar1 == '\x02' || ((char)piVar31[6] != '\0')))))) goto code_r0x803da0e4;
              break;
            }
            piVar12 = piVar12 + 1;
            iVar15 = iVar15 + -4;
          } while (iVar15 != 0);
          iVar15 = (int)FLOOR((dVar23 + -0.35) * 0.5);
          iVar32 = (int)FLOOR((dVar23 + 0.35) * 0.5);
          if (iVar15 <= iVar32) {
            iVar16 = (int)FLOOR((dVar22 + -0.35) * 0.5);
            iVar17 = (int)FLOOR((dVar22 + 0.35) * 0.5);
            auVar6 = auStack_10;
            do {
              if (iVar16 <= iVar17) {
                dVar22 = (double)iVar15;
                uVar18 = iVar15 + (int)FLOOR(dVar22 * 0.00390625) * -0x100;
                iVar10 = iVar16;
                do {
                  dVar23 = (double)iVar10;
                  piVar12 = *(int **)(param2 + 0x8c);
                  iVar19 = iVar14;
                  do {
                    piVar31 = (int *)*piVar12;
                    if (((int)FLOOR(dVar23 * 0.00390625) == *piVar31) &&
                       (piVar31[1] == (int)FLOOR(dVar22 * 0.00390625))) {
                      uVar20 = iVar10 + (int)FLOOR(dVar23 * 0.00390625) * -0x100;
                      if (((-1 < (int)(uVar20 | uVar18)) &&
                          (((iVar19 = piVar31[2], (int)uVar20 < iVar19 && ((int)uVar18 < iVar19)) &&
                           (cVar1 = *(char *)(piVar31[7] + iVar19 * uVar18 + uVar20),
                           cVar1 != '\x01')))) &&
                         ((cVar1 == '\x02' || ((char)piVar31[6] == '\x01')))) {
                        auVar33._0_8_ = dVar23 + dVar23;
                        auVar33._8_8_ = dVar22 + dVar22;
                        auVar34._0_8_ = auVar33._0_8_ + 2.0;
                        auVar34._8_8_ = dVar22 + dVar22 + 2.0;
                        auVar25 = f64x2_pmin(auVar6,auVar34);
                        auVar25 = f64x2_pmax(auVar25,auVar33);
                        dVar30 = auVar6._8_8_;
                        dVar23 = auVar6._0_8_ - auVar25._0_8_;
                        dVar29 = dVar30 - auVar25._8_8_;
                        dVar24 = SQRT(dVar23 * dVar23 + dVar29 * dVar29);
                        if ((dVar24 < 0.35) && (1e-09 <= dVar24)) {
                          dVar24 = (0.35 - dVar24) / dVar24;
                          auVar6._0_8_ = dVar23 * dVar24 + auVar6._0_8_;
                          auVar6._8_8_ = dVar29 * dVar24 + dVar30;
                          bVar5 = true;
                          auStack_10 = auVar6;
                        }
                      }
                      break;
                    }
                    piVar12 = piVar12 + 1;
                    iVar19 = iVar19 + -4;
                  } while (iVar19 != 0);
                  bVar3 = iVar10 != iVar17;
                  iVar10 = iVar10 + 1;
                } while (bVar3);
              }
              bVar2 = iVar15 != iVar32;
              iVar15 = iVar15 + 1;
              bVar3 = bVar5;
            } while (bVar2);
          }
        }
code_r0x803da0e4:
        if ((uVar13 & 1) == 0 && !bVar3) goto code_r0x803da10e;
      }
      bVar4 = true;
      iVar21 = iVar21 + 1;
    } while (iVar21 != 3);
    *param1 = auStack_10;
    uVar8 = 1;
code_r0x803da12d:
    param1[1][0] = uVar8;
  }
  return;
}



/* F3704   WASM index 3704  Address 0x803da13b */

undefined4 unnamed_function_3704(int param1,double param2,double param3,double param4)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(param1 + 0xd8) != 0) {
    iVar1 = *(int *)(param1 + 0xd8) << 2;
    piVar2 = *(int **)(param1 + 0xd4);
    do {
      iVar4 = *piVar2;
      dVar3 = param2 - *(double *)(iVar4 + 0x10);
      dVar3 = dVar3 * dVar3;
      dVar5 = param4 - *(double *)(iVar4 + 0x20);
      dVar5 = dVar5 * dVar5;
      dVar6 = *(double *)(iVar4 + 0x28) + 0.35;
      dVar6 = dVar6 * dVar6;
      if (dVar3 + dVar5 <= dVar6) {
        dVar9 = *(double *)(iVar4 + 0x18);
        dVar8 = param3 + 1.3;
        if (dVar9 <= param3 + 1.3) {
          dVar8 = dVar9;
        }
        dVar7 = param3 + 0.65;
        if (param3 + 0.65 <= dVar9) {
          dVar7 = dVar8;
        }
        if (dVar5 + dVar3 + (dVar7 - dVar9) * (dVar7 - dVar9) <= dVar6) {
          return iVar4;
        }
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -4;
    } while (iVar1 != 0);
  }
  return 0;
}



/* F3705   WASM index 3705  Address 0x803da1fe */

undefined4 unnamed_function_3705(int param1,double param2,double param3,double param4)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(param1 + 0xe4) != 0) {
    iVar1 = *(int *)(param1 + 0xe4) << 2;
    piVar2 = *(int **)(param1 + 0xe0);
    do {
      iVar4 = *piVar2;
      dVar3 = param2 - *(double *)(iVar4 + 8);
      dVar3 = dVar3 * dVar3;
      dVar5 = param4 - *(double *)(iVar4 + 0x18);
      dVar5 = dVar5 * dVar5;
      dVar6 = *(double *)(iVar4 + 0x20) + 0.35;
      dVar6 = dVar6 * dVar6;
      if (dVar3 + dVar5 <= dVar6) {
        dVar9 = *(double *)(iVar4 + 0x10);
        dVar8 = param3 + 1.3;
        if (dVar9 <= param3 + 1.3) {
          dVar8 = dVar9;
        }
        dVar7 = param3 + 0.65;
        if (param3 + 0.65 <= dVar9) {
          dVar7 = dVar8;
        }
        if (dVar5 + dVar3 + (dVar7 - dVar9) * (dVar7 - dVar9) <= dVar6) {
          return iVar4;
        }
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -4;
    } while (iVar1 != 0);
  }
  return 0;
}



/* F3706   WASM index 3706  Address 0x803da2c1 */

void unnamed_function_3706(int param1,uint param2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_80 [128];
  
  iVar2 = 0;
  uVar3 = 0;
  if ((((param1 != 0) && (piVar1 = *(int **)(param1 + 0x70), piVar1 != (int *)0x0)) &&
      (*(byte *)(piVar1 + 3) != param2)) && (*(char *)(piVar1 + 3) = (char)param2, piVar1[1] != 0))
  {
    do {
      piVar4 = (int *)(*piVar1 + iVar2);
      piVar5 = piVar4 + 4;
      if (param2 == 0) {
        piVar5 = (int *)0x1e29c0;
      }
      memory_copy(0,0,0x80,piVar5,auStack_80);
      unnamed_function_6828(*piVar4,piVar4[2],auStack_80);
      *(int *)(*(int *)(*piVar4 + 0x3a4) + 0x24) = *(int *)(*(int *)(*piVar4 + 0x3a4) + 0x24) + 1;
      iVar2 = iVar2 + 0x90;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)piVar1[1]);
  }
  return;
}



/* F3707   WASM index 3707  Address 0x803da367 */

void unnamed_function_3707(int param1,double param2,double param3,int param4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 *param2_00;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_80 [128];
  
  uVar2 = (uint)FLOOR(param3 * 0.001953125);
  if ((((int)uVar2 < 0x20) && (uVar3 = (uint)FLOOR(param2 * 0.001953125), (int)uVar3 < 0x20)) &&
     (-1 < (int)(uVar3 | uVar2))) {
    iVar4 = *(int *)(param1 + 0x38);
    piVar5 = (int *)(iVar4 + uVar2 * 0x1a00 + uVar3 * 0xd0);
    iVar9 = (int)*(char *)((int)piVar5 + 0xb);
    iVar7 = piVar5[1];
    if (-1 < iVar9) {
      iVar7 = iVar9;
    }
    if (iVar7 == 6) {
      piVar6 = (int *)*piVar5;
      if (-1 < iVar9) {
        piVar6 = piVar5;
      }
      if ((*piVar6 == 0x64616f6c && (short)piVar6[1] == 0x6465) &&
         (piVar5 = (int *)piVar5[0x15], piVar5 != (int *)0x0)) {
        if (piVar5[1] != 0) {
          iVar7 = piVar5[1] << 3;
          piVar5 = (int *)*piVar5;
          do {
            if ((0 < *(int *)(*piVar5 + 4)) &&
               (param2_00 = *(undefined8 **)(*piVar5 + 0x40), param2_00 != (undefined8 *)0x0)) {
              if (param4 == 0) {
                unnamed_function_3212(param2_00);
              }
              else {
                iVar4 = 0;
                uVar2 = 0;
                param2_00[0x11] = 0;
                param2_00[0x10] = 0x3ff0000000000000;
                param2_00[0xc] = 0x3ff0000000000000;
                *(undefined2 *)(param2_00 + 9) = 1;
                param2_00[0xd] = *param2_00;
                *(undefined1 (*) [16])(param2_00 + 0xe) = *(undefined1 (*) [16])(param2_00 + 1);
                if (*(int *)((int)param2_00 + 0x34) != 0) {
                  do {
                    piVar6 = (int *)(*(int *)(param2_00 + 6) + iVar4);
                    iVar9 = *piVar6;
                    iVar8 = piVar6[2];
                    unnamed_function_3211(auStack_80,param2_00,uVar2);
                    unnamed_function_6828(iVar9,iVar8,auStack_80);
                    *(int *)(*(int *)(*piVar6 + 0x3a4) + 0x24) =
                         *(int *)(*(int *)(*piVar6 + 0x3a4) + 0x24) + 1;
                    iVar4 = iVar4 + 0x90;
                    uVar2 = uVar2 + 1;
                  } while (uVar2 < *(uint *)((int)param2_00 + 0x34));
                }
              }
            }
            piVar5 = piVar5 + 2;
            iVar7 = iVar7 + -8;
          } while (iVar7 != 0);
          iVar4 = *(int *)(param1 + 0x38);
        }
        *(undefined4 *)(param1 + 0x10c) = 0;
        if (*(int *)(param1 + 0x3c) != 0) {
          iVar7 = iVar4 + *(int *)(param1 + 0x3c) * 0xd0;
          do {
            if ((*(int *)(iVar4 + 0x5c) != 0) &&
               (piVar5 = *(int **)(iVar4 + 0x54), piVar5 != (int *)0x0)) {
              if (piVar5[1] != 0) {
                iVar9 = piVar5[1] << 3;
                piVar5 = (int *)*piVar5;
                do {
                  iVar8 = *(int *)(*piVar5 + 0x40);
                  if (iVar8 != 0) {
                    uVar1 = 1;
                    if ((*(char *)(iVar8 + 0x48) != '\0') ||
                       (uVar1 = 1, *(char *)(iVar8 + 0x49) != '\0')) goto code_r0x803da599;
                  }
                  piVar5 = piVar5 + 2;
                  iVar9 = iVar9 + -8;
                } while (iVar9 != 0);
              }
              uVar1 = 0;
code_r0x803da599:
              *(undefined1 *)(*(int *)(iVar4 + 0x5c) + 0x1f0) = uVar1;
            }
            iVar4 = iVar4 + 0xd0;
          } while (iVar4 != iVar7);
        }
      }
    }
  }
  return;
}



/* F3708   WASM index 3708  Address 0x803da5b4 */

undefined4 unnamed_function_3708(int param1,int param2,double *param3,double *param4,double *param5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  double *pdVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double *pdVar8;
  
  if ((0 < param2) && (*(int *)(param1 + 0x100) != 0)) {
    iVar2 = *(int *)(param1 + 0x100) << 2;
    piVar3 = *(int **)(param1 + 0xfc);
    do {
      iVar5 = *piVar3;
      if (param2 == *(int *)(iVar5 + 4)) {
        pdVar4 = *(double **)(iVar5 + 0x40);
        if (pdVar4 == (double *)0x0) {
          return 0;
        }
        if ((*(char *)(pdVar4 + 9) == '\0') && (*(char *)((int)pdVar4 + 0x49) != '\x01')) {
          return 0;
        }
        iVar2 = 0x10;
        iVar1 = 8;
        pdVar8 = pdVar4;
        if ((*(char *)((int)pdVar4 + 0x49) == '\x01') &&
           (((ulonglong)pdVar4[0xb] & 0xfffffffd) == 1)) {
          iVar2 = 0xa8;
          iVar1 = 0xa0;
          pdVar8 = pdVar4 + 0x13;
        }
        dVar6 = *(double *)((int)pdVar4 + iVar1);
        dVar7 = *(double *)((int)pdVar4 + iVar2);
        *param3 = *pdVar8 + pdVar4[3] + (*(double *)(iVar5 + 8) - *(double *)(iVar5 + 0x28));
        *param4 = dVar6 + pdVar4[4] + (*(double *)(iVar5 + 0x10) - *(double *)(iVar5 + 0x30));
        *param5 = dVar7 + pdVar4[5] + (*(double *)(iVar5 + 0x18) - *(double *)(iVar5 + 0x38));
        return 1;
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -4;
    } while (iVar2 != 0);
  }
  return 0;
}



/* F3709_Vertical_clearance_test   WASM index 3709  Address 0x803da6f1 */

void unnamed_function_3709
               (double *param1,int param2,double param3,double param4,double param5,double param6,
               double param7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int param2_00;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  double dVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int param3_00;
  double dStack_10;
  byte bStack_8;
  
  bVar2 = 0;
  *(undefined1 *)param1 = 0;
  if ((param6 <= param5) || ((*(byte *)(param2 + 800) & 1) == 0)) {
    *(undefined1 *)(param1 + 1) = 0;
  }
  else {
    dVar14 = *param1;
    if (*(int *)(param2 + 0x84) != 0) {
      piVar6 = *(int **)(param2 + 0x80);
      piVar7 = piVar6 + *(int *)(param2 + 0x84);
      do {
        piVar15 = (int *)*piVar6;
        if ((((*(double *)(piVar15 + 0xc) <= param3 + param7) &&
             (param3 - param7 <= *(double *)(piVar15 + 0x10))) &&
            (*(double *)(piVar15 + 0xe) <= param4 + param7)) &&
           (param4 - param7 <= *(double *)(piVar15 + 0x12))) {
          iVar16 = *(int *)(param2 + 0x78) + 1;
          *(int *)(param2 + 0x78) = iVar16;
          param3_00 = *piVar15;
          iVar3 = unnamed_function_2692(param3 - param7,*(double *)(piVar15 + 2),param3_00);
          iVar4 = unnamed_function_2692(param3 + param7,*(double *)(piVar15 + 2),param3_00);
          iVar12 = unnamed_function_2692(param4 - param7,*(double *)(piVar15 + 4),param3_00);
          iVar5 = unnamed_function_2692(param4 + param7,*(double *)(piVar15 + 4),param3_00);
          if (iVar12 <= iVar5) {
            do {
              if (iVar3 <= iVar4) {
                iVar17 = iVar3;
                do {
                  piVar8 = (int *)(piVar15[6] + param3_00 * iVar12 * 0xc + iVar17 * 0xc);
                  uVar9 = piVar8[1];
                  if (uVar9 != 0) {
                    iVar10 = 0;
                    uVar11 = 0;
                    do {
                      param2_00 = *(int *)(piVar15[9] + *(int *)(*piVar8 + iVar10) * 8);
                      if ((*(int *)(param2_00 + 0x140) != iVar16) &&
                         (*(int *)(param2_00 + 0x140) = iVar16, *(char *)(param2_00 + 0x144) == '\0'
                         )) {
                        unnamed_function_2690
                                  (&dStack_10,param2_00,param3,param4,param5,param6,param7);
                        if (((bVar2 & (dStack_10 < dVar14 ^ 0xffU) | bStack_8 ^ 0xff) & 1) == 0) {
                          dVar14 = dStack_10;
                          bVar2 = bStack_8;
                        }
                        uVar9 = piVar8[1];
                      }
                      iVar10 = iVar10 + 4;
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < uVar9);
                  }
                  bVar1 = iVar17 != iVar4;
                  iVar17 = iVar17 + 1;
                } while (bVar1);
              }
              bVar1 = iVar12 != iVar5;
              iVar12 = iVar12 + 1;
            } while (bVar1);
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != piVar7);
    }
    if (*(int *)(param2 + 0xcc) != 0) {
      iVar12 = *(int *)(param2 + 0xcc) << 2;
      puVar13 = *(undefined4 **)(param2 + 200);
      do {
        unnamed_function_2690(&dStack_10,*puVar13,param3,param4,param5,param6,param7);
        if (((bVar2 & (dStack_10 < dVar14 ^ 0xffU) | bStack_8 ^ 0xff) & 1) == 0) {
          dVar14 = dStack_10;
          bVar2 = bStack_8;
        }
        puVar13 = puVar13 + 1;
        iVar12 = iVar12 + -4;
      } while (iVar12 != 0);
    }
    if (*(int *)(param2 + 0x9c) != 0) {
      iVar12 = *(int *)(param2 + 0x9c) << 3;
      puVar13 = *(undefined4 **)(param2 + 0x98);
      do {
        unnamed_function_2690(&dStack_10,*puVar13,param3,param4,param5,param6,param7);
        if (((bVar2 & (dStack_10 < dVar14 ^ 0xffU) | bStack_8 ^ 0xff) & 1) == 0) {
          dVar14 = dStack_10;
          bVar2 = bStack_8;
        }
        puVar13 = puVar13 + 2;
        iVar12 = iVar12 + -8;
      } while (iVar12 != 0);
    }
    *param1 = dVar14;
    *(byte *)(param1 + 1) = bVar2;
  }
  return;
}



/* F3710_Surface_height_wrapper   WASM index 3710  Address 0x803da9e4 */

void unnamed_function_3710
               (undefined8 *param1,undefined4 param2,double param3,double param4,double param5,
               double param6,undefined4 param7,double param8)

{
  undefined8 auStack_28 [4];
  char cStack_8;
  
  unnamed_function_3711(auStack_28,param2,param3,param4,param5,param6,param7,param8);
  if (cStack_8 == '\x01') {
    *param1 = auStack_28[0];
  }
  else {
    *(undefined1 *)param1 = 0;
  }
  *(bool *)(param1 + 1) = cStack_8 == '\x01';
  return;
}



/* F3711_Surface_selection_and_ice_classification   WASM index 3711  Address 0x803daa40 */

void unnamed_function_3711
               (double *param1,int param2,double param3,double param4,double param5,double param6,
               int param7,double param8)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int param2_00;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined1 uVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int param3_00;
  uint uVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dStack_10;
  char cStack_8;
  
  bVar16 = false;
  uVar11 = 0;
  bVar3 = 0;
  bVar4 = 0;
  uVar15 = 0;
  dVar5 = 0.0;
  if (param8 < 0.0) {
    param8 = 0.35;
  }
  if (*(int *)(param2 + 0x84) == 0) {
    dVar6 = 1.0;
  }
  else {
    piVar8 = *(int **)(param2 + 0x80);
    piVar9 = piVar8 + *(int *)(param2 + 0x84);
    dVar6 = 1.0;
    do {
      piVar18 = (int *)*piVar8;
      if ((((*(double *)(piVar18 + 0xc) <= param3 + param8) &&
           (param3 - param8 <= *(double *)(piVar18 + 0x10))) &&
          (*(double *)(piVar18 + 0xe) <= param4 + param8)) &&
         (param4 - param8 <= *(double *)(piVar18 + 0x12))) {
        iVar19 = *(int *)(param2 + 0x78) + 1;
        *(int *)(param2 + 0x78) = iVar19;
        param3_00 = *piVar18;
        iVar21 = unnamed_function_2692(param3 - param8,*(double *)(piVar18 + 2),param3_00);
        iVar32 = unnamed_function_2692(param3 + param8,*(double *)(piVar18 + 2),param3_00);
        iVar13 = unnamed_function_2692(param4 - param8,*(double *)(piVar18 + 4),param3_00);
        iVar7 = unnamed_function_2692(param4 + param8,*(double *)(piVar18 + 4),param3_00);
        if (iVar13 <= iVar7) {
          do {
            if (iVar21 <= iVar32) {
              iVar20 = iVar21;
              do {
                piVar10 = (int *)(piVar18[6] + param3_00 * iVar13 * 0xc + iVar20 * 0xc);
                uVar22 = piVar10[1];
                if (uVar22 != 0) {
                  iVar12 = 0;
                  uVar30 = 0;
                  do {
                    param2_00 = *(int *)(piVar18[9] + *(int *)(*piVar10 + iVar12) * 8);
                    if (((*(int *)(param2_00 + 0x140) != iVar19) &&
                        ((*(int *)(param2_00 + 0x140) = iVar19, *(char *)(param2 + 800) != '\0' ||
                         ((*(byte *)(param2_00 + 0x144) & 1) != 0)))) &&
                       ((param7 == 0 || (*(char *)(param2_00 + 0x146) == '\0')))) {
                      unnamed_function_2685(&dStack_10,param2_00,param3,param4,param5,param6,param8)
                      ;
                      if (cStack_8 == '\x01') {
                        if ((bool)(dStack_10 <= dVar5 & bVar16)) {
                          bVar16 = true;
                        }
                        else {
                          uVar11 = *(undefined4 *)(param2_00 + 0x18c);
                          bVar3 = *(byte *)(param2_00 + 0x145);
                          bVar4 = *(byte *)(param2_00 + 0x144);
                          bVar16 = true;
                          dVar5 = dStack_10;
                          dVar6 = dRam001e26d8;
                        }
                      }
                      uVar22 = piVar10[1];
                    }
                    iVar12 = iVar12 + 4;
                    uVar30 = uVar30 + 1;
                  } while (uVar30 < uVar22);
                }
                bVar1 = iVar20 != iVar32;
                iVar20 = iVar20 + 1;
              } while (bVar1);
            }
            bVar1 = iVar13 != iVar7;
            iVar13 = iVar13 + 1;
          } while (bVar1);
        }
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != piVar9);
  }
  if (*(char *)(param2 + 800) == '\0') {
    uVar14 = 0;
  }
  else {
    if (*(int *)(param2 + 0xcc) == 0) {
      uVar14 = 0;
    }
    else {
      iVar13 = *(int *)(param2 + 0xcc) << 2;
      piVar8 = *(int **)(param2 + 200);
      uVar14 = 0;
      do {
        iVar21 = *piVar8;
        unnamed_function_2685(&dStack_10,iVar21,param3,param4,param5,param6,param8);
        if (cStack_8 == '\x01') {
          if ((bool)(dStack_10 <= dVar5 & bVar16)) {
            bVar16 = true;
          }
          else {
            uVar14 = *(undefined4 *)(iVar21 + 0x24c);
            uVar11 = 0;
            bVar16 = true;
            bVar3 = 0;
            bVar4 = 0;
            dVar5 = dStack_10;
            dVar6 = dRam001e26d8;
          }
        }
        piVar8 = piVar8 + 1;
        iVar13 = iVar13 + -4;
      } while (iVar13 != 0);
    }
    if (*(int *)(param2 + 0x9c) != 0) {
      iVar13 = *(int *)(param2 + 0x9c) << 3;
      piVar8 = *(int **)(param2 + 0x98);
      do {
        unnamed_function_2685(&dStack_10,*piVar8,param3,param4,param5,param6,param8);
        if (cStack_8 == '\x01') {
          if ((bool)(dStack_10 <= dVar5 & bVar16)) {
            bVar16 = true;
          }
          else {
            uVar15 = *(undefined4 *)(*piVar8 + 0x264);
            uVar11 = 0;
            bVar16 = true;
            uVar14 = 0;
            bVar3 = 0;
            bVar4 = 0;
            dVar5 = dStack_10;
            dVar6 = dRam001e26d8;
          }
        }
        piVar8 = piVar8 + 2;
        iVar13 = iVar13 + -8;
      } while (iVar13 != 0);
    }
  }
  if (bVar16) {
    bVar2 = 0;
    if ((bVar4 & 1) != 0) {
      if (0.0 < dRam001ddde8) {
        unnamed_function_3625();
        if (iRam001e2ef8 == 0) {
          bVar16 = false;
        }
        else {
          dVar24 = param4 * dRam001dde00 * 256.0 + -0.5;
          dVar25 = FLOOR(dVar24);
          uVar22 = (int)(longlong)dVar25 * 0x100;
          iVar13 = iRam001e2ef4 + (uVar22 + 0x100 & 0xff00);
          dVar26 = param3 * dRam001dde00 * 256.0 + -0.5;
          dVar27 = FLOOR(dVar26);
          uVar30 = (uint)(longlong)dVar27;
          uVar23 = uVar30 + 1 & 0xff;
          iVar21 = iRam001e2ef4 + (uVar22 & 0xff00);
          uVar30 = uVar30 & 0xff;
          dVar28 = (double)*(byte *)(iVar13 + uVar30) / 255.0;
          dVar29 = (double)*(byte *)(iVar21 + uVar30) / 255.0;
          dVar26 = dVar26 - dVar27;
          dVar29 = ((double)*(byte *)(iVar21 + uVar23) / 255.0 - dVar29) * dVar26 + dVar29;
          dVar33 = (param3 * dRam001dde00 * 4.3 + 0.21) * 256.0 + -0.5;
          dVar37 = (param4 * dRam001dde00 * 4.3 + 0.21) * 256.0 + -0.5;
          dVar34 = FLOOR(dVar37);
          uVar22 = (int)(longlong)dVar34 * 0x100;
          iVar21 = iRam001e2ef4 + (uVar22 + 0x100 & 0xff00);
          dVar35 = FLOOR(dVar33);
          uVar30 = (uint)(longlong)dVar35;
          uVar31 = uVar30 + 1 & 0xff;
          iVar32 = iRam001e2ef4 + (uVar22 & 0xff00);
          uVar30 = uVar30 & 0xff;
          dVar36 = (double)*(byte *)(iVar21 + uVar30) / 255.0;
          dVar27 = (double)*(byte *)(iVar32 + uVar30) / 255.0;
          dVar33 = dVar33 - dVar35;
          dVar27 = ((double)*(byte *)(iVar32 + uVar31) / 255.0 - dVar27) * dVar33 + dVar27;
          bVar16 = dRam001dddf8 * 0.3 + (1.0 - dRam001dddf0) <
                   (((((double)*(byte *)(iVar13 + uVar23) / 255.0 - dVar28) * dVar26 + dVar28) -
                    dVar29) * (dVar24 - dVar25) + dVar29) * 0.75 +
                   (((((double)*(byte *)(iVar21 + uVar31) / 255.0 - dVar36) * dVar33 + dVar36) -
                    dVar27) * (dVar37 - dVar34) + dVar27) * 0.25;
        }
      }
      else {
        bVar16 = false;
      }
      bVar2 = bVar16 ^ 1;
    }
    param1[3] = dVar6;
    *(undefined4 *)((int)param1 + 0x14) = uVar11;
    *(undefined4 *)(param1 + 2) = uVar15;
    *(undefined4 *)((int)param1 + 0xc) = uVar14;
    *(byte *)(param1 + 1) = bVar2;
    *param1 = dVar5;
    *(byte *)((int)param1 + 9) = bVar3 & 1;
    uVar17 = 1;
  }
  else {
    *(undefined1 *)param1 = 0;
    uVar17 = 0;
  }
  *(undefined1 *)(param1 + 4) = uVar17;
  return;
}



/* F3712   WASM index 3712  Address 0x803db0ad */

void unnamed_function_3712
               (undefined1 (*param1) [16],int param2,double param3,double param4,double param5,
               double param6,double param7,double param8,int param9,int param10)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int param1_00;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  double param7_00;
  double dVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  double param5_00;
  int param3_00;
  double param6_00;
  double dVar19;
  double dVar20;
  double dStack_70;
  byte bStack_68;
  double dStack_60;
  char cStack_58;
  double dStack_50;
  byte bStack_48;
  double dStack_40;
  char cStack_38;
  double dStack_30;
  byte bStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  bVar2 = false;
  param7_00 = param8 - param5;
  param5_00 = param6 - param3;
  param6_00 = param7 - param4;
  dVar15 = param7_00 * param7_00 + param5_00 * param5_00 + param6_00 * param6_00;
  if (dVar15 < 1e-08) {
    param1[2][0] = 0;
    (*param1)[0] = 0;
  }
  else {
    auStack_10 = ZEXT816(0x3ff0000000000000);
    auStack_20 = ZEXT816(0x3ff0000000000000);
    if ((param10 == 0) &&
       ((unnamed_function_3697(&dStack_30,param2,param3,param5), (bStack_28 & 1) == 0 ||
        (dStack_30 < param4)))) {
      dVar15 = SQRT(dVar15);
      dVar15 = CEIL(dVar15 + dVar15);
      if (dVar15 <= 4.0) {
        dVar15 = 4.0;
      }
      if (1.0 <= dVar15) {
        dVar4 = 1.0;
        dVar19 = 0.0;
code_r0x803db196:
        dVar20 = dVar4 / dVar15;
        unnamed_function_3697
                  (&dStack_30,param2,param5_00 * dVar20 + param3,param7_00 * dVar20 + param5);
        if ((bStack_28 != 1) || (dStack_30 < param6_00 * dVar20 + param4)) goto code_r0x803db370;
        iVar12 = 8;
        do {
          dVar15 = (dVar20 + dVar19) * 0.5;
          unnamed_function_3697
                    (&dStack_40,param2,param5_00 * dVar15 + param3,param7_00 * dVar15 + param5);
          if ((cStack_38 == '\x01') && (param6_00 * dVar15 + param4 <= dStack_40)) {
            dVar20 = dVar15;
            dVar15 = dVar19;
          }
          iVar12 = iVar12 + -1;
          dVar19 = dVar15;
        } while (iVar12 != 0);
        auStack_20._0_8_ = dVar15;
        dVar19 = param5_00 * dVar15 + param3;
        dVar15 = param7_00 * dVar15 + param5;
        unnamed_function_3697(&dStack_40,param2,dVar19 + -0.5,dVar15);
        unnamed_function_3697(&dStack_50,param2,dVar19 + 0.5,dVar15);
        unnamed_function_3697(&dStack_60,param2,dVar19,dVar15 + -0.5);
        unnamed_function_3697(&dStack_70,param2,dVar19,dVar15 + 0.5);
        bVar2 = true;
        dStack_70 = dStack_70 - dStack_60;
        if ((bStack_68 & 1) == 0) {
          dStack_70 = 0.0;
        }
        if (cStack_58 == '\0') {
          dStack_70 = 0.0;
        }
        dStack_50 = dStack_50 - dStack_40;
        if ((bStack_48 & 1) == 0) {
          dStack_50 = 0.0;
        }
        if (cStack_38 == '\0') {
          dStack_50 = 0.0;
        }
        dVar15 = SQRT(dStack_70 * dStack_70 + dStack_50 * dStack_50 + 1.0);
        auStack_10._8_8_ = -dStack_70 / dVar15;
        auStack_10._0_8_ = 1.0 / dVar15;
        auStack_20._8_8_ = -dStack_50 / dVar15;
        if (*(char *)(param2 + 800) == '\0') {
          param1[1] = auStack_10;
          *param1 = auStack_20;
          param1[2][0] = 1;
          return;
        }
        goto code_r0x803db3a2;
      }
    }
code_r0x803db389:
    if (*(char *)(param2 + 800) == '\0') {
      param1[2][0] = 0;
      (*param1)[0] = 0;
    }
    else {
code_r0x803db3a2:
      dVar15 = param8;
      if (param8 <= param5) {
        dVar15 = param5;
      }
      if (param5 <= param8) {
        param8 = param5;
      }
      dVar19 = param6;
      if (param6 <= param3) {
        dVar19 = param3;
      }
      if (param3 <= param6) {
        param6 = param3;
      }
      if (*(int *)(param2 + 0x84) != 0) {
        piVar13 = *(int **)(param2 + 0x80);
        piVar7 = piVar13 + *(int *)(param2 + 0x84);
        do {
          piVar16 = (int *)*piVar13;
          if ((((*(double *)(piVar16 + 0xc) <= dVar19) && (param6 <= *(double *)(piVar16 + 0x10)))
              && (*(double *)(piVar16 + 0xe) <= dVar15)) && (param8 <= *(double *)(piVar16 + 0x12)))
          {
            iVar17 = *(int *)(param2 + 0x78) + 1;
            *(int *)(param2 + 0x78) = iVar17;
            param3_00 = *piVar16;
            iVar14 = unnamed_function_2692(param6,*(double *)(piVar16 + 2),param3_00);
            iVar5 = unnamed_function_2692(dVar19,*(double *)(piVar16 + 2),param3_00);
            iVar12 = unnamed_function_2692(param8,*(double *)(piVar16 + 4),param3_00);
            iVar6 = unnamed_function_2692(dVar15,*(double *)(piVar16 + 4),param3_00);
            if (iVar12 <= iVar6) {
              do {
                if (iVar14 <= iVar5) {
                  iVar18 = iVar14;
                  do {
                    piVar8 = (int *)(piVar16[6] + param3_00 * iVar12 * 0xc + iVar18 * 0xc);
                    uVar9 = piVar8[1];
                    if (uVar9 != 0) {
                      iVar10 = 0;
                      uVar11 = 0;
                      do {
                        param1_00 = *(int *)(piVar16[9] + *(int *)(*piVar8 + iVar10) * 8);
                        if ((*(int *)(param1_00 + 0x140) != iVar17) &&
                           ((*(int *)(param1_00 + 0x140) = iVar17, param9 == 0 ||
                            ((*(char *)(param1_00 + 0x144) == '\0' &&
                             (*(char *)(param1_00 + 0x147) == '\0')))))) {
                          uVar3 = auStack_20._0_8_;
                          unnamed_function_2693
                                    (param1_00,param3,param4,param5,param5_00,param6_00,param7_00,
                                     auStack_20);
                          bVar2 = (bool)((double)auStack_20._0_8_ < (double)uVar3 | bVar2);
                          uVar9 = piVar8[1];
                        }
                        iVar10 = iVar10 + 4;
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < uVar9);
                    }
                    bVar1 = iVar18 != iVar5;
                    iVar18 = iVar18 + 1;
                  } while (bVar1);
                }
                bVar1 = iVar12 != iVar6;
                iVar12 = iVar12 + 1;
              } while (bVar1);
            }
          }
          piVar13 = piVar13 + 1;
        } while (piVar13 != piVar7);
      }
      if (*(int *)(param2 + 0xcc) != 0) {
        iVar12 = *(int *)(param2 + 0xcc) << 2;
        piVar13 = *(int **)(param2 + 200);
        do {
          iVar14 = *piVar13;
          if ((((param6 <= *(double *)(iVar14 + 0x170)) && (*(double *)(iVar14 + 0x158) <= dVar19))
              && ((param8 <= *(double *)(iVar14 + 0x180) && (*(double *)(iVar14 + 0x168) <= dVar15))
                 )) && ((param9 == 0 ||
                        ((*(char *)(iVar14 + 0x144) == '\0' && (*(char *)(iVar14 + 0x147) == '\0')))
                        ))) {
            uVar3 = auStack_20._0_8_;
            unnamed_function_2693
                      (iVar14,param3,param4,param5,param5_00,param6_00,param7_00,auStack_20);
            bVar2 = (bool)((double)auStack_20._0_8_ < (double)uVar3 | bVar2);
          }
          piVar13 = piVar13 + 1;
          iVar12 = iVar12 + -4;
        } while (iVar12 != 0);
      }
      if (*(int *)(param2 + 0x9c) != 0) {
        iVar12 = *(int *)(param2 + 0x9c) << 3;
        piVar13 = *(int **)(param2 + 0x98);
        do {
          iVar14 = *piVar13;
          if ((((param6 <= *(double *)(iVar14 + 0x170)) && (*(double *)(iVar14 + 0x158) <= dVar19))
              && (param8 <= *(double *)(iVar14 + 0x180))) && (*(double *)(iVar14 + 0x168) <= dVar15)
             ) {
            uVar3 = auStack_20._0_8_;
            unnamed_function_2693
                      (iVar14,param3,param4,param5,param5_00,param6_00,param7_00,auStack_20);
            bVar2 = (bool)((double)auStack_20._0_8_ < (double)uVar3 | bVar2);
          }
          piVar13 = piVar13 + 2;
          iVar12 = iVar12 + -8;
        } while (iVar12 != 0);
      }
      if (bVar2) {
        param1[1] = auStack_10;
        *param1 = auStack_20;
        param1[2][0] = 1;
      }
      else {
        param1[2][0] = 0;
        (*param1)[0] = 0;
      }
    }
  }
  return;
code_r0x803db370:
  dVar4 = dVar4 + 1.0;
  dVar19 = dVar20;
  if (dVar15 < dVar4) goto code_r0x803db389;
  goto code_r0x803db196;
}



/* F3713   WASM index 3713  Address 0x803db6d2 */

void unnamed_function_3713
               (undefined4 param1,undefined4 param2,double param3,double param4,double param5,
               double param6,double param7,double param8,undefined8 *param9)

{
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_10 = *param9;
  uStack_8 = uStack_10;
  unnamed_function_3696(param1,param2,param3,param4,param5,param6,param7,param8,&uStack_10);
  return;
}



/* F3714   WASM index 3714  Address 0x803db712 */

void unnamed_function_3714(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 6) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar1 = *(int *)(param2 + 0x38c) << 3;
    piVar2 = *(int **)(param2 + 0x388);
    do {
      iStack_18 = *piVar2;
      if ((iStack_18 != 0) && (*(int *)(iStack_18 + 0x18) == 0)) {
        piVar3 = (int *)*param1;
        piStack_14 = (int *)(*piVar3 + piVar3[1] * 4);
        piStack_c = &iStack_18;
        ppiStack_10 = &piStack_14;
        if (piVar3[1] == piVar3[2]) {
          piStack_8 = piVar3;
          unnamed_function_350(&ppiStack_10);
        }
        else {
          *piStack_14 = iStack_18;
          piStack_14 = piStack_14 + 1;
        }
        piVar3[1] = (int)piStack_14 - *piVar3 >> 2;
        iVar4 = *piVar2;
        *(undefined1 *)(iVar4 + 0xa6) = 1;
        *(undefined4 *)(iVar4 + 0x18) = 2;
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F3715   WASM index 3715  Address 0x803db80c */

void unnamed_function_3715
               (undefined1 *param1,double param2,double param3,double param4,double param5,
               double param6,double param7)

{
  undefined4 *puVar1;
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  undefined8 uStack_210;
  double dStack_208;
  undefined8 uStack_200;
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  double dStack_1a8;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined8 uStack_180;
  double dStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  undefined8 uStack_150;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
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
  uStack_8 = 0x150276;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x400150276;
  uStack_150 = CONCAT71(uStack_2f,2);
  dStack_148 = param2;
  dStack_28 = param2;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_34 = 4;
  uStack_38 = 0x14fea1;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x40014fea1;
  uStack_180 = CONCAT71(uStack_5f,2);
  dStack_178 = param3;
  dStack_58 = param3;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  uStack_64 = 4;
  uStack_68 = 0x14fdeb;
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x40014fdeb;
  uStack_1b0 = CONCAT71(uStack_8f,2);
  dStack_1a8 = param4;
  dStack_88 = param4;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_94 = 4;
  uStack_98 = 0x150242;
  uStack_c0 = 2;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0x400150242;
  uStack_1e0 = CONCAT71(uStack_bf,2);
  dStack_1d8 = param5;
  dStack_b8 = param5;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  uStack_c4 = 4;
  uStack_c8 = 0x14fe45;
  uStack_f0 = 2;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  uStack_1e8 = 0x40014fe45;
  uStack_210 = CONCAT71(uStack_ef,2);
  dStack_208 = param6;
  dStack_e8 = param6;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  uStack_f4 = 4;
  uStack_f8 = 0x14fdc6;
  uStack_120 = 2;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_218 = 0x40014fdc6;
  uStack_240 = CONCAT71(uStack_11f,2);
  dStack_238 = param7;
  dStack_118 = param7;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  return;
}



/* F3716   WASM index 3716  Address 0x803dbbff */

undefined1 * unnamed_function_3716(undefined1 *param1,undefined4 param2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      *(char *)((int)puVar1 + 0x17) = (char)uVar2;
      puVar3 = puVar1 + 3;
    }
    else {
      puVar3 = (undefined4 *)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      puVar1[5] = (uVar2 & 0x7ffffff0) + 0x80000010;
      puVar1[4] = uVar2;
      puVar1[3] = puVar3;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,puVar3);
    }
    *(undefined4 **)(param1 + 0x14) = puVar1;
    *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
    *(undefined1 *)(uVar2 + (int)puVar3) = 0;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    return param1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F3717   WASM index 3717  Address 0x803dbcce */

void unnamed_function_3717(int param1,double *param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 param1_00;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uStack_58;
  int iStack_4c;
  int *piStack_48;
  int iStack_44;
  int *piStack_40;
  int aiStack_3c [3];
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 uStack_20;
  char cStack_1d;
  undefined1 (*pauStack_1c) [16];
  ulonglong uStack_18;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (*(int *)(param1 + 0x358) != 0) {
    unnamed_function_6808(*(undefined4 *)(param1 + 0x14),param1 + 0x358);
    iVar14 = *(int *)(param1 + 0x358);
    if (*(int *)(iVar14 + 0x380) != 0) {
      unnamed_function_6765(*(int *)(iVar14 + 0x380));
    }
    if (*(int *)(iVar14 + 0x38c) != 0) {
      iVar11 = **(int **)(iVar14 + 0x388);
      piVar10 = (int *)(*(int **)(iVar14 + 0x388))[1];
      if ((piVar10 != (int *)0x0) && (piVar10[1] == -1)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar12 = piVar10[2];
        if ((iVar12 == 0) || (piVar10[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      if (iVar11 != 0) {
        uVar9 = **(undefined4 **)(iVar14 + 0x388);
        piVar10 = (int *)(*(undefined4 **)(iVar14 + 0x388))[1];
        if (piVar10 == (int *)0x0) {
          unnamed_function_6773(uVar9);
        }
        else {
          piVar10[1] = piVar10[1] + 1;
          unnamed_function_6773(uVar9);
          iVar14 = piVar10[1];
          piVar10[1] = iVar14 + -1;
          if (iVar14 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar14 = piVar10[2];
            if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
      }
    }
    piVar10 = *(int **)(param1 + 0x35c);
    *(undefined8 *)(param1 + 0x358) = 0;
    if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar14 = piVar10[2];
      if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  if (param2 == (double *)0x0) {
    return;
  }
  uVar9 = export::_Znwm(0x60);
  memory_copy(0,0,0x60,0x18ed00,uVar9);
  piVar10 = (int *)export::_Znwm(0xf0);
  *piVar10 = 0x175754;
  piVar10[1] = 0;
  piVar10[2] = 0;
  memory_fill(0,0xa8,0,piVar10 + 0x12);
  iVar14 = iRam001e4880 + 1;
  auVar1._8_8_ = 0xfff0000000000000;
  auVar1._0_8_ = 0xfff0000000000000;
  iRam001e4880 = iVar14;
  *(undefined1 (*) [16])(piVar10 + 0x1c) = auVar1;
  auVar2._8_8_ = 0xfff0000000000000;
  auVar2._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar10 + 0x18) = auVar2;
  auVar3._8_8_ = 0x7ff0000000000000;
  auVar3._0_8_ = 0x7ff0000000000000;
  *(undefined1 (*) [16])(piVar10 + 0x14) = auVar3;
  piVar10[4] = iVar14;
  *(undefined1 (*) [16])(piVar10 + 5) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar10 + 9) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar10 + 0xd) = ZEXT216(0);
  piVar10[0x20] = 0;
  piVar10[0x21] = 0;
  *(undefined2 *)(piVar10 + 0x12) = 0;
  piVar10[0x11] = -1;
  *(undefined1 (*) [16])(piVar10 + 0x22) = ZEXT216(0);
  piVar10[0x29] = 0x7fffffff;
  piVar10[0x2a] = -1;
  *(undefined1 *)(piVar10 + 0x28) = 0;
  piVar10[0x26] = 0;
  piVar10[0x27] = -0x40100000;
  piVar10[0x2f] = 0;
  piVar10[0x30] = 0x3f800000;
  *(undefined1 (*) [16])(piVar10 + 0x2b) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar10 + 0x36) = ZEXT216(0);
  *(undefined1 (*) [16])(piVar10 + 0x31) = ZEXT216(0);
  piVar10[0x35] = 0x3f800000;
  piVar10[0x3a] = 0x3f800000;
  piStack_8 = piVar10 + 4;
  piStack_4 = piVar10;
  pauStack_1c = (undefined1 (*) [16])export::_Znwm(0x30);
  auVar4._8_8_ = 0x7000300060002;
  auVar4._0_8_ = 0x5000100040000;
  pauStack_1c[2] = auVar4;
  auVar5._8_8_ = 0x4000700070006;
  auVar5._0_8_ = 0x6000500050004;
  pauStack_1c[1] = auVar5;
  auVar6._8_8_ = 0x300030002;
  auVar6._0_8_ = 0x2000100010000;
  *pauStack_1c = auVar6;
  uStack_18 = 0x1800000018;
  unnamed_function_6754(&uStack_10,&pauStack_1c,1);
  piVar13 = (int *)piVar10[0xc];
  *(undefined8 *)(piVar10 + 0xb) = uStack_10;
  if ((piVar13 != (int *)0x0) && (iVar14 = piVar13[1], piVar13[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
    iVar14 = piVar13[2];
    if ((iVar14 == 0) || (piVar13[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
    }
  }
  if (pauStack_1c != (undefined1 (*) [16])0x0) {
    uStack_18 = uStack_18 & 0xffffffff00000000;
    unnamed_function_14769(pauStack_1c);
  }
  piVar10 = piStack_8;
  uStack_20 = 0;
  uStack_28 = 0x6e6f697469736f70;
  cStack_1d = '\b';
  aiStack_3c[0] = export::_Znwm(0x60);
  aiStack_3c[2] = 0x18;
  memory_copy(0,0,0x60,uVar9,aiStack_3c[0]);
  aiStack_3c[1] = 0x18;
  unnamed_function_6753(&uStack_30,aiStack_3c,3);
  uStack_58 = uStack_30;
  unnamed_function_6758(piVar10,&uStack_28,&uStack_58);
  if (aiStack_3c[0] != 0) {
    aiStack_3c[1] = 0;
    unnamed_function_14769(aiStack_3c[0]);
  }
  if (cStack_1d < '\0') {
    unnamed_function_14769((int)uStack_28);
  }
  unnamed_function_6786(&uStack_28);
  *(undefined8 *)((int)uStack_28 + 0x120) = 0x3fb999999999999a;
  *(undefined8 *)((int)uStack_28 + 0x118) = 0x3feb333333333333;
  *(undefined8 *)((int)uStack_28 + 0x110) = 0x3ff0000000000000;
  *(undefined1 *)((int)uStack_28 + 0xa3) = 0;
  *(undefined1 *)((int)uStack_28 + 0xa1) = 0;
  *(undefined1 *)((int)uStack_28 + 0x71) = 0;
  *(undefined1 *)((int)uStack_28 + 0x20) = 1;
  unnamed_function_649(&iStack_44,&piStack_8,&uStack_28);
  dVar15 = param2[3];
  dVar18 = *param2;
  if (dVar18 <= dVar15) {
    dVar16 = param2[4];
    dVar7 = param2[1];
    if (dVar7 <= dVar16) {
      dVar17 = param2[5];
      dVar8 = param2[2];
      if (dVar8 <= dVar17) {
        *(double *)(iStack_44 + 0x40) = (dVar8 + dVar17) * 0.5;
        *(double *)(iStack_44 + 0x38) = (dVar7 + dVar16) * 0.5;
        *(double *)(iStack_44 + 0x30) = (dVar18 + dVar15) * 0.5;
        dVar8 = (dVar17 - dVar8) * 0.5;
        dVar7 = (dVar16 - dVar7) * 0.5;
        dVar18 = (dVar15 - dVar18) * 0.5;
        goto code_r0x803dc313;
      }
    }
  }
  *(undefined8 *)(iStack_44 + 0x30) = 0;
  *(undefined1 (*) [16])(iStack_44 + 0x38) = ZEXT216(0);
  dVar7 = 0.0;
  dVar8 = 0.0;
  dVar18 = 0.0;
code_r0x803dc313:
  *(undefined8 *)(iStack_44 + 0x1f8) = 0x40c3878000000000;
  *(double *)(iStack_44 + 0x78) = dVar8;
  *(double *)(iStack_44 + 0x70) = dVar7;
  *(double *)(iStack_44 + 0x68) = dVar18;
  if (piStack_40 != (int *)0x0) {
    piStack_40[1] = piStack_40[1] + 1;
  }
  *(int *)(param1 + 0x358) = iStack_44;
  piVar10 = *(int **)(param1 + 0x35c);
  *(int **)(param1 + 0x35c) = piStack_40;
  if ((piVar10 != (int *)0x0) && (iVar14 = piVar10[1], piVar10[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  param1_00 = *(undefined4 *)(param1 + 0x14);
  iStack_4c = iStack_44;
  piStack_48 = piStack_40;
  if (piStack_40 != (int *)0x0) {
    piStack_40[1] = piStack_40[1] + 1;
  }
  unnamed_function_6805(param1_00,&iStack_4c);
  piVar10 = piStack_48;
  if ((piStack_48 != (int *)0x0) &&
     (iVar14 = piStack_48[1], piStack_48[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_48 + 8) * 4))(piStack_48);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  if ((piStack_40 != (int *)0x0) &&
     (iVar14 = piStack_40[1], piStack_40[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_40 + 8) * 4))(piStack_40);
    iVar14 = piStack_40[2];
    if ((iVar14 == 0) || (piStack_40[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_40 + 0x10) * 4))(piStack_40);
    }
  }
  piVar10 = uStack_28._4_4_;
  if ((uStack_28._4_4_ != (int *)0x0) &&
     (iVar14 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piVar10[2];
    if ((iVar14 == 0) || (piVar10[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  unnamed_function_14769(uVar9);
  return;
}



/* F3718   WASM index 3718  Address 0x803dc554 */

void unnamed_function_3718(int *param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  bool bVar2;
  undefined1 auVar3 [16];
  undefined4 *puVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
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
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auStack_60 [16];
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  undefined1 auStack_30 [16];
  double dStack_20;
  double dStack_18;
  
  dVar29 = 0.0;
  dVar14 = 0.0;
  dVar22 = 0.0;
  dVar23 = 0.0;
  dVar20 = 0.0;
  dVar17 = 0.0;
  dVar21 = 0.0;
  auVar31._0_8_ = SUB168(*param2,0) * 0.001953125 + -0.5;
  auVar31._8_8_ = SUB168(*param2,8) * 0.001953125 + -0.5;
  auVar30 = f64x2_floor(auVar31);
  dVar28 = auVar30._0_8_;
  dVar13 = auVar30._8_8_;
  auVar30._0_8_ = (auVar31._0_8_ - dVar28) + -0.25;
  auVar30._8_8_ = (auVar31._8_8_ - dVar13) + -0.25;
  auVar30._0_8_ = auVar30._0_8_ + auVar30._0_8_;
  auVar30._8_8_ = auVar30._8_8_ + auVar30._8_8_;
  auVar31 = f64x2_gt(ZEXT816(0),auVar30);
  if ((auVar31._8_4_ & 1) == 0) {
    auVar30._8_8_ = 0.0;
  }
  if (1.0 <= auVar30._8_8_) {
    auVar30._8_8_ = 1.0;
  }
  if ((auVar31._0_4_ & 1) == 0) {
    auVar30._0_8_ = 0.0;
  }
  if (1.0 <= auVar30._0_8_) {
    auVar30._0_8_ = 1.0;
  }
  if ((((dVar13 >= 32.0) || (32.0 <= dVar28)) || (dVar28 < 0.0)) ||
     ((dVar13 < 0.0 || (dVar10 = (1.0 - auVar30._0_8_) * (1.0 - auVar30._8_8_), dVar10 <= 0.0)))) {
    dVar16 = 0.0;
    dVar19 = 0.0;
    dVar15 = 0.0;
    dVar18 = 0.0;
  }
  else {
    dVar16 = 0.0;
    dVar19 = 0.0;
    dVar15 = 0.0;
    dVar18 = 0.0;
    pauVar5 = *(undefined1 (**) [16])
               (param1[0xe] + (int)dVar13 * 0x1a00 + (int)dVar28 * 0xd0 + 0x1c);
    if (pauVar5 != (undefined1 (*) [16])0x0) {
      dVar14 = dVar10 * SUB168(pauVar5[4],0) + 0.0;
      dVar22 = dVar10 * SUB168(pauVar5[4],8) + 0.0;
      dVar16 = dVar10 * SUB168(pauVar5[2],0) + 0.0;
      dVar19 = dVar10 * SUB168(pauVar5[2],8) + 0.0;
      dVar23 = dVar10 * SUB168(pauVar5[1],0) + 0.0;
      dVar20 = dVar10 * SUB168(pauVar5[1],8) + 0.0;
      dVar17 = dVar10 * SUB168(*pauVar5,0) + 0.0;
      dVar21 = dVar10 * SUB168(*pauVar5,8) + 0.0;
      dVar15 = dVar10 * SUB168(pauVar5[3],0) + 0.0;
      dVar18 = dVar10 * SUB168(pauVar5[3],8) + 0.0;
      dVar29 = dVar10;
    }
  }
  dVar10 = dVar13 + 1.0;
  dVar11 = dVar28 + 1.0;
  if (((dVar13 < 32.0) && (dVar11 < 32.0)) &&
     ((0.0 <= dVar11 &&
      (((0.0 <= dVar13 && (dVar12 = auVar30._0_8_ * (1.0 - auVar30._8_8_), 0.0 < dVar12)) &&
       (pauVar5 = *(undefined1 (**) [16])
                   (param1[0xe] + (int)dVar13 * 0x1a00 + (int)dVar11 * 0xd0 + 0x1c),
       pauVar5 != (undefined1 (*) [16])0x0)))))) {
    dVar29 = dVar12 + dVar29;
    dVar14 = dVar12 * SUB168(pauVar5[4],0) + dVar14;
    dVar22 = dVar12 * SUB168(pauVar5[4],8) + dVar22;
    dVar15 = dVar12 * SUB168(pauVar5[3],0) + dVar15;
    dVar18 = dVar12 * SUB168(pauVar5[3],8) + dVar18;
    dVar16 = dVar12 * SUB168(pauVar5[2],0) + dVar16;
    dVar19 = dVar12 * SUB168(pauVar5[2],8) + dVar19;
    dVar23 = dVar12 * SUB168(pauVar5[1],0) + dVar23;
    dVar20 = dVar12 * SUB168(pauVar5[1],8) + dVar20;
    dVar17 = dVar12 * SUB168(*pauVar5,0) + dVar17;
    dVar21 = dVar12 * SUB168(*pauVar5,8) + dVar21;
  }
  if (((dVar10 < 32.0) && (dVar28 < 32.0)) &&
     (((0.0 <= dVar28 &&
       ((0.0 <= dVar10 && (dVar13 = (1.0 - auVar30._0_8_) * auVar30._8_8_, 0.0 < dVar13)))) &&
      (pauVar5 = *(undefined1 (**) [16])
                  (param1[0xe] + (int)dVar10 * 0x1a00 + (int)dVar28 * 0xd0 + 0x1c),
      pauVar5 != (undefined1 (*) [16])0x0)))) {
    dVar29 = dVar13 + dVar29;
    dVar14 = dVar13 * SUB168(pauVar5[4],0) + dVar14;
    dVar22 = dVar13 * SUB168(pauVar5[4],8) + dVar22;
    dVar15 = dVar13 * SUB168(pauVar5[3],0) + dVar15;
    dVar18 = dVar13 * SUB168(pauVar5[3],8) + dVar18;
    dVar16 = dVar13 * SUB168(pauVar5[2],0) + dVar16;
    dVar19 = dVar13 * SUB168(pauVar5[2],8) + dVar19;
    dVar23 = dVar13 * SUB168(pauVar5[1],0) + dVar23;
    dVar20 = dVar13 * SUB168(pauVar5[1],8) + dVar20;
    dVar17 = dVar13 * SUB168(*pauVar5,0) + dVar17;
    dVar21 = dVar13 * SUB168(*pauVar5,8) + dVar21;
  }
  if ((((dVar10 < 32.0) && (dVar11 < 32.0)) && (0.0 <= dVar11)) &&
     (((0.0 <= dVar10 && (auVar30._0_8_ = auVar30._0_8_ * auVar30._8_8_, 0.0 < auVar30._0_8_)) &&
      (pauVar5 = *(undefined1 (**) [16])
                  (param1[0xe] + (int)dVar10 * 0x1a00 + (int)dVar11 * 0xd0 + 0x1c),
      pauVar5 != (undefined1 (*) [16])0x0)))) {
    dVar29 = auVar30._0_8_ + dVar29;
    dVar14 = auVar30._0_8_ * SUB168(pauVar5[4],0) + dVar14;
    dVar22 = auVar30._0_8_ * SUB168(pauVar5[4],8) + dVar22;
    dVar15 = auVar30._0_8_ * SUB168(pauVar5[3],0) + dVar15;
    dVar18 = auVar30._0_8_ * SUB168(pauVar5[3],8) + dVar18;
    dVar16 = auVar30._0_8_ * SUB168(pauVar5[2],0) + dVar16;
    dVar19 = auVar30._0_8_ * SUB168(pauVar5[2],8) + dVar19;
    dVar23 = auVar30._0_8_ * SUB168(pauVar5[1],0) + dVar23;
    dVar20 = auVar30._0_8_ * SUB168(pauVar5[1],8) + dVar20;
    dVar17 = auVar30._0_8_ * SUB168(*pauVar5,0) + dVar17;
    dVar21 = auVar30._0_8_ * SUB168(*pauVar5,8) + dVar21;
  }
  if (dVar29 <= 0.0) {
    auVar1[0xf] = 0;
    auVar1._0_15_ = auStack_60._1_15_;
    auStack_60 = auVar1 << 8;
    bVar2 = false;
  }
  else {
    dVar29 = 1.0 / dVar29;
    dStack_20 = dVar14 * dVar29;
    auStack_30._0_8_ = dVar15 * dVar29;
    auStack_30._8_8_ = dVar18 * dVar29;
    dStack_40 = dVar16 * dVar29;
    dStack_38 = dVar19 * dVar29;
    dStack_50 = dVar23 * dVar29;
    dStack_48 = dVar20 * dVar29;
    auStack_60._0_8_ = dVar17 * dVar29;
    auStack_60._8_8_ = dVar21 * dVar29;
    dStack_18 = dVar22 * dVar29;
    if (dStack_18 <= 0.5) {
      dStack_18 = 0.5;
    }
    bVar2 = true;
  }
  if (bVar2) {
    dVar29 = auStack_30._8_8_;
    auVar3._8_8_ = dStack_40;
    auVar3._0_8_ = dStack_48;
    if ((char)param1[0xb4] == '\x01') {
      dVar14 = auStack_60._8_8_;
      dStack_18 = dStack_18 * *(double *)(param1 + 0xc6);
      dVar22 = *(double *)(param1 + 0xc4);
      dStack_20 = (*(double *)(param1 + 0xc0) - dStack_20) * dVar22 + dStack_20;
      auStack_30._0_8_ =
           (SUB168(*(undefined1 (*) [16])(param1 + 0xbc),0) - auStack_30._0_8_) * dVar22 +
           auStack_30._0_8_;
      auStack_30._8_8_ =
           (SUB168(*(undefined1 (*) [16])(param1 + 0xbc),8) - dVar29) * dVar22 + dVar29;
      dVar23 = *(double *)(param1 + 0xc2);
      dStack_38 = (*(double *)(param1 + 0xba) - dStack_38) * dVar23 + dStack_38;
      dVar29 = SUB168(*(undefined1 (*) [16])(param1 + 0xb6),0);
      dVar22 = SUB168(*(undefined1 (*) [16])(param1 + 0xb6),8);
      auVar3._0_8_ = (dVar29 - dStack_48) * dVar23 + dStack_48;
      auVar3._8_8_ = (dVar22 - dStack_40) * dVar23 + dStack_40;
      auStack_60._0_8_ = (dVar29 - auStack_60._0_8_) * dVar23 + auStack_60._0_8_;
      auStack_60._8_8_ = (dVar22 - dVar14) * dVar23 + dVar14;
      dStack_50 = (*(double *)(param1 + 0xba) - dStack_50) * dVar23 + dStack_50;
    }
    dVar29 = *(double *)(param1 + 0x1c);
    if (0.0 < dVar29) {
      dStack_20 = (dRam001e2f60 - dStack_20) * dVar29 + dStack_20;
      dVar14 = auStack_30._8_8_;
      auStack_30._0_8_ = (auRam001e2f50._0_8_ - auStack_30._0_8_) * dVar29 + auStack_30._0_8_;
      auStack_30._8_8_ = (auRam001e2f50._8_8_ - dVar14) * dVar29 + dVar14;
      dStack_38 = (dRam001e2f40 - dStack_38) * dVar29 + dStack_38;
      dVar14 = auVar3._8_8_;
      auVar3._0_8_ = (auRam001e2f30._0_8_ - auVar3._0_8_) * dVar29 + auVar3._0_8_;
      auVar3._8_8_ = (auRam001e2f30._8_8_ - dVar14) * dVar29 + dVar14;
      dVar14 = auStack_60._8_8_;
      auStack_60._0_8_ = (auRam001e2f30._0_8_ - auStack_60._0_8_) * dVar29 + auStack_60._0_8_;
      auStack_60._8_8_ = (auRam001e2f30._8_8_ - dVar14) * dVar29 + dVar14;
      dStack_50 = (dRam001e2f40 - dStack_50) * dVar29 + dStack_50;
    }
    *(double *)(param1 + 0xb2) = dStack_18;
    *(double *)(param1 + 0xb0) = dStack_20;
    *(undefined1 (*) [16])(param1 + 0xac) = auStack_30;
    *(double *)(param1 + 0xaa) = dStack_38;
    *(undefined1 (*) [16])(param1 + 0xa6) = auVar3;
    *(double *)(param1 + 0xa4) = dStack_50;
    *(undefined1 (*) [16])(param1 + 0xa0) = auStack_60;
    *(undefined1 *)(param1 + 0x9e) = 1;
    dVar29 = dStack_18 * 0.005;
    iVar6 = *param1;
    pcVar7 = *(char **)(iVar6 + 0x3a0);
    if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
      puVar4 = (undefined4 *)export::_Znwm(0x48);
      *(undefined8 *)(puVar4 + 4) = 0;
      auVar24._8_8_ = 0x3f30624dd2f1a9fc;
      auVar24._0_8_ = 0x408f400000000000;
      *(undefined1 (*) [16])(puVar4 + 0xe) = auVar24;
      auVar25._8_8_ = 0x3ff0000000000000;
      auVar25._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(puVar4 + 10) = auVar25;
      auVar26._8_8_ = 0x3ff0000000000000;
      auVar26._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(puVar4 + 6) = auVar26;
      *puVar4 = 0x18f2bc;
      *(undefined8 *)(puVar4 + 1) = 0;
      *(undefined4 **)(iVar6 + 0x3a0) = puVar4 + 4;
      piVar8 = *(int **)(iVar6 + 0x3a4);
      *(undefined4 **)(iVar6 + 0x3a4) = puVar4;
      if ((piVar8 != (int *)0x0) && (iVar6 = piVar8[1], piVar8[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar6 = piVar8[2];
        if ((iVar6 == 0) || (piVar8[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      iVar6 = *param1;
      pcVar7 = *(char **)(iVar6 + 0x3a0);
      *(double *)(pcVar7 + 0x30) = dVar29;
      pcVar7[0x18] = '\x11';
      pcVar7[0x19] = '\x11';
      pcVar7[0x1a] = '\x11';
      pcVar7[0x1b] = '\x11';
      pcVar7[0x1c] = '\x11';
      pcVar7[0x1d] = '\x11';
      pcVar7[0x1e] = -0x1f;
      pcVar7[0x1f] = '?';
      pcVar7[0x10] = '\x11';
      pcVar7[0x11] = '\x11';
      pcVar7[0x12] = '\x11';
      pcVar7[0x13] = '\x11';
      pcVar7[0x14] = '\x11';
      pcVar7[0x15] = '\x11';
      pcVar7[0x16] = -0x1f;
      pcVar7[0x17] = '?';
      pcVar7[8] = '\x11';
      pcVar7[9] = '\x11';
      pcVar7[10] = '\x11';
      pcVar7[0xb] = '\x11';
      pcVar7[0xc] = '\x11';
      pcVar7[0xd] = '\x11';
      pcVar7[0xe] = -0x1f;
      pcVar7[0xf] = '?';
      *pcVar7 = '\x01';
    }
    *(double *)(pcVar7 + 0x30) = dVar29;
    *(double *)(pcVar7 + 0x18) = dStack_50;
    *(undefined1 (*) [16])(pcVar7 + 8) = auStack_60;
    *(double *)(iVar6 + 0x398) = dStack_50;
    *(undefined1 (*) [16])(iVar6 + 0x388) = auStack_60;
    *(undefined1 *)(iVar6 + 0x380) = 1;
    iVar6 = param1[0x91];
    *(double *)(iVar6 + 0x18) = dStack_50;
    *(undefined1 (*) [16])(iVar6 + 8) = auStack_60;
    pbVar9 = (byte *)param1[0x93];
    *(double *)(pbVar9 + 8) = dVar29;
    if ((*pbVar9 & 0xfe) == 2) {
      *(int *)(pbVar9 + 0x88) = (int)dVar29;
    }
    if (param1[0xd2] != 0) {
      unnamed_function_3548
                (*(undefined4 *)(param1[0xd2] + 4),auStack_60._0_8_,auStack_60._8_8_,dStack_50);
    }
    *(double *)(param1 + 0xc) = dStack_20 * 0.6 + 0.4;
    auVar27._0_8_ = auStack_30._0_8_ * 0.6 + 0.4;
    auVar27._8_8_ = auStack_30._8_8_ * 0.6 + 0.4;
    *(undefined1 (*) [16])(param1 + 8) = auVar27;
  }
  return;
}



/* F3719   WASM index 3719  Address 0x803dced8 */

int unnamed_function_3719(int param1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  if (*(char *)(param1 + 0xb3) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0xa8));
  }
  iVar2 = *(int *)(param1 + 0x14);
  *(undefined4 *)(param1 + 0x14) = 0;
  if (iVar2 != 0) {
    if ((*(char *)(iVar2 + 0x58) == '\x01') && (*(int *)(iVar2 + 0x40) != 0)) {
      *(undefined4 *)(iVar2 + 0x44) = 0;
      unnamed_function_14769(*(int *)(iVar2 + 0x40));
    }
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0x10);
  *(undefined4 *)(param1 + 0x10) = 0;
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0x24);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iStack_c = iVar2;
    unnamed_function_947(&iStack_c,*(undefined4 *)(iVar2 + 4));
    unnamed_function_14769(iVar2);
  }
  iVar2 = *(int *)(param1 + 0xc);
  *(undefined4 *)(param1 + 0xc) = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_3560(iVar2);
    unnamed_function_14769(uVar1);
  }
  iVar2 = *(int *)(param1 + 8);
  *(undefined4 *)(param1 + 8) = 0;
  if (iVar2 != 0) {
    uVar1 = unnamed_function_3559(iVar2);
    unnamed_function_14769(uVar1);
  }
  iVar2 = *(int *)(param1 + 4);
  *(undefined4 *)(param1 + 4) = 0;
  if (iVar2 != 0) {
    piVar3 = *(int **)(iVar2 + 0xa4);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iStack_8 = iVar2 + 0xc;
    unnamed_function_3558(&iStack_8,*(undefined4 *)(iVar2 + 0x10));
    iStack_4 = iVar2;
    unnamed_function_947(&iStack_4,*(undefined4 *)(iVar2 + 4));
    unnamed_function_14769(iVar2);
  }
  return param1;
}



/* F3720   WASM index 3720  Address 0x803dd0a8 */

void unnamed_function_3720(int param1)

{
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2602(*(int *)(param1 + 0x34c));
  }
  return;
}



/* F3721   WASM index 3721  Address 0x803dd0bb */

void unnamed_function_3721
               (int param1,undefined4 param2,double param3,double param4,double param5,
               undefined4 param6)

{
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2592(*(int *)(param1 + 0x34c),param2,param3,param4,param5,param6);
  }
  return;
}



/* F3722   WASM index 3722  Address 0x803dd0d9 */

void unnamed_function_3722(int param1,undefined8 *param2,int *param3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  int *piVar8;
  undefined8 *param1_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  int param2_00;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  int iVar17;
  uint uVar18;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined1 uStack_18;
  int *piStack_14;
  int iStack_c;
  ulonglong uStack_8;
  
  uVar15 = 0;
  iVar4 = *(int *)(param1 + 0x34c);
  if (iVar4 == 0) {
    return;
  }
  uStack_8 = *(ulonglong *)(param3 + 1);
  param3[0] = 0;
  param3[1] = 0;
  param3[2] = 0;
  iStack_c = *param3;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_30 = *(int *)(param2 + 1);
    uStack_38 = *param2;
  }
  uVar11 = (uint)uStack_30._3_1_;
  uVar12 = uStack_38._4_4_;
  if (-1 < (int)uVar11) {
    uVar12 = uVar11;
  }
  if (uVar12 != 0) {
    pbVar5 = (byte *)uStack_38;
    if (-1 < (int)uVar11) {
      pbVar5 = (byte *)&uStack_38;
    }
    pbVar7 = pbVar5;
    if (0xf < uVar12) {
      uVar11 = uVar12 & 0xfffffff0;
      do {
        pauVar6 = (undefined1 (*) [16])(pbVar5 + uVar15);
        auVar9 = *pauVar6;
        auVar10[0] = auVar9[0] + 0xbf;
        auVar10[1] = auVar9[1] + 0xbf;
        auVar10[2] = auVar9[2] + 0xbf;
        auVar10[3] = auVar9[3] + 0xbf;
        auVar10[4] = auVar9[4] + 0xbf;
        auVar10[5] = auVar9[5] + 0xbf;
        auVar10[6] = auVar9[6] + 0xbf;
        auVar10[7] = auVar9[7] + 0xbf;
        auVar10[8] = auVar9[8] + 0xbf;
        auVar10[9] = auVar9[9] + 0xbf;
        auVar10[10] = auVar9[10] + 0xbf;
        auVar10[0xb] = auVar9[0xb] + 0xbf;
        auVar10[0xc] = auVar9[0xc] + 0xbf;
        auVar10[0xd] = auVar9[0xd] + 0xbf;
        auVar10[0xe] = auVar9[0xe] + 0xbf;
        auVar10[0xf] = auVar9[0xf] + 0xbf;
        auVar16._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar16._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar10 = i8x16_lt_u(auVar16,auVar10);
        if ((auVar10[0] & 1) != 0) {
          (*pauVar6)[0] = auVar9[0] | 0x20;
        }
        if ((auVar10[1] & 1) != 0) {
          (*pauVar6)[1] = auVar9[1] | 0x20;
        }
        if ((auVar10[2] & 1) != 0) {
          (*pauVar6)[2] = auVar9[2] | 0x20;
        }
        if ((auVar10[3] & 1) != 0) {
          (*pauVar6)[3] = auVar9[3] | 0x20;
        }
        if ((auVar10[4] & 1) != 0) {
          (*pauVar6)[4] = auVar9[4] | 0x20;
        }
        if ((auVar10[5] & 1) != 0) {
          (*pauVar6)[5] = auVar9[5] | 0x20;
        }
        if ((auVar10[6] & 1) != 0) {
          (*pauVar6)[6] = auVar9[6] | 0x20;
        }
        if ((auVar10[7] & 1) != 0) {
          (*pauVar6)[7] = auVar9[7] | 0x20;
        }
        if ((auVar10[8] & 1) != 0) {
          (*pauVar6)[8] = auVar9[8] | 0x20;
        }
        if ((auVar10[9] & 1) != 0) {
          (*pauVar6)[9] = auVar9[9] | 0x20;
        }
        if ((auVar10[10] & 1) != 0) {
          (*pauVar6)[10] = auVar9[10] | 0x20;
        }
        if ((auVar10[0xb] & 1) != 0) {
          (*pauVar6)[0xb] = auVar9[0xb] | 0x20;
        }
        if ((auVar10[0xc] & 1) != 0) {
          (*pauVar6)[0xc] = auVar9[0xc] | 0x20;
        }
        if ((auVar10[0xd] & 1) != 0) {
          (*pauVar6)[0xd] = auVar9[0xd] | 0x20;
        }
        if ((auVar10[0xe] & 1) != 0) {
          (*pauVar6)[0xe] = auVar9[0xe] | 0x20;
        }
        if ((auVar10[0xf] & 1) != 0) {
          (*pauVar6)[0xf] = auVar9[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar11 != uVar15);
      pbVar7 = pbVar5 + uVar11;
      if (uVar12 == uVar11) goto code_r0x803dd3d6;
    }
    do {
      if ((byte)(*pbVar7 + 0xbf) < 0x1a) {
        *pbVar7 = *pbVar7 | 0x20;
      }
      pbVar7 = pbVar7 + 1;
    } while (pbVar7 != pbVar5 + uVar12);
  }
code_r0x803dd3d6:
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  if ((int)uStack_8 == 0) goto code_r0x803dd7e0;
  piVar8 = (int *)(iVar4 + 0xcc);
  iVar4 = unnamed_function_172(piVar8,&uStack_28);
  if (iVar4 != 0) goto code_r0x803dd7e0;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  uVar1 = uStack_8;
  iVar4 = iStack_c;
  *puVar2 = 0x175d64;
  *(undefined8 *)(puVar2 + 1) = 0;
  iStack_c = 0;
  puVar2[3] = iVar4;
  uStack_8 = 0;
  *(ulonglong *)(puVar2 + 4) = uVar1;
  uStack_40 = CONCAT44(puVar2,puVar2 + 3);
  uVar15 = 0;
  iVar4 = (int)uStack_20._3_1_;
  param1_00 = (undefined8 *)uStack_28;
  if (-1 < iVar4) {
    param1_00 = &uStack_28;
  }
  param2_00 = uStack_28._4_4_;
  if (-1 < iVar4) {
    param2_00 = iVar4;
  }
  piStack_14 = piVar8;
  uVar11 = export::_ZNSt3__213__hash_memoryEPKvm(param1_00,param2_00);
  piVar8 = piStack_14;
  uVar12 = piStack_14[1];
  if (uVar12 != 0) {
    uVar15 = uVar12 - 1 & uVar11;
    uVar13 = popcnt(uVar12);
    if ((1 < uVar13) && (uVar15 = uVar11, uVar12 <= uVar11)) {
      uVar15 = uVar11 % uVar12;
    }
    puVar2 = *(undefined4 **)(*piStack_14 + uVar15 * 4);
    if ((puVar2 != (undefined4 *)0x0) && (piVar3 = (int *)*puVar2, piVar3 != (int *)0x0)) {
      do {
        uVar18 = piVar3[1];
        if (uVar11 == uVar18) {
          iVar17 = (int)*(char *)((int)piVar3 + 0x13);
          iVar4 = piVar3[3];
          if (-1 < iVar17) {
            iVar4 = iVar17;
          }
          if (iVar4 == param2_00) {
            piVar14 = (int *)piVar3[2];
            if (-1 < iVar17) {
              piVar14 = piVar3 + 2;
            }
            iVar4 = unnamed_function_14743(piVar14,param1_00,param2_00);
            if (iVar4 == 0) {
              uStack_18 = 0;
              goto code_r0x803dd783;
            }
          }
        }
        else {
          if (uVar13 < 2) {
            uVar18 = uVar18 & uVar12 - 1;
          }
          else if (uVar12 <= uVar18) {
            uVar18 = uVar18 % uVar12;
          }
          if (uVar15 != uVar18) break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  piVar3 = (int *)export::_Znwm(0x1c);
  piVar3[1] = uVar11;
  *piVar3 = 0;
  if (uStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar3 + 2,(undefined8 *)uStack_28,uStack_28._4_4_);
  }
  else {
    piVar3[4] = uStack_20;
    *(undefined8 *)(piVar3 + 2) = uStack_28;
  }
  *(undefined8 *)(piVar3 + 5) = uStack_40;
  uStack_40 = 0;
  if ((float)piVar8[4] * (float)uVar12 < (float)(piVar8[3] + 1)) {
    uVar15 = (uint)((uVar12 & uVar12 - 1) != 0 || uVar12 < 3) | uVar12 << 1;
    uVar12 = (uint)CEIL((float)(piVar8[3] + 1) / (float)piVar8[4]);
    if (uVar15 <= uVar12) {
      uVar15 = uVar12;
    }
    if (uVar15 == 1) {
      uVar15 = 2;
    }
    else if ((uVar15 & uVar15 - 1) != 0) {
      uVar15 = export::_ZNSt3__212__next_primeEm(uVar15);
    }
    uVar12 = piVar8[1];
    if (uVar12 < uVar15) {
code_r0x803dd6aa:
      unnamed_function_207(piVar8,uVar15);
    }
    else if (uVar15 < uVar12) {
      uVar13 = (uint)CEIL((float)(uint)piVar8[3] / (float)piVar8[4]);
      if ((uVar12 < 3) || (uVar18 = popcnt(uVar12), 1 < uVar18)) {
        uVar13 = export::_ZNSt3__212__next_primeEm(uVar13);
      }
      else {
        iVar4 = clz(uVar13 - 1);
        if (1 < uVar13) {
          uVar13 = 1 << (0x20U - iVar4 & 0x1f);
        }
      }
      if (uVar15 <= uVar13) {
        uVar15 = uVar13;
      }
      if (uVar15 < uVar12) goto code_r0x803dd6aa;
    }
    uVar12 = piVar8[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      uVar15 = uVar11 & uVar12 - 1;
    }
    else {
      uVar15 = uVar11;
      if (uVar12 <= uVar11) {
        uVar15 = uVar11 % uVar12;
      }
    }
  }
  iVar4 = *piVar8;
  puVar2 = (undefined4 *)(iVar4 + uVar15 * 4);
  piVar14 = (int *)*puVar2;
  if (piVar14 == (int *)0x0) {
    *piVar3 = piVar8[2];
    piVar8[2] = (int)piVar3;
    *puVar2 = piVar8 + 2;
    if (*piVar3 != 0) {
      uVar15 = *(uint *)(*piVar3 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar15 = uVar12 - 1 & uVar15;
      }
      else if (uVar12 <= uVar15) {
        uVar15 = uVar15 % uVar12;
      }
      *(int **)(iVar4 + uVar15 * 4) = piVar3;
    }
  }
  else {
    *piVar3 = *piVar14;
    *piVar14 = (int)piVar3;
  }
  piVar8[3] = piVar8[3] + 1;
  uStack_18 = 1;
code_r0x803dd783:
  piStack_1c = piVar3;
  if ((uStack_40._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_40._4_4_[1], uStack_40._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 8) * 4))(uStack_40._4_4_);
    iVar4 = uStack_40._4_4_[2];
    if ((iVar4 == 0) || (uStack_40._4_4_[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_40._4_4_ + 0x10) * 4))(uStack_40._4_4_);
    }
  }
code_r0x803dd7e0:
  if (uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (iStack_c != 0) {
    uStack_8 = uStack_8 & 0xffffffff00000000;
    unnamed_function_14769(iStack_c);
  }
  return;
}



/* F3723   WASM index 3723  Address 0x803dd827 */

uint unnamed_function_3723(int param1,undefined8 *param2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 (*pauVar4) [16];
  byte *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar9 = 0;
  iVar1 = *(int *)(param1 + 0x34c);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_20,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_18 = *(int *)(param2 + 1);
    uStack_20 = *param2;
  }
  uVar8 = (uint)uStack_18._3_1_;
  uVar2 = uStack_20._4_4_;
  if (-1 < (int)uVar8) {
    uVar2 = uVar8;
  }
  if (uVar2 != 0) {
    pbVar3 = (byte *)uStack_20;
    if (-1 < (int)uVar8) {
      pbVar3 = (byte *)&uStack_20;
    }
    pbVar5 = pbVar3;
    if (0xf < uVar2) {
      uVar8 = uVar2 & 0xfffffff0;
      do {
        pauVar4 = (undefined1 (*) [16])(pbVar3 + uVar9);
        auVar6 = *pauVar4;
        auVar7[0] = auVar6[0] + 0xbf;
        auVar7[1] = auVar6[1] + 0xbf;
        auVar7[2] = auVar6[2] + 0xbf;
        auVar7[3] = auVar6[3] + 0xbf;
        auVar7[4] = auVar6[4] + 0xbf;
        auVar7[5] = auVar6[5] + 0xbf;
        auVar7[6] = auVar6[6] + 0xbf;
        auVar7[7] = auVar6[7] + 0xbf;
        auVar7[8] = auVar6[8] + 0xbf;
        auVar7[9] = auVar6[9] + 0xbf;
        auVar7[10] = auVar6[10] + 0xbf;
        auVar7[0xb] = auVar6[0xb] + 0xbf;
        auVar7[0xc] = auVar6[0xc] + 0xbf;
        auVar7[0xd] = auVar6[0xd] + 0xbf;
        auVar7[0xe] = auVar6[0xe] + 0xbf;
        auVar7[0xf] = auVar6[0xf] + 0xbf;
        auVar10._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar10._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar7 = i8x16_lt_u(auVar10,auVar7);
        if ((auVar7[0] & 1) != 0) {
          (*pauVar4)[0] = auVar6[0] | 0x20;
        }
        if ((auVar7[1] & 1) != 0) {
          (*pauVar4)[1] = auVar6[1] | 0x20;
        }
        if ((auVar7[2] & 1) != 0) {
          (*pauVar4)[2] = auVar6[2] | 0x20;
        }
        if ((auVar7[3] & 1) != 0) {
          (*pauVar4)[3] = auVar6[3] | 0x20;
        }
        if ((auVar7[4] & 1) != 0) {
          (*pauVar4)[4] = auVar6[4] | 0x20;
        }
        if ((auVar7[5] & 1) != 0) {
          (*pauVar4)[5] = auVar6[5] | 0x20;
        }
        if ((auVar7[6] & 1) != 0) {
          (*pauVar4)[6] = auVar6[6] | 0x20;
        }
        if ((auVar7[7] & 1) != 0) {
          (*pauVar4)[7] = auVar6[7] | 0x20;
        }
        if ((auVar7[8] & 1) != 0) {
          (*pauVar4)[8] = auVar6[8] | 0x20;
        }
        if ((auVar7[9] & 1) != 0) {
          (*pauVar4)[9] = auVar6[9] | 0x20;
        }
        if ((auVar7[10] & 1) != 0) {
          (*pauVar4)[10] = auVar6[10] | 0x20;
        }
        if ((auVar7[0xb] & 1) != 0) {
          (*pauVar4)[0xb] = auVar6[0xb] | 0x20;
        }
        if ((auVar7[0xc] & 1) != 0) {
          (*pauVar4)[0xc] = auVar6[0xc] | 0x20;
        }
        if ((auVar7[0xd] & 1) != 0) {
          (*pauVar4)[0xd] = auVar6[0xd] | 0x20;
        }
        if ((auVar7[0xe] & 1) != 0) {
          (*pauVar4)[0xe] = auVar6[0xe] | 0x20;
        }
        if ((auVar7[0xf] & 1) != 0) {
          (*pauVar4)[0xf] = auVar6[0xf] | 0x20;
        }
        uVar9 = uVar9 + 0x10;
      } while (uVar8 != uVar9);
      pbVar5 = pbVar3 + uVar8;
      if (uVar2 == uVar8) goto code_r0x803ddae8;
    }
    do {
      if ((byte)(*pbVar5 + 0xbf) < 0x1a) {
        *pbVar5 = *pbVar5 | 0x20;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar5 != pbVar3 + uVar2);
  }
code_r0x803ddae8:
  iStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  iVar1 = unnamed_function_172(iVar1 + 0xcc,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (uStack_18 < 0) {
    unnamed_function_14769((byte *)uStack_20);
  }
  return (uint)(iVar1 != 0);
}



/* F3724_Loop_creation   WASM index 3724  Address 0x803ddb51 */

void unnamed_function_3724(undefined8 *param1,int param2,int param3,double param4)

{
  bool bVar1;
  undefined4 **ppuVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  int *piVar18;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  int **ppiStack_c;
  int *piStack_8;
  
  iVar8 = *(int *)(param2 + 0x34c);
  if (iVar8 == 0) {
    *param1 = 0;
    return;
  }
  iVar5 = import::h::audio_ctx();
  if (iVar5 != 0) {
    iVar5 = *(int *)(param3 + 4);
    if (-1 < *(char *)(param3 + 0xb)) {
      iVar5 = (int)*(char *)(param3 + 0xb);
    }
    if (iVar5 != 0) {
      piVar6 = (int *)export::_Znwm(0x28);
      *(undefined1 (*) [16])(piVar6 + 6) = ZEXT816(0);
      piVar6[4] = 0;
      piVar6[5] = 0;
      *piVar6 = 0x18acfc;
      piVar6[1] = 0;
      piVar6[2] = 0;
      *(int **)((int)param1 + 4) = piVar6;
      *(double *)(piVar6 + 6) = param4;
      piVar18 = piVar6 + 4;
      *(int **)param1 = piVar18;
      piVar9 = (int *)(iVar8 + 0x1c0);
      iVar10 = *(int *)(iVar8 + 0x1c0);
      iVar5 = *(int *)(iVar8 + 0x1c4);
      if (0 < iVar5) {
        iVar15 = iVar5 * -8;
        iVar4 = iVar5;
        do {
          puVar7 = (undefined8 *)(iVar10 + (iVar4 + -1) * 8);
          if ((*(int *)((int)puVar7 + 4) == 0) || (*(int *)(*(int *)((int)puVar7 + 4) + 4) == -1)) {
            if (iVar4 != iVar5) {
              iVar11 = iVar15 + iVar5 * 8;
              iVar12 = iVar5 * 8 + iVar10;
              do {
                puVar14 = puVar7 + 1;
                uVar17 = *puVar14;
                *puVar14 = 0;
                piVar13 = *(int **)((int)puVar7 + 4);
                *puVar7 = uVar17;
                if ((piVar13 != (int *)0x0) &&
                   ((iVar5 = piVar13[2], iVar5 == 0 || (piVar13[2] = iVar5 + -1, iVar5 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
                iVar11 = iVar11 + -8;
                puVar7 = puVar14;
              } while (iVar11 != 0);
              iVar5 = *(int *)(iVar8 + 0x1c4);
              iVar10 = *(int *)(iVar8 + 0x1c0);
              puVar7 = (undefined8 *)(iVar12 + -8);
            }
            puVar14 = (undefined8 *)(iVar10 + iVar5 * 8);
            if (puVar14 != puVar7) {
              do {
                piVar13 = *(int **)((int)puVar14 + -4);
                if ((piVar13 != (int *)0x0) &&
                   ((iVar5 = piVar13[2], iVar5 == 0 || (piVar13[2] = iVar5 + -1, iVar5 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
                puVar14 = puVar14 + -1;
              } while (puVar14 != puVar7);
              iVar10 = *piVar9;
            }
            iVar5 = (int)puVar7 - iVar10 >> 3;
            *(int *)(iVar8 + 0x1c4) = iVar5;
          }
          iVar15 = iVar15 + 8;
          bVar1 = 1 < iVar4;
          iVar4 = iVar4 + -1;
        } while (bVar1);
      }
      piVar6[2] = piVar6[2] + 1;
      puStack_14 = (undefined4 *)(iVar10 + iVar5 * 8);
      ppiStack_c = &piStack_1c;
      ppuStack_10 = &puStack_14;
      piStack_8 = piVar9;
      if (*(int *)(iVar8 + 0x1c8) == iVar5) {
        piStack_1c = piVar18;
        piStack_18 = piVar6;
        unnamed_function_379(&ppuStack_10);
        puVar16 = puStack_14;
      }
      else {
        puStack_14[1] = piVar6;
        *puStack_14 = piVar18;
        piStack_18 = (int *)0x0;
        piStack_1c = (int *)0x0;
        puVar16 = puStack_14 + 2;
      }
      *(int *)(iVar8 + 0x1c4) = (int)puVar16 - *(int *)(iVar8 + 0x1c0) >> 3;
      if ((piStack_18 != (int *)0x0) &&
         ((iVar5 = piStack_18[2], iVar5 == 0 || (piStack_18[2] = iVar5 + -1, iVar5 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
      unnamed_function_2582(&ppuStack_10,iVar8,param3,0);
      piVar6[1] = piVar6[1] + 1;
      iVar5 = 0x18ad10;
      iStack_24 = 0x18ad10;
      uStack_28 = 0xa22;
      piVar9 = (int *)export::_Znwm(0x10);
      ppuVar2 = ppuStack_10;
      piVar9[2] = -0x66666666;
      piVar9[3] = 0x3fc99999;
      piVar9[1] = (int)piVar6;
      *piVar9 = (int)piVar18;
      iVar8 = iRam001dd864;
      piStack_30 = piVar9;
      if (*(char *)ppuStack_10 == '\x01') {
        if ((*(char *)((int)ppuStack_10 + 1) == '\0') && ((char)piVar6[8] == '\0')) {
          puVar16 = ppuStack_10[1];
          if (puVar16 == (undefined4 *)0x0) {
            *(undefined1 *)(piVar6 + 8) = 1;
          }
          else {
            iVar10 = iRam001dd864 + 1;
            *piVar18 = iRam001dd864;
            iRam001dd864 = iVar10;
            import::h::audio_start(iVar8,*puVar16,1,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
            import::h::audio_gain
                      (*(undefined4 *)*piVar9,0,*(double *)((undefined4 *)*piVar9 + 2),
                       *(double *)(piVar9 + 2));
          }
        }
      }
      else {
        if (ppuStack_10[7] == ppuStack_10[8]) {
          puVar7 = (undefined8 *)unnamed_function_180(ppuStack_10 + 6,&piStack_30);
        }
        else {
          puVar7 = (undefined8 *)(ppuStack_10[6] + (int)ppuStack_10[7] * 4);
          *(undefined4 *)((int)puVar7 + 0xc) = 0x18ad10;
          *puVar7 = CONCAT44(uStack_2c,piVar9);
          *(undefined4 *)(puVar7 + 1) = 0xa22;
          iStack_24 = 0x1743cc;
          uStack_28 = 0;
          puVar7 = puVar7 + 2;
        }
        ppuVar2[7] = (undefined4 *)((int)puVar7 - (int)ppuVar2[6] >> 4);
        iVar5 = iStack_24;
      }
      if (*(uint *)(iVar5 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(piStack_30);
      }
      ppiVar3 = ppiStack_c;
      if (ppiStack_c == (int **)0x0) {
        return;
      }
      piVar6 = ppiStack_c[1];
      ppiStack_c[1] = (int *)((int)piVar6 + -1);
      if (piVar6 != (int *)0x0) {
        return;
      }
      (**(code **)((ulonglong)(uint)(*ppiVar3)[2] * 4))(ppiVar3);
      piVar6 = ppiVar3[2];
      if ((piVar6 != (int *)0x0) && (ppiVar3[2] = (int *)((int)piVar6 + -1), piVar6 != (int *)0x0))
      {
        return;
      }
      (**(code **)((ulonglong)(uint)(*ppiVar3)[4] * 4))(ppiVar3);
      return;
    }
  }
  *param1 = 0;
  return;
}



/* F3725   WASM index 3725  Address 0x803de018 */

void unnamed_function_3725(int param1,undefined4 param2)

{
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2598(*(int *)(param1 + 0x34c),param2);
  }
  return;
}



/* F3726   WASM index 3726  Address 0x803de02d */

void unnamed_function_3726(int param1,undefined4 param2)

{
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2601(*(int *)(param1 + 0x34c),param2);
  }
  return;
}



/* F3727   WASM index 3727  Address 0x803de042 */

void unnamed_function_3727(int param1,undefined4 param2,undefined4 param3)

{
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2586(*(int *)(param1 + 0x34c),param2,param3);
  }
  return;
}



/* F3728   WASM index 3728  Address 0x803de05a */

void unnamed_function_3728(undefined4 *param1,int param2,undefined4 param3,undefined4 param4)

{
  undefined4 *puVar1;
  
  if (*(int *)(param2 + 0x34c) == 0) {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *puVar1 = 0x1746f0;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    unnamed_function_322(param1,0);
    return;
  }
  unnamed_function_2587(param1,*(int *)(param2 + 0x34c),param3,param4);
  return;
}



/* F3729_Listener_update_caller   WASM index 3729  Address 0x803de0e3 */

void unnamed_function_3729(int param1,int param2,double param3,double param4,undefined4 param5)

{
  double dStack_18;
  double dStack_10;
  double dStack_8;
  
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_6814(&dStack_18,param2);
    unnamed_function_2603
              (*(undefined4 *)(param1 + 0x34c),-*(double *)(param2 + 0x30),
               *(double *)(param2 + 0x38),*(double *)(param2 + 0x40),-dStack_18,dStack_10,dStack_8,
               param3,param4,param5);
  }
  return;
}



/* F3730   WASM index 3730  Address 0x803de13b */

/* WARNING: Removing unreachable block (ram,0x803df1be) */
/* WARNING: Removing unreachable block (ram,0x803debcb) */
/* WARNING: Removing unreachable block (ram,0x803de36d) */
/* WARNING: Removing unreachable block (ram,0x803de15e) */
/* WARNING: Removing unreachable block (ram,0x803dea88) */
/* WARNING: Removing unreachable block (ram,0x803ded2f) */
/* WARNING: Removing unreachable block (ram,0x803df2e2) */

void unnamed_function_3730
               (int param1,undefined1 (*param2) [16],double param3,double param4,double param5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulonglong uVar8;
  undefined1 auVar9 [12];
  uint param4_00;
  double *pdVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined1 (*pauVar17) [16];
  int *piVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double *pdVar22;
  double *param1_00;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  double dVar28;
  double dVar29;
  double dVar30;
  double dStack_50;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [7];
  char cStack_31;
  undefined8 uStack_30;
  int aiStack_28 [2];
  undefined1 auStack_20 [8];
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  double *pdStack_c;
  undefined8 *apuStack_8 [2];
  
  bVar1 = false;
  iVar14 = *(int *)(param1 + 0x348);
  if (iVar14 != 0) {
    dVar23 = param5;
    if (param5 <= 0.0) {
      dVar23 = 0.0;
    }
    dVar23 = dVar23 + *(double *)(iVar14 + 0x30);
    if (1000000.0 <= dVar23) {
      dVar23 = 1000000.0;
    }
    *(double *)(iVar14 + 0x30) = dVar23;
    pbVar11 = (byte *)unnamed_function_3547(*(undefined4 *)(iVar14 + 4),0x14363f);
    *(double *)(pbVar11 + 8) = dVar23;
    if ((*pbVar11 & 0xfe) == 2) {
      *(int *)(pbVar11 + 0x88) = (int)dVar23;
    }
    dVar23 = *(double *)(iVar14 + 0xc0);
    if ((((param3 < 5632.0) || (7680.0 < param3)) || (2560.0 < param4)) || (param4 < 512.0)) {
      bVar4 = ((param3 <= 1024.0 && param4 <= 1024.0) && 512.0 <= param3) && 512.0 <= param4;
    }
    else {
      bVar4 = true;
    }
    dVar24 = (double)bVar4;
    if (dVar23 != dVar24) {
      dVar28 = param5;
      if (0.25 <= param5) {
        dVar28 = 0.25;
      }
      if (dVar28 <= 0.0) {
        dVar28 = 0.0;
      }
      dVar28 = dVar28 / *(double *)(iVar14 + 200);
      if (dVar23 < dVar24) {
        dVar23 = dVar23 + dVar28;
        if (dVar24 <= dVar23) {
          dVar23 = dVar24;
        }
      }
      else {
        dVar23 = dVar23 - dVar28;
        if (dVar23 <= dVar24) {
          dVar23 = dVar24;
        }
      }
      *(double *)(iVar14 + 0xc0) = dVar23;
      unnamed_function_3551(*(undefined4 *)(iVar14 + 4),dVar23);
    }
    if (0.0 < *(double *)(iVar14 + 0xb8)) {
      if (*(char *)(iVar14 + 0xd8) == '\0') {
        piVar16 = (int *)(iVar14 + 0xa8);
        iVar19 = (int)*(char *)(iVar14 + 0xb3);
        iVar13 = *(int *)(iVar14 + 0xac);
        if (-1 < iVar19) {
          iVar13 = iVar19;
        }
        if (iVar13 == 3) {
          piVar18 = (int *)*piVar16;
          if (-1 < iVar19) {
            piVar18 = piVar16;
          }
          bVar1 = (short)*piVar18 == 0x6c61 && *(char *)((int)piVar18 + 2) == 'l';
        }
        else if (iVar13 == 4) {
          piVar18 = (int *)*piVar16;
          if (-1 < iVar19) {
            piVar18 = piVar16;
          }
          bVar1 = (bool)(bVar4 & *piVar18 == 0x65657266);
        }
      }
      else {
        bVar1 = true;
      }
    }
    dVar23 = param5;
    if (0.25 <= param5) {
      dVar23 = 0.25;
    }
    if (dVar23 <= 0.0) {
      dVar23 = 0.0;
    }
    pdVar22 = *(double **)(iVar14 + 0x14);
    if (bVar1) {
      if (((ulonglong)pdVar22[0xb] & 1) == 0) {
        pdVar22[3] = 0.0;
        dVar24 = pdVar22[6];
        pdVar22[6] = dVar24 - dVar23;
        if (dVar24 - dVar23 <= 0.0) {
          dVar23 = unnamed_function_2003();
          dVar28 = pdVar22[0xd];
          dVar29 = pdVar22[0xc];
          dVar24 = unnamed_function_2003();
          dVar28 = ((dVar29 + dVar24 * (dVar28 - dVar29)) * 3.141592653589793) / 180.0;
          dVar24 = unnamed_function_14698(dVar28);
          dVar29 = dVar23 * 6.283185307179586 + 0.0;
          dVar23 = unnamed_function_14710(dVar29);
          dVar28 = unnamed_function_14710(dVar28);
          dVar29 = unnamed_function_14698(dVar29);
          dVar29 = dVar24 * dVar29;
          dVar23 = dVar23 * dVar24;
          dVar30 = dVar29 * dVar29 + dVar23 * dVar23 + dVar28 * dVar28;
          dVar24 = 1.0 / SQRT(dVar30);
          if (dVar30 == 0.0) {
            dVar24 = 1.0;
          }
          pdVar22[2] = dVar29 * dVar24;
          pdVar22[1] = dVar28 * dVar24;
          *pdVar22 = dVar23 * dVar24;
          dVar23 = unnamed_function_2003();
          dVar24 = unnamed_function_2003();
          dVar28 = unnamed_function_2003();
          auStack_20 = (undefined1  [8])0x0;
          _auStack_38 = ZEXT816(0);
          aiStack_28[0] = 0;
          dVar29 = dVar28 * 0.8 + 0.55;
          dStack_50 = 0.0;
          dStack_48 = dVar29;
          dVar28 = unnamed_function_2003();
          auVar9 = _auStack_38;
          uStack_40 = dVar28 * 0.115 + 0.045;
          uStack_14 = (undefined1 (*) [16])((int)uStack_30 + uStack_30._4_4_ * 0x18);
          iVar13 = 2;
          if (0.6 <= dVar23) {
            iVar13 = 1;
          }
          iVar13 = (uint)(dVar24 < 0.25) + iVar13;
          puStack_10 = &uStack_14;
          pdStack_c = &dStack_50;
          apuStack_8[0] = &uStack_30;
          if (uStack_30._4_4_ == aiStack_28[0]) {
            unnamed_function_631(&puStack_10);
            pauVar17 = uStack_14;
          }
          else {
            *(double *)uStack_14[1] = uStack_40;
            auVar21._8_8_ = dStack_48;
            auVar21._0_8_ = dStack_50;
            *uStack_14 = auVar21;
            pauVar17 = (undefined1 (*) [16])(uStack_14[1] + 8);
            _auStack_38 = auVar9;
          }
          uStack_30._4_4_ = ((int)pauVar17 - (int)uStack_30) / 0x18;
          dVar23 = unnamed_function_2003();
          dVar23 = dVar23 * 0.12000000000000001 + 0.05 + 0.0;
          if (iVar13 != 1) {
            iVar13 = iVar13 + -1;
            do {
              dStack_50 = dVar23;
              dVar24 = unnamed_function_2003();
              dStack_48 = dVar29 * (dVar24 * 0.5 + 0.35);
              dVar24 = unnamed_function_2003();
              auVar9 = _auStack_38;
              uStack_40 = dVar24 * 0.115 + 0.045;
              uStack_14 = (undefined1 (*) [16])((int)uStack_30 + uStack_30._4_4_ * 0x18);
              puStack_10 = &uStack_14;
              if (uStack_30._4_4_ == aiStack_28[0]) {
                pdStack_c = &dStack_50;
                apuStack_8[0] = &uStack_30;
                unnamed_function_631(&puStack_10);
                pauVar17 = uStack_14;
              }
              else {
                *(double *)uStack_14[1] = uStack_40;
                auVar5._8_8_ = dStack_48;
                auVar5._0_8_ = dStack_50;
                *uStack_14 = auVar5;
                pauVar17 = (undefined1 (*) [16])(uStack_14[1] + 8);
                pdStack_c = &dStack_50;
                apuStack_8[0] = &uStack_30;
                _auStack_38 = auVar9;
              }
              uStack_30._4_4_ = ((int)pauVar17 - (int)uStack_30) / 0x18;
              dVar24 = unnamed_function_2003();
              dVar23 = dVar23 + dVar24 * 0.12000000000000001 + 0.05;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
          }
          auVar21 = _auStack_38;
          pdVar22[7] = 0.0;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = uStack_30;
          _auStack_38 = auVar6 << 0x40;
          auVar5 = _auStack_38;
          dVar23 = dVar23 + 0.55;
          uStack_30._0_4_ = auVar21._8_4_;
          iVar13 = (int)uStack_30;
          uStack_30._4_4_ = auVar21._12_4_;
          param4_00 = uStack_30._4_4_;
          _auStack_38 = auVar5;
          auStack_20 = (undefined1  [8])dVar23;
          if (*(char *)(pdVar22 + 0xb) == '\x01') {
            iVar19 = (int)uStack_30 + uStack_30._4_4_ * 0x18;
            unnamed_function_641(pdVar22 + 8,iVar13,iVar19,param4_00);
            pdVar22[10] = (double)auStack_20;
            iVar13 = (int)uStack_30;
          }
          else {
            *(undefined4 *)(pdVar22 + 9) = 0;
            pdVar22[8] = 0.0;
            if (uStack_30._4_4_ != 0) {
              if (0xaaaaaaa < uStack_30._4_4_) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              iVar19 = uStack_30._4_4_ * 0x18;
              uVar12 = export::_Znwm(iVar19);
              *(uint *)(pdVar22 + 9) = param4_00;
              *(undefined4 *)((int)pdVar22 + 0x44) = 0;
              *(undefined4 *)(pdVar22 + 8) = uVar12;
              if (iVar19 != 0) {
                memory_copy(0,0,iVar19,iVar13,uVar12);
              }
              *(uint *)((int)pdVar22 + 0x44) = param4_00;
              auVar5 = _auStack_38;
            }
            _auStack_38 = auVar5;
            *(undefined1 *)(pdVar22 + 0xb) = 1;
            pdVar22[10] = dVar23;
          }
          if (iVar13 != 0) {
            uStack_30._4_4_ = 0;
            unnamed_function_14769(iVar13);
          }
        }
      }
      else {
        dVar23 = dVar23 + pdVar22[7];
        pdVar22[7] = dVar23;
        param1_00 = *(double **)(pdVar22 + 8);
        if (*(int *)((int)pdVar22 + 0x44) == 0) {
          dVar24 = 0.0;
        }
        else {
          iVar13 = *(int *)((int)pdVar22 + 0x44) * 0x18;
          dVar24 = 0.0;
          pdVar10 = param1_00;
          do {
            dVar28 = dVar23 - *pdVar10;
            if (0.0 <= dVar28) {
              dVar29 = dVar28 / 0.012;
              if (0.012 <= dVar28) {
                dVar29 = 1.0;
              }
              dVar30 = pdVar10[1];
              dVar28 = unnamed_function_14699(-dVar28 / pdVar10[2]);
              dVar24 = dVar29 * dVar30 * dVar28 + dVar24;
            }
            pdVar10 = pdVar10 + 3;
            iVar13 = iVar13 + -0x18;
          } while (iVar13 != 0);
        }
        pdVar22[3] = dVar24;
        if (pdVar22[10] < dVar23) {
          if (param1_00 != (double *)0x0) {
            *(undefined4 *)((int)pdVar22 + 0x44) = 0;
            unnamed_function_14769(param1_00);
          }
          pdVar22[3] = 0.0;
          *(undefined1 *)(pdVar22 + 0xb) = 0;
          dVar24 = pdVar22[5];
          dVar28 = pdVar22[4];
          dVar23 = unnamed_function_2003();
          pdVar22[6] = dVar28 + dVar23 * (dVar24 - dVar28);
        }
      }
      dVar23 = pdVar22[3];
    }
    else {
      if (((ulonglong)pdVar22[0xb] & 1) != 0) {
        if (*(int *)(pdVar22 + 8) != 0) {
          *(undefined4 *)((int)pdVar22 + 0x44) = 0;
          unnamed_function_14769(*(int *)(pdVar22 + 8));
        }
        *(undefined1 *)(pdVar22 + 0xb) = 0;
      }
      dVar23 = dVar23 * -6.0 + 1.0;
      if (dVar23 <= 0.0) {
        dVar23 = 0.0;
      }
      dVar23 = dVar23 * pdVar22[3];
      pdVar22[3] = dVar23;
      if (dVar23 < 0.002) {
        pdVar22[3] = 0.0;
        dVar23 = 0.0;
      }
    }
    dVar23 = dVar23 * *(double *)(iVar14 + 0xb8);
    *(double *)(iVar14 + 0xd0) = dVar23;
    puVar15 = *(undefined8 **)(iVar14 + 0x14);
    if (*(char *)(puVar15 + 0xb) == '\0') {
      *(undefined1 *)(iVar14 + 0xd8) = 0;
    }
    iVar13 = unnamed_function_3547(*(undefined4 *)(iVar14 + 4),0x13d6f9);
    if (puVar15 != (undefined8 *)0x0) {
      *(undefined8 *)(iVar13 + 8) = *puVar15;
      *(undefined8 *)(iVar13 + 0x10) = puVar15[1];
      *(undefined8 *)(iVar13 + 0x18) = puVar15[2];
    }
    if (dVar23 <= 0.0) {
      dVar23 = 0.0;
    }
    *(double *)(iVar13 + 0x20) = dVar23;
    piVar16 = *(int **)(iVar14 + 8);
    dVar23 = *(double *)(iVar14 + 0x30);
    iVar13 = *piVar16;
    *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)param2[1];
    *(undefined1 (*) [16])(iVar13 + 0x30) = *param2;
    iVar13 = piVar16[2];
    *(undefined8 *)(iVar13 + 0x40) = *(undefined8 *)param2[1];
    *(undefined1 (*) [16])(iVar13 + 0x30) = *param2;
    if ((char)piVar16[0x28] == '\x01') {
      uStack_14 = (undefined1 (*) [16])CONCAT13(5,(undefined3)uStack_14);
      uStack_17 = 0;
      auStack_20._4_4_ = uRam0014363f;
      uStack_18 = uRam00143643;
      pdStack_c = (double *)(auStack_20 + 4);
      unnamed_function_945(apuStack_8,piVar16 + 0x2d,&pdStack_c);
      pbVar11 = *(byte **)((int)apuStack_8[0] + 0x1c);
      *(double *)(pbVar11 + 8) = dVar23;
      if ((*pbVar11 & 0xfe) == 2) {
        *(int *)(pbVar11 + 0x88) = (int)dVar23;
      }
      if ((int)uStack_14 < 0) {
        unnamed_function_14769(auStack_20._4_4_);
      }
    }
    iVar13 = piVar16[4];
    if (iVar13 != 0) {
      if (0.0 <= param5 && param5 <= 0.0) {
        param5 = 0.016;
      }
      if (1.0 <= param5) {
        param5 = 1.0;
      }
      dVar23 = 1.0;
      if (!bVar4) {
        dVar23 = 0.5;
      }
      dVar23 = *(double *)(piVar16 + 6) * (1.0 - param5) + dVar23 * param5;
      *(double *)(iVar13 + 0x78) = dVar23;
      *(double *)(iVar13 + 0x70) = dVar23;
      *(double *)(iVar13 + 0x68) = dVar23;
      *(double *)(piVar16 + 6) = dVar23;
    }
    if (*(char *)(iVar14 + 0x39) == '\0') {
      iVar13 = *(int *)(iVar14 + 0xc);
      pauVar17 = (undefined1 (*) [16])(iVar14 + 0x18);
      *(undefined8 *)(iVar14 + 0x28) = 0x3feaa027f059dce1;
      *(undefined8 *)(iVar14 + 0x20) = 0x3fe1c01aa03be896;
      *(undefined8 *)*pauVar17 = 0x8000000000000000;
      dVar23 = *(double *)(iVar14 + 0xc0);
      dVar24 = *(double *)(iVar14 + 0x30);
      if (1.0 <= dVar23) {
        dVar23 = 1.0;
      }
      if (dVar23 <= 0.0) {
        dVar23 = 0.0;
      }
      dVar23 = dVar23 * *(double *)(iVar13 + 0x10);
      *(double *)(iVar13 + 0x18) = dVar23;
      if (*(int *)(iVar13 + 0x7c) != 0) {
        iVar19 = *(int *)(iVar13 + 0x7c) << 2;
        piVar16 = *(int **)(iVar13 + 0x78);
        do {
          piVar18 = (int *)*piVar16;
          dVar29 = *(double *)(piVar18 + 6);
          *(bool *)(*piVar18 + 0x1f0) = 0.002 < dVar23 && 0.0 < dVar29;
          dVar28 = *(double *)(iVar13 + 0x18);
          uStack_18 = 0;
          auStack_20._4_4_ = 0x746d4175;
          uStack_14 = (undefined1 (*) [16])CONCAT13(4,(undefined3)uStack_14);
          pdStack_c = (double *)(auStack_20 + 4);
          unnamed_function_945(apuStack_8,piVar18 + 2,&pdStack_c);
          *(double *)(*(int *)((int)apuStack_8[0] + 0x1c) + 8) = dVar28 * dVar29;
          if ((int)uStack_14 < 0) {
            unnamed_function_14769(auStack_20._4_4_);
          }
          piVar16 = piVar16 + 1;
          iVar19 = iVar19 + -4;
        } while (iVar19 != 0);
      }
      if (0.002 < dVar23) {
        uStack_14 = (undefined1 (*) [16])CONCAT13(5,(undefined3)uStack_14);
        uStack_17 = 0;
        auStack_20._4_4_ = uRam0014363f;
        uStack_18 = uRam00143643;
        pdStack_c = (double *)(auStack_20 + 4);
        unnamed_function_945(apuStack_8,iVar13,&pdStack_c);
        pbVar11 = *(byte **)((int)apuStack_8[0] + 0x1c);
        *(double *)(pbVar11 + 8) = dVar24;
        if ((*pbVar11 & 0xfe) == 2) {
          *(int *)(pbVar11 + 0x88) = (int)dVar24;
        }
        if ((int)uStack_14 < 0) {
          unnamed_function_14769(auStack_20._4_4_);
        }
        if (param2 != (undefined1 (*) [16])0x0) {
          uStack_18 = 0;
          auStack_20._4_4_ = 0x6d614375;
          uStack_14 = (undefined1 (*) [16])CONCAT13(4,(undefined3)uStack_14);
          pdStack_c = (double *)(auStack_20 + 4);
          unnamed_function_945(apuStack_8,iVar13,&pdStack_c);
          iVar19 = *(int *)((int)apuStack_8[0] + 0x1c);
          *(undefined8 *)(iVar19 + 8) = *(undefined8 *)*param2;
          *(undefined8 *)(iVar19 + 0x10) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)(iVar19 + 0x18) = *(undefined8 *)param2[1];
          if ((int)uStack_14 < 0) {
            unnamed_function_14769(auStack_20._4_4_);
          }
        }
        if ((pauVar17 != (undefined1 (*) [16])0x0) &&
           (auVar20._0_8_ = SUB168(*pauVar17,0) - SUB168(*(undefined1 (*) [16])(iVar13 + 0x20),0),
           auVar20._8_8_ = SUB168(*pauVar17,8) - SUB168(*(undefined1 (*) [16])(iVar13 + 0x20),8),
           auVar21 = f64x2_abs(auVar20),
           1e-06 <= auVar21._0_8_ + auVar21._8_8_ +
                    ABS(*(double *)(iVar14 + 0x28) - *(double *)(iVar13 + 0x30)))) {
          *(undefined8 *)(iVar13 + 0x30) = *(undefined8 *)(iVar14 + 0x28);
          *(undefined1 (*) [16])(iVar13 + 0x20) = *pauVar17;
          dVar23 = *(double *)(iVar13 + 0x28);
          dVar28 = *(double *)(iVar13 + 0x30);
          dVar30 = *(double *)(iVar13 + 0x20);
          dVar29 = dVar28 * dVar28 + dVar30 * dVar30 + dVar23 * dVar23;
          dVar24 = 1.0 / SQRT(dVar29);
          if (dVar29 == 0.0) {
            dVar24 = 1.0;
          }
          *(double *)(iVar13 + 0x28) = dVar23 * dVar24;
          *(double *)(iVar13 + 0x30) = dVar28 * dVar24;
          *(double *)(iVar13 + 0x20) = dVar30 * dVar24;
          cStack_31 = 5;
          auVar7._14_2_ = 0;
          auVar7._0_14_ = stack0xffffffca;
          _auStack_38 = auVar7 << 0x10;
          uStack_40._4_4_ = uRam0013530c;
          auStack_38[0] = uRam00135310;
          uStack_30._4_4_ = (int)&uStack_40 + 4;
          unnamed_function_945(aiStack_28,iVar13,(int)&uStack_30 + 4);
          iVar19 = *(int *)(aiStack_28[0] + 0x1c);
          *(undefined8 *)(iVar19 + 8) = *(undefined8 *)(iVar13 + 0x20);
          *(undefined8 *)(iVar19 + 0x10) = *(undefined8 *)(iVar13 + 0x28);
          dVar23 = *(double *)(iVar13 + 0x30);
          *(double *)(iVar19 + 0x18) = dVar23;
          if (cStack_31 < '\0') {
            unnamed_function_14769(uStack_40._4_4_);
            dVar23 = *(double *)(iVar13 + 0x30);
          }
          uVar12 = (undefined4)uStack_40;
          dVar24 = *(double *)(iVar13 + 0x20);
          dVar28 = *(double *)(iVar13 + 0x28);
          uStack_40 = (double)((ulonglong)(uStack_40._4_4_ >> 0x18) << 0x38);
          uStack_40._0_6_ = CONCAT24(0x5575,uVar12);
          cStack_31 = 2;
          uStack_30._4_4_ = (int)&uStack_40 + 4;
          unnamed_function_945(aiStack_28,iVar13,(int)&uStack_30 + 4);
          iVar19 = *(int *)(aiStack_28[0] + 0x1c);
          dVar29 = 0.0;
          if (ABS(dVar28) <= 0.9) {
            dVar29 = 1.0;
          }
          dVar30 = 1.0;
          if (ABS(dVar28) <= 0.9) {
            dVar30 = 0.0;
          }
          dVar25 = dVar24 * dVar29 - dVar28 * dVar30;
          dVar28 = dVar28 * 0.0 + dVar23 * -dVar29;
          dVar29 = dVar23 * dVar30 + dVar24 * -0.0;
          dVar24 = dVar25 * dVar25 + dVar28 * dVar28 + dVar29 * dVar29;
          dVar23 = 1.0 / SQRT(dVar24);
          if (dVar24 == 0.0) {
            dVar23 = 1.0;
          }
          dVar25 = dVar25 * dVar23;
          *(double *)(iVar19 + 0x18) = dVar25;
          auVar26._0_8_ = dVar28 * dVar23;
          auVar26._8_8_ = dVar29 * dVar23;
          *(undefined1 (*) [16])(iVar19 + 8) = auVar26;
          if (cStack_31 < '\0') {
            unnamed_function_14769(uStack_40._4_4_);
          }
          uVar8 = (ulonglong)uStack_40 >> 0x30;
          uStack_40._0_6_ = CONCAT24(0x5675,(undefined4)uStack_40);
          uStack_40 = (double)(CONCAT26((short)uVar8,(undefined6)uStack_40) & 0xff00ffffffffffff);
          cStack_31 = 2;
          uStack_30._4_4_ = (int)&uStack_40 + 4;
          unnamed_function_945(aiStack_28,iVar13,(int)&uStack_30 + 4);
          iVar19 = *(int *)(aiStack_28[0] + 0x1c);
          dVar24 = *(double *)(iVar13 + 0x30);
          dVar23 = *(double *)(iVar13 + 0x28) * dVar25 - dVar24 * auVar26._8_8_;
          auVar21 = *(undefined1 (*) [16])(iVar13 + 0x20);
          auVar2[8] = auVar21[0];
          auVar2._0_8_ = dVar24;
          auVar2[9] = auVar21[1];
          auVar2[10] = auVar21[2];
          auVar2[0xb] = auVar21[3];
          auVar2[0xc] = auVar21[4];
          auVar2[0xd] = auVar21[5];
          auVar2[0xe] = auVar21[6];
          auVar2[0xf] = auVar21[7];
          auVar3[8] = SUB81(auVar26._0_8_,0);
          auVar3._0_8_ = dVar25;
          auVar3[9] = (char)((ulonglong)auVar26._0_8_ >> 8);
          auVar3[10] = (char)((ulonglong)auVar26._0_8_ >> 0x10);
          auVar3[0xb] = (char)((ulonglong)auVar26._0_8_ >> 0x18);
          auVar3[0xc] = (char)((ulonglong)auVar26._0_8_ >> 0x20);
          auVar3[0xd] = (char)((ulonglong)auVar26._0_8_ >> 0x28);
          auVar3[0xe] = (char)((ulonglong)auVar26._0_8_ >> 0x30);
          auVar3[0xf] = (char)((ulonglong)auVar26._0_8_ >> 0x38);
          dVar28 = dVar24 * auVar26._0_8_ - auVar21._0_8_ * dVar25;
          dVar30 = auVar2._8_8_ * auVar26._8_8_ - auVar21._8_8_ * auVar3._8_8_;
          dVar29 = dVar30 * dVar30 + dVar23 * dVar23 + dVar28 * dVar28;
          dVar24 = 1.0 / SQRT(dVar29);
          if (dVar29 == 0.0) {
            dVar24 = 1.0;
          }
          *(double *)(iVar19 + 8) = dVar23 * dVar24;
          auVar27._0_8_ = dVar28 * dVar24;
          auVar27._8_8_ = dVar30 * dVar24;
          *(undefined1 (*) [16])(iVar19 + 0x10) = auVar27;
          if (cStack_31 < '\0') {
            unnamed_function_14769(uStack_40._4_4_);
          }
        }
      }
      iVar13 = *(int *)(iVar14 + 0x10);
      dVar23 = 1.0 - *(double *)(iVar14 + 0xc0);
      dVar24 = *(double *)(iVar14 + 0x30);
      if (1.0 <= dVar23) {
        dVar23 = 1.0;
      }
      if (dVar23 <= 0.0) {
        dVar23 = 0.0;
      }
      dVar23 = dVar23 * *(double *)(iVar13 + 0x10) * *(double *)(iVar13 + 0x18);
      *(bool *)(*(int *)(iVar13 + 0x20) + 0x1f0) = 0.002 < dVar23;
      if (0.002 < dVar23) {
        uStack_18 = 0;
        auStack_20._4_4_ = 0x746d4175;
        uStack_14._3_1_ = '\x04';
        pdStack_c = (double *)(auStack_20 + 4);
        unnamed_function_945(apuStack_8,iVar13,&pdStack_c);
        pbVar11 = *(byte **)((int)apuStack_8[0] + 0x1c);
        *(double *)(pbVar11 + 8) = dVar23;
        if ((*pbVar11 & 0xfe) == 2) {
          *(int *)(pbVar11 + 0x88) = (int)dVar23;
        }
        if (uStack_14._3_1_ < '\0') {
          unnamed_function_14769(auStack_20._4_4_);
        }
        uStack_14._3_1_ = '\x05';
        uStack_17 = 0;
        auStack_20._4_4_ = uRam0014363f;
        uStack_18 = uRam00143643;
        pdStack_c = (double *)(auStack_20 + 4);
        unnamed_function_945(apuStack_8,iVar13,&pdStack_c);
        pbVar11 = *(byte **)((int)apuStack_8[0] + 0x1c);
        *(double *)(pbVar11 + 8) = dVar24;
        if ((*pbVar11 & 0xfe) == 2) {
          *(int *)(pbVar11 + 0x88) = (int)dVar24;
        }
        if (uStack_14._3_1_ < '\0') {
          unnamed_function_14769(auStack_20._4_4_);
        }
        if (param2 != (undefined1 (*) [16])0x0) {
          uStack_18 = 0;
          auStack_20._4_4_ = 0x6d614375;
          uStack_14._3_1_ = '\x04';
          pdStack_c = (double *)(auStack_20 + 4);
          unnamed_function_945(apuStack_8,iVar13,&pdStack_c);
          iVar14 = *(int *)((int)apuStack_8[0] + 0x1c);
          *(undefined8 *)(iVar14 + 8) = *(undefined8 *)*param2;
          *(undefined8 *)(iVar14 + 0x10) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)(iVar14 + 0x18) = *(undefined8 *)param2[1];
          if (uStack_14._3_1_ < '\0') {
            unnamed_function_14769(auStack_20._4_4_);
          }
        }
      }
    }
  }
  return;
}



/* F3731   WASM index 3731  Address 0x803df39c */

void unnamed_function_3731(int *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  double dVar18;
  int iStack_10;
  undefined1 auStack_c [4];
  char cStack_8;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  *(double *)*puVar3 = *(double *)*puVar3 + 1.0;
  if ((byte)(*(char *)(param2 + 0x10) - 3U) < 3) {
    *(double *)puVar3[1] = *(double *)puVar3[1] + 1.0;
    iVar4 = *(int *)(param2 + 0x380);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x14) != 0) {
        iVar9 = *(int *)(iVar4 + 0x14) * 0x14;
        piVar5 = (int *)(*(int *)(iVar4 + 0x10) + 0xc);
        do {
          iStack_10 = *piVar5;
          if (iStack_10 != 0) {
            puVar11 = (undefined4 *)puVar3[2];
            uStack_4 = *puVar11;
            unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
            if (cStack_8 != '\0') {
              *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
              iVar4 = *piVar5;
              *(double *)puVar11[3] = *(double *)puVar11[3] + (double)*(uint *)(iVar4 + 0xc);
              if ((*(uint *)(iVar4 + 0x44) != 0) && (*(int *)(iVar4 + 8) == 0)) {
                *(double *)puVar11[4] =
                     (double)*(uint *)(iVar4 + 0x44) * 4.0 + *(double *)puVar11[4];
              }
            }
          }
          piVar5 = piVar5 + 5;
          iVar9 = iVar9 + -0x14;
        } while (iVar9 != 0);
        iVar4 = *(int *)(param2 + 0x380);
      }
      iStack_10 = *(int *)(iVar4 + 0x1c);
      if (iStack_10 != 0) {
        puVar11 = (undefined4 *)puVar3[2];
        uStack_4 = *puVar11;
        unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
        if (cStack_8 != '\0') {
          *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
          iVar4 = *(int *)(iVar4 + 0x1c);
          *(double *)puVar11[2] = *(double *)puVar11[2] + (double)*(uint *)(iVar4 + 0xc);
          if ((*(uint *)(iVar4 + 0x44) != 0) && (*(int *)(iVar4 + 8) == 0)) {
            *(double *)puVar11[4] = (double)*(uint *)(iVar4 + 0x44) * 4.0 + *(double *)puVar11[4];
          }
        }
      }
    }
    if (*(char *)(param2 + 0x10) == '\x05') {
      iStack_10 = *(int *)(param2 + 0x3a4);
      if (iStack_10 != 0) {
        puVar11 = (undefined4 *)puVar3[2];
        uStack_4 = *puVar11;
        unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
        if (cStack_8 != '\0') {
          *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
          iVar4 = *(int *)(param2 + 0x3a4);
          *(double *)puVar11[3] = *(double *)puVar11[3] + (double)*(uint *)(iVar4 + 0xc);
          if ((*(uint *)(iVar4 + 0x44) != 0) && (*(int *)(iVar4 + 8) == 0)) {
            *(double *)puVar11[4] = (double)*(uint *)(iVar4 + 0x44) * 4.0 + *(double *)puVar11[4];
          }
        }
      }
      iStack_10 = *(int *)(param2 + 0x3ac);
      if (iStack_10 != 0) {
        puVar11 = (undefined4 *)puVar3[2];
        uStack_4 = *puVar11;
        unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
        if (cStack_8 != '\0') {
          *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
          iVar4 = *(int *)(param2 + 0x3ac);
          *(double *)puVar11[3] = *(double *)puVar11[3] + (double)*(uint *)(iVar4 + 0xc);
          if ((*(uint *)(iVar4 + 0x44) != 0) && (*(int *)(iVar4 + 8) == 0)) {
            *(double *)puVar11[4] = (double)*(uint *)(iVar4 + 0x44) * 4.0 + *(double *)puVar11[4];
          }
        }
      }
    }
    if (*(int *)(param2 + 0x38c) != 0) {
      piVar5 = *(int **)(param2 + 0x388);
      piVar6 = piVar5 + *(int *)(param2 + 0x38c) * 2;
      do {
        iStack_10 = *piVar5;
        if (iStack_10 != 0) {
          uStack_4 = puVar3[3];
          unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
          if (cStack_8 != '\0') {
            iVar4 = *(int *)(*piVar5 + 0x128);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *(int *)(*piVar5 + 0x130);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *(int *)(*piVar5 + 0x138);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *(int *)(*piVar5 + 0x140);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *(int *)(*piVar5 + 0x148);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *(int *)(*piVar5 + 0x150);
            if (iVar4 != 0) {
              puVar11 = (undefined4 *)puVar3[4];
              uStack_4 = *puVar11;
              iVar9 = *(int *)(iVar4 + 0x154);
              if (*(int *)(iVar4 + 0x154) == 0) {
                iVar9 = iVar4;
              }
              iStack_10 = iVar9;
              unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
              if (cStack_8 == '\x01') {
                *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                pdVar12 = (double *)puVar11[2];
                dVar18 = *pdVar12 + (double)*(uint *)(iVar9 + 0x1c);
                *pdVar12 = dVar18;
                if (*(int *)(iVar9 + 0x30) != 0) {
                  iVar14 = *(int *)(iVar9 + 0x2c);
                  iVar9 = *(int *)(iVar9 + 0x30) * 0x14;
                  uVar15 = iVar9 - 0x14;
                  uVar16 = uVar15 / 0x14 + 1 & 7;
                  iVar4 = iVar14;
                  if (uVar16 != 0) {
                    iVar7 = uVar16 * 0x14;
                    iVar13 = iVar14;
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar13 + 8);
                      iVar7 = iVar7 + -0x14;
                      iVar4 = iVar13 + 0x14;
                      iVar13 = iVar13 + 0x14;
                    } while (iVar7 != 0);
                  }
                  if (0x8b < uVar15) {
                    do {
                      dVar18 = dVar18 + (double)*(uint *)(iVar4 + 8) +
                               (double)*(uint *)(iVar4 + 0x1c) + (double)*(uint *)(iVar4 + 0x30) +
                               (double)*(uint *)(iVar4 + 0x44) + (double)*(uint *)(iVar4 + 0x58) +
                               (double)*(uint *)(iVar4 + 0x6c) + (double)*(uint *)(iVar4 + 0x80) +
                               (double)*(uint *)(iVar4 + 0x94);
                      iVar4 = iVar4 + 0xa0;
                    } while (iVar4 != iVar14 + iVar9);
                  }
                  *pdVar12 = dVar18;
                }
              }
            }
            iVar4 = *piVar5;
            piVar8 = *(int **)(iVar4 + 0x1b0);
            while (piVar8 != (int *)(iVar4 + 0x1b4)) {
              if (piVar8[7] != 0) {
                iVar9 = *(int *)(piVar8[7] + 0x8c);
                if (iVar9 != 0) {
                  puVar11 = (undefined4 *)puVar3[4];
                  uStack_4 = *puVar11;
                  iVar14 = *(int *)(iVar9 + 0x154);
                  if (*(int *)(iVar9 + 0x154) == 0) {
                    iVar14 = iVar9;
                  }
                  iStack_10 = iVar14;
                  unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
                  if (cStack_8 == '\x01') {
                    *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                    pdVar12 = (double *)puVar11[2];
                    dVar18 = *pdVar12 + (double)*(uint *)(iVar14 + 0x1c);
                    *pdVar12 = dVar18;
                    if (*(int *)(iVar14 + 0x30) != 0) {
                      iVar13 = *(int *)(iVar14 + 0x2c);
                      iVar14 = *(int *)(iVar14 + 0x30) * 0x14;
                      uVar15 = iVar14 - 0x14;
                      uVar16 = uVar15 / 0x14 + 1 & 7;
                      iVar9 = iVar13;
                      if (uVar16 != 0) {
                        iVar17 = uVar16 * 0x14;
                        iVar7 = iVar13;
                        do {
                          dVar18 = dVar18 + (double)*(uint *)(iVar7 + 8);
                          iVar17 = iVar17 + -0x14;
                          iVar9 = iVar7 + 0x14;
                          iVar7 = iVar7 + 0x14;
                        } while (iVar17 != 0);
                      }
                      if (0x8b < uVar15) {
                        do {
                          dVar18 = dVar18 + (double)*(uint *)(iVar9 + 8) +
                                   (double)*(uint *)(iVar9 + 0x1c) + (double)*(uint *)(iVar9 + 0x30)
                                   + (double)*(uint *)(iVar9 + 0x44) +
                                   (double)*(uint *)(iVar9 + 0x58) + (double)*(uint *)(iVar9 + 0x6c)
                                   + (double)*(uint *)(iVar9 + 0x80) +
                                   (double)*(uint *)(iVar9 + 0x94);
                          iVar9 = iVar9 + 0xa0;
                        } while (iVar9 != iVar13 + iVar14);
                      }
                      *pdVar12 = dVar18;
                    }
                  }
                }
                iVar9 = *(int *)(piVar8[7] + 0xb0);
                if (iVar9 != 0) {
                  piVar10 = *(int **)(piVar8[7] + 0xac);
                  piVar2 = piVar10 + iVar9 * 2;
                  do {
                    iVar9 = *piVar10;
                    if (iVar9 != 0) {
                      puVar11 = (undefined4 *)puVar3[4];
                      uStack_4 = *puVar11;
                      iVar14 = *(int *)(iVar9 + 0x154);
                      if (*(int *)(iVar9 + 0x154) == 0) {
                        iVar14 = iVar9;
                      }
                      iStack_10 = iVar14;
                      unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
                      if (cStack_8 == '\x01') {
                        *(double *)puVar11[1] = *(double *)puVar11[1] + 1.0;
                        pdVar12 = (double *)puVar11[2];
                        dVar18 = *pdVar12 + (double)*(uint *)(iVar14 + 0x1c);
                        *pdVar12 = dVar18;
                        if (*(int *)(iVar14 + 0x30) != 0) {
                          iVar13 = *(int *)(iVar14 + 0x2c);
                          iVar14 = *(int *)(iVar14 + 0x30) * 0x14;
                          uVar15 = iVar14 - 0x14;
                          uVar16 = uVar15 / 0x14 + 1 & 7;
                          iVar9 = iVar13;
                          if (uVar16 != 0) {
                            iVar17 = uVar16 * 0x14;
                            iVar7 = iVar13;
                            do {
                              dVar18 = dVar18 + (double)*(uint *)(iVar7 + 8);
                              iVar17 = iVar17 + -0x14;
                              iVar9 = iVar7 + 0x14;
                              iVar7 = iVar7 + 0x14;
                            } while (iVar17 != 0);
                          }
                          if (0x8b < uVar15) {
                            do {
                              dVar18 = dVar18 + (double)*(uint *)(iVar9 + 8) +
                                       (double)*(uint *)(iVar9 + 0x1c) +
                                       (double)*(uint *)(iVar9 + 0x30) +
                                       (double)*(uint *)(iVar9 + 0x44) +
                                       (double)*(uint *)(iVar9 + 0x58) +
                                       (double)*(uint *)(iVar9 + 0x6c) +
                                       (double)*(uint *)(iVar9 + 0x80) +
                                       (double)*(uint *)(iVar9 + 0x94);
                              iVar9 = iVar9 + 0xa0;
                            } while (iVar9 != iVar13 + iVar14);
                          }
                          *pdVar12 = dVar18;
                        }
                      }
                    }
                    piVar10 = piVar10 + 2;
                  } while (piVar10 != piVar2);
                }
              }
              piVar10 = (int *)piVar8[1];
              piVar2 = piVar8;
              if ((int *)piVar8[1] == (int *)0x0) {
                do {
                  piVar8 = (int *)piVar2[2];
                  bVar1 = piVar2 != (int *)*piVar8;
                  piVar2 = piVar8;
                } while (bVar1);
              }
              else {
                do {
                  piVar8 = piVar10;
                  piVar10 = (int *)*piVar8;
                } while ((int *)*piVar8 != (int *)0x0);
              }
            }
          }
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != piVar6);
    }
  }
  return;
}



/* F3732   WASM index 3732  Address 0x803e02f3 */

void unnamed_function_3732(undefined4 param1,undefined4 param2)

{
  unnamed_function_2488(param2);
  unnamed_function_4021(param2);
  unnamed_function_2962(param2);
  return;
}



/* F3733   WASM index 3733  Address 0x803e0305 */

void unnamed_function_3733(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_3733(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[8] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[8] + 4) * 4))(param2[5]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F3734   WASM index 3734  Address 0x803e0342 */

void unnamed_function_3734(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param2;
  iVar2 = *piVar1;
  unnamed_function_241(iVar2 + 0x138,piVar1 + 2);
  *(undefined1 *)(iVar2 + 0x128) = 1;
  *(int *)param1[1] = piVar1[6];
  iVar2 = piVar1[7];
  *(int *)(param1[1] + 4) = iVar2;
  *param1 = *(undefined1 (*) [16])(piVar1 + 2);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(int *)(param1[1] + 8) = piVar1[8];
  iVar2 = piVar1[9];
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(int *)param1[2] = piVar1[10];
  iVar2 = piVar1[0xb];
  *(int *)(param1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return;
}



/* F3735   WASM index 3735  Address 0x803e03ea */

undefined4 * unnamed_function_3735(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  puVar1[6] = param1[6];
  iVar2 = param1[7];
  puVar1[7] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[8] = param1[8];
  iVar2 = param1[9];
  puVar1[9] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[10] = param1[10];
  iVar2 = param1[0xb];
  puVar1[0xb] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3736   WASM index 3736  Address 0x803e0485 */

void unnamed_function_3736(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x2c);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x24);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x1c);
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



/* F3737   WASM index 3737  Address 0x803e0594 */

void unnamed_function_3737(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0xc);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar3 = *(int *)(param1 + 0x10) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) &&
           ((iVar4 = piVar1[2], iVar4 == 0 || (piVar1[2] = iVar4 + -1, iVar4 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3738   WASM index 3738  Address 0x803e06c5 */

undefined8 * unnamed_function_3738(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param1 + 2);
  iVar2 = *(int *)((int)param1 + 0x14);
  *(int *)((int)puVar1 + 0x14) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3739   WASM index 3739  Address 0x803e072c */

void unnamed_function_3739(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F3740   WASM index 3740  Address 0x803e07e6 */

undefined8 * unnamed_function_3740(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x24);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar2 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  iVar2 = *(int *)(param1 + 4);
  *(int *)(puVar1 + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3741   WASM index 3741  Address 0x803e0893 */

void unnamed_function_3741(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x20);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x18);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = *(int **)(param1 + 0x10);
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



/* F3742   WASM index 3742  Address 0x803e09f7 */

void unnamed_function_3742(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x28);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x2c) != 0) {
      iVar3 = *(int *)(param1 + 0x2c) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x28);
    }
    *(int *)(param1 + 0x2c) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = *(int *)(param1 + 0x1c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x20) != 0) {
      iVar3 = *(int *)(param1 + 0x20) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 0x18);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3743   WASM index 3743  Address 0x803e0ba1 */

void unnamed_function_3743(undefined4 param1)

{
  undefined1 auVar1 [16];
  int *param1_00;
  undefined4 param1_01;
  int iVar2;
  undefined1 *apuStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  int iStack_10;
  undefined4 uStack_8;
  
  _auStack_18 = ZEXT816(0);
  uStack_8 = 0x3f800000;
  iStack_1c = 0x18eff8;
  uStack_20 = 0x1229;
  apuStack_28[0] = auStack_18;
  unnamed_function_6816(param1,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  iStack_1c = 0x18f008;
  uStack_20 = 0x122a;
  apuStack_28[0] = auStack_18;
  unnamed_function_6816(param1,apuStack_28);
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(apuStack_28[0]);
  }
  param1_00 = (int *)iStack_10;
  while (param1_00 != (int *)0x0) {
    iVar2 = *param1_00;
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
  }
  param1_01 = auStack_18._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffec;
  _auStack_18 = auVar1 << 0x20;
  if (param1_01 != 0) {
    unnamed_function_14769(param1_01);
  }
  return;
}



/* F3744   WASM index 3744  Address 0x803e0c8c */

void unnamed_function_3744(undefined4 *param1,undefined4 param2)

{
  **(undefined1 **)*param1 = 1;
  return;
}



/* F3745   WASM index 3745  Address 0x803e0c9d */

void unnamed_function_3745(undefined4 *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iStack_10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  if ((0xfd < (byte)(*(char *)(param2 + 0x10) - 5U)) && (*(int *)(param2 + 0x38c) != 0)) {
    iVar1 = *(int *)(param2 + 0x38c) << 3;
    piVar2 = *(int **)(param2 + 0x388);
    do {
      iStack_10 = *piVar2;
      if (iStack_10 != 0) {
        uStack_4 = *param1;
        unnamed_function_776(auStack_c,&uStack_4,&iStack_10,&iStack_10);
      }
      piVar2 = piVar2 + 2;
      iVar1 = iVar1 + -8;
    } while (iVar1 != 0);
  }
  return;
}



/* F3746   WASM index 3746  Address 0x803e0d25 */

void unnamed_function_3746(int *param1,int param2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  undefined4 uStack_4;
  
  if ((*(char *)(param2 + 0x10) != '\x05') || (*(int *)(param2 + 0x38c) == 0)) {
    return;
  }
  piVar3 = *(int **)(param2 + 0x388);
  piVar4 = piVar3 + *(int *)(param2 + 0x38c) * 2;
code_r0x803e0d5c:
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    piVar6 = (int *)*param1;
    uVar7 = piVar6[1];
    if ((uVar7 != 0) && (piVar6[3] != 0)) {
      iStack_c = iVar5;
      uVar2 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_c,4);
      uVar10 = uVar2 & uVar7 - 1;
      uVar12 = popcnt(uVar7);
      if ((1 < uVar12) && (uVar10 = uVar2, uVar7 <= uVar2)) {
        uVar10 = uVar2 % uVar7;
      }
      piVar6 = *(int **)(*piVar6 + uVar10 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        do {
          uVar8 = piVar6[1];
          if (uVar8 == uVar2) {
            if (piVar6[2] == iVar5) {
              if ((uRam001e2f14 == 0) || (iRam001e2f1c == 0)) goto code_r0x803e0ef4;
              uVar10 = *(uint *)(iVar5 + 4);
              uVar7 = uVar10 & uRam001e2f14 - 1;
              uVar2 = popcnt(uRam001e2f14);
              if ((1 < uVar2) && (uVar7 = uVar10, uRam001e2f14 <= uVar10)) {
                uVar7 = uVar10 % uRam001e2f14;
              }
              piVar6 = *(int **)(iRam001e2f10 + uVar7 * 4);
              if ((piVar6 == (int *)0x0) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto code_r0x803e0ef4;
              goto code_r0x803e0ea8;
            }
          }
          else {
            if (1 < uVar12) {
              if (uVar7 <= uVar8) {
                uVar8 = uVar8 % uVar7;
              }
            }
            else {
              uVar8 = uVar8 & uVar7 - 1;
            }
            if (uVar8 != uVar10) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
      }
    }
  }
  goto code_r0x803e10d4;
code_r0x803e0ea8:
  do {
    uVar12 = piVar6[1];
    if (uVar10 == uVar12) {
      if (piVar6[2] == uVar10) {
        iVar5 = piVar6[3];
        piVar6 = (int *)piVar6[4];
        if (piVar6 == (int *)0x0) goto code_r0x803e0ffd;
        piVar6[1] = piVar6[1] + 1;
        goto code_r0x803e1014;
      }
    }
    else {
      if (1 < uVar2) {
        if (uRam001e2f14 <= uVar12) {
          uVar12 = uVar12 % uRam001e2f14;
        }
      }
      else {
        uVar12 = uVar12 & uRam001e2f14 - 1;
      }
      if (uVar12 != uVar7) break;
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
code_r0x803e0ef4:
  unnamed_function_6792(&iStack_c,iVar5);
  piVar6 = piStack_8;
  iVar5 = iStack_c;
  iVar11 = *piVar3;
  unnamed_function_3160(iStack_c + 0xd4,iVar11 + 0xd4);
  unnamed_function_1130(iVar5 + 0xe8,iVar11 + 0xe8);
  unnamed_function_3161(iVar5 + 0xfc,iVar11 + 0xfc);
  iStack_10 = *piVar3 + 4;
  uStack_4 = 0x1e2f10;
  unnamed_function_516(&iStack_c,&uStack_4,iStack_10,&iStack_10);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  *(int *)(iStack_c + 0xc) = iVar5;
  piVar9 = *(int **)(iStack_c + 0x10);
  *(int **)(iStack_c + 0x10) = piVar6;
  if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar11 = piVar9[2];
    if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if (piVar6 == (int *)0x0) {
code_r0x803e0ffd:
    piVar6 = (int *)0x0;
    bVar1 = true;
  }
  else {
code_r0x803e1014:
    piVar6[1] = piVar6[1] + 1;
    bVar1 = false;
  }
  *piVar3 = iVar5;
  piVar9 = (int *)piVar3[1];
  piVar3[1] = (int)piVar6;
  if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
    iVar5 = piVar9[2];
    if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
  if ((!bVar1) && (iVar5 = piVar6[1], piVar6[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar5 = piVar6[2];
    if ((iVar5 == 0) || (piVar6[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
code_r0x803e10d4:
  piVar3 = piVar3 + 2;
  if (piVar3 == piVar4) {
    return;
  }
  goto code_r0x803e0d5c;
}



/* F3747   WASM index 3747  Address 0x803e10ec */

undefined4 * unnamed_function_3747(undefined4 *param1,undefined4 *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  int iVar7;
  
  *param1 = *param2;
  iVar7 = param2[1];
  param1[1] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  uVar6 = *(undefined8 *)(param2 + 2);
  *(undefined8 *)(param1 + 5) = 0;
  *(undefined8 *)(param1 + 2) = uVar6;
  param1[4] = 0;
  uVar3 = param2[5];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined4 *)param2[4];
    puVar2 = (undefined4 *)export::_Znwm(uVar3 * 8);
    param1[6] = uVar3;
    param1[5] = 0;
    param1[4] = puVar2;
    uVar5 = uVar3 * 8 - 8;
    puVar1 = puVar4;
    if ((uVar5 & 8) == 0) {
      *puVar2 = *puVar4;
      iVar7 = puVar4[1];
      puVar2[1] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar2 = puVar2 + 2;
      puVar1 = puVar4 + 2;
    }
    if (uVar5 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar7 = puVar1[1];
        puVar2[1] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar7 = puVar1[3];
        puVar2[3] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar4 + uVar3 * 2);
    }
    param1[5] = (int)puVar2 - param1[4] >> 3;
  }
  *(undefined8 *)(param1 + 7) = 0;
  param1[9] = 0;
  uVar3 = param2[8];
  if (uVar3 != 0) {
    if (0x1fffffff < uVar3) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar4 = (undefined4 *)param2[7];
    puVar2 = (undefined4 *)export::_Znwm(uVar3 * 8);
    param1[9] = uVar3;
    param1[8] = 0;
    param1[7] = puVar2;
    uVar5 = uVar3 * 8 - 8;
    puVar1 = puVar4;
    if ((uVar5 & 8) == 0) {
      *puVar2 = *puVar4;
      iVar7 = puVar4[1];
      puVar2[1] = iVar7;
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      puVar2 = puVar2 + 2;
      puVar1 = puVar4 + 2;
    }
    if (uVar5 != 0) {
      do {
        *puVar2 = *puVar1;
        iVar7 = puVar1[1];
        puVar2[1] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar2[2] = puVar1[2];
        iVar7 = puVar1[3];
        puVar2[3] = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        puVar2 = puVar2 + 4;
        puVar1 = puVar1 + 4;
      } while (puVar1 != puVar4 + uVar3 * 2);
    }
    param1[8] = (int)puVar2 - param1[7] >> 3;
  }
  param1[10] = param2[10];
  iVar7 = param2[0xb];
  param1[0xb] = iVar7;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  *(undefined8 *)(param1 + 0xc) = *(undefined8 *)(param2 + 0xc);
  return param1;
}



/* F3748   WASM index 3748  Address 0x803e13b7 */

/* WARNING: Removing unreachable block (ram,0x803e160a) */
/* WARNING: Removing unreachable block (ram,0x803e1619) */
/* WARNING: Removing unreachable block (ram,0x803e162f) */
/* WARNING: Removing unreachable block (ram,0x803e162c) */

int unnamed_function_3748(int *param1,undefined4 param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int *piVar11;
  int iVar12;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x4924924 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar6 = param1[2] << 1;
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  uVar5 = 0x4924924;
  if ((uint)param1[2] < 0x2492492) {
    uVar5 = uVar6;
  }
  if (0x4924924 < uVar5) {
    unnamed_function_197();
    do {
      halt_trap();
    } while( true );
  }
  iVar3 = export::_Znwm(uVar5 * 0x38);
  iVar3 = iVar3 + iVar4 * 0x38;
  iVar4 = unnamed_function_3747(iVar3,param2);
  piVar11 = param1 + 1;
  iVar12 = *piVar11;
  puVar7 = (undefined8 *)(iVar3 + iVar12 * -0x38);
  if (iVar12 != 0) {
    param1_00 = (undefined8 *)*param1;
    puVar8 = param1_00 + iVar12 * 7;
    puVar1 = param1_00;
    puVar2 = puVar7;
    do {
      *puVar2 = *puVar1;
      *puVar1 = 0;
      puVar2[1] = puVar1[1];
      uVar10 = puVar1[2];
      puVar1[2] = 0;
      puVar2[2] = uVar10;
      uVar9 = *(undefined4 *)(puVar1 + 3);
      *(undefined4 *)(puVar1 + 3) = 0;
      *(undefined4 *)(puVar2 + 3) = uVar9;
      uVar10 = *(undefined8 *)((int)puVar1 + 0x1c);
      *(undefined8 *)((int)puVar1 + 0x1c) = 0;
      *(undefined8 *)((int)puVar2 + 0x1c) = uVar10;
      *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
      uVar9 = *(undefined4 *)((int)puVar1 + 0x24);
      *(undefined4 *)((int)puVar1 + 0x24) = 0;
      *(undefined4 *)((int)puVar2 + 0x2c) = *(undefined4 *)((int)puVar1 + 0x2c);
      *(undefined4 *)(puVar1 + 5) = 0;
      puVar2[6] = puVar1[6];
      *(undefined4 *)((int)puVar2 + 0x24) = uVar9;
      *(undefined4 *)((int)puVar1 + 0x2c) = 0;
      puVar2 = puVar2 + 7;
      puVar1 = puVar1 + 7;
    } while (puVar1 != puVar8);
    do {
      iVar12 = unnamed_function_3664(param1_00);
      param1_00 = param1_00 + 7;
    } while ((undefined8 *)(iVar12 + 0x38) != puVar8);
  }
  *piVar11 = 0;
  iVar12 = *param1;
  *piVar11 = ((iVar3 + 0x38) - (int)puVar7) / 0x38;
  *param1 = (int)puVar7;
  param1[2] = uVar5;
  if (iVar12 != 0) {
    unnamed_function_14769(iVar12);
  }
  return iVar4 + 0x38;
}



/* F3749   WASM index 3749  Address 0x803e166b */

undefined8 * unnamed_function_3749(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x18);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[2] = param1[2];
  return puVar1;
}



/* F3750   WASM index 3750  Address 0x803e16b3 */

void unnamed_function_3750(int param1)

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
    unnamed_function_14769(param1);
  }
  return;
}



/* F3751   WASM index 3751  Address 0x803e1718 */

void unnamed_function_3751
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16],int param5)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  double dVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  int iVar9;
  uint param3_00;
  
  iVar4 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      if (*(double *)(param2[-1] + 8) < *(double *)(*param1 + 8)) {
        auVar8 = *param1;
        *param1 = param2[-1];
        param2[-1] = auVar8;
      }
    }
    else if ((int)param3 < 0x81) {
      pauVar2 = param1;
      if (param1 != param2) {
        while (pauVar5 = pauVar2 + 1, pauVar5 != param2) {
          dVar6 = *(double *)(pauVar2[1] + 8);
          if (dVar6 < *(double *)(*pauVar2 + 8)) {
            uVar7 = *(undefined8 *)pauVar2[1];
            *pauVar5 = *pauVar2;
            pauVar1 = param1;
            iVar3 = iVar4;
            if (param1 != pauVar2) {
              do {
                pauVar1 = (undefined1 (*) [16])(*param1 + iVar3);
                if (*(double *)(pauVar1[-1] + 8) <= dVar6) break;
                iVar9 = iVar3 + -0x10;
                *pauVar1 = *(undefined1 (*) [16])(param1[-1] + iVar3);
                pauVar1 = param1;
                iVar3 = iVar9;
              } while (iVar9 != 0);
            }
            *(double *)(*pauVar1 + 8) = dVar6;
            *(undefined8 *)*pauVar1 = uVar7;
          }
          iVar4 = iVar4 + 0x10;
          pauVar2 = pauVar5;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      pauVar2 = param1 + param3_00;
      if (param5 < (int)param3) {
        unnamed_function_3751(param1,pauVar2,param3_00,param4,param5);
        unnamed_function_3751(pauVar2,param2,iVar4,param4,param5);
        unnamed_function_3756(param1,pauVar2,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_3755(param1,pauVar2,param3_00,param4);
        pauVar1 = param4 + param3_00;
        unnamed_function_3755(pauVar2,param2,iVar4,pauVar1);
        pauVar5 = param4 + param3;
        pauVar2 = pauVar1;
        do {
          if (pauVar2 == pauVar5) {
            if (pauVar1 == param4) {
              return;
            }
            iVar4 = 0;
            do {
              *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*param4 + iVar4);
              pauVar2 = (undefined1 (*) [16])(param4[1] + iVar4);
              iVar4 = iVar4 + 0x10;
            } while (pauVar2 != pauVar1);
            return;
          }
          if (*(double *)(*pauVar2 + 8) < *(double *)(*param4 + 8)) {
            *param1 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param1 = *param4;
            param4 = param4 + 1;
          }
          param1 = param1 + 1;
        } while (pauVar1 != param4);
        if (pauVar2 != pauVar5) {
          iVar4 = 0;
          do {
            *(undefined1 (*) [16])(*param1 + iVar4) = *(undefined1 (*) [16])(*pauVar2 + iVar4);
            pauVar1 = (undefined1 (*) [16])(pauVar2[1] + iVar4);
            iVar4 = iVar4 + 0x10;
          } while (pauVar1 != pauVar5);
        }
      }
    }
  }
  return;
}



/* F3752   WASM index 3752  Address 0x803e1959 */

/* WARNING: Removing unreachable block (ram,0x803e1b7b) */

void unnamed_function_3752(undefined4 *param1,int *param2)

{
  bool bVar1;
  undefined4 ****param8;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 param2_00;
  undefined4 *puVar6;
  undefined4 param4;
  undefined4 param3;
  uint uVar7;
  uint param1_00;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined4 ***pppuStack_b8;
  uint uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 auStack_84 [2];
  char cStack_79;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *apuStack_28 [2];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  puVar4 = (undefined4 *)*param2;
  uVar5 = *(uint *)puVar4[3];
  piVar11 = (int *)puVar4[1];
  if (uVar5 < (uint)piVar11[1]) {
    param2_00 = *puVar4;
    *(uint *)puVar4[3] = uVar5 + 1;
    puVar6 = (undefined4 *)(*piVar11 + uVar5 * 0x10);
    param4 = puVar6[1];
    param3 = *puVar6;
    if (*(char *)(puVar4[10] + 8) == '\0') {
      uStack_10 = 0;
      auStack_20 = ZEXT816(0);
      apuStack_28[0] = (undefined4 *)CONCAT31(apuStack_28[0]._1_3_,5);
      piStack_4 = (int *)export::_Znwm(0x18);
      piStack_4[5] = 0;
      *piStack_4 = 0x174360;
      *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
      uStack_2c = 4;
      uStack_30 = 0x130738;
      piStack_8 = piStack_4 + 3;
      export::_ZNSt3__29to_stringEm(auStack_84,uVar5 + 1);
      puVar3 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_84,0,0x16df2e,0xe);
      uVar10 = *puVar3;
      *puVar3 = 0;
      uVar5 = *(uint *)(puVar3 + 1);
      *(undefined4 *)(puVar3 + 1) = 0;
      uVar7 = (uVar5 & 0x7fffffff) - 1;
      uStack_70._3_1_ = (char)(uVar5 >> 0x18);
      uVar14 = (uint)uStack_70._3_1_;
      bVar1 = -1 < (int)uVar14;
      if (bVar1) {
        uVar7 = 10;
      }
      uStack_78._4_4_ = (uint)((ulonglong)uVar10 >> 0x20);
      uVar12 = uStack_78._4_4_;
      if (bVar1) {
        uVar12 = uVar14;
      }
      uStack_78 = uVar10;
      uStack_70 = uVar5;
      if (uVar7 == uVar12) {
        if (0x7fffffed < (int)uVar7) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar12 = uVar7 + 1;
        uVar5 = uVar12;
        if (uVar12 <= uVar7 << 1) {
          uVar5 = uVar7 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar7 < 0x3fffffe8) {
          param1_00 = (uVar5 & 0x7ffffff0) + 0x10;
        }
        iVar13 = export::_Znwm(param1_00);
        if (uVar7 != 0) {
          puVar3 = (undefined8 *)uStack_78;
          if (-1 < (int)uVar14) {
            puVar3 = &uStack_78;
          }
          memory_copy(0,0,uVar7,puVar3,iVar13);
        }
        *(undefined1 *)(iVar13 + uVar12) = 0;
        *(undefined1 *)(uVar7 + iVar13) = 0x2f;
        if ((int)uVar14 < 0) {
          unnamed_function_14769((undefined8 *)uStack_78);
        }
        uStack_78 = CONCAT44(uVar12,iVar13);
        uStack_70 = param1_00 | 0x80000000;
      }
      else {
        uStack_78._0_4_ = (undefined8 *)uVar10;
        puVar3 = (undefined8 *)uStack_78;
        if (bVar1) {
          puVar3 = &uStack_78;
        }
        *(undefined1 *)((int)puVar3 + uVar12) = 0x2f;
        iVar13 = uVar12 + 1;
        if ((int)uStack_70 < 0) {
          uStack_78 = CONCAT44(iVar13,(undefined8 *)uStack_78);
        }
        else {
          uStack_70 = CONCAT13((char)iVar13,(undefined3)uStack_70) & 0x7fffffff;
        }
        *(undefined1 *)(iVar13 + (int)puVar3) = 0;
      }
      uStack_60 = uStack_70;
      uStack_68 = uStack_78;
      export::_ZNSt3__29to_stringEm(&pppuStack_b8,*(undefined4 *)(puVar4[1] + 4));
      uVar5 = uStack_b4;
      param8 = (undefined4 ****)pppuStack_b8;
      if (-1 < uStack_b0._3_1_) {
        uVar5 = (int)uStack_b0._3_1_;
        param8 = &pppuStack_b8;
      }
      iVar13 = (uStack_60 & 0x7fffffff) - 1;
      iVar15 = (int)uStack_60._3_1_;
      if (-1 < iVar15) {
        iVar13 = 10;
      }
      iVar8 = (int)uStack_68._4_4_;
      if (-1 < iVar15) {
        iVar8 = iVar15;
      }
      if ((uint)(iVar13 - iVar8) < uVar5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_68,iVar13,(uVar5 + iVar8) - iVar13,iVar8,iVar8,0,uVar5,param8);
      }
      else if (uVar5 != 0) {
        puVar3 = (undefined8 *)uStack_68;
        if (-1 < iVar15) {
          puVar3 = &uStack_68;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,param8,iVar8 + (int)puVar3);
        }
        iVar8 = uVar5 + iVar8;
        if ((int)uStack_60 < 0) {
          uStack_68 = CONCAT44(iVar8,(undefined8 *)uStack_68);
        }
        else {
          uStack_60 = CONCAT13((char)iVar8,(undefined3)uStack_60) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar3) = 0;
      }
      uVar5 = uStack_60;
      uVar10 = uStack_68;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_50 = 0;
      uStack_58 = 3;
      puStack_44 = (undefined4 *)export::_Znwm(0x18);
      puStack_44[5] = uVar5;
      *(undefined8 *)(puStack_44 + 3) = uVar10;
      *puStack_44 = 0x174328;
      *(undefined8 *)(puStack_44 + 1) = 0;
      puStack_48 = puStack_44 + 3;
      auStack_40 = ZEXT816(0);
      auStack_d0 = ZEXT816(0);
      uStack_c0 = CONCAT44(uStack_2c,uStack_30);
      auStack_e8._1_7_ = uStack_57;
      auStack_e8[0] = uStack_58;
      auStack_e8._8_8_ = uStack_50;
      uStack_d8 = CONCAT44(puStack_44,puStack_48);
      unnamed_function_7016(apuStack_28,&uStack_c0,auStack_e8);
      if (uStack_b0._3_1_ < '\0') {
        unnamed_function_14769(pppuStack_b8);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      if (cStack_79 < '\0') {
        unnamed_function_14769(auStack_84[0]);
      }
      uStack_88 = 5;
      uStack_8c = 0x13926b;
      pppuStack_b8 = (undefined4 ***)CONCAT31(pppuStack_b8._1_3_,2);
      uStack_a8 = 0;
      auStack_a0 = ZEXT816(0);
      uStack_f0 = 0x50013926b;
      uStack_118 = CONCAT44(uStack_b4,pppuStack_b8);
      uStack_108 = 0;
      auStack_100 = ZEXT816(0);
      dStack_110 = (double)(*(int *)puVar4[3] - 1) / (double)*(uint *)(puVar4[1] + 4);
      uStack_b0 = dStack_110;
      unnamed_function_7016(apuStack_28,&uStack_f0,&uStack_118);
      (**(code **)((ulonglong)(uint)puVar4[9] * 4))(puVar4 + 7,apuStack_28);
      piVar11 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar13 = piStack_4[1], piStack_4[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      piVar11 = uStack_10._4_4_;
      if ((uStack_10._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
        iVar13 = piVar11[2];
        if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
        }
      }
      uVar9 = auStack_20._12_4_;
      if (((int *)auStack_20._12_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
        iVar13 = *(int *)(uVar9 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar9 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
    }
    uVar9 = puVar4[5];
    piVar11 = (int *)puVar4[6];
    if (piVar11 == (int *)0x0) {
      unnamed_function_3689(&uStack_68,param2_00,param3,param4);
    }
    else {
      piVar11[1] = piVar11[1] + 1;
      unnamed_function_3689(&uStack_68,param2_00,param3,param4);
      piVar11[1] = piVar11[1] + 1;
    }
    auStack_20._0_8_ = 0x18f0a400000000;
    auStack_20._0_4_ = 0x122b;
    apuStack_28[0] = (undefined4 *)export::_Znwm(8);
    apuStack_28[0][1] = piVar11;
    *apuStack_28[0] = uVar9;
    unnamed_function_3169(param1,&uStack_68,apuStack_28);
    if (*(uint *)(auStack_20._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_20._4_4_ + 4) * 4))(apuStack_28[0]);
    }
    piVar2 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar13 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar13 = piVar2[2];
      if ((iVar13 == 0) || (piVar2[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((piVar11 != (int *)0x0) && (iVar13 = piVar11[1], piVar11[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
      iVar13 = piVar11[2];
      if ((iVar13 == 0) || (piVar11[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
      }
    }
  }
  else {
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x17439c;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = puVar4;
    *param1 = puVar4 + 3;
    unnamed_function_192(param1);
  }
  return;
}



/* F3753   WASM index 3753  Address 0x803e2167 */

void unnamed_function_3753(int *param1,undefined4 param2)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  *(undefined8 *)(iVar3 + 0x1a8) = 0;
  *(undefined2 *)(iVar3 + 0x18d) = 0;
  dVar1 = import::h::now();
  *(double *)(iVar3 + 400) = dVar1 + 3000.0;
  uRam001e2e78 = 0x4034000000000000;
  puVar4 = (undefined4 *)piVar2[3];
  puVar4[2] = 0;
  iVar3 = puVar4[3];
  puVar4[3] = 0x1743cc;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(*puVar4);
  }
  unnamed_function_192(piVar2 + 1);
  return;
}



/* F3754   WASM index 3754  Address 0x803e21e0 */

void unnamed_function_3754(int *param1,undefined8 *param2)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  *(undefined8 *)(iVar3 + 0x1a8) = 0;
  *(undefined2 *)(iVar3 + 0x18d) = 0;
  dVar1 = import::h::now();
  *(double *)(iVar3 + 400) = dVar1 + 3000.0;
  uRam001e2e78 = 0x4034000000000000;
  puVar4 = (undefined4 *)piVar2[3];
  puVar4[2] = 0;
  iVar3 = puVar4[3];
  puVar4[3] = 0x1743cc;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(*puVar4);
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_193(piVar2 + 1,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3755   WASM index 3755  Address 0x803e22b7 */

void unnamed_function_3755
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint param3_00;
  
  iVar5 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
    }
    else {
      if (param3 == 2) {
        if (*(double *)(param2[-1] + 8) < *(double *)(*param1 + 8)) {
          *param4 = param2[-1];
          param4[1] = *param1;
          return;
        }
        *param4 = *param1;
        param4[1] = param2[-1];
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          pauVar2 = param4;
          while (pauVar7 = param1 + 1, pauVar7 != param2) {
            pauVar4 = pauVar2 + 1;
            pauVar3 = pauVar4;
            if ((*(double *)(param1[1] + 8) < *(double *)(*pauVar2 + 8)) &&
               (*pauVar4 = *pauVar2, iVar1 = iVar5, pauVar3 = param4, pauVar2 != param4)) {
              do {
                pauVar3 = (undefined1 (*) [16])(*param4 + iVar1);
                if (*(double *)(pauVar3[-1] + 8) <= *(double *)(param1[1] + 8)) break;
                iVar6 = iVar1 + -0x10;
                *pauVar3 = *(undefined1 (*) [16])(param4[-1] + iVar1);
                iVar1 = iVar6;
                pauVar3 = param4;
              } while (iVar6 != 0);
            }
            *pauVar3 = *pauVar7;
            iVar5 = iVar5 + 0x10;
            param1 = pauVar7;
            pauVar2 = pauVar4;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        pauVar7 = param1 + param3_00;
        unnamed_function_3751(param1,pauVar7,param3_00,param4,param3_00);
        unnamed_function_3751
                  (pauVar7,param2,param3 - param3_00,param4 + param3_00,param3 - param3_00);
        pauVar2 = pauVar7;
        do {
          if (param2 == pauVar2) {
            if (param1 == pauVar7) {
              return;
            }
            iVar5 = 0;
            do {
              *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*param1 + iVar5);
              pauVar2 = (undefined1 (*) [16])(param1[1] + iVar5);
              iVar5 = iVar5 + 0x10;
            } while (pauVar2 != pauVar7);
            return;
          }
          if (*(double *)(*pauVar2 + 8) < *(double *)(*param1 + 8)) {
            *param4 = *pauVar2;
            pauVar2 = pauVar2 + 1;
          }
          else {
            *param4 = *param1;
            param1 = param1 + 1;
          }
          param4 = param4 + 1;
        } while (param1 != pauVar7);
        if (param2 != pauVar2) {
          iVar5 = 0;
          do {
            *(undefined1 (*) [16])(*param4 + iVar5) = *(undefined1 (*) [16])(*pauVar2 + iVar5);
            pauVar7 = (undefined1 (*) [16])(pauVar2[1] + iVar5);
            iVar5 = iVar5 + 0x10;
          } while (pauVar7 != param2);
        }
      }
    }
  }
  return;
}



/* F3756   WASM index 3756  Address 0x803e24df */

void unnamed_function_3756
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  int iVar7;
  uint uVar8;
  int param5_00;
  uint uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  int iVar12;
  uint uVar13;
  int param4_00;
  uint uVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (param5 != 0) {
    while ((param7 < param5 && (param7 < param4))) {
      if (param4 == 0) {
        return;
      }
      iVar12 = 0;
      iVar7 = -param4;
      while (pauVar5 = (undefined1 (*) [16])(*param1 + iVar12),
            *(double *)(*pauVar5 + 8) <= *(double *)(*param2 + 8)) {
        iVar12 = iVar12 + 0x10;
        iVar7 = iVar7 + 1;
        if (iVar7 == 0) {
          return;
        }
      }
      if (-iVar7 < param5) {
        param5_00 = param5 / 2;
        pauVar4 = param2 + param5_00;
        pauVar6 = pauVar5;
        if (param2 != pauVar5) {
          uVar8 = (int)param2 + (-iVar12 - (int)param1) >> 4;
          do {
            uVar14 = uVar8 >> 1;
            bVar1 = *(double *)(pauVar6[uVar14] + 8) <= *(double *)(*pauVar4 + 8);
            if (bVar1) {
              pauVar6 = pauVar6 + uVar14 + 1;
            }
            uVar13 = uVar8 + (uVar14 ^ 0xffffffff);
            uVar8 = uVar14;
            if (bVar1) {
              uVar8 = uVar13;
            }
          } while (uVar8 != 0);
        }
        param4_00 = (int)pauVar6 - (int)(*param1 + iVar12) >> 4;
      }
      else {
        if (iVar7 == -1) {
          pauVar5 = (undefined1 (*) [16])(*param1 + iVar12);
          auVar15 = *pauVar5;
          *(undefined8 *)(*pauVar5 + 8) = *(undefined8 *)(*param2 + 8);
          *(undefined8 *)*pauVar5 = *(undefined8 *)*param2;
          uStack_8 = auVar15._8_8_;
          *(undefined8 *)(*param2 + 8) = uStack_8;
          uStack_10 = auVar15._0_8_;
          *(undefined8 *)*param2 = uStack_10;
          return;
        }
        param4_00 = -iVar7 / 2;
        pauVar4 = param2;
        if (param2 != param3) {
          uVar8 = (int)param3 - (int)param2 >> 4;
          do {
            uVar14 = uVar8 >> 1;
            bVar1 = *(double *)(param1[param4_00] + iVar12 + 8) <= *(double *)(pauVar4[uVar14] + 8);
            pauVar6 = pauVar4 + uVar14 + 1;
            if (bVar1) {
              pauVar6 = pauVar4;
            }
            pauVar4 = pauVar6;
            uVar8 = uVar8 + (uVar14 ^ 0xffffffff);
            if (bVar1) {
              uVar8 = uVar14;
            }
          } while (uVar8 != 0);
        }
        pauVar6 = (undefined1 (*) [16])(param1[param4_00] + iVar12);
        param5_00 = (int)pauVar4 - (int)param2 >> 4;
      }
      param1 = pauVar4;
      if ((param2 != pauVar6) && (param1 = pauVar6, param2 != pauVar4)) {
        if (param2 == pauVar6 + 1) {
          iVar12 = (int)pauVar4 - (int)param2;
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar6 + 1,pauVar6);
          }
          *(undefined1 (*) [16])(iVar12 + (int)pauVar6) = *pauVar6;
          param1 = (undefined1 (*) [16])(iVar12 + (int)pauVar6);
        }
        else if (pauVar4 == param2 + 1) {
          iVar12 = (int)(pauVar4 + -1) - (int)pauVar6;
          if (iVar12 != 0) {
            memory_copy(0,0,iVar12,pauVar6,(undefined1 (*) [16])((int)pauVar4 - iVar12));
          }
          *pauVar6 = pauVar4[-1];
          param1 = (undefined1 (*) [16])((int)pauVar4 - iVar12);
        }
        else {
          uVar8 = (int)pauVar4 - (int)param2 >> 4;
          uVar14 = (int)param2 - (int)pauVar6 >> 4;
          pauVar10 = pauVar6;
          uVar13 = uVar8;
          if ((int)uVar14 <= (int)uVar8) {
            uVar13 = uVar14;
          }
          while (0 < (int)uVar13) {
            if ((int)uVar8 < (int)uVar14) {
              uVar13 = uVar14;
              do {
                uVar14 = uVar13 - uVar8;
                if (uVar8 != 0) {
                  pauVar11 = pauVar10 + uVar13;
                  pauVar3 = pauVar10 + uVar14;
                  pauVar2 = pauVar11;
                  if ((uVar8 & 1) != 0) {
                    auVar15 = *pauVar3;
                    *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar11 + 8);
                    *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar11;
                    uStack_8 = auVar15._8_8_;
                    *(undefined8 *)(*pauVar11 + 8) = uStack_8;
                    uStack_10 = auVar15._0_8_;
                    *(undefined8 *)*pauVar11 = uStack_10;
                    pauVar3 = pauVar3 + 1;
                    pauVar2 = pauVar11 + 1;
                  }
                  if ((uVar8 & 0xfffffff) != 1) {
                    do {
                      auVar15 = *pauVar3;
                      *(undefined8 *)(*pauVar3 + 8) = *(undefined8 *)(*pauVar2 + 8);
                      *(undefined8 *)*pauVar3 = *(undefined8 *)*pauVar2;
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(*pauVar2 + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)*pauVar2 = uStack_10;
                      auVar15 = pauVar3[1];
                      *(undefined8 *)(pauVar3[1] + 8) = *(undefined8 *)(pauVar2[1] + 8);
                      *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar2[1];
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(pauVar2[1] + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)pauVar2[1] = uStack_10;
                      pauVar2 = pauVar2 + 2;
                      pauVar3 = pauVar3 + 2;
                    } while (pauVar3 != pauVar11);
                  }
                }
                uVar13 = uVar14;
              } while ((int)uVar8 < (int)uVar14);
            }
            else {
              uVar9 = uVar14 * 0x10 - 0x10;
              pauVar2 = pauVar10;
              do {
                pauVar10 = pauVar2 + uVar14;
                if (uVar14 != 0) {
                  pauVar3 = pauVar10;
                  if ((uVar9 & 0x10) == 0) {
                    auVar15 = *pauVar2;
                    *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar10 + 8);
                    *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar10;
                    uStack_8 = auVar15._8_8_;
                    *(undefined8 *)(*pauVar10 + 8) = uStack_8;
                    uStack_10 = auVar15._0_8_;
                    *(undefined8 *)*pauVar10 = uStack_10;
                    pauVar2 = pauVar2 + 1;
                    pauVar3 = pauVar10 + 1;
                  }
                  if (uVar9 != 0) {
                    do {
                      auVar15 = *pauVar2;
                      *(undefined8 *)(*pauVar2 + 8) = *(undefined8 *)(*pauVar3 + 8);
                      *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar3;
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(*pauVar3 + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)*pauVar3 = uStack_10;
                      auVar15 = pauVar2[1];
                      *(undefined8 *)(pauVar2[1] + 8) = *(undefined8 *)(pauVar3[1] + 8);
                      *(undefined8 *)pauVar2[1] = *(undefined8 *)pauVar3[1];
                      uStack_8 = auVar15._8_8_;
                      *(undefined8 *)(pauVar3[1] + 8) = uStack_8;
                      uStack_10 = auVar15._0_8_;
                      *(undefined8 *)pauVar3[1] = uStack_10;
                      pauVar3 = pauVar3 + 2;
                      pauVar2 = pauVar2 + 2;
                    } while (pauVar2 != pauVar10);
                  }
                }
                uVar8 = uVar8 - uVar14;
                pauVar2 = pauVar10;
                uVar13 = uVar8;
              } while ((int)uVar14 <= (int)uVar8);
            }
          }
          param1 = (undefined1 (*) [16])((int)pauVar6 + ((int)pauVar4 - (int)param2));
        }
      }
      iVar12 = param5 - param5_00;
      param4 = -(iVar7 + param4_00);
      if (param5_00 + param4_00 < (param5 - (param5_00 + param4_00)) - iVar7) {
        unnamed_function_3756(pauVar5,pauVar6,param1,param4_00,param5_00,param6,param7);
      }
      else {
        unnamed_function_3756(param1,pauVar4,param3,param4,iVar12,param6,param7);
        pauVar4 = pauVar6;
        param3 = param1;
        param4 = param4_00;
        iVar12 = param5_00;
        param1 = pauVar5;
      }
      param2 = pauVar4;
      param5 = iVar12;
      if (iVar12 == 0) {
        return;
      }
    }
    if (param5 < param4) {
      if (param2 == param3) {
        return;
      }
      iVar7 = 0;
      do {
        iVar12 = iVar7;
        *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param2 + iVar12);
        iVar7 = iVar12 + 0x10;
      } while ((undefined1 (*) [16])(param2[1] + iVar12) != param3);
      pauVar5 = (undefined1 (*) [16])(param6[1] + iVar12);
      do {
        param3 = param3 + -1;
        if (param1 == param2) {
          iVar7 = 0;
          do {
            pauVar4 = (undefined1 (*) [16])(pauVar5[-1] + iVar7);
            *(undefined1 (*) [16])(*param3 + iVar7) = *pauVar4;
            iVar7 = iVar7 + -0x10;
          } while (pauVar4 != param6);
          return;
        }
        bVar1 = *(double *)(param2[-1] + 8) <= *(double *)(pauVar5[-1] + 8);
        pauVar4 = param2 + -1;
        if (bVar1) {
          pauVar4 = pauVar5 + -1;
        }
        *param3 = *pauVar4;
        pauVar4 = param2 + -1;
        if (bVar1) {
          pauVar5 = pauVar5 + -1;
          pauVar4 = param2;
        }
        param2 = pauVar4;
      } while (param6 != pauVar5);
      return;
    }
    if (param1 == param2) {
      return;
    }
    iVar7 = 0;
    do {
      iVar12 = iVar7;
      *(undefined1 (*) [16])(*param6 + iVar12) = *(undefined1 (*) [16])(*param1 + iVar12);
      iVar7 = iVar12 + 0x10;
    } while ((undefined1 (*) [16])(param1[1] + iVar12) != param2);
    pauVar5 = param6;
    do {
      if (param2 == param3) {
        iVar7 = (int)param6 + ((iVar12 + 0x10) - (int)pauVar5);
        if (iVar7 == 0) {
          return;
        }
        memory_copy(0,0,iVar7,pauVar5,param1);
        return;
      }
      if (*(double *)(*param2 + 8) < *(double *)(*pauVar5 + 8)) {
        *param1 = *param2;
        param2 = param2 + 1;
      }
      else {
        *param1 = *pauVar5;
        pauVar5 = pauVar5 + 1;
      }
      param1 = param1 + 1;
    } while (pauVar5 != (undefined1 (*) [16])(param6[1] + iVar12));
  }
  return;
}



/* F3757   WASM index 3757  Address 0x803e2ba8 */

undefined8 * unnamed_function_3757(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar4 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
  iVar4 = *(int *)(param1 + 3);
  *(int *)(puVar1 + 3) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = *(undefined8 *)((int)param1 + 0x1c);
  *(undefined8 *)((int)puVar1 + 0x1c) = uVar6;
  *(undefined4 *)((int)puVar1 + 0x24) = *(undefined4 *)((int)param1 + 0x24);
  puVar5 = *(uint **)(param1 + 5);
  *(uint **)(puVar1 + 5) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)((int)puVar1 + 0x1c) = uVar2;
  }
  return puVar1;
}



/* F3758   WASM index 3758  Address 0x803e2c68 */

void unnamed_function_3758(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x28) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x1c));
    }
    piVar2 = *(int **)(param1 + 0x18);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(param1 + 0x10);
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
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



/* F3759   WASM index 3759  Address 0x803e2d8d */

undefined8 * unnamed_function_3759(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3760   WASM index 3760  Address 0x803e2dea */

void unnamed_function_3760(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x10);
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



/* F3761   WASM index 3761  Address 0x803e2ea4 */

undefined1 (*) [16] unnamed_function_3761(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined8 uVar6;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  *pauVar1 = *param1;
  uVar6 = *(undefined8 *)(param1[1] + 8);
  *(undefined8 *)(pauVar1[1] + 8) = uVar6;
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  puVar4 = *(uint **)(param1[2] + 4);
  *(uint **)(pauVar1[2] + 4) = puVar4;
  uVar3 = *puVar4;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(pauVar1[1] + 8) = uVar2;
  }
  *(undefined8 *)(pauVar1[2] + 8) = *(undefined8 *)(param1[2] + 8);
  iVar5 = *(int *)param1[3];
  *(int *)pauVar1[3] = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  return pauVar1;
}



/* F3762   WASM index 3762  Address 0x803e2f29 */

void unnamed_function_3762(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x30);
    if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = *(uint *)(*(int *)(param1 + 0x24) + 4);
    if (uVar2 != 0) {
      (**(code **)((ulonglong)uVar2 * 4))(*(undefined4 *)(param1 + 0x18));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3763   WASM index 3763  Address 0x803e2fa4 */

undefined1 (*) [16] unnamed_function_3763(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x18);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F3764   WASM index 3764  Address 0x803e2fe4 */

void unnamed_function_3764(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x14);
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



/* F3765   WASM index 3765  Address 0x803e3048 */

void unnamed_function_3765(int param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param1 + 0xc);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x10) != 0) {
      iVar2 = *(int *)(param1 + 0x10) * 0x78;
      do {
        unnamed_function_3766(iVar2 + iVar1 + -0x78);
        iVar2 = iVar2 + -0x78;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0xc);
    }
    *(int *)(param1 + 0x10) = (iVar1 - iVar2) / 0x78;
    unnamed_function_14769(iVar2);
  }
  return;
}



/* F3766   WASM index 3766  Address 0x803e30a7 */

void unnamed_function_3766(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param1 + 0x5c);
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (*(int *)(param1 + 0x60) != 0) {
      iVar3 = *(int *)(param1 + 0x60) << 3;
      do {
        piVar2 = *(int **)(iVar3 + iVar1 + -4);
        if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar4 = piVar2[2];
          if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x5c);
    }
    *(int *)(param1 + 0x60) = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar2 = *(int **)(param1 + 4);
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3767   WASM index 3767  Address 0x803e31a7 */

void unnamed_function_3767(undefined4 *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  double dVar9;
  int iStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined4 uStack_39;
  char cStack_35;
  undefined4 uStack_34;
  double dStack_30;
  double dStack_28;
  double dStack_20;
  undefined1 (*pauStack_14) [16];
  undefined1 (**ppauStack_10) [16];
  int *piStack_c;
  int *piStack_8;
  
  if (2 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    return;
  }
  cStack_35 = '\x06';
  uStack_3a = 0;
  iStack_40 = iRam0014617d;
  uStack_3c = uRam00146181;
  iVar3 = unnamed_function_169(param2 + 0x218,&iStack_40);
  if (cStack_35 < '\0') {
    unnamed_function_14769(iStack_40);
  }
  if (iVar3 == 0) {
    return;
  }
  iVar7 = (int)*(char *)(iVar3 + 0x1f);
  iVar4 = *(int *)(iVar3 + 0x18);
  if (-1 < iVar7) {
    iVar4 = iVar7;
  }
  if (iVar4 != 7) {
    return;
  }
  piVar5 = *(int **)(iVar3 + 0x14);
  if (-1 < iVar7) {
    piVar5 = (int *)(iVar3 + 0x14);
  }
  if (*piVar5 != 0x72726574 || *(int *)((int)piVar5 + 3) != 0x6e696172) {
    return;
  }
  cStack_35 = '\x06';
  piVar5 = (int *)0x0;
  uStack_3a = 0;
  iStack_40 = iRam0014415a;
  uStack_3c = uRam0014415e;
  iVar3 = unnamed_function_172(param2 + 0x22c,&iStack_40);
  if (cStack_35 < '\0') {
    unnamed_function_14769(iStack_40);
  }
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x14);
    piVar5 = *(int **)(iVar3 + 0x18);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    if (iVar4 != 0) {
      piVar6 = *(int **)*param1;
      dStack_30 = *(double *)(iVar4 + 0x18);
      dVar9 = *(double *)(iVar4 + 8) - dStack_30;
      uStack_39._1_3_ = SUB83(dVar9,0);
      cStack_35 = (char)((ulonglong)dVar9 >> 0x18);
      uStack_34 = (undefined4)((ulonglong)dVar9 >> 0x20);
      dStack_20 = dStack_30 + *(double *)(iVar4 + 0x10);
      dStack_28 = *(double *)(iVar4 + 8) + dStack_30;
      dStack_30 = *(double *)(iVar4 + 0x10) - dStack_30;
      goto code_r0x803e3398;
    }
  }
  iVar3 = *(int *)(param2 + 0x380);
  if (*(char *)(iVar3 + 0x38) == '\0') {
    unnamed_function_6760(iVar3);
    iVar3 = *(int *)(param2 + 0x380);
  }
  piVar6 = *(int **)*param1;
  dVar9 = *(double *)(iVar3 + 0x40) + *(double *)(param2 + 0x30);
  uStack_39._1_3_ = SUB83(dVar9,0);
  cStack_35 = (char)((ulonglong)dVar9 >> 0x18);
  uStack_34 = (undefined4)((ulonglong)dVar9 >> 0x20);
  dStack_30 = *(double *)(param2 + 0x40) + *(double *)(iVar3 + 0x50);
  dStack_28 = *(double *)(param2 + 0x30) + *(double *)(iVar3 + 0x58);
  dStack_20 = *(double *)(param2 + 0x40) + *(double *)(iVar3 + 0x68);
code_r0x803e3398:
  pauStack_14 = (undefined1 (*) [16])(*piVar6 + piVar6[1] * 0x28);
  ppauStack_10 = &pauStack_14;
  iStack_40 = param2;
  piStack_c = &iStack_40;
  piStack_8 = piVar6;
  if (piVar6[1] == piVar6[2]) {
    unnamed_function_1160(&ppauStack_10);
    pauVar8 = pauStack_14;
  }
  else {
    *(double *)pauStack_14[2] = dStack_20;
    auVar2._8_8_ = dStack_28;
    auVar2._0_8_ = dStack_30;
    pauStack_14[1] = auVar2;
    auVar1._4_2_ = uStack_3c;
    auVar1._0_4_ = param2;
    auVar1[6] = uStack_3a;
    auVar1._7_4_ = uStack_39;
    auVar1[0xb] = cStack_35;
    auVar1._12_4_ = uStack_34;
    *pauStack_14 = auVar1;
    pauVar8 = (undefined1 (*) [16])(pauStack_14[2] + 8);
  }
  piVar6[1] = ((int)pauVar8 - *piVar6) / 0x28;
  if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F3768   WASM index 3768  Address 0x803e3475 */

undefined1 (*) [16] unnamed_function_3768(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x3c);
  *pauVar1 = *param1;
  *(undefined8 *)pauVar1[1] = *(undefined8 *)param1[1];
  if ((char)param1[2][3] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar1[1] + 8,*(undefined4 *)(param1[1] + 8),*(undefined4 *)(param1[1] + 0xc));
  }
  else {
    *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
    *(undefined8 *)(pauVar1[1] + 8) = *(undefined8 *)(param1[1] + 8);
  }
  if ((char)param1[2][0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar1[2] + 4,*(undefined4 *)(param1[2] + 4),*(undefined4 *)(param1[2] + 8));
  }
  else {
    *(undefined4 *)(pauVar1[2] + 0xc) = *(undefined4 *)(param1[2] + 0xc);
    *(undefined8 *)(pauVar1[2] + 4) = *(undefined8 *)(param1[2] + 4);
  }
  *(undefined8 *)pauVar1[3] = *(undefined8 *)param1[3];
  iVar2 = *(int *)(param1[3] + 8);
  *(int *)(pauVar1[3] + 8) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F3769   WASM index 3769  Address 0x803e353e */

void unnamed_function_3769(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x38);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
    }
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3770   WASM index 3770  Address 0x803e35d5 */

undefined4 * unnamed_function_3770(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x38);
  *puVar1 = *param1;
  if (*(char *)((int)param1 + 0xf) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 1,param1[1],param1[2]);
  }
  else {
    puVar1[3] = param1[3];
    *(undefined8 *)(puVar1 + 1) = *(undefined8 *)(param1 + 1);
  }
  puVar1[4] = param1[4];
  if (*(char *)((int)param1 + 0x1f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 5,param1[5],param1[6]);
  }
  else {
    puVar1[7] = param1[7];
    *(undefined8 *)(puVar1 + 5) = *(undefined8 *)(param1 + 5);
  }
  if (*(char *)((int)param1 + 0x2b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 8,param1[8],param1[9]);
  }
  else {
    puVar1[10] = param1[10];
    *(undefined8 *)(puVar1 + 8) = *(undefined8 *)(param1 + 8);
  }
  *(undefined8 *)(puVar1 + 0xb) = *(undefined8 *)(param1 + 0xb);
  iVar2 = param1[0xd];
  puVar1[0xd] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F3771   WASM index 3771  Address 0x803e36db */

void unnamed_function_3771(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    piVar1 = *(int **)(param1 + 0x34);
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
    if (*(char *)(param1 + 0xf) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 4));
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F3772   WASM index 3772  Address 0x803e378b */

undefined4 unnamed_function_3772(undefined4 *param1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int param1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_14;
  undefined8 **ppuStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_8;
  
  iStack_18 = 0;
  uStack_20 = 0;
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  uVar8 = param1[1];
  if (-1 < (int)uVar7) {
    uVar8 = uVar7;
  }
  iVar1 = 0;
  while( true ) {
    puVar5 = (undefined4 *)*param1;
    if (-1 < (int)uVar7) {
      puVar5 = param1;
    }
    param1_00 = (int)puVar5 + iVar1;
    uVar8 = uVar8 - iVar1;
    iVar2 = unnamed_function_14742(param1_00,0x2d,uVar8);
    if ((iVar2 == 0) || (uVar6 = iVar2 - (int)puVar5, uVar6 == 0xffffffff)) break;
    if (uVar6 - iVar1 <= uVar8) {
      uVar8 = uVar6 - iVar1;
    }
    if (0x7fffffee < uVar8) goto code_r0x803e3b07;
    if (uVar8 < 0xb) {
      uStack_28 = CONCAT13((char)uVar8,(undefined3)uStack_28);
      puVar3 = &uStack_30;
    }
    else {
      puVar3 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_28 = (uVar8 & 0x7ffffff0) + 0x80000010;
      uStack_30 = CONCAT44(uVar8,puVar3);
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,param1_00,puVar3);
    }
    *(undefined1 *)(uVar8 + (int)puVar3) = 0;
    puStack_14 = (undefined8 *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
    puStack_8 = &uStack_20;
    ppuStack_10 = &puStack_14;
    if (uStack_20._4_4_ == iStack_18) {
      puStack_c = &uStack_30;
      unnamed_function_378(&ppuStack_10);
      puVar3 = puStack_14;
    }
    else {
      *(int *)(puStack_14 + 1) = uStack_28;
      *puStack_14 = uStack_30;
      uStack_30 = 0;
      uStack_28 = 0;
      puVar3 = (undefined8 *)((int)puStack_14 + 0xc);
      puStack_c = &uStack_30;
    }
    uStack_20 = CONCAT44(((int)puVar3 - (int)uStack_20) / 0xc,(int)uStack_20);
    if (uStack_28 < 0) {
      unnamed_function_14769((undefined4)uStack_30);
    }
    iVar1 = uVar6 + 1;
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    uVar8 = param1[1];
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    if (uVar8 <= uVar6) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
  }
  if (0x7fffffee < uVar8) {
code_r0x803e3b07:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar8 < 0xb) {
    uStack_28 = CONCAT13((char)uVar8,(undefined3)uStack_28);
    puVar3 = &uStack_30;
  }
  else {
    puVar3 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_28 = (uVar8 & 0x7ffffff0) + 0x80000010;
    uStack_30 = CONCAT44(uVar8,puVar3);
  }
  if (uVar8 != 0) {
    memory_copy(0,0,uVar8,param1_00,puVar3);
  }
  *(undefined1 *)((int)puVar3 + uVar8) = 0;
  puStack_14 = (undefined8 *)((int)uStack_20 + uStack_20._4_4_ * 0xc);
  puStack_8 = &uStack_20;
  ppuStack_10 = &puStack_14;
  if (uStack_20._4_4_ == iStack_18) {
    puStack_c = &uStack_30;
    unnamed_function_378(&ppuStack_10);
    puVar3 = puStack_14;
  }
  else {
    *(int *)(puStack_14 + 1) = uStack_28;
    *puStack_14 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    puVar3 = (undefined8 *)((int)puStack_14 + 0xc);
    puStack_c = &uStack_30;
  }
  uStack_20._4_4_ = ((int)puVar3 - (int)uStack_20) / 0xc;
  if (uStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  uVar7 = uStack_20._4_4_;
  iVar1 = (int)uStack_20;
  if (uStack_20._4_4_ < 3) {
    uVar4 = unnamed_function_3773(param1);
    if ((int)uStack_20 == 0) {
      return uVar4;
    }
    iVar1 = (int)uStack_20;
    if (uVar7 == 0) goto code_r0x803e3ae1;
  }
  else {
    uVar4 = 1;
    iVar2 = unnamed_function_3773((int)uStack_20);
    if (iVar2 == 0) {
      uVar4 = unnamed_function_3773(iVar1 + uVar7 * 0xc + -0xc);
    }
  }
  iVar2 = uVar7 * 0xc;
  do {
    if (*(char *)(iVar1 + iVar2 + -1) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar1 + iVar2 + -0xc));
    }
    iVar2 = iVar2 + -0xc;
  } while (iVar2 != 0);
code_r0x803e3ae1:
  uStack_20 = CONCAT44((iVar1 - (int)uStack_20) / 0xc,(int)uStack_20);
  unnamed_function_14769((int)uStack_20);
  return uVar4;
}



/* F3773   WASM index 3773  Address 0x803e3b0e */

undefined4 unnamed_function_3773(undefined4 *param1)

{
  char cVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar6 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar6) {
    uVar4 = uVar6;
  }
  if (3 < uVar4) {
    puVar5 = (undefined4 *)*param1;
    if (-1 < (int)uVar6) {
      puVar5 = param1;
    }
    iVar2 = -1;
    do {
      cVar1 = ((char *)((int)puVar5 + iVar2))[1];
      cVar3 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar3 = cVar1;
      }
      if (cVar3 == 't') {
        cVar1 = *(char *)((int)puVar5 + iVar2 + 2);
        cVar3 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar3 = cVar1;
        }
        if (cVar3 == 'r') {
          cVar1 = *(char *)((int)puVar5 + iVar2 + 3);
          cVar3 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar3 = cVar1;
          }
          if (cVar3 == 'e') {
            cVar1 = *(char *)((int)puVar5 + iVar2 + 4);
            cVar3 = cVar1 + ' ';
            if (0x19 < (byte)(cVar1 + 0xbfU)) {
              cVar3 = cVar1;
            }
            if (cVar3 == 'e') {
              if (iVar2 == -1) {
                return 1;
              }
              cVar1 = *(char *)((int)puVar5 + iVar2);
              if (cVar1 == '_') {
                return 1;
              }
              if (cVar1 == '-') {
                return 1;
              }
            }
          }
        }
      }
      uVar6 = iVar2 + 6;
      iVar2 = iVar2 + 1;
    } while (uVar6 <= uVar4);
  }
  return 0;
}



/* F3774   WASM index 3774  Address 0x803e3c3c */

void unnamed_function_3774(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2f7c;
  if ((piRam001e2f7c != (int *)0x0) &&
     (iVar2 = piRam001e2f7c[1], piRam001e2f7c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3775   WASM index 3775  Address 0x803e3c9a */

void unnamed_function_3775(int param1,int param2,int *param3)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int iStack_4;
  
  iVar7 = *param3;
  iStack_4 = param2;
  if ((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) {
    unnamed_function_2764(param1 + 0xc,&iStack_4);
  }
  else {
    puVar6 = *(undefined8 **)(param1 + 0x10);
    if (*(undefined8 **)(param1 + 0x10) == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)(param1 + 0x10);
      puVar5 = puVar8;
    }
    else {
      do {
        while (puVar8 = puVar6, param2 < *(int *)(puVar8 + 2)) {
          puVar6 = *(undefined8 **)puVar8;
          puVar5 = puVar8;
          if (*(undefined8 **)puVar8 == (undefined8 *)0x0) goto code_r0x803e3d1b;
        }
        if (param2 == *(int *)(puVar8 + 2)) goto code_r0x803e3d6f;
        puVar6 = *(undefined8 **)((int)puVar8 + 4);
      } while (*(undefined8 **)((int)puVar8 + 4) != (undefined8 *)0x0);
      puVar5 = (undefined8 *)((int)puVar8 + 4);
    }
code_r0x803e3d1b:
    puVar6 = (undefined8 *)export::_Znwm(0x1c);
    *puVar6 = 0;
    *(undefined8 *)((int)puVar6 + 0x14) = 0;
    *(undefined8 **)puVar5 = puVar6;
    *(int *)(puVar6 + 2) = param2;
    *(undefined8 **)(puVar6 + 1) = puVar8;
    if (**(int **)(param1 + 0xc) != 0) {
      *(int *)(param1 + 0xc) = **(int **)(param1 + 0xc);
    }
    unnamed_function_395(*(undefined4 *)(param1 + 0x10),puVar6);
    *(int *)(param1 + 0x14) = *(int *)(param1 + 0x14) + 1;
    puVar8 = puVar6;
code_r0x803e3d6f:
    iVar9 = param3[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    *(int *)((int)puVar8 + 0x14) = iVar7;
    piVar10 = *(int **)(puVar8 + 3);
    *(int *)(puVar8 + 3) = iVar9;
    if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar7 = piVar10[2];
      if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  iVar7 = 0;
  *(undefined4 *)(param1 + 0x18) = 0;
  piVar10 = *(int **)(param1 + 0xc);
  if (piVar10 != (int *)(param1 + 0x10)) {
    do {
      piVar1 = piVar10 + 5;
      piVar4 = piVar10;
      piVar3 = (int *)piVar10[1];
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar10 = (int *)piVar4[2];
          bVar2 = piVar4 != (int *)*piVar10;
          piVar4 = piVar10;
        } while (bVar2);
      }
      else {
        do {
          piVar10 = piVar3;
          piVar3 = (int *)*piVar10;
        } while ((int *)*piVar10 != (int *)0x0);
      }
      iVar7 = iVar7 + *(int *)(*piVar1 + 4);
    } while (piVar10 != (int *)(param1 + 0x10));
    *(int *)(param1 + 0x18) = iVar7;
  }
  piVar10 = (int *)param3[1];
  if ((piVar10 != (int *)0x0) && (iVar7 = piVar10[1], piVar10[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar7 = piVar10[2];
    if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  return;
}



/* F3776   WASM index 3776  Address 0x803e3ec7 */

/* WARNING: Removing unreachable block (ram,0x803e3f62) */

void unnamed_function_3776
               (int param1,double param2,double param3,double param4,undefined8 *param5,
               double param6)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  ulonglong uVar4;
  double dVar5;
  double dVar6;
  double *pdVar7;
  double dVar8;
  int *piVar9;
  double *pdVar10;
  uint uVar11;
  double dVar12;
  byte *pbVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  int iVar30;
  undefined4 uVar31;
  uint uVar32;
  int iVar33;
  uint uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_14;
  undefined4 uStack_c;
  undefined8 *puStack_4;
  
  if (iRam001e2f78 != 0) {
    if (*(char *)(param1 + 8) == '\0') {
      if (*(int *)(param1 + 0x34) != 0) {
        *(undefined1 *)(*(int *)(param1 + 0x34) + 0x1f0) = 0;
      }
    }
    else {
      uStack_20 = CONCAT13(5,(undefined3)uStack_20);
      uVar4 = (ulonglong)uStack_28 >> 0x28;
      uStack_28._0_5_ = CONCAT14(uRam00143643,uRam0014363f);
      uStack_28 = (double)(CONCAT35((int3)uVar4,(undefined5)uStack_28) & 0xffff00ffffffffff);
      puStack_4 = &uStack_28;
      iVar30 = iRam001e2f78 + 0x1b0;
      unnamed_function_945(&uStack_14,iVar30,&puStack_4);
      pbVar13 = *(byte **)((int)(double *)uStack_14 + 0x1c);
      *(double *)(pbVar13 + 8) = param6;
      if ((*pbVar13 & 0xfe) == 2) {
        *(int *)(pbVar13 + 0x88) = (int)param6;
      }
      if (uStack_20 < 0) {
        unnamed_function_14769((undefined4)uStack_28);
      }
      if (param5 != (undefined8 *)0x0) {
        uVar4 = (ulonglong)uStack_28 >> 0x20;
        uStack_28 = (double)CONCAT44((uint)uVar4 & 0xffffff00,0x6e755375);
        uStack_20 = CONCAT13(4,(undefined3)uStack_20);
        puStack_4 = &uStack_28;
        unnamed_function_945(&uStack_14,iVar30,&puStack_4);
        iVar30 = *(int *)((int)(double *)uStack_14 + 0x1c);
        *(undefined8 *)(iVar30 + 8) = *param5;
        *(undefined8 *)(iVar30 + 0x10) = param5[1];
        *(undefined8 *)(iVar30 + 0x18) = param5[2];
        if (uStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
      }
      pdVar10 = (double *)0x0;
      uVar34 = 1;
      if ((ulonglong)((longlong)dRam001dde48 << 1) < 0xffe0000000000000) {
        if (0.0 <= dRam001dde48) {
          dVar24 = FLOOR(dRam001dde48);
        }
        else {
          dVar24 = CEIL(dRam001dde48);
        }
        dVar26 = dVar24 * 2.3283064365386963e-10;
        if (0.0 <= dVar26) {
          dVar26 = FLOOR(dVar26);
        }
        else {
          dVar26 = CEIL(dVar26);
        }
        dVar26 = ABS(dVar24 - dVar26 * 4294967296.0);
        uVar34 = (uint)((ulonglong)dVar26 >> 0x20) | (uint)((ulonglong)dVar24 >> 0x20) & 0x80000000;
        uVar31 = SUB84(dVar26,0);
        dVar24 = (double)CONCAT44(uVar34,uVar31);
        dVar26 = (double)CONCAT44(uVar34,uVar31) + 4294967296.0;
        if (0.0 <= dVar24) {
          dVar26 = dVar24;
        }
        uVar34 = 1;
        if (1 < (int)dVar26) {
          uVar34 = (int)dVar26;
        }
      }
      uStack_c = 0;
      uStack_14 = 0;
      piVar14 = *(int **)(param1 + 0xc);
      if (piVar14 == (int *)(param1 + 0x10)) {
        uVar23 = 0;
      }
      else {
        dVar24 = dRam001dde50 * dRam001dde50;
        uVar23 = 0;
        do {
          piVar15 = (int *)piVar14[5];
          if (piVar15[1] != 0) {
            uVar17 = 0;
            do {
              iVar30 = *piVar15 + uVar17 * 0x40;
              if ((*(char *)(iVar30 + 8) == '\0') &&
                 (dVar25 = *(double *)(iVar30 + 0x18) - param4,
                 dVar26 = *(double *)(iVar30 + 0x10) - param2,
                 dVar35 = *(double *)(iVar30 + 0x20) - param3,
                 dVar26 = dVar25 * dVar25 + dVar26 * dVar26 + dVar35 * dVar35, dVar26 <= dVar24)) {
                uVar16 = uVar23 & (int)uVar23 >> 0x1f;
                uVar11 = uVar16;
                if (0 < (int)uVar23) {
                  pdVar10 = (double *)((int)(double *)uStack_14 + uVar23 * 0x10);
                  uVar32 = uVar23;
                  do {
                    pdVar10 = pdVar10 + -2;
                    uVar11 = uVar32;
                    if (*pdVar10 <= dVar26) break;
                    bVar1 = 1 < (int)uVar32;
                    uVar32 = uVar32 - 1;
                    uVar11 = uVar16;
                  } while (bVar1);
                }
                if ((int)uVar11 < (int)uVar34) {
                  uStack_28 = dVar26;
                  uStack_20 = iVar30;
                  unnamed_function_2765
                            (&uStack_14,(int)(double *)uStack_14 + uVar11 * 0x10,&uStack_28);
                  uVar23 = uStack_14._4_4_;
                  if ((int)uVar34 < (int)uStack_14._4_4_) {
                    unnamed_function_2766(&uStack_14,uVar34);
                    uVar23 = uStack_14._4_4_;
                  }
                  if (uVar23 == uVar34) {
                    dVar24 = *(double *)((int)(double *)uStack_14 + uVar34 * 0x10 + -0x10);
                    uVar23 = uVar34;
                  }
                }
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < (uint)piVar15[1]);
          }
          piVar15 = (int *)piVar14[1];
          piVar9 = piVar14;
          if ((int *)piVar14[1] == (int *)0x0) {
            do {
              piVar14 = (int *)piVar9[2];
              bVar1 = piVar9 != (int *)*piVar14;
              piVar9 = piVar14;
            } while (bVar1);
          }
          else {
            do {
              piVar14 = piVar15;
              piVar15 = (int *)*piVar14;
            } while ((int *)*piVar14 != (int *)0x0);
          }
        } while (piVar14 != (int *)(param1 + 0x10));
        pdVar10 = (double *)uStack_14;
      }
      dVar6 = dRam001ddee8;
      dVar5 = dRam001ddea8;
      dVar35 = dRam001ddea0;
      dVar25 = dRam001dde98;
      dVar26 = dRam001dde90;
      dVar24 = dRam001dde88;
      iVar18 = *(int *)(param1 + 0x24);
      iVar19 = *(int *)(param1 + 0x1c);
      iVar30 = 0;
      if (uVar23 != 0) {
        iVar20 = *(int *)(iVar18 + 4);
        iVar21 = *(int *)(iVar19 + 4);
        dVar36 = dRam001ddef0;
        if (dRam001ddef0 <= 0.02) {
          dVar36 = 0.02;
        }
        dVar3 = dRam001dde50 * (1.0 - dVar36);
        dVar36 = dRam001dde50 - dVar3;
        if (dVar36 <= 1.0) {
          dVar36 = 1.0;
        }
        dVar27 = dRam001ddee8;
        if (dRam001ddee8 <= 0.001) {
          dVar27 = 0.001;
        }
        dVar28 = 1.0 - dRam001ddef8;
        pdVar7 = pdVar10;
        do {
          dVar8 = 1.0;
          dVar12 = SQRT(*pdVar7);
          if ((dVar3 < dVar12) && (dVar8 = 1.0 - (dVar12 - dVar3) / dVar36, dVar8 <= 0.0)) {
            dVar8 = 0.0;
          }
          if (dVar12 < dVar6) {
            dVar12 = dVar12 / dVar27;
            if (dVar12 <= 0.0) {
              dVar12 = 0.0;
            }
            dVar8 = dVar8 * dVar12;
          }
          dVar8 = dVar8 * dVar28;
          if (0.001 < dVar8) {
            pfVar22 = (float *)(iVar21 + iVar30 * 0x10);
            iVar33 = *(int *)(pdVar7 + 1);
            *pfVar22 = -(float)*(double *)(iVar33 + 0x10);
            pfVar22[1] = (float)*(double *)(iVar33 + 0x20);
            pfVar22[2] = (float)*(double *)(iVar33 + 0x18);
            dVar12 = *(double *)(iVar33 + 0x28) * dVar24;
            pfVar22[3] = (float)(dVar12 + dVar12);
            dVar29 = *(double *)(iVar33 + 0x38);
            dVar12 = unnamed_function_14710(dVar29 * 12.9898 + 4.1);
            dVar12 = ABS(dVar12 * 43758.5453);
            if (0.0 <= dVar12) {
              dVar37 = FLOOR(dVar12);
            }
            else {
              dVar37 = CEIL(dVar12);
            }
            dVar12 = (dVar12 - dVar37) + -0.5;
            dVar12 = dVar25 * ((dVar12 + dVar12) * dVar5 + 1.0);
            if (dVar35 <= dVar12) {
              dVar12 = dVar35;
            }
            if (dVar12 <= 1.0) {
              dVar12 = 1.0;
            }
            auVar2._4_4_ = (float)dVar29;
            auVar2._0_4_ = (float)(*(double *)(iVar33 + 0x30) * dVar26);
            auVar2._8_4_ = (float)dVar8;
            auVar2._12_4_ = (float)(dVar12 * 0.5);
            *(undefined1 (*) [16])(iVar20 + iVar30 * 0x10) = auVar2;
            iVar30 = iVar30 + 1;
          }
          pdVar7 = pdVar7 + 2;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
      *(int *)(iVar19 + 0x24) = *(int *)(iVar19 + 0x24) + 1;
      *(int *)(*(int *)(param1 + 0x2c) + 0x94) = iVar30;
      *(bool *)(*(int *)(param1 + 0x34) + 0x1f0) = 0 < iVar30;
      *(int *)(iVar18 + 0x24) = *(int *)(iVar18 + 0x24) + 1;
      if (pdVar10 != (double *)0x0) {
        uStack_14 = uStack_14 & 0xffffffff;
        unnamed_function_14769(pdVar10);
      }
    }
  }
  return;
}



/* F3777   WASM index 3777  Address 0x803e44eb */

void unnamed_function_3777(undefined4 param1,undefined4 param2)

{
  ulonglong uVar1;
  double dVar2;
  undefined1 auVar3 [16];
  int iVar4;
  byte *pbVar5;
  int param2_00;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  unnamed_function_2705(param2,0x18f300,0x15);
  if (iRam001e2f78 != 0) {
    cStack_15 = '\x06';
    uVar1 = uStack_20 >> 0x30;
    uStack_20._0_6_ = CONCAT24(uRam00137300,uRam001372fc);
    uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
    param2_00 = iRam001e2f78 + 0x1b0;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    auVar3 = auRam001dde78;
    iVar4 = *(int *)(aiStack_8[0] + 0x1c);
    *(undefined8 *)(iVar4 + 8) = uRam001dde70;
    *(undefined1 (*) [16])(iVar4 + 0x10) = auVar3;
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar1 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam0013a556,uRam0013a552);
    uStack_20 = CONCAT35((int3)uVar1,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001dde60;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001dde60;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x06';
    uVar1 = uStack_20 >> 0x30;
    uStack_20._0_6_ = CONCAT24(uRam0013b1bd,uRam0013b1b9);
    uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001dde68;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001dde68;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\t';
    uStack_17 = 0;
    uStack_20 = uRam001386d7;
    uStack_18 = uRam001386df;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001ddeb0;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001ddeb0;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\a';
    uStack_20._0_3_ = (undefined3)uRam0013a5f9;
    uStack_20._0_7_ = CONCAT43(CONCAT31(uRam0013a5fd,uRam0013a5f9._3_1_),(undefined3)uStack_20);
    uStack_20 = (ulonglong)(uint7)uStack_20;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001ddeb8;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001ddeb8;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_20 = 0x6564614679615275;
    cStack_15 = '\b';
    uStack_18 = 0;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001ddec0;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001ddec0;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_20 = 0x6574615279615275;
    cStack_15 = '\b';
    uStack_18 = 0;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001ddec8;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001ddec8;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x04';
    uStack_20 = CONCAT35(uStack_20._5_3_,0x706f5475);
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001dded0;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001dded0;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\x05';
    uVar1 = uStack_20 >> 0x28;
    uStack_20._0_5_ = CONCAT14(uRam001314d3,uRam001314cf);
    uStack_20 = CONCAT35((int3)uVar1,(undefined5)uStack_20) & 0xffff00ffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001dded8;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001dded8;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    cStack_15 = '\a';
    uStack_20._0_3_ = (undefined3)uRam0013fe2d;
    uStack_20._0_7_ = CONCAT43(CONCAT31(uRam0013fe31,uRam0013fe2d._3_1_),(undefined3)uStack_20);
    uStack_20 = (ulonglong)(uint7)uStack_20;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,param2_00,&puStack_c);
    dVar2 = dRam001ddee0;
    pbVar5 = *(byte **)(aiStack_8[0] + 0x1c);
    *(double *)(pbVar5 + 8) = dRam001ddee0;
    if ((*pbVar5 & 0xfe) == 2) {
      *(int *)(pbVar5 + 0x88) = (int)dVar2;
    }
    if (cStack_15 < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  unnamed_function_2706(param1,0x18f300,0x15);
  return;
}



/* F3778   WASM index 3778  Address 0x803e4a4d */

void unnamed_function_3778(undefined8 *param1,char *param2)

{
  char cVar1;
  bool bVar2;
  undefined4 ****param8;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  uint param2_00;
  double dVar9;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  char cStack_1;
  
  param2_00 = 0;
  cVar1 = *param2;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x6c6c756e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
  }
  else if (cVar1 == '\x01') {
    iVar3 = 4;
    dVar9 = *(double *)(param2 + 8);
    if (dVar9 == 0.0) {
      iVar3 = 5;
    }
    *(char *)((int)param1 + 0xb) = (char)iVar3;
    if (iVar3 != 0) {
      uVar5 = 0x141396;
      if (dVar9 == 0.0) {
        uVar5 = 0x1424b9;
      }
      memory_copy(0,0,iVar3,uVar5,param1);
    }
    *(undefined1 *)((int)param1 + iVar3) = 0;
  }
  else if (cVar1 == '\x02') {
    unnamed_function_3044(param1,*(double *)(param2 + 8));
  }
  else if (cVar1 == '\x03') {
    puVar7 = (undefined8 *)0x1c0b90;
    if (*param2 == '\x03') {
      puVar7 = *(undefined8 **)(param2 + 0x10);
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar7,*(undefined4 *)((int)puVar7 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar7 + 1);
      *param1 = *puVar7;
    }
  }
  else if (cVar1 == '\x04') {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
    iVar3 = unnamed_function_7011(param2);
    if (iVar3 != 0) {
      do {
        if (param2_00 != 0) {
          iVar3 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar3 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if (iVar3 == iVar8) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar3,1,iVar3,iVar3,0,1,0x16b4b0);
          }
          else {
            puVar7 = *(undefined8 **)param1;
            if (bVar2) {
              puVar7 = param1;
            }
            *(undefined1 *)((int)puVar7 + iVar8) = 0x2c;
            iVar8 = iVar8 + 1;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar7) = 0;
          }
        }
        pcVar4 = (char *)unnamed_function_7012(param2,param2_00);
        if (*pcVar4 != '\0') {
          uVar5 = unnamed_function_7012(param2,param2_00);
          unnamed_function_3778((undefined8 *)&pppuStack_c,(char *)uVar5);
          uVar6 = uStack_8;
          param8 = (undefined4 ****)pppuStack_c;
          if (-1 < cStack_1) {
            uVar6 = (int)cStack_1;
            param8 = &pppuStack_c;
          }
          iVar3 = (*(uint *)(param1 + 1) & 0x7fffffff) - 1;
          bVar2 = -1 < *(char *)((int)param1 + 0xb);
          if (bVar2) {
            iVar3 = 10;
          }
          iVar8 = *(int *)((int)param1 + 4);
          if (bVar2) {
            iVar8 = (int)*(char *)((int)param1 + 0xb);
          }
          if ((uint)(iVar3 - iVar8) < uVar6) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (param1,iVar3,(uVar6 + iVar8) - iVar3,iVar8,iVar8,0,uVar6,param8);
          }
          else if (uVar6 != 0) {
            puVar7 = *(undefined8 **)param1;
            if (bVar2) {
              puVar7 = param1;
            }
            if (uVar6 != 0) {
              memory_copy(0,0,uVar6,param8,iVar8 + (int)puVar7);
            }
            iVar8 = uVar6 + iVar8;
            if (*(char *)((int)param1 + 0xb) < '\0') {
              *(int *)((int)param1 + 4) = iVar8;
            }
            else {
              *(byte *)((int)param1 + 0xb) = (byte)iVar8 & 0x7f;
            }
            *(undefined1 *)(iVar8 + (int)puVar7) = 0;
          }
          if (cStack_1 < '\0') {
            unnamed_function_14769(pppuStack_c);
          }
        }
        uVar6 = unnamed_function_7011(param2);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar6);
    }
  }
  else {
    puVar7 = (undefined8 *)export::_Znwm(0x10);
    *(undefined8 *)((int)param1 + 4) = 0x800000100000000f;
    *(undefined8 **)param1 = puVar7;
    *(undefined1 *)((int)puVar7 + 0xf) = 0;
    *puVar7 = CONCAT17(uRam0014a3b3,uRam0014a3ac);
    *(ulonglong *)((int)puVar7 + 7) = CONCAT71(uRam0014a3b4,uRam0014a3b3);
  }
  return;
}



/* F3779   WASM index 3779  Address 0x803e4d34 */

void unnamed_function_3779(undefined8 *param1,byte *param2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param1 + 1) = 0;
  *param1 = 0;
  iVar5 = (int)(char)param2[0xb];
  iVar4 = *(int *)(param2 + 4);
  if (-1 < iVar5) {
    iVar4 = iVar5;
  }
  if (iVar4 != 0) {
    pbVar3 = *(byte **)param2;
    if (-1 < iVar5) {
      pbVar3 = param2;
    }
    do {
      bVar1 = *pbVar3;
      uVar2 = (uint)bVar1;
      if ((((9 < (uVar2 - 0x30 & 0xff)) && (0x19 < ((uVar2 & 0xffffffdf) - 0x41 & 0xff))) &&
          (uVar2 != 0x21)) &&
         ((((uVar2 == 0x22 || (uVar2 == 0x23)) ||
           ((uVar2 == 0x24 || ((uVar2 == 0x25 || (uVar2 == 0x26)))))) ||
          (((uVar2 != 0x27 && (((uVar2 != 0x28 && (uVar2 != 0x29)) && (uVar2 != 0x2a)))) &&
           (((uVar2 == 0x2b || (uVar2 == 0x2c)) ||
            (((uVar2 != 0x2d && (uVar2 != 0x2e)) &&
             ((((((uVar2 == 0x2f || (uVar2 == 0x30)) || (uVar2 == 0x31)) ||
                ((((uVar2 == 0x32 || (uVar2 == 0x33)) || (uVar2 == 0x34)) ||
                 ((uVar2 == 0x35 || (uVar2 == 0x36)))))) ||
               (((uVar2 == 0x37 || ((uVar2 == 0x38 || (uVar2 == 0x39)))) || (uVar2 == 0x3a)))) ||
              ((((((uVar2 == 0x3b || (uVar2 == 0x3c)) || (uVar2 == 0x3d)) ||
                 ((uVar2 == 0x3e || (uVar2 == 0x3f)))) ||
                (((uVar2 == 0x40 || ((uVar2 == 0x41 || (uVar2 == 0x42)))) || (uVar2 == 0x43)))) ||
               ((((((uVar2 == 0x44 || (uVar2 == 0x45)) || (uVar2 == 0x46)) ||
                  (((uVar2 == 0x47 || (uVar2 == 0x48)) ||
                   ((uVar2 == 0x49 || ((uVar2 == 0x4a || (uVar2 == 0x4b)))))))) ||
                 ((uVar2 == 0x4c ||
                  ((((((((uVar2 == 0x4d || (uVar2 == 0x4e)) || (uVar2 == 0x4f)) ||
                       ((uVar2 == 0x50 || (uVar2 == 0x51)))) || (uVar2 == 0x52)) ||
                     (((uVar2 == 0x53 || (uVar2 == 0x54)) ||
                      ((uVar2 == 0x55 || (((uVar2 == 0x56 || (uVar2 == 0x57)) || (uVar2 == 0x58)))))
                      ))) || ((uVar2 == 0x59 || (uVar2 == 0x5a)))) || (uVar2 == 0x5b)))))) ||
                (((uVar2 == 0x5c || (uVar2 == 0x5d)) ||
                 ((uVar2 == 0x5e || ((uVar2 != 0x5f && (uVar2 != 0x7e)))))))))))))))))))))) {
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,0x25);
        export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                  (param1,(int)*(char *)((bVar1 >> 4) + 0x15327c));
        bVar1 = *(byte *)((uVar2 & 0xf) + 0x15327c);
      }
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE9push_backEc
                (param1,(int)(char)bVar1);
      pbVar3 = pbVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}



/* F3780   WASM index 3780  Address 0x803e4e2d */

void unnamed_function_3780(undefined4 *param1,int *param2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  puVar2 = (undefined4 *)export::_Znwm(0x68);
  *puVar2 = 0x17430c;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x58,0,puVar4);
  param1[1] = puVar2;
  *param1 = puVar4;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iStack_34 = param2[1];
  if (-1 < iVar5) {
    iStack_34 = iVar5;
  }
  iStack_38 = *param2;
  if (-1 < iVar5) {
    iStack_38 = (int)param2;
  }
  uStack_60 = CONCAT44(iStack_34,iStack_38);
  unnamed_function_7005(&pcStack_30,&uStack_60);
  puVar2[1] = puVar2[1] + 1;
  iStack_3c = 0x18f40c;
  uStack_40 = 0x128f;
  puStack_48 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_30;
  puStack_48[1] = puVar2;
  *puStack_48 = puVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\0') {
      unnamed_function_3781(&puStack_48,pcStack_30 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x1c) == *(int *)(pcStack_30 + 0x20)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x18,&puStack_48);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x18) + *(int *)(pcStack_30 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f40c;
      *puVar3 = CONCAT44(uStack_44,puStack_48);
      *(undefined4 *)(puVar3 + 1) = 0x128f;
      iStack_3c = 0x1743cc;
      uStack_40 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x1c) = (int)puVar3 - *(int *)(pcVar1 + 0x18) >> 4;
  }
  puVar2[1] = puVar2[1] + 1;
  iVar5 = 0x18f41c;
  iStack_4c = 0x18f41c;
  uStack_50 = 0x1290;
  puStack_58 = (undefined4 *)export::_Znwm(8);
  puStack_58[1] = puVar2;
  *puStack_58 = puVar4;
  if (*pcStack_30 == '\x01') {
    if (pcStack_30[1] == '\x01') {
      uStack_8 = 0;
      auStack_18 = ZEXT816(0);
      auStack_28 = ZEXT816(0);
      uStack_88 = 0;
      auStack_80 = ZEXT816(0);
      auStack_70 = ZEXT816(0);
      unnamed_function_178(puStack_58,&uStack_88);
    }
  }
  else {
    if (*(int *)(pcStack_30 + 0x28) == *(int *)(pcStack_30 + 0x2c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_30 + 0x24,&puStack_58);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_30 + 0x24) + *(int *)(pcStack_30 + 0x28) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f41c;
      *puVar3 = CONCAT44(uStack_54,puStack_58);
      *(undefined4 *)(puVar3 + 1) = 0x1290;
      iStack_4c = 0x1743cc;
      uStack_50 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_30 + 0x28) = (int)puVar3 - *(int *)(pcStack_30 + 0x24) >> 4;
    iVar5 = iStack_4c;
  }
  if (*(uint *)(iVar5 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar5 + 4) * 4))(puStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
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



/* F3781   WASM index 3781  Address 0x803e5168 */

void unnamed_function_3781(undefined4 *param1,int *param2)

{
  undefined4 param1_00;
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  param1_00 = *param1;
  uStack_8 = 0;
  uStack_10 = 0;
  puVar1 = (undefined4 *)*param2;
  if (puVar1 == (undefined4 *)0x0) {
    uStack_3c = 0;
    uStack_40 = 0;
  }
  else {
    uStack_3c = puVar1[1];
    uStack_40 = *puVar1;
  }
  uStack_70 = CONCAT44(uStack_3c,uStack_40);
  unnamed_function_7018(auStack_38,&uStack_70,&uStack_10);
  iVar2 = uStack_10._4_4_;
  if (-1 < uStack_8._3_1_) {
    iVar2 = (int)uStack_8._3_1_;
  }
  if (iVar2 == 0) {
    auStack_68 = auStack_38;
    auStack_58._4_4_ = piStack_24;
    auStack_58._0_4_ = uStack_28;
    if (piStack_24 != (int *)0x0) {
      piStack_24[1] = piStack_24[1] + 1;
    }
    uStack_50 = uStack_20;
    piStack_4c = piStack_1c;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_48 = CONCAT44(piStack_14,uStack_18);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
  }
  else {
    uStack_48 = 0;
    _auStack_58 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
  }
  uStack_78 = uStack_48;
  auStack_88 = _auStack_58;
  auStack_98 = auStack_68;
  unnamed_function_178(param1_00,auStack_98);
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
  if (uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3782   WASM index 3782  Address 0x803e5407 */

void unnamed_function_3782(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2f84;
  if ((piRam001e2f84 != (int *)0x0) &&
     (iVar2 = piRam001e2f84[1], piRam001e2f84[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3783   WASM index 3783  Address 0x803e5464 */

void unnamed_function_3783(undefined4 param1)

{
  unnamed_function_154(0x1e2f88);
  return;
}



/* F3784   WASM index 3784  Address 0x803e546f */

void unnamed_function_3784(undefined4 param1)

{
  unnamed_function_154(0x1e2f9c);
  return;
}



/* F3785   WASM index 3785  Address 0x803e547b */

void unnamed_function_3785(int *param1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  int *piStack_c;
  undefined8 uStack_8;
  
  piVar2 = piRam001e2f80;
  if (piRam001e2f80 == (int *)0x0) {
    unnamed_function_321(auStack_10);
    iStack_14 = 0x18f43c;
    uStack_18 = 0x1291;
    unnamed_function_2892(&uStack_8,auStack_10,auStack_20);
    piVar3 = (int *)export::_Znwm(0x14);
    *piVar3 = 0x17b3f8;
    piVar3[1] = 0;
    piVar3[2] = 0;
    *(undefined8 *)(piVar3 + 3) = uStack_8;
    piVar2 = piRam001e2f84;
    piRam001e2f80 = piVar3 + 3;
    uStack_8 = 0;
    if (piRam001e2f84 != (int *)0x0) {
      iVar4 = piRam001e2f84[1];
      piVar1 = piRam001e2f84 + 1;
      piRam001e2f84 = piVar3;
      *piVar1 = iVar4 + -1;
      if (iVar4 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_8._4_4_;
      piVar3 = piRam001e2f84;
      if ((uStack_8._4_4_ != (int *)0x0) &&
         (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, piVar3 = piRam001e2f84,
         iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
        iVar4 = piVar2[2];
        if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, piVar3 = piRam001e2f84, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          piVar3 = piRam001e2f84;
        }
      }
    }
    piRam001e2f84 = piVar3;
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
    piVar2 = piRam001e2f80;
    *param1 = *piRam001e2f80;
  }
  else {
    *param1 = *piRam001e2f80;
  }
  iVar4 = piVar2[1];
  param1[1] = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  return;
}



/* F3786   WASM index 3786  Address 0x803e565d */

/* WARNING: Removing unreachable block (ram,0x803e57ca) */

void unnamed_function_3786(undefined4 *param1,undefined4 param2,char *param3)

{
  bool bVar1;
  uint3 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint param1_00;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  uint uStack_38;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*param3 == '\x01') {
    iStack_28._1_3_ = 0;
    uStack_24 = 0;
    puVar3 = (undefined4 *)export::_Znwm(0x68);
    uVar2 = iStack_28._1_3_;
    *puVar3 = 0x17430c;
    *(undefined8 *)(puVar3 + 1) = 0;
    memory_fill(0,0x58,0,puVar3 + 4);
    param1[1] = puVar3;
    *param1 = puVar3 + 4;
    iStack_28 = (uint)iStack_28._1_3_ << 8;
    auStack_20 = ZEXT816(0);
    auStack_10 = ZEXT816(0);
    auStack_70 = ZEXT816(0);
    auStack_60 = ZEXT816(0);
    lStack_78 = (ulonglong)CONCAT43(uStack_24,uVar2) << 8;
    unnamed_function_178(param1,&lStack_78);
  }
  else {
    unnamed_function_2086(&uStack_50);
    uVar6 = uStack_48;
    uVar5 = (uStack_48 & 0x7fffffff) - 1;
    iVar10 = (int)uStack_48._3_1_;
    bVar1 = -1 < iVar10;
    if (bVar1) {
      uVar5 = 10;
    }
    iVar8 = uStack_50._4_4_;
    if (bVar1) {
      iVar8 = iVar10;
    }
    if (uVar5 - iVar8 < 0x10) {
      uVar6 = iVar8 + 0x10;
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = uVar6;
      if (uVar6 <= uVar5 << 1) {
        uVar9 = uVar5 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        param1_00 = (uVar9 & 0x7ffffff0) + 0x10;
      }
      iVar4 = export::_Znwm(param1_00);
      if (iVar8 != 0) {
        puVar7 = (undefined8 *)uStack_50;
        if (-1 < iVar10) {
          puVar7 = &uStack_50;
        }
        memory_copy(0,0,iVar8,puVar7,iVar4);
      }
      *(undefined1 (*) [16])(iVar8 + iVar4) = auRam001398ed;
      *(undefined1 *)(uVar6 + iVar4) = 0;
      if (iVar10 < 0) {
        unnamed_function_14769((undefined8 *)uStack_50);
      }
      uStack_50 = CONCAT44(uVar6,iVar4);
      uStack_48 = param1_00 | 0x80000000;
    }
    else {
      puVar7 = (undefined8 *)uStack_50;
      if (bVar1) {
        puVar7 = &uStack_50;
      }
      *(undefined1 (*) [16])((int)puVar7 + iVar8) = auRam001398ed;
      iVar8 = iVar8 + 0x10;
      if ((int)uVar6 < 0) {
        uStack_50 = CONCAT44(iVar8,(undefined8 *)uStack_50);
      }
      else {
        uStack_48 = CONCAT13((char)iVar8,(undefined3)uStack_48) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uStack_38 = uStack_48;
    uStack_40 = uStack_50;
    uStack_50 = 0;
    uStack_48 = 0;
    unnamed_function_3780(auStack_30,&uStack_40);
    auStack_20._0_8_ = 0x18f42c00000000;
    auStack_20._0_4_ = 0x1292;
    unnamed_function_2900(param1,auStack_30,&iStack_28);
    if (*(uint *)(auStack_20._4_4_ + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(auStack_20._4_4_ + 4) * 4))(iStack_28);
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar10 = piStack_2c[2];
      if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
  }
  return;
}



/* F3787   WASM index 3787  Address 0x803e5977 */

void unnamed_function_3787(undefined4 param1,undefined8 *param2)

{
  int iVar1;
  undefined8 uStack_28;
  int iStack_20;
  undefined8 *apuStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3785(auStack_8);
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_20 = *(int *)(param2 + 1);
    uStack_28 = *param2;
  }
  iStack_c = 0x18f3fc;
  uStack_10 = 0x1295;
  apuStack_18[0] = (undefined8 *)export::_Znwm(0xc);
  if (iStack_20 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apuStack_18[0],(undefined4)uStack_28,uStack_28._4_4_);
  }
  else {
    *(int *)(apuStack_18[0] + 1) = iStack_20;
    *apuStack_18[0] = uStack_28;
  }
  unnamed_function_2900(param1,auStack_8,apuStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(apuStack_18[0]);
  }
  if (iStack_20 < 0) {
    unnamed_function_14769((undefined4)uStack_28);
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



/* F3788   WASM index 3788  Address 0x803e5ab2 */

void unnamed_function_3788(undefined4 param1,undefined8 *param2,undefined8 *param3)

{
  undefined8 *param1_00;
  int iVar1;
  undefined8 uStack_48;
  int iStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined8 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3787(auStack_8,param2);
  iStack_c = 0x18f45c;
  uStack_10 = 0x1294;
  unnamed_function_2896(auStack_20,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_40 = *(int *)(param2 + 1);
    uStack_48 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_3c,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_34 = *(int *)(param3 + 1);
    uStack_3c = *param3;
  }
  iStack_24 = 0x18f568;
  uStack_28 = 0x1296;
  param1_00 = (undefined8 *)export::_Znwm(0x18);
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_40;
    *param1_00 = uStack_48;
  }
  if (iStack_34 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),(undefined4)uStack_3c,uStack_3c._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0x14) = iStack_34;
    *(undefined8 *)((int)param1_00 + 0xc) = uStack_3c;
  }
  apuStack_30[0] = param1_00;
  unnamed_function_3790(param1,auStack_20,apuStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
  }
  if (iStack_34 < 0) {
    unnamed_function_14769((undefined4)uStack_3c);
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if ((piStack_1c != (int *)0x0) && (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar1 = piStack_1c[2];
    if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F3789   WASM index 3789  Address 0x803e5d0e */

void unnamed_function_3789(undefined4 *param1,int *param2,char *param3)

{
  undefined4 *puVar1;
  undefined8 *param1_00;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auStack_90 [4];
  int *piStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 *puStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*param3 == '\0') {
    uStack_70 = 0;
    uStack_78 = 0;
    auStack_68 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    uStack_88 = uStack_88 & 0xffffff00;
    puVar1 = (undefined4 *)export::_Znwm(0x80);
    *puVar1 = 0x18f474;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x70,0,puVar1 + 4);
    *(undefined1 *)(puVar1 + 6) = 1;
    memory_fill(0,0x60,0,puVar1 + 7);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3f = 0;
    uStack_3e = 0;
    uStack_3d = 0;
    puStack_48 = (undefined8 *)((uint)puStack_48 & 0xffffff00);
    iStack_3c = 0;
    uStack_84 = 0;
    iStack_80 = 0;
    uStack_7c = 0;
    auStack_28 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    auStack_38._1_7_ = uStack_77;
    auStack_38[0] = uStack_78;
    auStack_38._8_8_ = uStack_70;
    unnamed_function_3813(param1,&puStack_48);
    unnamed_function_3810(&puStack_48);
    unnamed_function_3810(&uStack_88);
  }
  else {
    puVar2 = (undefined8 *)*param2;
    uStack_3d = 9;
    uStack_3f = 0;
    puStack_48 = (undefined8 *)uRam00139920;
    uStack_44 = (undefined4)((ulonglong)uRam00139920 >> 0x20);
    uStack_40 = uRam00139928;
    unnamed_function_3814(auStack_8,puVar2,&puStack_48,0x1e2f88);
    if (*(char *)((int)puVar2 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)((int)puVar2 + 0xc),*(undefined4 *)(puVar2 + 2));
    }
    else {
      iStack_80 = *(int *)((int)puVar2 + 0x14);
      uStack_88 = (uint)*(undefined8 *)((int)puVar2 + 0xc);
      uStack_84 = (undefined4)((ulonglong)*(undefined8 *)((int)puVar2 + 0xc) >> 0x20);
    }
    iStack_3c = 0x18f4d8;
    uStack_40 = 0x97;
    uStack_3f = 0x12;
    uStack_3e = 0;
    uStack_3d = 0;
    param1_00 = (undefined8 *)export::_Znwm(0xc);
    if (iStack_80 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1_00,uStack_88,uStack_84);
    }
    else {
      *(int *)(param1_00 + 1) = iStack_80;
      *param1_00 = CONCAT44(uStack_84,uStack_88);
    }
    puStack_48 = param1_00;
    unnamed_function_2900(auStack_90,auStack_8,&puStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (iStack_80 < 0) {
      unnamed_function_14769(uStack_88);
    }
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
    }
    else {
      iStack_80 = *(int *)(puVar2 + 1);
      uStack_88 = (uint)*puVar2;
      uStack_84 = (undefined4)((ulonglong)*puVar2 >> 0x20);
    }
    iStack_3c = 0x18f558;
    uStack_40 = 0x98;
    uStack_3f = 0x12;
    uStack_3e = 0;
    uStack_3d = 0;
    puVar2 = (undefined8 *)export::_Znwm(0xc);
    if (iStack_80 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2,uStack_88,uStack_84);
    }
    else {
      *(int *)(puVar2 + 1) = iStack_80;
      *puVar2 = CONCAT44(uStack_84,uStack_88);
    }
    puStack_48 = puVar2;
    unnamed_function_3817(param1,auStack_90,&puStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (iStack_80 < 0) {
      unnamed_function_14769(uStack_88);
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar3 = piStack_8c[1], piStack_8c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar3 = piStack_8c[2];
      if ((iVar3 == 0) || (piStack_8c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
  }
  return;
}



/* F3790   WASM index 3790  Address 0x803e60ec */

void unnamed_function_3790(undefined4 *param1,undefined4 *param2,undefined4 *param3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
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
  
  puVar2 = (undefined4 *)export::_Znwm(0x80);
  *puVar2 = 0x18f474;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x70,0,puVar4);
  *(undefined1 *)(puVar2 + 6) = 1;
  memory_fill(0,0x60,0,puVar2 + 7);
  puVar2[1] = puVar2[1] + 1;
  param1[1] = puVar2;
  *param1 = puVar4;
  uVar5 = param3[2];
  uVar6 = *param3;
  uVar7 = param3[1];
  puVar8 = (uint *)param3[3];
  if (*puVar8 != 0) {
    uVar6 = (**(code **)((ulonglong)*puVar8 * 4))(uVar6);
  }
  iVar1 = 0x18f4a8;
  iStack_14 = 0x18f4a8;
  uStack_18 = 0x1299;
  puStack_20 = (undefined4 *)export::_Znwm(0x18);
  puStack_20[3] = uVar7;
  puStack_20[2] = uVar6;
  puStack_20[1] = puVar2;
  *puStack_20 = puVar4;
  puStack_20[5] = puVar8;
  puStack_20[4] = uVar5;
  uVar9 = puVar8[1];
  pcVar10 = (char *)*param2;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\0') {
      unnamed_function_3792(puStack_20,pcVar10 + 2);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x14) == *(int *)(pcVar10 + 0x18)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x10,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x10) + *(int *)(pcVar10 + 0x14) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x14) = (int)puVar3 - *(int *)(pcVar10 + 0x10) >> 4;
    iVar1 = iStack_14;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_20);
  }
  puVar11 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar11 = puVar8;
  }
  if (puVar11[1] != 0) {
    (**(code **)((ulonglong)puVar11[1] * 4))(uVar6);
  }
  puVar2[1] = puVar2[1] + 1;
  iVar1 = 0x18f4b8;
  iStack_24 = 0x18f4b8;
  uStack_28 = 0x129a;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar10 = (char *)*param2;
  puStack_30 = param1_00;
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
      unnamed_function_3794(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x20) == *(int *)(pcVar10 + 0x24)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x1c,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x1c) + *(int *)(pcVar10 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f4b8;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x129a;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x20) = (int)puVar3 - *(int *)(pcVar10 + 0x1c) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F3791   WASM index 3791  Address 0x803e63f7 */

void unnamed_function_3791(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3792(*param1,param2);
  return;
}



/* F3792   WASM index 3792  Address 0x803e6405 */

void unnamed_function_3792(undefined4 *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *param1_00;
  undefined4 uVar4;
  int iVar5;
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
  iStack_1c = 0x18f488;
  uStack_20 = 0x129b;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_3812(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x58) == *(int *)(pcStack_18 + 0x5c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x54,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x54) + *(int *)(pcStack_18 + 0x58) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x58) = (int)puVar3 - *(int *)(pcVar1 + 0x54) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x18f498;
  iStack_2c = 0x18f498;
  uStack_30 = 0x129c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x53] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x48),*(undefined4 *)(pcStack_18 + 0x4c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x50);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x48);
      }
      unnamed_function_3794(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 100) == *(int *)(pcStack_18 + 0x68)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x60,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x60) + *(int *)(pcStack_18 + 100) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18f498;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x129c;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 100) = (int)puVar3 - *(int *)(pcStack_18 + 0x60) >> 4;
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



/* F3793   WASM index 3793  Address 0x803e66e5 */

void unnamed_function_3793(undefined4 *param1,undefined8 *param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = *param1;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_8 = *(int *)(param2 + 1);
    uStack_10 = *param2;
  }
  unnamed_function_3794(param1_00,&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F3794   WASM index 3794  Address 0x803e6751 */

void unnamed_function_3794(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *param1_00;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    pcVar2[0] = '\x01';
    pcVar2[1] = '\x01';
    pcVar3 = pcVar2 + 0x48;
    if (pcVar2[0x53] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x48));
      pcVar2[0x50] = '\0';
      pcVar2[0x51] = '\0';
      pcVar2[0x52] = '\0';
      pcVar2[0x53] = '\0';
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x50) = *(undefined4 *)(param2 + 1);
    *(undefined8 *)pcVar3 = *param2;
    *(undefined1 *)((int)param2 + 0xb) = 0;
    *(undefined1 *)param2 = 0;
    iVar4 = *param1;
    param1_00 = *(undefined4 **)(iVar4 + 0x60);
    *(undefined4 *)(iVar4 + 0x60) = 0;
    iVar5 = *(int *)(iVar4 + 100);
    *(undefined8 *)(iVar4 + 100) = 0;
    puVar6 = *(undefined4 **)(iVar4 + 0x54);
    iVar9 = *(int *)(iVar4 + 0x58);
    puVar1 = puVar6;
    if (iVar9 != 0) {
      puVar10 = puVar6 + iVar9 * 4;
      uVar7 = iVar9 * 0x10 - 0x10;
      puVar1 = puVar10;
      if ((uVar7 & 0x10) == 0) {
        puVar1 = puVar10 + -4;
        if (*(uint *)(puVar10[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar10[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar7 != 0) {
        do {
          puVar10 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar10);
          }
          puVar1 = puVar10;
        } while (puVar10 != puVar6);
      }
      puVar1 = *(undefined4 **)(iVar4 + 0x54);
    }
    *(int *)(iVar4 + 0x58) = (int)puVar6 - (int)puVar1 >> 4;
    if (iVar5 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x803e6a0c:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar7 = iVar5 * 0x10 - 0x10;
      uVar8 = (uVar7 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar8 != 0) {
        iVar4 = uVar8 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x48);
          puVar1 = puVar1 + 4;
          iVar4 = iVar4 + -0x10;
        } while (iVar4 != 0);
      }
      puVar6 = param1_00 + iVar5 * 4;
      if (0x2f < uVar7) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 0x48);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 0x48);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 0x48);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 0x48);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar6);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar7 = iVar5 * 0x10 - 0x10;
        puVar1 = puVar6;
        if ((uVar7 & 0x10) == 0) {
          puVar1 = puVar6 + -4;
          if (*(uint *)(puVar6[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar6[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar7 != 0) {
          do {
            puVar6 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar6);
            }
            puVar1 = puVar6;
          } while (puVar6 != param1_00);
        }
        goto code_r0x803e6a0c;
      }
    }
  }
  return;
}



/* F3795   WASM index 3795  Address 0x803e6a14 */

void unnamed_function_3795(undefined4 param1,undefined8 *param2,undefined8 *param3)

{
  undefined8 *param1_00;
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_58;
  int iStack_50;
  undefined8 uStack_4c;
  int iStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  uint *puStack_34;
  undefined8 *apuStack_30 [2];
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [4];
  int *piStack_1c;
  undefined4 auStack_18 [2];
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  unnamed_function_3787(auStack_8,param2);
  iStack_c = 0x18f45c;
  uStack_10 = 0x1294;
  unnamed_function_2896(auStack_20,auStack_8,auStack_18);
  if (*(uint *)(iStack_c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(auStack_18[0]);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_50 = *(int *)(param2 + 1);
    uStack_58 = *param2;
  }
  if (*(char *)((int)param3 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_4c,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
  }
  else {
    iStack_44 = *(int *)(param3 + 1);
    uStack_4c = *param3;
  }
  uStack_40 = *(undefined8 *)((int)param3 + 0xc);
  uStack_38 = *(undefined4 *)((int)param3 + 0x14);
  puStack_34 = *(uint **)(param3 + 3);
  if (*puStack_34 != 0) {
    uVar1 = (**(code **)((ulonglong)*puStack_34 * 4))((int)uStack_40);
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar1);
  }
  iStack_24 = 0x18f598;
  uStack_28 = 0x129d;
  param1_00 = (undefined8 *)export::_Znwm(0x28);
  if (iStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,(undefined4)uStack_58,uStack_58._4_4_);
  }
  else {
    *(int *)(param1_00 + 1) = iStack_50;
    *param1_00 = uStack_58;
  }
  if (iStack_44 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)param1_00 + 0xc),(undefined4)uStack_4c,uStack_4c._4_4_);
  }
  else {
    *(int *)((int)param1_00 + 0x14) = iStack_44;
    *(undefined8 *)((int)param1_00 + 0xc) = uStack_4c;
  }
  param1_00[3] = uStack_40;
  *(undefined4 *)(param1_00 + 4) = uStack_38;
  *(uint **)((int)param1_00 + 0x24) = puStack_34;
  if (*puStack_34 != 0) {
    uVar1 = (**(code **)((ulonglong)*puStack_34 * 4))((int)uStack_40);
    *(undefined4 *)(param1_00 + 3) = uVar1;
  }
  apuStack_30[0] = param1_00;
  unnamed_function_3790(param1,auStack_20,apuStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(apuStack_30[0]);
  }
  if (puStack_34[1] != 0) {
    (**(code **)((ulonglong)puStack_34[1] * 4))((undefined4)uStack_40);
  }
  if (iStack_44 < 0) {
    unnamed_function_14769((undefined4)uStack_4c);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piStack_1c[2];
    if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  return;
}



/* F3796   WASM index 3796  Address 0x803e6cfc */

void unnamed_function_3796(undefined4 *param1,int *param2,char *param3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *param2_00;
  int iVar4;
  undefined1 auStack_90 [4];
  int *piStack_8c;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined8 *puStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  if (*param3 == '\0') {
    uStack_70 = 0;
    uStack_78 = 0;
    auStack_68 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    puStack_88 = (undefined8 *)((uint)puStack_88 & 0xffffff00);
    puVar1 = (undefined4 *)export::_Znwm(0x80);
    *puVar1 = 0x18f474;
    *(undefined8 *)(puVar1 + 1) = 0;
    memory_fill(0,0x70,0,puVar1 + 4);
    *(undefined1 *)(puVar1 + 6) = 1;
    memory_fill(0,0x60,0,puVar1 + 7);
    param1[1] = puVar1;
    *param1 = puVar1 + 4;
    uStack_44 = 0;
    iStack_40 = 0;
    puStack_48 = (undefined8 *)((uint)puStack_48 & 0xffffff00);
    iStack_3c = 0;
    uStack_84 = 0;
    iStack_80 = 0;
    iStack_7c = 0;
    auStack_28 = ZEXT816(0);
    auStack_68 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_58 = ZEXT816(0);
    uStack_38 = (undefined4)CONCAT71(uStack_77,uStack_78);
    uStack_34 = (undefined4)((uint7)uStack_77 >> 0x18);
    puStack_30 = (uint *)uStack_70;
    uStack_2c = (undefined4)((ulonglong)uStack_70 >> 0x20);
    unnamed_function_3813(param1,&puStack_48);
    unnamed_function_3810(&puStack_48);
    unnamed_function_3810(&puStack_88);
  }
  else {
    param2_00 = (undefined8 *)*param2;
    puVar2 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
    *puVar2 = CONCAT17((undefined1)uRam0013a41f,uRam0013a418);
    *(undefined4 *)((int)puVar2 + 7) = uRam0013a41f;
    uStack_44 = 0xb;
    iStack_40 = -0x7ffffff0;
    puStack_48 = puVar2;
    unnamed_function_3814(auStack_8,param2_00,&puStack_48,0x1e2f9c);
    unnamed_function_14769(puVar2);
    if (*(char *)((int)param2_00 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&puStack_48,*(undefined4 *)((int)param2_00 + 0xc),*(undefined4 *)(param2_00 + 2));
    }
    else {
      iStack_40 = *(int *)((int)param2_00 + 0x14);
      puStack_48 = (undefined8 *)*(undefined8 *)((int)param2_00 + 0xc);
      uStack_44 = (undefined4)((ulonglong)*(undefined8 *)((int)param2_00 + 0xc) >> 0x20);
    }
    iStack_3c = (int)param2_00[3];
    uStack_38 = (undefined4)((ulonglong)param2_00[3] >> 0x20);
    uStack_34 = *(undefined4 *)(param2_00 + 4);
    puStack_30 = *(uint **)((int)param2_00 + 0x24);
    if (*puStack_30 != 0) {
      iStack_3c = (**(code **)((ulonglong)*puStack_30 * 4))(iStack_3c);
    }
    iStack_7c = 0x18f578;
    iStack_80 = 0x129e;
    puVar2 = (undefined8 *)export::_Znwm(0x1c);
    if (iStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2,puStack_48,uStack_44);
    }
    else {
      *(int *)(puVar2 + 1) = iStack_40;
      *puVar2 = CONCAT44(uStack_44,puStack_48);
    }
    *(ulonglong *)((int)puVar2 + 0xc) = CONCAT44(uStack_38,iStack_3c);
    *(undefined4 *)((int)puVar2 + 0x14) = uStack_34;
    *(uint **)(puVar2 + 3) = puStack_30;
    if (*puStack_30 != 0) {
      uVar3 = (**(code **)((ulonglong)*puStack_30 * 4))(iStack_3c);
      *(undefined4 *)((int)puVar2 + 0xc) = uVar3;
    }
    puStack_88 = puVar2;
    unnamed_function_2900(auStack_90,auStack_8,&puStack_88);
    if (*(uint *)(iStack_7c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(puStack_88);
    }
    if (puStack_30[1] != 0) {
      (**(code **)((ulonglong)puStack_30[1] * 4))(iStack_3c);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769(puStack_48);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if (*(char *)((int)param2_00 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&puStack_88,*(undefined4 *)param2_00,*(undefined4 *)((int)param2_00 + 4));
    }
    else {
      iStack_80 = *(int *)(param2_00 + 1);
      puStack_88 = (undefined8 *)*param2_00;
      uStack_84 = (undefined4)((ulonglong)*param2_00 >> 0x20);
    }
    iStack_3c = 0x18f588;
    iStack_40 = 0x129f;
    puVar2 = (undefined8 *)export::_Znwm(0xc);
    if (iStack_80 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puVar2,puStack_88,uStack_84);
    }
    else {
      *(int *)(puVar2 + 1) = iStack_80;
      *puVar2 = CONCAT44(uStack_84,puStack_88);
    }
    puStack_48 = puVar2;
    unnamed_function_3817(param1,auStack_90,&puStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(puStack_48);
    }
    if (iStack_80 < 0) {
      unnamed_function_14769(puStack_88);
    }
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piStack_8c[2];
      if ((iVar4 == 0) || (piStack_8c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 0x10) * 4))(piStack_8c);
      }
    }
  }
  return;
}



/* F3797   WASM index 3797  Address 0x803e717f */

void unnamed_function_3797(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2fb0;
  if (iRam001e2fb0 != 0) {
    if (iRam001e2fb4 != 0) {
      iVar2 = iRam001e2fb4 << 4;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001e2fb4 = iVar1 - iRam001e2fb0 >> 4;
    unnamed_function_14769(iRam001e2fb0);
  }
  return;
}



/* F3798   WASM index 3798  Address 0x803e7203 */

void unnamed_function_3798(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001e2fbc;
  if (iRam001e2fbc != 0) {
    if (iRam001e2fc0 != 0) {
      iVar2 = iRam001e2fc0 << 4;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x10));
        }
        iVar2 = iVar2 + -0x10;
      } while (iVar2 != 0);
    }
    iRam001e2fc0 = iVar1 - iRam001e2fbc >> 4;
    unnamed_function_14769(iRam001e2fbc);
  }
  return;
}



/* F3799   WASM index 3799  Address 0x803e7287 */

void unnamed_function_3799
               (undefined4 *param1,undefined8 *param2,undefined4 param3,int param4,
               undefined8 *param5)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *param1_00;
  undefined8 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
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
  int iStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  uint *puStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  if (param4 == 0) {
    unnamed_function_3795(&pcStack_8,param2,param3);
  }
  else {
    unnamed_function_3788(&pcStack_8,param2,param3);
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_30 = *(int *)(param2 + 1);
    uStack_38 = *param2;
  }
  uStack_2c = *param5;
  uStack_24 = *(undefined4 *)(param5 + 1);
  puStack_20 = *(uint **)((int)param5 + 0xc);
  if (*puStack_20 != 0) {
    uVar4 = (**(code **)((ulonglong)*puStack_20 * 4))((int)uStack_2c);
    uStack_2c = CONCAT44(uStack_2c._4_4_,uVar4);
  }
  puStack_c = (uint *)0x18f618;
  uStack_10 = 0x12a0;
  puStack_18 = (undefined8 *)export::_Znwm(0x1c);
  if (iStack_30 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puStack_18,(undefined4)uStack_38,uStack_38._4_4_);
  }
  else {
    *(int *)(puStack_18 + 1) = iStack_30;
    *puStack_18 = uStack_38;
  }
  *(undefined8 *)((int)puStack_18 + 0xc) = uStack_2c;
  *(undefined4 *)((int)puStack_18 + 0x14) = uStack_24;
  *(uint **)(puStack_18 + 3) = puStack_20;
  if (puStack_20[1] != 0) {
    uStack_24 = 0;
    puStack_20 = (uint *)0x1743cc;
  }
  puVar5 = (undefined4 *)export::_Znwm(0x80);
  puVar1 = puStack_c;
  uVar4 = uStack_10;
  *puVar5 = 0x18f474;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar8 = puVar5 + 4;
  memory_fill(0,0x70,0,puVar8);
  *(undefined1 *)(puVar5 + 6) = 1;
  memory_fill(0,0x60,0,puVar5 + 7);
  puVar5[1] = puVar5[1] + 1;
  param1[1] = puVar5;
  *param1 = puVar8;
  puVar7 = puStack_18;
  if (*puStack_c != 0) {
    puVar7 = (undefined8 *)(**(code **)((ulonglong)*puStack_c * 4))(puStack_18);
  }
  iVar3 = 0x18f5c8;
  iStack_54 = 0x18f5c8;
  uStack_58 = 0x12a3;
  puStack_60 = (undefined4 *)export::_Znwm(0x18);
  pcVar2 = pcStack_8;
  puStack_60[3] = uStack_14;
  puStack_60[2] = puVar7;
  puStack_60[1] = puVar5;
  *puStack_60 = puVar8;
  puStack_60[5] = puVar1;
  puStack_60[4] = uVar4;
  uVar9 = puVar1[1];
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      unnamed_function_3802(puStack_60,pcStack_8 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x58) == *(int *)(pcStack_8 + 0x5c)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x54,&puStack_60);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcStack_8 + 0x54) + *(int *)(pcStack_8 + 0x58) * 0x10);
      *puVar6 = CONCAT44(uStack_5c,puStack_60);
      *(undefined4 *)(puVar6 + 1) = uStack_58;
      *(int *)((int)puVar6 + 0xc) = iStack_54;
      if (*(int *)(iStack_54 + 4) != 0) {
        uStack_58 = 0;
        iStack_54 = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar2 + 0x58) = (int)puVar6 - *(int *)(pcVar2 + 0x54) >> 4;
    iVar3 = iStack_54;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_60);
  }
  puVar10 = (uint *)0x1743cc;
  if (uVar9 == 0) {
    puVar10 = puVar1;
  }
  if (puVar10[1] != 0) {
    (**(code **)((ulonglong)puVar10[1] * 4))(puVar7);
  }
  puVar5[1] = puVar5[1] + 1;
  iVar3 = 0x18f5d8;
  iStack_64 = 0x18f5d8;
  uStack_68 = 0x12a4;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar5;
  *param1_00 = puVar8;
  puStack_70 = param1_00;
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      if (pcStack_8[0x53] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_50,*(undefined4 *)(pcStack_8 + 0x48),*(undefined4 *)(pcStack_8 + 0x4c));
      }
      else {
        iStack_48 = *(int *)(pcStack_8 + 0x50);
        uStack_50 = *(undefined8 *)(pcStack_8 + 0x48);
      }
      unnamed_function_3794(param1_00,&uStack_50);
      if (iStack_48 < 0) {
        unnamed_function_14769((undefined4)uStack_50);
      }
    }
  }
  else {
    if (*(int *)(pcStack_8 + 100) == *(int *)(pcStack_8 + 0x68)) {
      puVar7 = (undefined8 *)unnamed_function_180(pcStack_8 + 0x60,&puStack_70);
    }
    else {
      puVar7 = (undefined8 *)(*(int *)(pcStack_8 + 0x60) + *(int *)(pcStack_8 + 100) * 0x10);
      *(undefined4 *)((int)puVar7 + 0xc) = 0x18f5d8;
      *puVar7 = CONCAT44(uStack_6c,param1_00);
      *(undefined4 *)(puVar7 + 1) = 0x12a4;
      iStack_64 = 0x1743cc;
      uStack_68 = 0;
      puVar7 = puVar7 + 2;
    }
    *(int *)(pcStack_8 + 100) = (int)puVar7 - *(int *)(pcStack_8 + 0x60) >> 4;
    iVar3 = iStack_64;
  }
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(puStack_70);
  }
  if (puStack_c[1] != 0) {
    (**(code **)((ulonglong)puStack_c[1] * 4))(puStack_18);
  }
  if (puStack_20[1] != 0) {
    (**(code **)((ulonglong)puStack_20[1] * 4))((undefined4)uStack_2c);
  }
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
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


