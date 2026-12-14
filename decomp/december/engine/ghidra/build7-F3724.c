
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
      piVar6 = (int *)export::_Znwm(0x30);
      *(undefined1 (*) [16])(piVar6 + 8) = ZEXT816(0);
      piVar6[4] = 0;
      piVar6[5] = 0;
      *piVar6 = 0x18ad1c;
      piVar6[1] = 0;
      piVar6[2] = 0;
      *(double *)(piVar6 + 6) = param4;
      *(int **)((int)param1 + 4) = piVar6;
      piVar18 = piVar6 + 4;
      *(int **)param1 = piVar18;
      *(double *)(piVar6 + 8) = *(double *)(iVar8 + 0x18) / 0.10625;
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
      iVar5 = 0x18ad30;
      iStack_24 = 0x18ad30;
      uStack_28 = 0xa22;
      piVar9 = (int *)export::_Znwm(0x10);
      ppuVar2 = ppuStack_10;
      piVar9[2] = -0x66666666;
      piVar9[3] = 0x3fc99999;
      piVar9[1] = (int)piVar6;
      *piVar9 = (int)piVar18;
      iVar8 = iRam001dd8e4;
      piStack_30 = piVar9;
      if (*(char *)ppuStack_10 == '\x01') {
        if ((*(char *)((int)ppuStack_10 + 1) == '\0') && ((char)piVar6[10] == '\0')) {
          puVar16 = ppuStack_10[1];
          if (puVar16 == (undefined4 *)0x0) {
            *(undefined1 *)(piVar6 + 10) = 1;
          }
          else {
            iVar10 = iRam001dd8e4 + 1;
            *piVar18 = iRam001dd8e4;
            iRam001dd8e4 = iVar10;
            import::h::audio_start(iVar8,*puVar16,1,0.0,0.0,0.0,0.0,0.0,0.0,0.0);
            puVar16 = (undefined4 *)*piVar9;
            import::h::audio_gain
                      (*puVar16,0,*(double *)(puVar16 + 2) * *(double *)(puVar16 + 4),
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
          *(undefined4 *)((int)puVar7 + 0xc) = 0x18ad30;
          *puVar7 = CONCAT44(uStack_2c,piVar9);
          *(undefined4 *)(puVar7 + 1) = 0xa22;
          iStack_24 = 0x1743dc;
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

