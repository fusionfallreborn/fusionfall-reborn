
/* F13300   WASM index 13300  Address 0x80f6e630 */

void unnamed_function_13300(int *param1,undefined4 param2)

{
  if (*(int *)(*param1 + 0x140) != 0) {
    unnamed_function_578(*(int *)(*param1 + 0x140),param2);
  }
  return;
}



/* F13301   WASM index 13301  Address 0x80f6e649 */

void unnamed_function_13301(int *param1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 ***pppuVar4;
  double dVar5;
  double param3;
  int iVar6;
  int param1_00;
  int *piVar7;
  undefined4 **ppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 **ppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  uVar2 = uRam001d41ac;
  iVar6 = *param1;
  param1_00 = *(int *)(iVar6 + 0x140);
  if (param1_00 != 0) {
    uVar3 = unnamed_function_14745(uRam001d41ac);
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar3 < 0xb) {
      uStack_10 = CONCAT13((char)uVar3,(undefined3)uStack_10);
      pppuVar4 = &ppuStack_18;
    }
    else {
      pppuVar4 = (undefined4 ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_10 = (uVar3 & 0x7ffffff0) + 0x80000010;
      ppuStack_18 = pppuVar4;
      uStack_14 = uVar3;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,uVar2,pppuVar4);
    }
    bVar1 = false;
    *(undefined1 *)(uVar3 + (int)pppuVar4) = 0;
    unnamed_function_13501(auStack_c,iVar6,&ppuStack_18);
    iVar6 = unnamed_function_13053(param1_00,auStack_c);
    if (iVar6 != 0) {
      bVar1 = *(int *)(*param1 + 0x218) != 0;
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
    if (uStack_10 < 0) {
      unnamed_function_14769(ppuStack_18);
    }
    if (bVar1) {
      piVar7 = *(int **)(*param1 + 0x218);
      dVar5 = export::_6ff06950();
      uVar2 = uRam001d41b0;
      iVar6 = *(int *)(*piVar7 + 0x160);
      if ((iVar6 != 0) && (0.15 < dVar5 - *(double *)(piVar7 + 0x54))) {
        uVar3 = unnamed_function_14745(uRam001d41b0);
        if (0x7fffffee < uVar3) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar3 < 0xb) {
          uStack_24 = CONCAT13((char)uVar3,(undefined3)uStack_24);
          pppuVar4 = &ppuStack_2c;
        }
        else {
          pppuVar4 = (undefined4 ***)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
          uStack_24 = (uVar3 & 0x7ffffff0) + 0x80000010;
          ppuStack_2c = pppuVar4;
          uStack_28 = uVar3;
        }
        if (uVar3 != 0) {
          memory_copy(0,0,uVar3,uVar2,pppuVar4);
        }
        *(undefined1 *)(uVar3 + (int)pppuVar4) = 0;
        param3 = unnamed_function_13370(piVar7 + 2);
        unnamed_function_14028(iVar6,&ppuStack_2c,param3,0);
        if (uStack_24 < 0) {
          unnamed_function_14769(ppuStack_2c);
        }
      }
      *(double *)(piVar7 + 0x56) = dVar5;
    }
  }
  return;
}



/* F13302   WASM index 13302  Address 0x80f6e85d */

void unnamed_function_13302(undefined1 (*param1) [16],int *param2)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  char *pcVar3;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar2 = *(int **)*param2;
  if (((piVar2 == (int *)0x0) || (pcVar3 = (char *)((int *)*param2)[1], pcVar3 == (char *)0x0)) ||
     (*pcVar3 == '\0')) {
    param1[1][8] = 0;
    (*param1)[0] = 0;
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    pauVar1 = (undefined1 (*) [16])
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0xc) * 4))(piVar2,auStack_18);
    param1[1][8] = 1;
    *(undefined8 *)param1[1] = *(undefined8 *)pauVar1[1];
    *param1 = *pauVar1;
  }
  return;
}



/* F13303   WASM index 13303  Address 0x80f6e8fc */

undefined8 * unnamed_function_13303(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *param1_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 uVar15;
  
  iVar14 = 0;
  uVar5 = param1[1];
  uVar6 = uVar5 + 1;
  if (0xaaaaaaa < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar6) {
    uVar11 = uVar6;
  }
  uVar6 = 0xaaaaaaa;
  if ((uint)param1[2] < 0x5555555) {
    uVar6 = uVar11;
  }
  if (uVar6 < 0xaaaaaab) {
    iVar3 = export::_Znwm(uVar6 * 0x18);
    puVar7 = (undefined8 *)(iVar3 + uVar5 * 0x18);
    uVar15 = *param2;
    *puVar7 = uVar15;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param2 + 1);
    puVar12 = *(uint **)((int)param2 + 0xc);
    *(uint **)((int)puVar7 + 0xc) = puVar12;
    uVar11 = *puVar12;
    if (uVar11 != 0) {
      uVar4 = (**(code **)((ulonglong)uVar11 * 4))((int)uVar15);
      *(undefined4 *)puVar7 = uVar4;
      uVar5 = param1[1];
    }
    puVar7[2] = param2[2];
    param1_00 = (undefined8 *)*param1;
    puVar8 = puVar7 + uVar5 * -3;
    if (uVar5 != 0) {
      uVar11 = uVar5 * 0x18 - 0x18;
      puVar1 = param1_00;
      puVar2 = puVar8;
      if ((uVar11 / 0x18 & 1) == 0) {
        *puVar8 = *param1_00;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param1_00 + 1);
        iVar3 = *(int *)((int)param1_00 + 0xc);
        *(int *)((int)puVar8 + 0xc) = iVar3;
        if (*(int *)(iVar3 + 4) != 0) {
          *(undefined4 *)(param1_00 + 1) = 0;
          *(undefined4 *)((int)param1_00 + 0xc) = 0x1743cc;
        }
        puVar8[2] = param1_00[2];
        puVar1 = param1_00 + 3;
        puVar2 = puVar8 + 3;
      }
      puVar9 = param1_00 + uVar5 * 3;
      if (0x17 < uVar11) {
        do {
          puVar10 = (undefined8 *)((int)puVar2 + iVar14);
          puVar13 = (undefined8 *)((int)puVar1 + iVar14);
          *puVar10 = *puVar13;
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar13 + 1);
          iVar3 = *(int *)((int)puVar13 + 0xc);
          *(int *)((int)puVar10 + 0xc) = iVar3;
          if (*(int *)(iVar3 + 4) != 0) {
            *(undefined4 *)(puVar13 + 1) = 0;
            *(int *)((int)puVar13 + 0xc) = 0x1743cc;
          }
          puVar10[2] = puVar13[2];
          puVar10[3] = puVar13[3];
          *(undefined4 *)(puVar10 + 4) = *(undefined4 *)(puVar13 + 4);
          iVar3 = *(int *)((int)puVar13 + 0x24);
          *(int *)((int)puVar10 + 0x24) = iVar3;
          if (*(int *)(iVar3 + 4) != 0) {
            *(undefined4 *)(puVar13 + 4) = 0;
            *(int *)((int)puVar13 + 0x24) = 0x1743cc;
          }
          puVar10[5] = puVar13[5];
          iVar14 = iVar14 + 0x30;
        } while ((undefined8 *)((int)puVar1 + iVar14) != puVar9);
      }
      if ((uVar5 & 1) != 0) {
        uVar11 = *(uint *)(*(int *)((int)param1_00 + 0xc) + 4);
        if (uVar11 != 0) {
          (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)param1_00);
        }
        param1_00 = param1_00 + 3;
      }
      if ((uVar5 & 0x1fffffff) != 1) {
        do {
          uVar11 = *(uint *)(*(int *)((int)param1_00 + 0xc) + 4);
          if (uVar11 != 0) {
            (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)param1_00);
          }
          uVar11 = *(uint *)(*(int *)((int)param1_00 + 0x24) + 4);
          if (uVar11 != 0) {
            (**(code **)((ulonglong)uVar11 * 4))(*(undefined4 *)(param1_00 + 3));
          }
          param1_00 = param1_00 + 6;
        } while (param1_00 != puVar9);
      }
      param1_00 = (undefined8 *)*param1;
    }
    *param1 = (int)puVar8;
    param1[2] = uVar6;
    param1[1] = (int)(uVar5 * 0x18 + 0x18) / 0x18;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar7 + 3;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F13304   WASM index 13304  Address 0x80f6ebc8 */

void unnamed_function_13304(undefined1 (*param1) [16],int *param2,int param3)

{
  int iVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  char *pcVar4;
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  piVar3 = *(int **)*param2;
  if (((piVar3 == (int *)0x0) || (pcVar4 = (char *)((int *)*param2)[1], pcVar4 == (char *)0x0)) ||
     (*pcVar4 == '\0')) {
    param1[1][8] = 0;
    (*param1)[0] = 0;
  }
  else {
    uStack_8 = 0;
    auStack_18 = ZEXT816(0);
    if (param3 == 0) {
      pauVar2 = (undefined1 (*) [16])
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0xc) * 4))(piVar3,auStack_18);
      param1[1][8] = 1;
      *(undefined8 *)param1[1] = *(undefined8 *)pauVar2[1];
      *param1 = *pauVar2;
    }
    else {
      iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,param3,auStack_18);
      if (iVar1 == 0) {
        param1[1][8] = 0;
        (*param1)[0] = 0;
      }
      else {
        *(undefined8 *)param1[1] = uStack_8;
        *param1 = auStack_18;
        param1[1][8] = 1;
      }
    }
  }
  return;
}



/* F13305   WASM index 13305  Address 0x80f6ecb4 */

void unnamed_function_13305(undefined4 *param1,undefined4 param2,undefined4 param3,double param4)

{
  int *piVar1;
  int iVar2;
  undefined4 param1_00;
  undefined8 uStack_c;
  int *piStack_4;
  
  param1_00 = *param1;
  iVar2 = unnamed_function_13353(param1_00);
  if (iVar2 == 0) {
    iVar2 = unnamed_function_13354(param1_00);
    if (iVar2 != 0) {
      unnamed_function_14065(iVar2,param2);
    }
  }
  else {
    piStack_4 = (int *)0x0;
    uStack_c = 1;
    unnamed_function_13935(iVar2,param2,param3,&uStack_c,param4);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13306   WASM index 13306  Address 0x80f6ed5e */

uint unnamed_function_13306(undefined4 *param1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = unnamed_function_13353(*param1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(byte *)(iVar1 + 0x299);
  }
  return uVar2 & 1;
}



/* F13307   WASM index 13307  Address 0x80f6ed7b */

void unnamed_function_13307(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  double dVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double param1_00;
  
  piVar2 = (int *)*param2;
  pauVar3 = (undefined1 (*) [16])piVar2[4];
  if (pauVar3[1][8] == '\0') {
    iVar4 = *(int *)(*piVar2 + 0x138);
    dVar5 = *(double *)(iVar4 + 0x30);
    dVar6 = *(double *)(iVar4 + 0x40);
    dVar7 = *(double *)(piVar2 + 2);
    param1_00 = *(double *)(*piVar2 + 0xa0);
    *(double *)(*pauVar3 + 8) = *(double *)(iVar4 + 0x38) + 1.0;
    dVar1 = unnamed_function_14698(param1_00);
    *(double *)pauVar3[1] = dVar6 + dVar7 * dVar1;
    dVar1 = unnamed_function_14710(param1_00);
    *(double *)*pauVar3 = dVar5 + dVar7 * dVar1;
    pauVar3[1][8] = 1;
    pauVar3 = (undefined1 (*) [16])piVar2[4];
  }
  param1[1][8] = 1;
  *(undefined8 *)param1[1] = *(undefined8 *)pauVar3[1];
  *param1 = *pauVar3;
  return;
}



/* F13308   WASM index 13308  Address 0x80f6ee1d */

void unnamed_function_13308(int param1,uint param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param2 != *(byte *)(param1 + 0xa0)) {
    *(char *)(param1 + 0xa0) = (char)param2;
    iVar2 = *(int *)(param1 + 0x88);
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x8c) != 0) {
      iVar4 = *(int *)(param1 + 0x8c) * 0xc;
      do {
        piVar1 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x88);
    }
    *(int *)(param1 + 0x8c) = (iVar2 - iVar4) / 0xc;
    iVar2 = *(int *)(param1 + 0x94);
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x98) != 0) {
      iVar4 = *(int *)(param1 + 0x98) * 0xc;
      do {
        piVar1 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x94);
    }
    *(int *)(param1 + 0x98) = (iVar2 - iVar4) / 0xc;
    iVar2 = *(int *)(param1 + 0xb0);
    iVar4 = iVar2;
    if (*(int *)(param1 + 0xb4) != 0) {
      iVar4 = *(int *)(param1 + 0xb4) * 0xc;
      do {
        piVar1 = *(int **)(iVar4 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar3 = piVar1[2];
          if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0xb0);
    }
    *(undefined8 *)(param1 + 0xd8) = 0;
    piVar1 = *(int **)(param1 + 0xe0);
    *(undefined4 *)(param1 + 0xe0) = 0;
    *(int *)(param1 + 0xb4) = (iVar2 - iVar4) / 0xc;
    if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    *(undefined8 *)(param1 + 0xa8) = 0x3ff0000000000000;
  }
  return;
}



/* F13309   WASM index 13309  Address 0x80f6f07c */

void unnamed_function_13309(int *param1)

{
  undefined4 param2;
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [20];
  int *piStack_8;
  char cStack_4;
  
  piVar1 = (int *)*param1;
  iVar2 = *(int *)(*piVar1 + 0x23c);
  if (iVar2 != 0) {
    if (((piVar1[1] == 0) || ((char *)piVar1[2] == (char *)0x0)) || (*(char *)piVar1[2] != '\x01'))
    {
      cStack_4 = '\0';
      auStack_1c[0] = 0;
    }
    else {
      param2 = unnamed_function_13354(piVar1 + 1);
      unnamed_function_13557(auStack_1c,param2);
    }
    unnamed_function_13558(iVar2,auStack_1c,piVar1[4],*(double *)(piVar1 + 6));
    if (((cStack_4 == '\x01') && (piStack_8 != (int *)0x0)) &&
       (iVar2 = piStack_8[1], piStack_8[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar2 = piStack_8[2];
      if ((iVar2 == 0) || (piStack_8[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
  }
  return;
}



/* F13310   WASM index 13310  Address 0x80f6f15a */

uint unnamed_function_13310(int *param1,int param2)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = (int)*(char *)(param2 + 0x43);
  iVar1 = *(int *)(param2 + 0x3c);
  if (-1 < iVar4) {
    iVar1 = iVar4;
  }
  if (iVar1 == 3) {
    psVar2 = *(short **)(param2 + 0x38);
    if (-1 < iVar4) {
      psVar2 = (short *)(param2 + 0x38);
    }
    if (*psVar2 == 0x776f && (char)psVar2[1] == 'n') {
      iVar4 = (int)*(char *)(param2 + 0x57);
      iVar1 = *(int *)(param2 + 0x50);
      if (-1 < iVar4) {
        iVar1 = iVar4;
      }
      if (iVar1 == 2) {
        psVar2 = *(short **)(param2 + 0x4c);
        if (-1 < iVar4) {
          psVar2 = (short *)(param2 + 0x4c);
        }
        if ((*psVar2 == 0x6370) && ((*(byte *)(param2 + 0x44) & 1) != 0)) {
          uVar3 = (uint)(*(int *)(param2 + 0x48) == *param1);
        }
      }
    }
  }
  return uVar3;
}



/* F13311   WASM index 13311  Address 0x80f6f1ee */

undefined8 * unnamed_function_13311(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  double dVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 3;
  uStack_8 = 0x153fd3;
  iVar12 = *param1;
  uStack_28 = 0x300153fd3;
  uVar5 = unnamed_function_7014(param2,&uStack_28);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  uVar7 = unnamed_function_5280(dVar10);
  uStack_c = 3;
  uStack_10 = 0x150a5c;
  uStack_30 = 0x300150a5c;
  uVar5 = unnamed_function_7014(param2,&uStack_30);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar10 = unnamed_function_5753(uVar5);
  }
  else {
    lVar11 = unnamed_function_5751(uVar5);
    dVar10 = (double)lVar11;
  }
  iVar6 = unnamed_function_5280(dVar10);
  uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
  if (iVar6 == 4) {
    puVar8 = (undefined8 *)0x0;
    iVar6 = *(int *)(*param1 + 0x188);
    if (((iVar6 != 0) && (uVar13 = *(uint *)(iVar6 + 0x14), uVar13 != 0)) &&
       (*(int *)(iVar6 + 0x1c) != 0)) {
      uVar16 = uVar13 - 1 & uVar7;
      uVar19 = popcnt(uVar13);
      if ((1 < uVar19) && (uVar16 = uVar7, uVar13 <= uVar7)) {
        uVar16 = uVar7 % uVar13;
      }
      piVar14 = *(int **)(*(int *)(iVar6 + 0x10) + uVar16 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        do {
          uVar17 = piVar14[1];
          if (uVar7 == uVar17) {
            if (piVar14[2] == uVar7) {
              iVar6 = *(int *)(*(int *)(iVar6 + 4) + piVar14[3] * 8 + 4);
              if (iVar6 == 0) {
                return (undefined8 *)0;
              }
              unnamed_function_13351(&uStack_1c,iVar6);
              puVar8 = (undefined8 *)export::_Znwm(0x78);
              piVar14 = piStack_14;
              uVar15 = uStack_18;
              uVar18 = uStack_1c;
              memory_fill(0,0x58,0,puVar8 + 3);
              *(undefined4 *)((int)puVar8 + 0x74) = 0x1743cc;
              *(undefined4 *)(puVar8 + 0xe) = 0x3041;
              *(undefined4 *)((int)puVar8 + 100) = 0x1743cc;
              *(undefined4 *)(puVar8 + 0xc) = 0x5a6;
              *(undefined4 *)((int)puVar8 + 0x54) = 0x1743cc;
              *(undefined4 *)(puVar8 + 10) = 0x8a4;
              *(undefined4 *)((int)puVar8 + 0x44) = 0x1743cc;
              *(undefined4 *)(puVar8 + 8) = 0x1d5;
              *(undefined4 *)((int)puVar8 + 0x34) = 0x1743cc;
              *(undefined4 *)(puVar8 + 6) = 0x15db;
              iVar6 = *(int *)(iVar6 + 0x4c);
              *puVar8 = *(undefined8 *)(iVar6 + 0x30);
              *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(iVar6 + 0x38);
              if (piStack_14 != (int *)0x0) {
                piStack_14[1] = piStack_14[1] + 1;
              }
              puVar9 = (undefined4 *)export::_Znwm(0xc);
              piVar2 = piStack_14;
              uVar1 = uStack_18;
              puVar9[2] = piVar14;
              puVar9[1] = uVar15;
              *puVar9 = uVar18;
              *(undefined4 *)((int)puVar8 + 0x24) = 0x1d507c;
              *(undefined4 *)(puVar8 + 4) = 0x3584;
              *(undefined4 **)(puVar8 + 3) = puVar9;
              if (piStack_14 != (int *)0x0) {
                piStack_14[1] = piStack_14[1] + 1;
              }
              puVar9 = (undefined4 *)export::_Znwm(0xc);
              piVar14 = piStack_14;
              uVar15 = uStack_18;
              puVar9[2] = piVar2;
              puVar9[1] = uVar1;
              *puVar9 = uVar18;
              *(undefined4 *)((int)puVar8 + 0x34) = 0x1d508c;
              *(undefined4 *)(puVar8 + 6) = 0x3585;
              *(undefined4 *)((int)puVar8 + 0x44) = 0x1d509c;
              *(undefined4 *)(puVar8 + 8) = 0x3586;
              *(undefined4 **)(puVar8 + 5) = puVar9;
              *(uint *)((int)puVar8 + 0x3c) = uVar7;
              *(int *)(puVar8 + 7) = iVar12;
              if (piStack_14 != (int *)0x0) {
                piStack_14[1] = piStack_14[1] + 1;
              }
              puVar9 = (undefined4 *)export::_Znwm(0xc);
              puVar9[2] = piVar14;
              puVar9[1] = uVar15;
              *puVar9 = uVar18;
              *(undefined4 *)(puVar8 + 10) = 0x3587;
              iVar6 = *(int *)((int)puVar8 + 0x54);
              *(undefined4 *)((int)puVar8 + 0x54) = 0x1d50ac;
              uVar15 = *(undefined4 *)(puVar8 + 9);
              *(undefined4 **)(puVar8 + 9) = puVar9;
              uVar7 = *(uint *)(iVar6 + 4);
              if (uVar7 != 0) {
                uVar4 = CONCAT44(uVar5,uVar15);
                (**(code **)((ulonglong)uVar7 * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                uVar18 = uStack_1c;
              }
              piVar14 = piStack_14;
              if (piStack_14 != (int *)0x0) {
                piStack_14[1] = piStack_14[1] + 1;
              }
              puVar9 = (undefined4 *)export::_Znwm(0xc);
              puVar9[2] = piVar14;
              puVar9[1] = uStack_18;
              *puVar9 = uVar18;
              *(undefined4 *)(puVar8 + 0xc) = 0x3588;
              iVar6 = *(int *)((int)puVar8 + 100);
              *(undefined4 *)((int)puVar8 + 100) = 0x1d50bc;
              uVar18 = *(undefined4 *)(puVar8 + 0xb);
              *(undefined4 **)(puVar8 + 0xb) = puVar9;
              uVar7 = *(uint *)(iVar6 + 4);
              if (uVar7 != 0) {
                uVar4 = CONCAT44(uVar5,uVar18);
                (**(code **)((ulonglong)uVar7 * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
              }
              if (piStack_14 == (int *)0x0) {
                return puVar8;
              }
              iVar6 = piStack_14[1];
              piStack_14[1] = iVar6 + -1;
              if (iVar6 != 0) {
                return puVar8;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14));
              iVar6 = piStack_14[2];
              if ((iVar6 != 0) && (piStack_14[2] = iVar6 + -1, iVar6 != 0)) {
                return puVar8;
              }
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              return puVar8;
            }
          }
          else {
            if (uVar19 < 2) {
              uVar17 = uVar17 & uVar13 - 1;
            }
            else if (uVar13 <= uVar17) {
              uVar17 = uVar17 % uVar13;
            }
            if (uVar17 != uVar16) {
              return (undefined8 *)0;
            }
          }
          piVar14 = (int *)*piVar14;
        } while (piVar14 != (int *)0x0);
      }
    }
  }
  else {
    iVar6 = *(int *)(*param1 + 0x264);
    if (iVar6 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      dVar10 = *(double *)(iVar6 + 0x28);
      uVar13 = unnamed_function_5280(dVar10);
      uVar5 = (undefined4)((ulonglong)dVar10 >> 0x20);
    }
    if (uVar13 == uVar7) {
      puVar8 = (undefined8 *)export::_Znwm(0x78);
      memory_fill(0,0x58,0,puVar8 + 3);
      *(undefined4 *)((int)puVar8 + 0x54) = 0x1743cc;
      *(undefined4 *)(puVar8 + 10) = 0x8a4;
      *(undefined4 *)((int)puVar8 + 0x24) = 0x1d50cc;
      *(undefined4 *)(puVar8 + 4) = 0x3589;
      *(undefined4 *)((int)puVar8 + 0x34) = 0x1d50ec;
      *(undefined4 *)(puVar8 + 6) = 0x358a;
      *(int *)(puVar8 + 3) = iVar12;
      *(undefined4 *)((int)puVar8 + 100) = 0x1d510c;
      *(undefined4 *)(puVar8 + 0xc) = 0x358b;
      *(undefined4 *)((int)puVar8 + 0x44) = 0x1d50fc;
      *(undefined4 *)(puVar8 + 8) = 0x358c;
      *(int *)(puVar8 + 5) = iVar12;
      *(undefined4 *)((int)puVar8 + 0x74) = 0x1d511c;
      *(undefined4 *)(puVar8 + 0xe) = 0x358d;
      *(int *)(puVar8 + 0xb) = iVar12;
      iVar6 = *(int *)(*param1 + 0x138);
      *puVar8 = *(undefined8 *)(iVar6 + 0x30);
      *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(iVar6 + 0x38);
      *(int *)(puVar8 + 0xd) = iVar12;
    }
    else {
      puVar8 = (undefined8 *)0x0;
      puVar3 = (undefined8 *)0x0;
      iVar6 = *(int *)(*param1 + 0x180);
      if (((iVar6 != 0) && (uVar13 = *(uint *)(iVar6 + 0x14), puVar8 = puVar3, uVar13 != 0)) &&
         (*(int *)(iVar6 + 0x1c) != 0)) {
        uVar16 = uVar13 - 1 & uVar7;
        uVar19 = popcnt(uVar13);
        if ((1 < uVar19) && (uVar16 = uVar7, uVar13 <= uVar7)) {
          uVar16 = uVar7 % uVar13;
        }
        piVar14 = *(int **)(*(int *)(iVar6 + 0x10) + uVar16 * 4);
        if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
          do {
            uVar17 = piVar14[1];
            if (uVar7 == uVar17) {
              if (piVar14[2] == uVar7) {
                iVar6 = *(int *)(*(int *)(iVar6 + 4) + piVar14[3] * 8 + 4);
                if (iVar6 == 0) {
                  return (undefined8 *)0;
                }
                unnamed_function_13352(&uStack_1c,iVar6);
                puVar8 = (undefined8 *)export::_Znwm(0x78);
                piVar14 = piStack_14;
                uVar18 = uStack_18;
                memory_fill(0,0x58,0,puVar8 + 3);
                *(undefined4 *)((int)puVar8 + 0x74) = 0x1743cc;
                *(undefined4 *)(puVar8 + 0xe) = 0x3041;
                *(undefined4 *)((int)puVar8 + 100) = 0x1743cc;
                *(undefined4 *)(puVar8 + 0xc) = 0x5a6;
                *(undefined4 *)((int)puVar8 + 0x54) = 0x1743cc;
                *(undefined4 *)(puVar8 + 10) = 0x8a4;
                *(undefined4 *)((int)puVar8 + 0x44) = 0x1743cc;
                *(undefined4 *)(puVar8 + 8) = 0x1d5;
                *(undefined4 *)((int)puVar8 + 0x34) = 0x1743cc;
                *(undefined4 *)(puVar8 + 6) = 0x15db;
                iVar6 = *(int *)(iVar6 + 0x40);
                *puVar8 = *(undefined8 *)(iVar6 + 0x30);
                *(undefined1 (*) [16])(puVar8 + 1) = *(undefined1 (*) [16])(iVar6 + 0x38);
                if (piStack_14 != (int *)0x0) {
                  piStack_14[1] = piStack_14[1] + 1;
                }
                puVar9 = (undefined4 *)export::_Znwm(0xc);
                piVar2 = piStack_14;
                uVar15 = uStack_18;
                puVar9[2] = piVar14;
                puVar9[1] = uVar18;
                *puVar9 = uStack_1c;
                *(undefined4 *)((int)puVar8 + 0x24) = 0x1d512c;
                *(undefined4 *)(puVar8 + 4) = 0x358e;
                *(undefined4 **)(puVar8 + 3) = puVar9;
                if (piStack_14 != (int *)0x0) {
                  piStack_14[1] = piStack_14[1] + 1;
                }
                puVar9 = (undefined4 *)export::_Znwm(0xc);
                piVar14 = piStack_14;
                puVar9[2] = piVar2;
                puVar9[1] = uVar15;
                *puVar9 = uStack_1c;
                *(undefined4 *)((int)puVar8 + 0x34) = 0x1d513c;
                *(undefined4 *)(puVar8 + 6) = 0x358f;
                *(undefined4 **)(puVar8 + 5) = puVar9;
                if (piStack_14 != (int *)0x0) {
                  piStack_14[1] = piStack_14[1] + 1;
                }
                puVar9 = (undefined4 *)export::_Znwm(0xc);
                puVar9[2] = piVar14;
                puVar9[1] = uStack_18;
                *puVar9 = uStack_1c;
                *(undefined4 *)(puVar8 + 8) = 0x3590;
                iVar6 = *(int *)((int)puVar8 + 0x44);
                *(undefined4 *)((int)puVar8 + 0x44) = 0x1d514c;
                uVar18 = *(undefined4 *)(puVar8 + 7);
                *(undefined4 **)(puVar8 + 7) = puVar9;
                uVar13 = *(uint *)(iVar6 + 4);
                if (uVar13 != 0) {
                  uVar4 = CONCAT44(uVar5,uVar18);
                  (**(code **)((ulonglong)uVar13 * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                }
                *(undefined4 *)(puVar8 + 0xc) = 0x3591;
                *(uint *)((int)puVar8 + 0x5c) = uVar7;
                iVar6 = *(int *)((int)puVar8 + 100);
                *(undefined4 *)((int)puVar8 + 100) = 0x1d515c;
                uVar18 = *(undefined4 *)(puVar8 + 0xb);
                *(int *)(puVar8 + 0xb) = iVar12;
                uVar7 = *(uint *)(iVar6 + 4);
                if (uVar7 != 0) {
                  uVar4 = CONCAT44(uVar5,uVar18);
                  (**(code **)((ulonglong)uVar7 * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                }
                if (piStack_14 == (int *)0x0) {
                  return puVar8;
                }
                iVar6 = piStack_14[1];
                piStack_14[1] = iVar6 + -1;
                if (iVar6 != 0) {
                  return puVar8;
                }
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar5,piStack_14))
                ;
                iVar6 = piStack_14[2];
                if ((iVar6 != 0) && (piStack_14[2] = iVar6 + -1, iVar6 != 0)) {
                  return puVar8;
                }
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
                return puVar8;
              }
            }
            else {
              if (uVar19 < 2) {
                uVar17 = uVar17 & uVar13 - 1;
              }
              else if (uVar13 <= uVar17) {
                uVar17 = uVar17 % uVar13;
              }
              if (uVar17 != uVar16) {
                return (undefined8 *)0;
              }
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
  }
  return puVar8;
}



/* F13312   WASM index 13312  Address 0x80f6fa02 */

void unnamed_function_13312(int *param1)

{
  int *piVar1;
  
  piVar1 = (int *)*param1;
  (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x70) * 4))(*piVar1 + 0x68,piVar1[2],piVar1[3]);
  return;
}



/* F13313   WASM index 13313  Address 0x80f6fa29 */

void unnamed_function_13313(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  (**(code **)((ulonglong)*(uint *)(*(int *)*param2 + 0x20) * 4))
            (param1,*(int *)*param2 + 0x18,param3);
  return;
}



/* F13314   WASM index 13314  Address 0x80f6fa45 */

void unnamed_function_13314(undefined8 *param1,int *param2)

{
  int iVar1;
  int *param1_00;
  
  param1_00 = (int *)*param2;
  if ((((*param1_00 == 0) || ((char *)param1_00[1] == (char *)0x0)) ||
      (*(char *)param1_00[1] != '\x01')) ||
     ((iVar1 = unnamed_function_13354(param1_00), iVar1 == 0 ||
      (iVar1 = *(int *)(iVar1 + 0x68), iVar1 == 0)))) {
    *param1 = 0;
  }
  else {
    *(undefined4 *)param1 = *(undefined4 *)(iVar1 + 0x344);
    iVar1 = *(int *)(iVar1 + 0x348);
    *(int *)((int)param1 + 4) = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
      return;
    }
  }
  return;
}



/* F13315   WASM index 13315  Address 0x80f6fab7 */

void unnamed_function_13315(int *param1,undefined4 param2)

{
  int iVar1;
  int *param1_00;
  
  param1_00 = (int *)*param1;
  if ((((*param1_00 != 0) && ((char *)param1_00[1] != (char *)0x0)) &&
      (*(char *)param1_00[1] == '\x01')) &&
     ((iVar1 = unnamed_function_13354(param1_00), iVar1 != 0 && (*(int *)(iVar1 + 0x68) != 0)))) {
    unnamed_function_578(*(int *)(iVar1 + 0x68),param2);
  }
  return;
}



/* F13316   WASM index 13316  Address 0x80f6fafb */

void unnamed_function_13316(int *param1,undefined4 param2,undefined4 param3,double param4)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  (**(code **)((ulonglong)*(uint *)(iVar1 + 0x30) * 4))(iVar1 + 0x28,((int *)*param1)[2]);
  return;
}



/* F13317   WASM index 13317  Address 0x80f6fb1b */

void unnamed_function_13317(undefined4 *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_c;
  int *piStack_4;
  
  iVar2 = unnamed_function_13353(*param1);
  if (iVar2 != 0) {
    piStack_4 = (int *)0x0;
    uStack_c = 1;
    unnamed_function_13935(iVar2,param2,0,&uStack_c,0.0);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13318   WASM index 13318  Address 0x80f6fbb7 */

void unnamed_function_13318(int *param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  int param1_01;
  int param2_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  param1_01 = *(int *)(*param1 + 0x188);
  if (param1_01 != 0) {
    uStack_4 = 3;
    uStack_8 = 0x1516b8;
    param2_00 = param1[1];
    uStack_10 = 0x3001516b8;
    uVar1 = unnamed_function_7014(param2,&uStack_10);
    iVar2 = unnamed_function_5749(uVar1);
    if (iVar2 == 0) {
      param1_00 = unnamed_function_5753(uVar1);
    }
    else {
      lVar3 = unnamed_function_5751(uVar1);
      param1_00 = (double)lVar3;
    }
    uVar1 = unnamed_function_5280(param1_00);
    unnamed_function_13894(param1_01,param2_00,uVar1);
  }
  return;
}



/* F13319   WASM index 13319  Address 0x80f6fc26 */

void unnamed_function_13319(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  undefined8 uStack_c;
  int *piStack_4;
  
  iVar2 = unnamed_function_13353(*param1);
  if (iVar2 != 0) {
    piStack_4 = (int *)0x0;
    uStack_c = 1;
    unnamed_function_13936(iVar2,&uStack_c);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13320   WASM index 13320  Address 0x80f6fcb6 */

double unnamed_function_13320(undefined4 *param1)

{
  double dVar1;
  int iVar2;
  int iVar3;
  undefined4 param1_00;
  longlong lVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  dVar1 = -1.0;
  iVar2 = unnamed_function_13353(*param1);
  if (iVar2 != 0) {
    iVar3 = unnamed_function_5754(iVar2 + 0x18);
    if (iVar3 != 0) {
      uStack_4 = 5;
      uStack_8 = 0x143d1f;
      uStack_10 = 0x500143d1f;
      param1_00 = unnamed_function_7014(iVar2 + 0x18,&uStack_10);
      iVar2 = unnamed_function_5749(param1_00);
      if (iVar2 == 0) {
        dVar1 = unnamed_function_5753(param1_00);
      }
      else {
        lVar4 = unnamed_function_5751(param1_00);
        dVar1 = (double)lVar4;
      }
      iVar2 = unnamed_function_5280(dVar1);
      dVar1 = (double)iVar2;
    }
  }
  return dVar1;
}



/* F13321   WASM index 13321  Address 0x80f6fd38 */

void unnamed_function_13321(int *param1,undefined4 param2)

{
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iStack_2c = *param1;
  if (*(int *)(iStack_2c + 0x1c4) != 0) {
    iStack_20 = 0x1d50dc;
    uStack_24 = 0x3592;
    uStack_30 = *(undefined4 *)(iStack_2c + 0x140);
    uStack_18 = *(undefined8 *)(*(int *)(iStack_2c + 0x138) + 0x30);
    auStack_10 = *(undefined1 (*) [16])(*(int *)(iStack_2c + 0x138) + 0x38);
    unnamed_function_13455(*(int *)(iStack_2c + 0x1c4),&uStack_30,param2);
    if (*(uint *)(iStack_20 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_20 + 4) * 4))(iStack_2c);
    }
  }
  return;
}



/* F13322   WASM index 13322  Address 0x80f6fdc1 */

double unnamed_function_13322(int *param1)

{
  int iVar1;
  
  if (*(int *)(*param1 + 0x184) != 0) {
    iVar1 = unnamed_function_13804(*(int *)(*param1 + 0x184),0xffffff0000000000);
    return (double)iVar1;
  }
  return -1.0;
}



/* F13323   WASM index 13323  Address 0x80f6fdeb */

void unnamed_function_13323(int *param1,undefined4 param2,int param3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_1c [16];
  undefined8 uStack_c;
  char cStack_4;
  
  if (*(int *)(*param1 + 0x23c) != 0) {
    uStack_c = 0;
    auStack_1c = ZEXT816(0);
    cStack_4 = '\x01';
    unnamed_function_13558(*(int *)(*param1 + 0x23c),auStack_1c,param2,(double)param3);
    if (((cStack_4 == '\x01') && (piVar1 = uStack_c._4_4_, uStack_c._4_4_ != (int *)0x0)) &&
       (iVar2 = uStack_c._4_4_[1], uStack_c._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c._4_4_ + 8) * 4))(uStack_c._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F13324   WASM index 13324  Address 0x80f6fea4 */

void unnamed_function_13324(undefined4 *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = unnamed_function_13354(*param1);
  if (param1_00 != 0) {
    unnamed_function_14065(param1_00,param2);
  }
  return;
}



/* F13325   WASM index 13325  Address 0x80f6febb */

void unnamed_function_13325(undefined4 *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = unnamed_function_13354(*param1);
  if (param1_00 != 0) {
    unnamed_function_14073(param1_00,param2);
  }
  return;
}



/* F13326   WASM index 13326  Address 0x80f6fed2 */

double unnamed_function_13326(int *param1)

{
  int iVar1;
  
  if (*(int *)(*param1 + 0x184) != 0) {
    iVar1 = unnamed_function_13804(*(int *)(*param1 + 0x184),(longlong)param1[1]);
    return (double)iVar1;
  }
  return -1.0;
}



/* F13327   WASM index 13327  Address 0x80f6fefc */

void unnamed_function_13327
               (undefined4 *param1,undefined8 *param2,int *param3,int *param4,undefined4 *param5)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  
  iVar1 = param1[2];
  iVar2 = param1[1];
  puVar5 = (undefined8 *)*param3;
  puVar6 = (undefined8 *)((int)puVar5 + *param4 * 0xc);
  if (param2 != puVar6) {
    puVar7 = (undefined8 *)(iVar2 + iVar1 * 0xc);
    puVar5 = param2;
    do {
      *puVar7 = *puVar5;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar5 + 1);
      *(undefined4 *)((int)puVar5 + 4) = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar7 = (undefined8 *)((int)puVar7 + 0xc);
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
      puVar3 = param2;
    } while (puVar5 != puVar6);
    do {
      piVar8 = *(int **)(puVar3 + 1);
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
    } while (puVar3 != puVar6);
    puVar5 = (undefined8 *)*param3;
    iVar2 = param1[1];
    iVar1 = param1[2];
  }
  iVar9 = ((int)puVar6 - (int)param2) / 0xc;
  param1[2] = iVar1 + iVar9;
  iVar9 = *param4 - iVar9;
  *param4 = iVar9;
  puVar3 = (undefined8 *)(iVar2 + iVar9 * -0xc);
  puVar6 = puVar5;
  puVar7 = puVar3;
  if (param2 != puVar5) {
    do {
      *puVar7 = *puVar6;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar6 + 1);
      *(undefined4 *)((int)puVar6 + 4) = 0;
      *(undefined4 *)(puVar6 + 1) = 0;
      puVar7 = (undefined8 *)((int)puVar7 + 0xc);
      puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    } while (puVar6 != param2);
    do {
      piVar8 = *(int **)(puVar5 + 1);
      if ((piVar8 != (int *)0x0) && (iVar1 = piVar8[1], piVar8[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
        iVar1 = piVar8[2];
        if ((iVar1 == 0) || (piVar8[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      puVar5 = (undefined8 *)((int)puVar5 + 0xc);
    } while (puVar5 != param2);
    iVar9 = *param4;
  }
  param1[2] = iVar9 + param1[2];
  *param4 = 0;
  param1[1] = puVar3;
  iVar1 = param1[2];
  param1[2] = 0;
  param1[1] = *param3;
  *param4 = iVar1;
  *param3 = (int)puVar3;
  uVar4 = param1[3];
  param1[3] = *param5;
  *param1 = param1[1];
  *param5 = uVar4;
  return;
}



/* F13328   WASM index 13328  Address 0x80f70146 */

undefined1 (*) [16] unnamed_function_13328(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x38);
  *pauVar1 = *param1;
  iVar2 = *(int *)(*param1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  pauVar1[1] = param1[1];
  pauVar1[2] = param1[2];
  iVar2 = *(int *)(param1[2] + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  pauVar1[3][4] = param1[3][4];
  *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
  return pauVar1;
}



/* F13329   WASM index 13329  Address 0x80f701b9 */

void unnamed_function_13329(int param1)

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



/* F13330   WASM index 13330  Address 0x80f70272 */

undefined1 (*) [16] unnamed_function_13330(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x18);
  *pauVar1 = *param1;
  iVar2 = *(int *)(*param1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  pauVar1[1][4] = param1[1][4];
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  return pauVar1;
}



/* F13331   WASM index 13331  Address 0x80f702b6 */

void unnamed_function_13331(undefined8 *param1,undefined8 *param2,uint param3,undefined8 *param4)

{
  double dVar1;
  double dVar2;
  undefined4 *param1_00;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
      *(undefined4 *)((int)param1 + 4) = 0;
      *(undefined4 *)(param1 + 1) = 0;
    }
    else {
      if (param3 == 2) {
        param1_00 = (undefined4 *)((int)param2 + -0xc);
        dVar1 = unnamed_function_13356(param1_00);
        dVar2 = unnamed_function_13356(param1);
        if (dVar1 < dVar2) {
          *(undefined4 *)param4 = *param1_00;
          *(undefined8 *)((int)param4 + 4) = param2[-1];
          param2[-1] = 0;
          param4[2] = *(undefined8 *)((int)param1 + 4);
          *(undefined4 *)((int)param4 + 0xc) = *(undefined4 *)param1;
          *(undefined8 *)((int)param1 + 4) = 0;
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = 0;
        param4[2] = param2[-1];
        *(undefined4 *)((int)param4 + 0xc) = *param1_00;
        param2[-1] = 0;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
          *(undefined4 *)((int)param1 + 4) = 0;
          *(undefined4 *)(param1 + 1) = 0;
          puVar4 = param4;
          while (puVar11 = (undefined8 *)((int)param1 + 0xc), puVar11 != param2) {
            dVar1 = unnamed_function_13356(puVar11);
            dVar2 = unnamed_function_13356(puVar4);
            if (dVar1 < dVar2) {
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar4;
              uVar7 = *(undefined8 *)((int)puVar4 + 4);
              *(undefined8 *)((int)puVar4 + 4) = 0;
              puVar4[2] = uVar7;
              puVar8 = param4;
              iVar10 = iVar6;
              if (puVar4 != param4) {
                do {
                  dVar1 = unnamed_function_13356(puVar11);
                  puVar8 = (undefined8 *)((int)param4 + iVar10);
                  dVar2 = unnamed_function_13356((undefined4 *)((int)puVar8 + -0xc));
                  if (dVar2 <= dVar1) break;
                  *(undefined4 *)puVar8 = *(undefined4 *)((int)puVar8 + -0xc);
                  uVar7 = puVar8[-1];
                  puVar8[-1] = 0;
                  piVar3 = *(int **)(puVar8 + 1);
                  *(undefined8 *)((int)puVar8 + 4) = uVar7;
                  if ((piVar3 != (int *)0x0) &&
                     (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  iVar10 = iVar10 + -0xc;
                  puVar8 = param4;
                } while (iVar10 != 0);
              }
              *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
              uVar7 = param1[2];
              param1[2] = 0;
              piVar3 = *(int **)(puVar8 + 1);
              *(undefined8 *)((int)puVar8 + 4) = uVar7;
              if ((piVar3 != (int *)0x0) &&
                 (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar10 = piVar3[2];
                if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
            }
            else {
              puVar4[2] = param1[2];
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar11;
              param1[2] = 0;
            }
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
            iVar6 = iVar6 + 0xc;
            param1 = puVar11;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar11 = (undefined8 *)((int)param1 + param3_00 * 0xc);
        unnamed_function_13293(param1,puVar11,param3_00,param4,param3_00);
        unnamed_function_13293
                  (puVar11,param2,param3 - param3_00,(undefined4 *)((int)param4 + param3_00 * 0xc),
                   param3 - param3_00);
        puVar4 = puVar11;
        do {
          if (param2 == puVar4) {
            if (param1 == puVar11) {
              return;
            }
            iVar6 = 0;
            do {
              puVar4 = (undefined8 *)((int)param1 + iVar6);
              *(undefined8 *)(iVar6 + (int)param4) = *puVar4;
              *(undefined4 *)((undefined8 *)(iVar6 + (int)param4) + 1) = *(undefined4 *)(puVar4 + 1)
              ;
              *(undefined4 *)((int)puVar4 + 4) = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar6 = iVar6 + 0xc;
            } while ((undefined8 *)((int)puVar4 + 0xc) != puVar11);
            return;
          }
          dVar1 = unnamed_function_13356(puVar4);
          dVar2 = unnamed_function_13356(param1);
          if (dVar1 < dVar2) {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)puVar4 + 4);
            *(undefined8 *)((int)puVar4 + 4) = 0;
            uVar5 = *(undefined4 *)puVar4;
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          }
          else {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)param1 + 4);
            *(undefined8 *)((int)param1 + 4) = 0;
            uVar5 = *(undefined4 *)param1;
            param1 = (undefined8 *)((int)param1 + 0xc);
          }
          *(undefined4 *)param4 = uVar5;
          param4 = (undefined8 *)((int)param4 + 0xc);
        } while (param1 != puVar11);
        if (param2 != puVar4) {
          iVar6 = 0;
          do {
            puVar11 = (undefined8 *)((int)puVar4 + iVar6);
            *(undefined8 *)((int)param4 + iVar6) = *puVar11;
            *(undefined4 *)((undefined8 *)((int)param4 + iVar6) + 1) = *(undefined4 *)(puVar11 + 1);
            *(undefined4 *)((int)puVar11 + 4) = 0;
            *(undefined4 *)(puVar11 + 1) = 0;
            iVar6 = iVar6 + 0xc;
          } while ((undefined8 *)((int)puVar11 + 0xc) != param2);
        }
      }
    }
  }
  return;
}



/* F13332   WASM index 13332  Address 0x80f706bf */

void unnamed_function_13332
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  int iVar19;
  
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar9 = 0;
    iVar8 = -param4;
    while( true ) {
      dVar2 = unnamed_function_13356(param2);
      puVar10 = (undefined4 *)((int)param1 + iVar9);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) break;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    if (-iVar8 < param5) {
      iVar19 = param5 / 2;
      puVar4 = param2 + iVar19 * 3;
      puVar11 = puVar10;
      if (param2 != puVar10) {
        uVar7 = ((int)param2 + (-iVar9 - (int)param1)) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4);
          dVar3 = unnamed_function_13356(puVar11 + uVar17 * 3);
          if (dVar3 <= dVar2) {
            puVar11 = puVar11 + uVar17 * 3 + 3;
          }
          uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
          uVar7 = uVar17;
          if (dVar3 <= dVar2) {
            uVar7 = uVar16;
          }
        } while (uVar7 != 0);
      }
      iVar15 = ((int)puVar11 - ((int)param1 + iVar9)) / 0xc;
    }
    else {
      if (iVar8 == -1) {
        puVar10 = (undefined4 *)((int)param1 + iVar9);
        uVar5 = *puVar10;
        *puVar10 = *param2;
        iVar8 = puVar10[2];
        puVar18 = (undefined8 *)(puVar10 + 1);
        uVar6 = *(undefined4 *)puVar18;
        *puVar18 = 0;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)puVar10[2];
        *puVar18 = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar9 = piVar12[2];
          if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2[1] = uVar6;
        *param2 = uVar5;
        piVar12 = (int *)param2[2];
        param2[2] = iVar8;
        if (piVar12 == (int *)0x0) {
          return;
        }
        iVar8 = piVar12[1];
        piVar12[1] = iVar8 + -1;
        if (iVar8 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
        return;
      }
      iVar15 = -iVar8 / 2;
      puVar11 = (undefined4 *)((int)param1 + iVar9 + iVar15 * 0xc);
      puVar4 = param2;
      if (param2 != param3) {
        uVar7 = ((int)param3 - (int)param2) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4 + uVar17 * 3);
          dVar3 = unnamed_function_13356(puVar11);
          puVar1 = puVar4 + uVar17 * 3 + 3;
          if (dVar3 <= dVar2) {
            puVar1 = puVar4;
          }
          puVar4 = puVar1;
          uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
          if (dVar3 <= dVar2) {
            uVar7 = uVar17;
          }
        } while (uVar7 != 0);
      }
      iVar19 = ((int)puVar4 - (int)param2) / 0xc;
    }
    puVar1 = puVar4;
    if ((puVar11 != param2) && (puVar1 = puVar11, param2 != puVar4)) {
      puVar1 = (undefined4 *)unnamed_function_13267(puVar11,param2,puVar4);
    }
    param4 = -(iVar8 + iVar15);
    if (iVar19 + iVar15 < (param5 - (iVar19 + iVar15)) - iVar8) {
      unnamed_function_13332(puVar10,puVar11,puVar1,iVar15,iVar19,param6,param7);
      param1 = puVar1;
      param2 = puVar4;
      param5 = param5 - iVar19;
    }
    else {
      unnamed_function_13332(puVar1,puVar4,param3,param4,param5 - iVar19,param6,param7);
      param1 = puVar10;
      param2 = puVar11;
      param3 = puVar1;
      param4 = iVar15;
      param5 = iVar19;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param2 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param3);
    puVar10 = (undefined4 *)((int)param6 + iVar8);
    do {
      puVar4 = param3 + -3;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar11 = (undefined4 *)(iVar8 + (int)puVar4);
          *puVar11 = *(undefined4 *)((int)puVar10 + iVar8 + -0xc);
          puVar18 = (undefined8 *)((int)puVar10 + iVar8 + -8);
          uVar14 = *puVar18;
          *puVar18 = 0;
          piVar12 = (int *)puVar11[2];
          *(undefined8 *)(puVar11 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar19 = piVar12[2];
            if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar8 = iVar8 + -0xc;
        } while (param6 != (undefined4 *)((int)puVar10 + iVar8));
        break;
      }
      puVar1 = puVar10 + -3;
      dVar2 = unnamed_function_13356(puVar1);
      puVar11 = param2 + -3;
      dVar3 = unnamed_function_13356(puVar11);
      if (dVar2 < dVar3) {
        *puVar4 = *puVar11;
        uVar14 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          goto joined_r0x80f70da6;
        }
      }
      else {
        *puVar4 = *puVar1;
        uVar14 = *(undefined8 *)(puVar10 + -2);
        *(undefined8 *)(puVar10 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        puVar11 = param2;
        puVar10 = puVar1;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
joined_r0x80f70da6:
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
      param2 = puVar11;
      param3 = puVar4;
    } while (param6 != puVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param1 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param2);
    puVar10 = param6;
    do {
      if (param2 == param3) {
        iVar19 = 0;
        do {
          puVar4 = (undefined4 *)((int)param1 + iVar19);
          puVar11 = (undefined4 *)(iVar19 + (int)puVar10);
          *puVar4 = *puVar11;
          uVar14 = *(undefined8 *)(puVar11 + 1);
          *(undefined8 *)(puVar11 + 1) = 0;
          piVar12 = (int *)puVar4[2];
          *(undefined8 *)(puVar4 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar19 = iVar19 + 0xc;
        } while (puVar11 != (undefined4 *)((int)param6 + iVar8) + -3);
        break;
      }
      dVar2 = unnamed_function_13356(param2);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) {
        *param1 = *param2;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2 = param2 + 3;
      }
      else {
        *param1 = *puVar10;
        uVar14 = *(undefined8 *)(puVar10 + 1);
        *(undefined8 *)(puVar10 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        puVar10 = puVar10 + 3;
      }
      param1 = param1 + 3;
    } while ((undefined4 *)((int)param6 + iVar8) != puVar10);
  }
  if (param6 != (undefined4 *)0x0) {
    piVar12 = param6 + 2;
    do {
      piVar13 = (int *)*piVar12;
      if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar8 = piVar13[2];
        if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar12 = piVar12 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F13333   WASM index 13333  Address 0x80f70ec6 */

undefined1 (*) [16] unnamed_function_13333(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x20);
  *pauVar1 = *param1;
  iVar2 = *(int *)(*param1 + 0xc);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  pauVar1[1] = param1[1];
  return pauVar1;
}



/* F13334   WASM index 13334  Address 0x80f70f02 */

void unnamed_function_13334(int param1)

{
  int param1_00;
  uint uVar1;
  
  param1_00 = *(int *)(param1 + 0xc);
  if (param1_00 != 0) {
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x74) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x68));
    }
    uVar1 = *(uint *)(*(int *)(param1_00 + 100) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x58));
    }
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x54) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x48));
    }
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x44) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x38));
    }
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x34) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x28));
    }
    uVar1 = *(uint *)(*(int *)(param1_00 + 0x24) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1_00 + 0x18));
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F13335   WASM index 13335  Address 0x80f70fa0 */

void unnamed_function_13335(undefined4 param1,undefined4 *param2,undefined4 param3)

{
  unnamed_function_13499(param1,*param2,param3);
  return;
}



/* F13336   WASM index 13336  Address 0x80f70fb0 */

int unnamed_function_13336(int param1,int param2,int param3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  char *param1_00;
  undefined4 *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  double param1_01;
  int iVar20;
  int iVar21;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [8];
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  double dStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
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
  undefined4 ***pppuStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [40];
  undefined4 **ppuStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [12];
  int *piStack_1ec;
  undefined1 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [12];
  undefined1 uStack_1c0;
  double dStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined4 ***pppuStack_198;
  undefined4 uStack_194;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [20];
  int *piStack_154;
  int *piStack_14c;
  int *piStack_144;
  undefined1 uStack_140;
  undefined7 uStack_13f;
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  undefined8 uStack_114;
  int iStack_10c;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined4 uStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [4];
  undefined1 auStack_ec [16];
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
  undefined8 uStack_94;
  int *piStack_8c;
  int iStack_88;
  undefined8 uStack_84;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  int *piStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  char cStack_10;
  undefined4 *puStack_4;
  
  iVar17 = 0;
  uVar10 = 0;
  iVar21 = 0;
  param1_01 = 0.0;
  if (param2 == 0) {
    return 0;
  }
  unnamed_function_13341(&iStack_48,param1);
  if (cStack_10 != '\x01') {
    return 0;
  }
  auStack_70 = auStack_38;
  uStack_60 = uStack_28;
  piStack_5c = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24[1] = piStack_24[1] + 1;
  }
  uStack_58 = uStack_20;
  piStack_54 = piStack_1c;
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_50 = uStack_18;
  piStack_4c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_74 = 10;
  uStack_78 = 0x142c9a;
  uStack_270 = 0xa00142c9a;
  uVar5 = unnamed_function_7014(auStack_70,&uStack_270);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar13 = unnamed_function_5753(uVar5);
  }
  else {
    lVar16 = unnamed_function_5751(uVar5);
    dVar13 = (double)lVar16;
  }
  iVar6 = unnamed_function_5280(dVar13);
  uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
  if (iVar6 != 1) goto code_r0x80f72762;
  iStack_7c = 0;
  uStack_84 = 0;
  iStack_88 = unnamed_function_5280(*(double *)(param2 + 0x28));
  iVar17 = *(int *)(param1 + 0x218);
  if (iVar17 == 0) {
    piStack_8c = (int *)0x0;
    uStack_94 = 0;
  }
  else {
    uStack_94 = *(undefined8 *)(iVar17 + 0xe4);
    piStack_8c = *(int **)(iVar17 + 0xec);
    if (piStack_8c != (int *)0x0) {
      piStack_8c[1] = piStack_8c[1] + 1;
    }
  }
  dVar13 = unnamed_function_13339(param1,auStack_70);
  uStack_98 = 10;
  uStack_9c = 0x148549;
  uStack_278 = 0xa00148549;
  uVar5 = unnamed_function_7014(auStack_70,&uStack_278);
  iVar17 = unnamed_function_5749(uVar5);
  if (iVar17 == 0) {
    dVar14 = unnamed_function_5753(uVar5);
  }
  else {
    lVar16 = unnamed_function_5751(uVar5);
    dVar14 = (double)lVar16;
  }
  iVar17 = unnamed_function_5280(dVar14);
  uStack_a0 = 10;
  uStack_a4 = 0x142c83;
  uStack_280 = 0xa00142c83;
  uVar5 = unnamed_function_7014(auStack_70,&uStack_280);
  iVar6 = unnamed_function_5749(uVar5);
  if (iVar6 == 0) {
    dVar14 = unnamed_function_5753(uVar5);
  }
  else {
    lVar16 = unnamed_function_5751(uVar5);
    dVar14 = (double)lVar16;
  }
  iVar6 = unnamed_function_5280(dVar14);
  dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),iStack_44 + 6);
  iVar7 = unnamed_function_13760(iStack_44 + 6);
  uVar3 = uVar10;
  if (((((*(int *)(param1 + 0x218) == 0) || (iVar6 != 1)) ||
       ((*(byte *)(*(int *)(param1 + 0x218) + 0xa0) & 1) == 0)) ||
      (((int *)uStack_94 == (int *)0x0 || (uStack_94._4_4_ == (char *)0x0)))) ||
     ((*uStack_94._4_4_ != '\x01' || (*(char *)((int)(int *)uStack_94 + 8) != '\x01')))) {
    uStack_a8 = 0xc;
    uStack_ac = 0x13363f;
    uStack_288 = 0xc0013363f;
    iVar20 = 0;
    iVar1 = 0;
    iVar18 = 0;
    iVar2 = 0;
    uVar5 = unnamed_function_7014(auStack_70,&uStack_288);
    iVar8 = unnamed_function_5749(uVar5);
    if (iVar8 == 0) {
      dVar14 = unnamed_function_5753(uVar5);
    }
    else {
      lVar16 = unnamed_function_5751(uVar5);
      dVar14 = (double)lVar16;
    }
    iVar9 = unnamed_function_5280(dVar14);
    uVar5 = (undefined4)((ulonglong)dVar14 >> 0x20);
    iVar8 = iVar2;
    if (iVar9 == 1) {
      dVar14 = (double)CONCAT44(uVar5,param1);
      uVar10 = unnamed_function_13340(param1,auStack_70);
      uVar3 = uVar10;
      if ((int)uVar10 < 1) {
        iVar8 = iVar18;
        if ((iVar6 == 1) && (iVar20 = iVar1, iVar8 = iVar2, (int *)uStack_94 != (int *)0x0)) {
          if (uStack_94._4_4_ == (char *)0x0) {
code_r0x80f71697:
            iVar20 = 0;
            iVar8 = iVar2;
            uVar3 = uVar10;
          }
          else if (*uStack_94._4_4_ == '\x01') {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),&uStack_94);
            iVar17 = unnamed_function_13355(&uStack_94);
            if (1 < iVar17) {
              dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),&uStack_94);
              dVar15 = unnamed_function_13356(&uStack_94);
              if (dVar15 <= dVar13) {
                if ((int *)uStack_94 != (int *)0x0) {
                  iVar18 = *(int *)((int)(int *)uStack_94 + 4);
                }
                dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),&uStack_84);
                unnamed_function_13262(&uStack_84,&uStack_94);
                iVar8 = iVar18;
              }
            }
          }
        }
      }
      else {
        iVar20 = iVar1;
        uVar3 = 0;
        if (iVar7 == 0) {
          uVar3 = uVar10;
        }
      }
    }
    else if (iVar9 == 2) {
      uStack_b0 = 9;
      uStack_b4 = 0x142d9c;
      uStack_298 = 0x900142d9c;
      uVar11 = unnamed_function_7014(auStack_70,&uStack_298);
      dVar14 = (double)CONCAT44(uVar5,uVar11);
      iVar6 = unnamed_function_4610(uVar11);
      iVar17 = iStack_88;
      if ((iVar6 == 0x1b) || (iVar6 == 0x1c)) {
        iVar17 = 0;
        iVar6 = unnamed_function_5754(param2 + 0x60);
        if (iVar6 != 0) {
          uStack_b8 = 6;
          uStack_bc = 0x145304;
          uStack_2a0 = 0x600145304;
          uVar5 = unnamed_function_7014(param2 + 0x60,&uStack_2a0);
          iVar17 = unnamed_function_5754(uVar5);
        }
        dVar14 = *(double *)(param2 + 0x58);
        iVar6 = unnamed_function_5280(dVar14);
        iVar8 = iStack_88;
        uVar5 = (undefined4)((ulonglong)dVar14 >> 0x20);
        if (iVar7 == 0 && (iVar6 != 0 && iVar17 == 1)) {
          *(undefined1 *)(param1 + 4) = 1;
          iVar17 = *(int *)(param1 + 0x24c);
          iVar20 = 1;
          if (iVar17 != 0) {
            dVar14 = (double)CONCAT44(uVar5,iVar17);
            unnamed_function_14395(iVar17);
            iVar20 = 1;
          }
        }
        else {
          iVar20 = 0;
          iVar8 = iVar2;
          if (param3 != 0 && iVar7 == 0) {
            uVar11 = 0x167a92;
            if (iVar17 == 0) {
              uVar11 = 0x169a08;
            }
            dVar14 = (double)CONCAT44(uVar5,param3);
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                      (param3,uVar11);
          }
        }
      }
      else if (iVar6 == 0x1d) {
        iVar20 = iVar1;
        if (iVar7 == 0) {
          if (*(char *)(param1 + 0x10) != '\x01') goto code_r0x80f71697;
          iVar6 = unnamed_function_13338(param1);
          uStack_348 = 0x6001553d9;
          uStack_350 = 0x6001553d9;
          param1_00 = (char *)unnamed_function_7014(auStack_70,auStack_358 + 8);
          if ((*param1_00 == '\x04') && (iVar7 = unnamed_function_7011(param1_00), iVar7 != 0)) {
            if (iVar6 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = 3;
              uVar10 = unnamed_function_7011(param1_00);
              if (uVar10 < 4) {
                uVar5 = 0;
              }
            }
            uVar5 = unnamed_function_7012(param1_00,uVar5);
            param1_01 = unnamed_function_5753(uVar5);
          }
          dVar13 = unnamed_function_13731(param1);
          dVar14 = param1_01;
          iVar6 = unnamed_function_5280(param1_01);
          param1_01 = dVar13 + (double)iVar6 / 100.0;
          iVar20 = 1;
          iVar8 = iVar17;
        }
      }
      else {
        iVar20 = 1;
        iVar8 = iVar17;
      }
    }
    else if (iVar9 == 3) {
      iVar20 = iVar1;
      if ((((iVar6 == 1) && ((int *)uStack_94 != (int *)0x0)) && (uStack_94._4_4_ != (char *)0x0))
         && (*uStack_94._4_4_ == '\x01')) {
        dVar14 = (double)CONCAT44(uVar5,&uStack_94);
        iVar17 = unnamed_function_13355(&uStack_94);
        if (1 < iVar17) {
          uStack_c0 = 0xb;
          uStack_c4 = 0x144490;
          uStack_290 = 0xb00144490;
          uVar5 = (undefined4)((ulonglong)dVar14 >> 0x20);
          uVar11 = unnamed_function_7014(auStack_70,&uStack_290);
          iVar17 = unnamed_function_4610(uVar11);
          unnamed_function_13343(param1,(double)iVar17,dVar13,&uStack_84);
          iVar17 = unnamed_function_13362(&uStack_84,&uStack_94);
          if (iVar17 < 0) {
            dVar14 = (double)CONCAT44(uVar5,&uStack_84);
            unnamed_function_13337(&uStack_84);
          }
          else {
            if ((int *)uStack_94 != (int *)0x0) {
              iVar18 = *(int *)((int)(int *)uStack_94 + 4);
            }
            dVar14 = (double)CONCAT44(uVar5,&uStack_84);
            unnamed_function_13342(&uStack_84,&uStack_94);
            iVar8 = iVar18;
          }
        }
      }
    }
    else {
      iVar20 = iVar1;
      if (iVar9 != 4) {
        if (iVar9 == 5) {
          iVar8 = iStack_88;
          if (iVar6 == 1) {
            dVar14 = (double)CONCAT44(uVar5,param1);
            unnamed_function_13346
                      (param1,*(int *)(param1 + 0x138) + 0x30,(double)iVar17 / 100.0,&uStack_84);
          }
          else if ((iVar6 != 2) && (iVar6 == 3)) {
            iVar20 = 1;
          }
        }
        else if (((iVar9 == 6) && (iVar6 == 1)) &&
                (((int *)uStack_94 != (int *)0x0 &&
                 ((uStack_94._4_4_ != (char *)0x0 && (*uStack_94._4_4_ == '\x01')))))) {
          dVar14 = (double)CONCAT44(uVar5,&uStack_94);
          iVar6 = unnamed_function_13355(&uStack_94);
          if (1 < iVar6) {
            uVar4 = CONCAT44((int)((ulonglong)dVar14 >> 0x20),(int *)uStack_94);
            iVar6 = (**(code **)((ulonglong)*(uint *)(*(int *)uStack_94 + 0x10) * 4))(uVar4);
            uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
            unnamed_function_13346(param1,iVar6 + 0x30,(double)iVar17 / 100.0,&uStack_84);
            dVar14 = (double)CONCAT44(uVar5,&uStack_84);
            unnamed_function_13342(&uStack_84,&uStack_94);
            if ((int *)uStack_94 != (int *)0x0) {
              iVar8 = *(int *)((int)(int *)uStack_94 + 4);
            }
          }
        }
      }
    }
  }
  else {
    iVar8 = *(int *)((int)(int *)uStack_94 + 4);
    if (uStack_84._4_4_ == iStack_7c) {
      dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),&uStack_84);
      piVar19 = (int *)unnamed_function_13263(&uStack_84,&uStack_94);
    }
    else {
      piVar19 = (int *)((int)(int *)uStack_84 + uStack_84._4_4_ * 0xc);
      piVar19[1] = (int)uStack_94._4_4_;
      *piVar19 = (int)(int *)uStack_94;
      piVar19[2] = (int)piStack_8c;
      if (piStack_8c != (int *)0x0) {
        piStack_8c[1] = piStack_8c[1] + 1;
      }
      piVar19 = piVar19 + 3;
    }
    uStack_84 = CONCAT44(((int)piVar19 - (int)(int *)uStack_84) / 0xc,(int *)uStack_84);
    iVar20 = 0;
  }
  iVar6 = 0;
  iVar7 = -1;
  if ((int)uVar3 < 1) {
    iVar7 = 0;
  }
  iVar17 = iVar6;
  if (uStack_84._4_4_ + iVar20 != iVar7) {
    uStack_c8 = 4;
    uStack_cc = 0x13b8e0;
    uStack_2a8 = 0x40013b8e0;
    iVar7 = iStack_44 + 6;
    uVar5 = unnamed_function_7014(auStack_70,&uStack_2a8);
    iVar17 = unnamed_function_5749(uVar5);
    if (iVar17 == 0) {
      dVar13 = unnamed_function_5753(uVar5);
    }
    else {
      lVar16 = unnamed_function_5751(uVar5);
      dVar13 = (double)lVar16;
    }
    iVar17 = unnamed_function_5280(dVar13);
    uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
    unnamed_function_13754(iVar7,(double)iVar17 * 0.1);
    dVar14 = (double)CONCAT44(uVar5,iStack_44 + 6);
    iVar7 = unnamed_function_13762(iStack_44 + 6);
    iVar17 = 0;
    if (iVar7 == 0) {
      uStack_d0 = 8;
      uStack_d4 = 0x142d93;
      uStack_2b0 = 0x800142d93;
      uVar5 = unnamed_function_7014(auStack_70,&uStack_2b0);
      iVar17 = unnamed_function_5749(uVar5);
      if (iVar17 == 0) {
        dVar13 = unnamed_function_5753(uVar5);
      }
      else {
        lVar16 = unnamed_function_5751(uVar5);
        dVar13 = (double)lVar16;
      }
      iVar17 = unnamed_function_5280(dVar13);
      if (iVar17 != 0) {
        do {
          if ((iVar6 != iStack_44) && (iVar6 < *(int *)(iStack_48 + 0x14))) {
            iVar1 = *(int *)(iStack_48 + 0x10) + iVar21;
            iVar7 = unnamed_function_5749(iVar1);
            if (iVar7 == 0) {
              dVar13 = unnamed_function_5753(iVar1);
            }
            else {
              lVar16 = unnamed_function_5751(iVar1);
              dVar13 = (double)lVar16;
            }
            iVar7 = unnamed_function_5280(dVar13);
            uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
            if (0 < iVar7) {
              if (iVar7 < *(int *)(iStack_48 + 8)) {
                unnamed_function_4957(auStack_368,*(int *)(iStack_48 + 4) + iVar7 * 0x78 + 0x28);
              }
              else {
                uStack_348 = 0;
                _auStack_358 = ZEXT816(0);
                auStack_368 = ZEXT816(0);
              }
              iVar7 = unnamed_function_5754(auStack_368);
              if (iVar7 != 0) {
                uStack_36c = 8;
                uStack_370 = 0x142d93;
                uStack_380 = 0x800142d93;
                uVar5 = unnamed_function_7014(auStack_368,&uStack_380);
                iVar7 = unnamed_function_5749(uVar5);
                if (iVar7 == 0) {
                  dVar13 = unnamed_function_5753(uVar5);
                }
                else {
                  lVar16 = unnamed_function_5751(uVar5);
                  dVar13 = (double)lVar16;
                }
                iVar7 = unnamed_function_5280(dVar13);
                uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
                if (iVar7 == iVar17) {
                  uStack_374 = 4;
                  uStack_378 = 0x13b8e0;
                  uStack_388 = 0x40013b8e0;
                  uVar5 = unnamed_function_7014(auStack_368,&uStack_388);
                  iVar7 = unnamed_function_5749(uVar5);
                  if (iVar7 == 0) {
                    dVar13 = unnamed_function_5753(uVar5);
                  }
                  else {
                    lVar16 = unnamed_function_5751(uVar5);
                    dVar13 = (double)lVar16;
                  }
                  iVar7 = unnamed_function_5280(dVar13);
                  uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
                  unnamed_function_13754(iVar6 + 6,(double)iVar7 * 0.1);
                  unnamed_function_13757(iVar6 + 6);
                }
              }
              piVar19 = uStack_348._4_4_;
              if ((uStack_348._4_4_ != (int *)0x0) &&
                 (iVar7 = uStack_348._4_4_[1], uStack_348._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                uVar4 = CONCAT44(uVar5,uStack_348._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_348._4_4_ + 8) * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                iVar7 = piVar19[2];
                if ((iVar7 == 0) || (piVar19[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar4 = CONCAT44(uVar5,piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                }
              }
              piVar19 = uStack_350._4_4_;
              if ((uStack_350._4_4_ != (int *)0x0) &&
                 (iVar7 = uStack_350._4_4_[1], uStack_350._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
                uVar4 = CONCAT44(uVar5,uStack_350._4_4_);
                (**(code **)((ulonglong)*(uint *)(*uStack_350._4_4_ + 8) * 4))(uVar4);
                uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                iVar7 = piVar19[2];
                if ((iVar7 == 0) || (piVar19[2] = iVar7 + -1, iVar7 == 0)) {
                  uVar4 = CONCAT44(uVar5,piVar19);
                  (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
                  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
                }
              }
              uVar11 = auStack_358._4_4_;
              if (((int *)auStack_358._4_4_ != (int *)0x0) &&
                 (iVar7 = *(int *)(auStack_358._4_4_ + 4),
                 *(int *)(auStack_358._4_4_ + 4) = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)auStack_358._4_4_ + 8) * 4))
                          (CONCAT44(uVar5,auStack_358._4_4_));
                iVar7 = *(int *)(uVar11 + 8);
                if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar11);
                }
              }
            }
          }
          iVar21 = iVar21 + 0x28;
          iVar6 = iVar6 + 1;
        } while (iVar6 != 3);
      }
      uStack_d8 = 0xc;
      uStack_dc = 0x1380aa;
      uStack_2b8 = 0xc001380aa;
      uVar5 = unnamed_function_7014(auStack_70,&uStack_2b8);
      iVar17 = unnamed_function_5749(uVar5);
      if (iVar17 == 0) {
        dVar13 = unnamed_function_5753(uVar5);
      }
      else {
        lVar16 = unnamed_function_5751(uVar5);
        dVar13 = (double)lVar16;
      }
      iVar17 = unnamed_function_5280(dVar13);
      _auStack_f0 = ZEXT816(0);
      uStack_100 = 0;
      uStack_f8 = 0;
      piStack_f4 = (int *)0x0;
      auStack_108[0] = 4;
      uVar5 = (undefined4)((ulonglong)dVar13 >> 0x20);
      puVar12 = (undefined4 *)export::_Znwm(0x18);
      puVar12[5] = 0;
      *puVar12 = 0x1743b8;
      *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
      auStack_ec._0_4_ = puVar12;
      auStack_f0 = (undefined1  [4])(puVar12 + 3);
      iStack_10c = 0;
      uStack_114 = 0;
      if (iVar20 != 0) {
        unnamed_function_4637(&uStack_114,&iStack_88);
      }
      if (uStack_84._4_4_ == 0) {
        iVar6 = uStack_114._4_4_;
      }
      else {
        iVar21 = uStack_84._4_4_ * 0xc;
        piVar19 = (int *)uStack_84;
        do {
          if (*piVar19 == 0) {
            uStack_118 = 0;
          }
          else {
            uStack_118 = *(undefined4 *)(*piVar19 + 4);
          }
          puStack_4 = (undefined4 *)((int)(int *)uStack_114 + uStack_114._4_4_ * 4);
          auStack_208._0_4_ = &uStack_114;
          puStack_20c = &uStack_118;
          ppuStack_210 = &puStack_4;
          if (uStack_114._4_4_ == iStack_10c) {
            unnamed_function_350(&ppuStack_210);
            puVar12 = puStack_4;
          }
          else {
            *puStack_4 = uStack_118;
            puVar12 = puStack_4 + 1;
          }
          iVar6 = (int)puVar12 - (int)(int *)uStack_114 >> 2;
          uStack_114 = CONCAT44(iVar6,(int *)uStack_114);
          piVar19 = piVar19 + 3;
          iVar21 = iVar21 + -0xc;
        } while (iVar21 != 0);
      }
      if ((0 < iVar17) && (iVar17 < iVar6)) {
        unnamed_function_404(&uStack_114,iVar17);
        iVar6 = uStack_114._4_4_;
      }
      if (iVar6 != 0) {
        iVar6 = iVar6 << 2;
        uStack_130 = 0;
        uStack_140 = 2;
        auStack_128 = ZEXT816(0);
        piVar19 = (int *)uStack_114;
        do {
          uStack_2e0 = CONCAT71(uStack_13f,uStack_140);
          uStack_2d0 = uStack_130;
          auStack_2c8 = auStack_128;
          dStack_2d8 = (double)*piVar19;
          piVar19 = piVar19 + 1;
          dStack_138 = dStack_2d8;
          unnamed_function_7013(auStack_108,&uStack_2e0);
          iVar6 = iVar6 + -4;
        } while (iVar6 != 0);
      }
      if ((int)uVar3 < 1) {
        ppuStack_210 = (undefined4 **)CONCAT31(ppuStack_210._1_3_,2);
        _auStack_1f8 = ZEXT816(0);
        uStack_1e8 = auStack_108[0];
        uStack_1e0 = uStack_100;
        uStack_1d8 = uStack_f8;
        piStack_1d4 = piStack_f4;
        auStack_208._8_8_ = 0;
        auStack_208._0_8_ = (double)iVar8;
        if (piStack_f4 != (int *)0x0) {
          piStack_f4[1] = piStack_f4[1] + 1;
        }
        if (auStack_ec._0_4_ != 0) {
          *(int *)(auStack_ec._0_4_ + 4) = *(int *)(auStack_ec._0_4_ + 4) + 1;
        }
        _auStack_1d0 = _auStack_f0;
        if (auStack_ec._8_4_ != 0) {
          *(int *)(auStack_ec._8_4_ + 4) = *(int *)(auStack_ec._8_4_ + 4) + 1;
        }
        uStack_264 = 2;
        pppuStack_268 = &ppuStack_210;
        uStack_2e8 = CONCAT44(2,pppuStack_268);
        unnamed_function_5755(auStack_260,&uStack_2e8);
        uStack_2f0 = uStack_240;
        auStack_300 = auStack_250;
        auStack_310 = auStack_260;
        unnamed_function_13446(auStack_238,param2,0x13ba66,auStack_310);
        dVar14 = (double)CONCAT44(uVar5,auStack_238);
        unnamed_function_517(auStack_238);
        uVar5 = auStack_1cc._8_4_;
        if (((int *)auStack_1cc._8_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1cc._8_4_ + 4), *(int *)(auStack_1cc._8_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1cc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._8_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1cc._0_4_;
        if (((int *)auStack_1cc._0_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1cc._0_4_ + 4), *(int *)(auStack_1cc._0_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1cc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._0_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = piStack_1d4;
        if ((piStack_1d4 != (int *)0x0) &&
           (iVar17 = piStack_1d4[1], piStack_1d4[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_1d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = piStack_1ec;
        if ((piStack_1ec != (int *)0x0) &&
           (iVar17 = piStack_1ec[1], piStack_1ec[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_1ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_208._12_4_;
        if (((int *)auStack_208._12_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_208._12_4_ + 4),
           *(int *)(auStack_208._12_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_208._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._12_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
      }
      else {
        ppuStack_210 = (undefined4 **)CONCAT31(ppuStack_210._1_3_,2);
        uStack_1e0 = 0;
        uStack_1d8 = 0;
        piStack_1d4 = (int *)0x0;
        _auStack_1d0 = ZEXT816(0);
        auStack_208 = ZEXT816(0);
        _auStack_1f8 = ZEXT816(0);
        uStack_1e8 = 4;
        puVar12 = (undefined4 *)export::_Znwm(0x18);
        puVar12[5] = 0;
        *puVar12 = 0x1743b8;
        *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
        uStack_194 = 3;
        uStack_1b0 = 0;
        dStack_1b8 = (double)uVar3;
        uStack_1c0 = 2;
        auStack_1cc._0_4_ = puVar12;
        _auStack_1a8 = ZEXT816(0);
        auStack_1d0 = (undefined1  [4])(puVar12 + 3);
        pppuStack_198 = &ppuStack_210;
        uStack_318 = CONCAT44(3,pppuStack_198);
        unnamed_function_5755(auStack_190,&uStack_318);
        uStack_320 = uStack_170;
        auStack_330 = auStack_180;
        auStack_340 = auStack_190;
        dVar14 = (double)CONCAT44(uVar5,auStack_168);
        unnamed_function_13446(auStack_168,param2,0x13ba66,auStack_340);
        if ((piStack_144 != (int *)0x0) &&
           (iVar17 = piStack_144[1], piStack_144[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_144);
          (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(dVar14);
          iVar17 = piStack_144[2];
          if ((iVar17 == 0) || (piStack_144[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_144);
            (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(dVar14);
          }
        }
        if ((piStack_14c != (int *)0x0) &&
           (iVar17 = piStack_14c[1], piStack_14c[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_14c);
          (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(dVar14);
          iVar17 = piStack_14c[2];
          if ((iVar17 == 0) || (piStack_14c[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_14c);
            (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(dVar14);
          }
        }
        if ((piStack_154 != (int *)0x0) &&
           (iVar17 = piStack_154[1], piStack_154[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_154);
          (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(dVar14);
          iVar17 = piStack_154[2];
          if ((iVar17 == 0) || (piStack_154[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_154);
            (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = piStack_19c;
        if ((piStack_19c != (int *)0x0) &&
           (iVar17 = piStack_19c[1], piStack_19c[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_19c);
          (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1a8._4_4_;
        if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1a8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = uStack_1b0._4_4_;
        if ((uStack_1b0._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_1b0._4_4_[1], uStack_1b0._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uStack_1b0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_1b0._4_4_ + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1cc._8_4_;
        if (((int *)auStack_1cc._8_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1cc._8_4_ + 4), *(int *)(auStack_1cc._8_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1cc._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._8_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1cc._0_4_;
        if (((int *)auStack_1cc._0_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1cc._0_4_ + 4), *(int *)(auStack_1cc._0_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1cc._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._0_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = piStack_1d4;
        if ((piStack_1d4 != (int *)0x0) &&
           (iVar17 = piStack_1d4[1], piStack_1d4[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_1d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        piVar19 = piStack_1ec;
        if ((piStack_1ec != (int *)0x0) &&
           (iVar17 = piStack_1ec[1], piStack_1ec[1] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_1ec);
          (**(code **)((ulonglong)*(uint *)(*piStack_1ec + 8) * 4))(dVar14);
          iVar17 = piVar19[2];
          if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_1f8._4_4_;
        if (((int *)auStack_1f8._4_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_1f8._4_4_ + 4), *(int *)(auStack_1f8._4_4_ + 4) = iVar17 + -1,
           iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_1f8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1f8._4_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = auStack_208._12_4_;
        if (((int *)auStack_208._12_4_ != (int *)0x0) &&
           (iVar17 = *(int *)(auStack_208._12_4_ + 4),
           *(int *)(auStack_208._12_4_ + 4) = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_208._12_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_208._12_4_ + 8) * 4))(dVar14);
          iVar17 = *(int *)(uVar5 + 8);
          if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
          }
        }
      }
      iVar17 = *(int *)(param1 + 0x184);
      if (iVar17 != 0) {
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),iVar17);
        unnamed_function_13798(iVar17,0xffffff0000000000,0);
      }
      if (0.0 < param1_01) {
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),param1);
        unnamed_function_13739(param1,param1_01);
      }
      iVar17 = (int)(int *)uStack_114;
      if ((int *)uStack_114 != (int *)0x0) {
        uStack_114 = uStack_114 & 0xffffffff;
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),iVar17);
        unnamed_function_14769(iVar17);
      }
      uVar5 = auStack_ec._8_4_;
      if (((int *)auStack_ec._8_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_ec._8_4_ + 4), *(int *)(auStack_ec._8_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_ec._8_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._8_4_ + 8) * 4))(dVar14);
        iVar17 = *(int *)(uVar5 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
        }
      }
      uVar5 = auStack_ec._0_4_;
      if (((int *)auStack_ec._0_4_ != (int *)0x0) &&
         (iVar17 = *(int *)(auStack_ec._0_4_ + 4), *(int *)(auStack_ec._0_4_ + 4) = iVar17 + -1,
         iVar17 == 0)) {
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),auStack_ec._0_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ec._0_4_ + 8) * 4))(dVar14);
        iVar17 = *(int *)(uVar5 + 8);
        if ((iVar17 == 0) || (*(int *)(uVar5 + 8) = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),uVar5);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(dVar14);
        }
      }
      piVar19 = piStack_f4;
      if ((piStack_f4 != (int *)0x0) &&
         (iVar17 = piStack_f4[1], piStack_f4[1] = iVar17 + -1, iVar17 == 0)) {
        dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_f4);
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(dVar14);
        iVar17 = piVar19[2];
        if ((iVar17 == 0) || (piVar19[2] = iVar17 + -1, iVar17 == 0)) {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
        }
      }
      iVar17 = 1;
    }
  }
  piVar19 = piStack_8c;
  if ((piStack_8c != (int *)0x0) &&
     (iVar21 = piStack_8c[1], piStack_8c[1] = iVar21 + -1, iVar21 == 0)) {
    dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piStack_8c);
    (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(dVar14);
    iVar21 = piVar19[2];
    if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
      dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
    }
  }
  uVar5 = (undefined4)((ulonglong)dVar14 >> 0x20);
  iVar21 = (int)(int *)uStack_84;
  if ((int *)uStack_84 != (int *)0x0) {
    iVar6 = (int)(int *)uStack_84;
    if (uStack_84._4_4_ != 0) {
      iVar7 = (int)(int *)uStack_84 + -4;
      iVar6 = uStack_84._4_4_ * 0xc;
      do {
        piVar19 = *(int **)(iVar6 + iVar7);
        if ((piVar19 != (int *)0x0) && (iVar20 = piVar19[1], piVar19[1] = iVar20 + -1, iVar20 == 0))
        {
          dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
          (**(code **)((ulonglong)*(uint *)(*piVar19 + 8) * 4))(dVar14);
          iVar20 = piVar19[2];
          if ((iVar20 == 0) || (piVar19[2] = iVar20 + -1, iVar20 == 0)) {
            dVar14 = (double)CONCAT44((int)((ulonglong)dVar14 >> 0x20),piVar19);
            (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(dVar14);
          }
        }
        uVar5 = (undefined4)((ulonglong)dVar14 >> 0x20);
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
      iVar6 = (int)(int *)uStack_84;
    }
    uStack_84 = CONCAT44((iVar21 - iVar6) / 0xc,(int *)uStack_84);
    unnamed_function_14769(iVar6);
  }
code_r0x80f72762:
  piVar19 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (iVar21 = piStack_4c[1], piStack_4c[1] = iVar21 + -1, iVar21 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_4c);
    (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar21 = piVar19[2];
    if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar19 = piStack_54;
  if ((piStack_54 != (int *)0x0) &&
     (iVar21 = piStack_54[1], piStack_54[1] = iVar21 + -1, iVar21 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_54);
    (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar21 = piVar19[2];
    if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  piVar19 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar21 = piStack_5c[1], piStack_5c[1] = iVar21 + -1, iVar21 == 0)) {
    uVar4 = CONCAT44(uVar5,piStack_5c);
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar4);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar21 = piVar19[2];
    if ((iVar21 == 0) || (piVar19[2] = iVar21 + -1, iVar21 == 0)) {
      uVar4 = CONCAT44(uVar5,piVar19);
      (**(code **)((ulonglong)*(uint *)(*piVar19 + 0x10) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_10 == '\x01') {
    if ((piStack_14 != (int *)0x0) &&
       (iVar21 = piStack_14[1], piStack_14[1] = iVar21 + -1, iVar21 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar21 = piStack_14[2];
      if ((iVar21 == 0) || (piStack_14[2] = iVar21 + -1, iVar21 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar21 = piStack_1c[1], piStack_1c[1] = iVar21 + -1, iVar21 == 0)) {
      uVar4 = CONCAT44(uVar5,piStack_1c);
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(uVar4);
      uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      iVar21 = piStack_1c[2];
      if ((iVar21 == 0) || (piStack_1c[2] = iVar21 + -1, iVar21 == 0)) {
        uVar4 = CONCAT44(uVar5,piStack_1c);
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(uVar4);
        uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar21 = piStack_24[1], piStack_24[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(CONCAT44(uVar5,piStack_24));
      iVar21 = piStack_24[2];
      if ((iVar21 == 0) || (piStack_24[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
  }
  return iVar17;
}



/* F13337   WASM index 13337  Address 0x80f7297a */

void unnamed_function_13337(int *param1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *param1;
  iVar2 = iVar1;
  if (param1[1] != 0) {
    iVar2 = param1[1] * 0xc;
    do {
      piVar3 = *(int **)(iVar2 + iVar1 + -4);
      if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar4 = piVar3[2];
        if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar2 = iVar2 + -0xc;
    } while (iVar2 != 0);
    iVar2 = *param1;
  }
  param1[1] = (iVar1 - iVar2) / 0xc;
  return;
}



/* F13338   WASM index 13338  Address 0x80f72a13 */

uint unnamed_function_13338(int param1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  int param1_00;
  int iVar6;
  
  uVar2 = 0xffffffff;
  iVar6 = *(int *)(param1 + 0x26c);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else if (*(char *)(iVar6 + 0x698) == '\x01') {
    param1_00 = iVar6 + 0x5e8;
    iVar1 = unnamed_function_5749(param1_00);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(param1_00);
    }
    else {
      lVar5 = unnamed_function_5751(param1_00);
      dVar4 = (double)lVar5;
    }
    uVar2 = unnamed_function_5280(dVar4);
    iVar6 = iVar6 + 0x660;
    iVar1 = unnamed_function_5749(iVar6);
    if (iVar1 == 0) {
      dVar4 = unnamed_function_5753(iVar6);
    }
    else {
      lVar5 = unnamed_function_5751(iVar6);
      dVar4 = (double)lVar5;
    }
    uVar3 = unnamed_function_5280(dVar4);
  }
  else {
    uVar3 = 0;
  }
  return (uint)((uVar3 & 0x200000 << (uVar2 & 0x1f)) != 0 && -1 < (int)uVar2);
}



/* F13339   WASM index 13339  Address 0x80f72a92 */

double unnamed_function_13339(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 auStack_18 [2];
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x130ae1;
  uStack_20 = 0xa00130ae1;
  uVar1 = unnamed_function_7014(param2,&uStack_20);
  dVar3 = unnamed_function_5753(uVar1);
  if ((dVar3 <= 0.0) || (iVar2 = unnamed_function_13338(param1), iVar2 == 0)) {
    auStack_18[0] = 0x144d77;
    uVar1 = 0xb;
    puVar5 = (undefined8 *)auStack_18;
  }
  else {
    auStack_10[0] = 0x130ae1;
    uVar1 = 10;
    puVar5 = (undefined8 *)auStack_10;
  }
  *(undefined4 *)((int)puVar5 + 4) = uVar1;
  uStack_28 = *puVar5;
  uVar1 = unnamed_function_7014(param2,&uStack_28);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar3 = unnamed_function_5753(uVar1);
  }
  else {
    lVar4 = unnamed_function_5751(uVar1);
    dVar3 = (double)lVar4;
  }
  iVar2 = unnamed_function_5280(dVar3);
  return (double)iVar2 / 100.0;
}



/* F13340   WASM index 13340  Address 0x80f72b54 */

undefined4 unnamed_function_13340(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 auStack_78 [2];
  double dStack_68;
  double dStack_60;
  double dStack_48;
  double dStack_40;
  double adStack_38 [3];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = 0;
  uStack_4 = 6;
  uStack_8 = 0x138641;
  auStack_78[0] = 0x600138641;
  uVar2 = unnamed_function_7014(param2,auStack_78);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  uStack_c = 0xc;
  uStack_10 = 0x13363f;
  uStack_80 = 0xc0013363f;
  uVar2 = unnamed_function_7014(param2,&uStack_80);
  iVar3 = unnamed_function_5749(uVar2);
  if (iVar3 == 0) {
    dVar5 = unnamed_function_5753(uVar2);
  }
  else {
    lVar4 = unnamed_function_5751(uVar2);
    dVar5 = (double)lVar4;
  }
  iVar3 = unnamed_function_5280(dVar5);
  if (iVar3 != 1) {
    return 0;
  }
  if (*(int *)(param1 + 0x114) == 0) {
    return 0;
  }
  if (*(int *)(param1 + 0x138) == 0) {
    return 0;
  }
  if (*(int *)(param1 + 0x264) == 0) {
    return 0;
  }
  uStack_14 = 4;
  uStack_18 = 0x145a11;
  uStack_88 = 0x400145a11;
  uVar2 = unnamed_function_7014(*(int *)(param1 + 0x264) + 0xe8,&uStack_88);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  uStack_1c = 7;
  uStack_20 = 0x13fc50;
  uStack_90 = 0x70013fc50;
  uVar2 = unnamed_function_7014(uVar2,&uStack_90);
  iVar3 = unnamed_function_5754(uVar2);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param1 + 0x138);
  dVar5 = unnamed_function_13339(param1,param2);
  if (*(int *)(param1 + 0xf8) != 0) {
    unnamed_function_6814(adStack_38,*(int *)(param1 + 0xf8));
    auVar11 = *(undefined1 (*) [16])(*(int *)(param1 + 0xf8) + 0x38);
    dVar10 = 0.9659258263664938;
    iVar6 = *(int *)(*(int *)(param1 + 0x114) + 0x100);
    if (iVar6 != 0) {
      iVar6 = iVar6 << 2;
      piVar7 = *(int **)(*(int *)(param1 + 0x114) + 0xfc);
      do {
        iVar8 = *piVar7;
        if ((((0 < *(int *)(iVar8 + 4)) && (iVar9 = *(int *)(iVar8 + 0x40), iVar9 != 0)) &&
            (*(char *)(iVar9 + 0x48) == '\x01')) && (*(char *)(iVar9 + 0x49) == '\0')) {
          dVar13 = *(double *)(iVar8 + 0x18) - *(double *)(iVar3 + 0x40);
          dVar14 = *(double *)(iVar8 + 8) - -*(double *)(iVar3 + 0x30);
          dVar12 = *(double *)(iVar8 + 0x10) - (*(double *)(iVar3 + 0x38) + 0.8 + 0.2);
          if (dVar13 * dVar13 + dVar14 * dVar14 + dVar12 * dVar12 <= dVar5 * dVar5) {
            dStack_40 = auVar11._8_8_;
            dStack_40 = *(double *)(iVar8 + 0x18) - dStack_40;
            dVar14 = *(double *)(iVar8 + 8) - -*(double *)(*(int *)(param1 + 0xf8) + 0x30);
            dStack_48 = auVar11._0_8_;
            dStack_48 = *(double *)(iVar8 + 0x10) - dStack_48;
            dVar13 = SQRT(dStack_40 * dStack_40 + dVar14 * dVar14 + dStack_48 * dStack_48);
            if (1e-06 <= dVar13) {
              dStack_60 = adStack_38[2];
              dStack_68 = adStack_38[1];
              dVar13 = (dStack_40 * dStack_60 + dVar14 * -adStack_38[0] + dStack_48 * dStack_68) /
                       dVar13;
              if (dVar10 <= dVar13) {
                iVar1 = iVar8;
                dVar10 = dVar13;
              }
            }
          }
        }
        piVar7 = piVar7 + 1;
        iVar6 = iVar6 + -4;
      } while (iVar6 != 0);
    }
    if (iVar1 != 0) goto code_r0x80f72ed9;
  }
  iVar1 = 0;
  iVar6 = *(int *)(*(int *)(param1 + 0x114) + 0x100);
  if (iVar6 != 0) {
    iVar6 = iVar6 << 2;
    piVar7 = *(int **)(*(int *)(param1 + 0x114) + 0xfc);
    dVar5 = dVar5 * dVar5;
    do {
      iVar8 = *piVar7;
      if (((0 < *(int *)(iVar8 + 4)) && (iVar9 = *(int *)(iVar8 + 0x40), iVar9 != 0)) &&
         ((*(char *)(iVar9 + 0x48) == '\x01' &&
          ((*(char *)(iVar9 + 0x49) == '\0' &&
           (dVar10 = *(double *)(iVar8 + 0x18) - *(double *)(iVar3 + 0x40),
           dVar13 = *(double *)(iVar8 + 8) - -*(double *)(iVar3 + 0x30),
           dVar14 = *(double *)(iVar8 + 0x10) - (*(double *)(iVar3 + 0x38) + 0.8 + 0.2),
           dVar10 = dVar10 * dVar10 + dVar13 * dVar13 + dVar14 * dVar14, dVar10 <= dVar5)))))) {
        iVar1 = iVar8;
        dVar5 = dVar10;
      }
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + -4;
    } while (iVar6 != 0);
  }
  if (iVar1 == 0) {
    return 0;
  }
code_r0x80f72ed9:
  return *(undefined4 *)(iVar1 + 4);
}



/* F13341   WASM index 13341  Address 0x80f72eee */

/* WARNING: Removing unreachable block (ram,0x80f73160) */
/* WARNING: Removing unreachable block (ram,0x80f73173) */
/* WARNING: Removing unreachable block (ram,0x80f7318b) */
/* WARNING: Removing unreachable block (ram,0x80f73197) */
/* WARNING: Removing unreachable block (ram,0x80f73189) */
/* WARNING: Removing unreachable block (ram,0x80f7319a) */
/* WARNING: Removing unreachable block (ram,0x80f73171) */
/* WARNING: Removing unreachable block (ram,0x80f731b5) */
/* WARNING: Removing unreachable block (ram,0x80f731c8) */
/* WARNING: Removing unreachable block (ram,0x80f731e0) */
/* WARNING: Removing unreachable block (ram,0x80f731ec) */
/* WARNING: Removing unreachable block (ram,0x80f731de) */
/* WARNING: Removing unreachable block (ram,0x80f731ef) */
/* WARNING: Removing unreachable block (ram,0x80f731c6) */
/* WARNING: Removing unreachable block (ram,0x80f7320a) */
/* WARNING: Removing unreachable block (ram,0x80f7321d) */
/* WARNING: Removing unreachable block (ram,0x80f73235) */
/* WARNING: Removing unreachable block (ram,0x80f73241) */
/* WARNING: Removing unreachable block (ram,0x80f73233) */
/* WARNING: Removing unreachable block (ram,0x80f73244) */
/* WARNING: Removing unreachable block (ram,0x80f7321b) */

void unnamed_function_13341(undefined8 *param1,int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar4;
  undefined8 uVar3;
  int iVar5;
  undefined4 param1_00;
  double dVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int param1_01;
  int param1_02;
  undefined8 uStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar8 = *(int *)(param2 + 0x26c);
  if ((iVar8 == 0) || (*(char *)(iVar8 + 0x698) == '\0')) {
    *(undefined1 *)(param1 + 7) = 0;
    *(undefined1 *)param1 = 0;
    return;
  }
  iVar9 = iVar8 + 0x5e8;
  dVar6 = unnamed_function_5753(iVar9);
  if (dVar6 < 0.0) {
    *(undefined1 *)(param1 + 7) = 0;
    *(undefined1 *)param1 = 0;
    return;
  }
  iVar5 = unnamed_function_5749(iVar9);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(iVar9);
  }
  else {
    lVar7 = unnamed_function_5751(iVar9);
    dVar6 = (double)lVar7;
  }
  iVar9 = unnamed_function_5280(dVar6);
  if (iVar9 < 0) {
    iVar5 = 0;
  }
  else if (iVar9 < *(int *)(iVar8 + 0x5dc)) {
    iVar10 = *(int *)(iVar8 + 0x5d8) + iVar9 * 0x28;
    iVar5 = unnamed_function_5749(iVar10);
    if (iVar5 == 0) {
      dVar6 = unnamed_function_5753(iVar10);
    }
    else {
      lVar7 = unnamed_function_5751(iVar10);
      dVar6 = (double)lVar7;
    }
    iVar5 = unnamed_function_5280(dVar6);
  }
  else {
    iVar5 = 0;
  }
  if (((iVar5 < 0) || (*(int *)(iVar8 + 0x5d0) <= iVar5)) || (*(int *)(iVar8 + 0x5cc) == 0)) {
code_r0x80f72ff9:
    *(undefined1 *)(param1 + 7) = 0;
    *(undefined1 *)param1 = 0;
    return;
  }
  iVar10 = *(int *)(iVar8 + 0x5cc) + iVar5 * 0x78;
  param1_01 = iVar10 + 0x28;
  iVar5 = unnamed_function_5749(param1_01);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(param1_01);
  }
  else {
    lVar7 = unnamed_function_5751(param1_01);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  if (iVar5 < 1) goto code_r0x80f72ff9;
  param1_02 = iVar10 + 0x50;
  iVar5 = unnamed_function_5749(param1_02);
  if (iVar5 == 0) {
    dVar6 = unnamed_function_5753(param1_02);
  }
  else {
    lVar7 = unnamed_function_5751(param1_02);
    dVar6 = (double)lVar7;
  }
  iVar5 = unnamed_function_5280(dVar6);
  if (iVar5 < 1) {
    *(undefined1 *)(param1 + 7) = 0;
    *(undefined1 *)param1 = 0;
    return;
  }
  uVar4 = (undefined4)((ulonglong)dVar6 >> 0x20);
  unnamed_function_4957(auStack_28,param1_01);
  iVar5 = unnamed_function_5754(auStack_28);
  if (iVar5 != 0) {
    uStack_2c = 5;
    uStack_30 = 0x13a4ce;
    uStack_70 = 0x50013a4ce;
    param1_00 = unnamed_function_7014(auStack_28,&uStack_70);
    iVar5 = unnamed_function_4610(param1_00);
    if (iVar5 == 1) {
      uStack_58 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_68 = iVar8 + 0x5c8;
      iStack_64 = iVar9;
      iStack_60 = iVar10;
      unnamed_function_241(&uStack_58,auStack_28);
      *(undefined1 *)(param1 + 7) = 1;
      *(int *)(param1 + 1) = iStack_60;
      *param1 = CONCAT44(iStack_64,iStack_68);
      auVar1._1_7_ = uStack_57;
      auVar1[0] = uStack_58;
      auVar1._8_8_ = uStack_50;
      *(undefined1 (*) [16])(param1 + 2) = auVar1;
      auVar2._4_4_ = uStack_44;
      auVar2._0_4_ = uStack_48;
      auVar2._8_4_ = uStack_40;
      auVar2._12_4_ = uStack_3c;
      *(undefined1 (*) [16])(param1 + 4) = auVar2;
      param1[6] = CONCAT44(uStack_34,uStack_38);
      uStack_34 = 0;
      uStack_38 = 0;
      uStack_3c = 0;
      uStack_40 = 0;
      uStack_44 = 0;
      uStack_48 = 0;
      goto code_r0x80f73256;
    }
  }
  *(undefined1 *)(param1 + 7) = 0;
  *(undefined1 *)param1 = 0;
code_r0x80f73256:
  if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_4[2];
    if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)) {
    uVar3 = CONCAT44(uVar4,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
    uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar8 = piStack_c[2];
    if ((iVar8 == 0) || (piStack_c[2] = iVar8 + -1, iVar8 == 0)) {
      uVar3 = CONCAT44(uVar4,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (piStack_14 == (int *)0x0) {
    return;
  }
  iVar8 = piStack_14[1];
  piStack_14[1] = iVar8 + -1;
  if (iVar8 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
  iVar8 = piStack_14[2];
  if ((iVar8 != 0) && (piStack_14[2] = iVar8 + -1, iVar8 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
  return;
}



/* F13342   WASM index 13342  Address 0x80f7335c */

/* WARNING: Removing unreachable block (ram,0x80f73916) */
/* WARNING: Removing unreachable block (ram,0x80f738c8) */
/* WARNING: Removing unreachable block (ram,0x80f738e0) */
/* WARNING: Removing unreachable block (ram,0x80f738de) */
/* WARNING: Removing unreachable block (ram,0x80f73911) */
/* WARNING: Removing unreachable block (ram,0x80f73918) */
/* WARNING: Removing unreachable block (ram,0x80f73921) */
/* WARNING: Removing unreachable block (ram,0x80f7399c) */
/* WARNING: Removing unreachable block (ram,0x80f739c3) */
/* WARNING: Removing unreachable block (ram,0x80f739d0) */
/* WARNING: Removing unreachable block (ram,0x80f739e3) */
/* WARNING: Removing unreachable block (ram,0x80f739fb) */
/* WARNING: Removing unreachable block (ram,0x80f73a07) */
/* WARNING: Removing unreachable block (ram,0x80f739f9) */
/* WARNING: Removing unreachable block (ram,0x80f73a0a) */
/* WARNING: Removing unreachable block (ram,0x80f739e1) */
/* WARNING: Removing unreachable block (ram,0x80f739ce) */
/* WARNING: Removing unreachable block (ram,0x80f73a19) */
/* WARNING: Removing unreachable block (ram,0x80f73a23) */
/* WARNING: Removing unreachable block (ram,0x80f73a20) */
/* WARNING: Removing unreachable block (ram,0x80f73998) */
/* WARNING: Removing unreachable block (ram,0x80f737ca) */
/* WARNING: Removing unreachable block (ram,0x80f737d0) */
/* WARNING: Removing unreachable block (ram,0x80f73812) */
/* WARNING: Removing unreachable block (ram,0x80f73825) */
/* WARNING: Removing unreachable block (ram,0x80f7383d) */
/* WARNING: Removing unreachable block (ram,0x80f73849) */
/* WARNING: Removing unreachable block (ram,0x80f7383b) */
/* WARNING: Removing unreachable block (ram,0x80f7384c) */
/* WARNING: Removing unreachable block (ram,0x80f73823) */
/* WARNING: Removing unreachable block (ram,0x80f73810) */
/* WARNING: Removing unreachable block (ram,0x80f7385b) */
/* WARNING: Removing unreachable block (ram,0x80f73868) */
/* WARNING: Removing unreachable block (ram,0x80f73865) */

void unnamed_function_13342(uint *param1,undefined8 *param2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *param2_00;
  uint *param4;
  uint uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  int *piVar15;
  int iVar16;
  undefined8 *puStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  uint uStack_4;
  
  iVar2 = unnamed_function_13362(param1,param2);
  if (iVar2 < 1) {
    if (-1 < iVar2) {
      return;
    }
    param2_00 = (undefined8 *)*param1;
  }
  else {
    param2_00 = (undefined8 *)*param1;
    uVar5 = param1[1];
    iVar2 = iVar2 * 0xc;
    puVar6 = param2_00;
    if (uVar5 * 0xc != iVar2 + 0xc) {
      iVar3 = uVar5 * 0xc + -0xc;
      iVar16 = -(int)param2_00;
      do {
        puVar6 = (undefined8 *)(iVar2 + (int)param2_00);
        *puVar6 = *(undefined8 *)((int)puVar6 + 0xc);
        puVar6[2] = 0;
        piVar15 = *(int **)(puVar6 + 1);
        *(int *)(puVar6 + 1) = *(int *)((int)puVar6 + 0x14);
        if ((piVar15 != (int *)0x0) && (iVar10 = piVar15[1], piVar15[1] = iVar10 + -1, iVar10 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar10 = piVar15[2];
          if ((iVar10 == 0) || (piVar15[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        param2_00 = (undefined8 *)((int)param2_00 + 0xc);
        iVar16 = iVar16 + -0xc;
        iVar3 = iVar3 + -0xc;
      } while (iVar2 != iVar3);
      uVar5 = param1[1];
      param2_00 = (undefined8 *)*param1;
      puVar6 = (undefined8 *)-iVar16;
    }
    puVar4 = (undefined4 *)(iVar2 + (int)puVar6);
    puVar12 = (undefined4 *)((int)param2_00 + uVar5 * 0xc);
    if (puVar4 != puVar12) {
      do {
        piVar15 = (int *)puVar12[-1];
        if ((piVar15 != (int *)0x0) && (iVar2 = piVar15[1], piVar15[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar2 = piVar15[2];
          if ((iVar2 == 0) || (piVar15[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        puVar12 = puVar12 + -3;
      } while (puVar12 != puVar4);
      param2_00 = (undefined8 *)*param1;
    }
    param1[1] = ((int)puVar4 - (int)param2_00) / 0xc;
  }
  param4 = param1 + 1;
  uVar11 = *param1;
  uVar5 = param1[1];
  if (uVar5 == param1[2]) {
    uVar8 = uVar5 + 1;
    if (0x15555555 < uVar8) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puStack_10 = (undefined8 *)0x0;
    uVar13 = uVar5 << 1;
    if (uVar5 << 1 <= uVar8) {
      uVar13 = uVar8;
    }
    uVar8 = 0x15555555;
    if (uVar5 < 0xaaaaaaa) {
      uVar8 = uVar13;
    }
    if (uVar8 != 0) {
      if (0x15555555 < uVar8) {
        unnamed_function_197();
        do {
          halt_trap();
        } while( true );
      }
      puStack_10 = (undefined8 *)export::_Znwm(uVar8 * 0xc);
    }
    puVar6 = puStack_10;
    iStack_8 = 0;
    puVar14 = (undefined8 *)((int)puStack_10 + ((int)param2_00 - uVar11));
    uVar5 = ((int)puVar14 - (int)puStack_10) / 0xc;
    puStack_c = puVar14;
    uStack_4 = uVar8;
    if (uVar5 == uVar8) {
      if (puVar14 == puStack_10) {
        uVar8 = uVar8 << 1;
        if (0x15555555 < uVar8) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        uVar5 = 1;
        if (1 < uVar8) {
          uVar5 = uVar8;
        }
        puStack_10 = (undefined8 *)export::_Znwm(uVar5 * 0xc);
        puStack_c = (undefined8 *)((int)puStack_10 + (uVar5 >> 2) * 0xc);
        uStack_4 = uVar5;
        if (puVar14 != (undefined8 *)0x0) {
          unnamed_function_14769(puVar6);
        }
      }
      else {
        iVar2 = ((int)(uVar5 + 1) / -2) * 0xc;
        puStack_c = (undefined8 *)((int)puVar14 + iVar2);
        puVar14 = (undefined8 *)((int)puVar14 + iVar2);
      }
    }
    *puVar14 = *param2;
    iVar2 = *(int *)(param2 + 1);
    *(int *)(puVar14 + 1) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    iStack_8 = ((int)puVar14 + (0xc - (int)puStack_c)) / 0xc;
    unnamed_function_13327(&puStack_10,param2_00,param1,param4,param1 + 2);
    puVar6 = puStack_c;
    if (iStack_8 != 0) {
      iVar2 = iStack_8 * 0xc;
      do {
        piVar15 = *(int **)((int)puVar6 + iVar2 + -4);
        if ((piVar15 != (int *)0x0) && (iVar16 = piVar15[1], piVar15[1] = iVar16 + -1, iVar16 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
          iVar16 = piVar15[2];
          if ((iVar16 == 0) || (piVar15[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
          }
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iStack_8 = ((int)puVar6 - (int)puStack_c) / 0xc;
    if (puStack_10 != (undefined8 *)0x0) {
      unnamed_function_14769(puStack_10);
    }
  }
  else {
    iVar2 = uVar5 * 0xc;
    puVar6 = (undefined8 *)(uVar11 + iVar2);
    if (puVar6 == param2_00) {
      *puVar6 = *param2;
      iVar2 = *(int *)(param2 + 1);
      *(int *)(puVar6 + 1) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        uVar11 = *param1;
      }
      *param4 = (int)((int)puVar6 + (0xc - uVar11)) / 0xc;
    }
    else {
      *(undefined4 *)puVar6 = *(undefined4 *)((int)puVar6 - 0xc);
      uVar9 = puVar6[-1];
      puVar6[-1] = 0;
      *(undefined8 *)((int)puVar6 + 4) = uVar9;
      *param4 = (iVar2 + 0xc) / 0xc;
      if (((int)param2_00 - uVar11) + 0xc != iVar2) {
        puVar14 = puVar6 + -3;
        do {
          *(undefined8 *)((int)puVar14 + 0xc) = *puVar14;
          *(undefined8 *)((int)puVar14 + 4) = 0;
          piVar15 = *(int **)((int)puVar14 + 0x14U);
          *(int *)((int)puVar14 + 0x14U) = *(int *)(puVar14 + 1);
          if ((piVar15 != (int *)0x0) && (iVar2 = piVar15[1], piVar15[1] = iVar2 + -1, iVar2 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar2 = piVar15[2];
            if ((iVar2 == 0) || (piVar15[2] = iVar2 + -1, iVar2 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            }
          }
          bVar1 = puVar14 != param2_00;
          puVar14 = (undefined8 *)((int)puVar14 - 0xc);
        } while (bVar1);
      }
      iVar2 = 0xc;
      if (puVar6 <= param2) {
        iVar2 = 0;
      }
      if (param2 < param2_00) {
        iVar2 = 0;
      }
      puVar12 = (undefined4 *)((int)param2 + iVar2);
      *(undefined4 *)param2_00 = *puVar12;
      uVar7 = puVar12[1];
      iVar2 = puVar12[2];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)((int)param2_00 + 4) = uVar7;
      piVar15 = *(int **)(param2_00 + 1);
      *(int *)(param2_00 + 1) = iVar2;
      if ((piVar15 != (int *)0x0) && (iVar2 = piVar15[1], piVar15[1] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
        iVar2 = piVar15[2];
        if ((iVar2 == 0) || (piVar15[2] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
        }
      }
    }
  }
  return;
}



/* F13343   WASM index 13343  Address 0x80f73b59 */

int * unnamed_function_13343(int param1,double param2,double param3,int *param4)

{
  int *piVar1;
  undefined4 uVar2;
  double *pdVar3;
  undefined4 *puVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint param5;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint param3_00;
  double dVar17;
  double dVar18;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  iVar6 = *(int *)(*(int *)(param1 + 0x188) + 8);
  iVar7 = *(int *)(param1 + 0x138);
  dVar10 = *(double *)(iVar7 + 0x38);
  iVar8 = *(int *)(*(int *)(param1 + 0x188) + 4);
  dVar11 = *(double *)(iVar7 + 0x40);
  dVar12 = *(double *)(iVar7 + 0x30);
  dVar13 = *(double *)(param1 + 0xa0);
  dVar5 = unnamed_function_14698(dVar13);
  dVar13 = unnamed_function_14710(dVar13);
  if (iVar6 != 0) {
    iVar6 = iVar6 << 3;
    dVar10 = dVar10 + 0.8;
    piVar9 = (int *)(iVar8 + 4);
    do {
      iVar7 = *piVar9;
      if (((((*(char *)(iVar7 + 0x2ec) == '\0') && (0 < *(int *)(iVar7 + 0xf4))) &&
           (*(char *)(iVar7 + 0xf0) == '\0')) &&
          ((*(int *)(iVar7 + 0x40) < 0x6f && (*(int *)(iVar7 + 0x40) != 0x19)))) &&
         (*(int *)(iVar7 + 0x48) != 1)) {
        iVar8 = *(int *)(iVar7 + 0x4c);
        dVar17 = *(double *)(iVar8 + 0x38);
        if (((dVar10 <= dVar17) || (dVar14 = dVar10, dVar17 + *(double *)(iVar7 + 0xe0) <= dVar10))
           && ((dVar14 = dVar17, dVar17 <= dVar10 &&
               (dVar14 = dVar17 + *(double *)(iVar7 + 0xe0), dVar10 <= dVar14)))) {
          dVar14 = dVar17;
        }
        dVar15 = *(double *)(iVar8 + 0x30);
        dVar16 = *(double *)(iVar8 + 0x40);
        pdVar3 = (double *)unnamed_function_13357(iVar7);
        dVar16 = dVar16 - dVar11;
        dVar15 = dVar15 - dVar12;
        dVar14 = dVar14 - dVar10;
        dVar18 = SQRT(dVar16 * dVar16 + dVar15 * dVar15 + dVar14 * dVar14);
        *pdVar3 = dVar18;
        dVar17 = 1.0;
        if (1e-06 < dVar18) {
          dVar17 = (dVar16 * dVar5 + dVar15 * dVar13 + dVar14 * 0.0) / dVar18;
        }
        if (1.0 <= dVar17) {
          dVar17 = 1.0;
        }
        if (dVar17 <= -1.0) {
          dVar17 = -1.0;
        }
        dVar14 = unnamed_function_14690(dVar17);
        if (dVar14 <= param2 * 0.017444444444444446) {
          dVar14 = *(double *)(iVar7 + 0xe0) * 0.5;
          if (dVar14 <= *(double *)(iVar7 + 0xd8)) {
            dVar14 = *(double *)(iVar7 + 0xd8);
          }
          if (dVar18 * dVar18 < (param3 + dVar14) * (param3 + dVar14)) {
            uVar2 = (undefined4)((ulonglong)dVar17 >> 0x20);
            unnamed_function_13351(&uStack_c,iVar7);
            if (param4[1] == param4[2]) {
              puVar4 = (undefined4 *)unnamed_function_13344(param4,&uStack_c);
            }
            else {
              puVar4 = (undefined4 *)(*param4 + param4[1] * 0xc);
              *(undefined8 *)(puVar4 + 1) = uStack_8;
              *puVar4 = uStack_c;
              uStack_8 = 0;
              puVar4 = puVar4 + 3;
            }
            param4[1] = ((int)puVar4 - *param4) / 0xc;
            piVar1 = uStack_8._4_4_;
            if ((uStack_8._4_4_ != (int *)0x0) &&
               (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))
                        (CONCAT44(uVar2,uStack_8._4_4_));
              iVar7 = piVar1[2];
              if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
              }
            }
          }
        }
      }
      piVar9 = piVar9 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
  }
  iVar6 = *param4;
  param3_00 = param4[1];
  iVar7 = iVar6 + param3_00 * 0xc;
  param5 = param3_00;
  while( true ) {
    if (param5 == 0) {
      unnamed_function_13345(iVar6,iVar7,param3_00,0,0);
      return param4;
    }
    iVar8 = export::_ZnwmRKSt9nothrow_t(param5 * 0xc,0x1d7f6e);
    if (iVar8 != 0) break;
    param5 = param5 >> 1;
  }
  unnamed_function_13345(iVar6,iVar7,param3_00,iVar8,param5);
  unnamed_function_14769(iVar8);
  return param4;
}



/* F13344   WASM index 13344  Address 0x80f73e71 */

undefined4 * unnamed_function_13344(int *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 *param1_00;
  int *piVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  
  iVar5 = param1[1];
  uVar6 = iVar5 + 1;
  if (0x15555555 < uVar6) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar6) {
    uVar11 = uVar6;
  }
  uVar7 = 0x15555555;
  if ((uint)param1[2] < 0xaaaaaaa) {
    uVar7 = uVar11;
  }
  if (uVar7 < 0x15555556) {
    puVar4 = (undefined8 *)export::_Znwm(uVar7 * 0xc);
    iVar12 = iVar5 * 0xc;
    puVar8 = (undefined4 *)((int)puVar4 + iVar12);
    *puVar8 = *param2;
    uVar10 = *(undefined8 *)(param2 + 1);
    *(undefined8 *)(param2 + 1) = 0;
    *(undefined8 *)(puVar8 + 1) = uVar10;
    param1_00 = (undefined8 *)*param1;
    if (iVar5 != 0) {
      puVar1 = param1_00;
      puVar3 = puVar4;
      if (((iVar12 - 0xcU) / 0xc & 1) == 0) {
        *puVar4 = *param1_00;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param1_00 + 1);
        *(undefined4 *)((int)param1_00 + 4) = 0;
        *(undefined4 *)(param1_00 + 1) = 0;
        puVar1 = (undefined8 *)((int)param1_00 + 0xc);
        puVar3 = (undefined8 *)((int)puVar4 + 0xc);
      }
      if (0xb < iVar12 - 0xcU) {
        do {
          *puVar3 = *puVar1;
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar1 + 1);
          *(undefined8 *)((int)puVar1 + 4) = 0;
          *(undefined4 *)((int)puVar3 + 0x14) = *(undefined4 *)((int)puVar1 + 0x14);
          *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar1 + 2);
          *(undefined4 *)((int)puVar3 + 0xc) = *(undefined4 *)((int)puVar1 + 0xc);
          *(undefined4 *)((int)puVar1 + 0x14) = 0;
          *(undefined4 *)(puVar1 + 2) = 0;
          puVar3 = puVar3 + 3;
          puVar1 = puVar1 + 3;
        } while (puVar1 != (undefined8 *)((int)param1_00 + iVar12));
      }
      piVar2 = (int *)(param1_00 + 1);
      do {
        piVar9 = (int *)*piVar2;
        if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar5 = piVar9[2];
          if ((iVar5 == 0) || (piVar9[2] = iVar5 + -1, iVar5 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar2 = piVar2 + 3;
        iVar12 = iVar12 + -0xc;
      } while (iVar12 != 0);
      param1_00 = (undefined8 *)*param1;
    }
    param1[1] = uVar6;
    *param1 = (int)puVar4;
    param1[2] = uVar7;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar8 + 3;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F13345   WASM index 13345  Address 0x80f7407b */

void unnamed_function_13345
               (undefined8 *param1,undefined8 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined8 *param1_00;
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  uint param3_00;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      puVar3 = (undefined4 *)((int)param2 + -0xc);
      dVar1 = unnamed_function_13356(puVar3);
      dVar2 = unnamed_function_13356(param1);
      if (dVar1 < dVar2) {
        iVar4 = *(int *)(param1 + 1);
        uVar5 = *(undefined4 *)((int)param1 + 4);
        *(undefined8 *)((int)param1 + 4) = 0;
        uVar6 = *(undefined4 *)param1;
        *(undefined4 *)param1 = *puVar3;
        puVar8 = param2 + -1;
        uVar11 = *puVar8;
        *puVar8 = 0;
        piVar7 = *(int **)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = uVar11;
        if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar12 = piVar7[2];
          if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        *(undefined4 *)puVar8 = uVar5;
        *puVar3 = uVar6;
        piVar7 = *(int **)((int)param2 + -4);
        *(int *)((int)param2 + -4) = iVar4;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
        iVar4 = 0;
        puVar8 = param1;
        param1_00 = (undefined8 *)((int)param1 + 0xc);
        do {
          dVar1 = unnamed_function_13356(param1_00);
          dVar2 = unnamed_function_13356(puVar8);
          if (dVar1 < dVar2) {
            uVar11 = puVar8[2];
            puVar8[2] = 0;
            uStack_c = *(undefined4 *)param1_00;
            uStack_8 = (undefined4)uVar11;
            piStack_4 = (int *)((ulonglong)uVar11 >> 0x20);
            iVar12 = iVar4;
            do {
              puVar8 = (undefined8 *)((int)param1 + iVar12);
              *(undefined8 *)((int)puVar8 + 0xc) = *puVar8;
              *(undefined8 *)((int)puVar8 + 4) = 0;
              piVar7 = *(int **)((int)puVar8 + 0x14);
              *(int *)((int)puVar8 + 0x14) = *(int *)(puVar8 + 1);
              if ((piVar7 != (int *)0x0) &&
                 (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar13 = piVar7[2];
                if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              puVar8 = param1;
              if (iVar12 == 0) goto code_r0x80f742c4;
              dVar1 = unnamed_function_13356(&uStack_c);
              iVar12 = iVar12 + -0xc;
              dVar2 = unnamed_function_13356(iVar12 + (int)param1);
            } while (dVar1 < dVar2);
            puVar8 = (undefined8 *)(iVar12 + (int)param1 + 0xc);
code_r0x80f742c4:
            *puVar8 = CONCAT44(uStack_8,uStack_c);
            piVar7 = *(int **)(puVar8 + 1);
            *(int **)(puVar8 + 1) = piStack_4;
            uStack_8 = 0;
            piStack_4 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar12 = piVar7[1];
              piVar7[1] = iVar12 + -1;
              if (iVar12 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
            }
          }
          iVar4 = iVar4 + 0xc;
          puVar14 = (undefined8 *)((int)param1_00 + 0xc);
          puVar8 = param1_00;
          param1_00 = puVar14;
        } while (param2 != puVar14);
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      iVar12 = (int)param1 + param3_00 * 0xc;
      if (param5 < (int)param3) {
        unnamed_function_13345(param1,(undefined8 *)iVar12,param3_00,param4,param5);
        unnamed_function_13345((undefined8 *)iVar12,param2,iVar4,param4,param5);
        unnamed_function_13350(param1,iVar12,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_13349(param1,iVar12,param3_00,param4);
        puVar16 = param4 + param3_00 * 3;
        unnamed_function_13349(iVar12,param2,iVar4,puVar16);
        puVar15 = param4 + param3 * 3;
        puVar3 = puVar16;
        puVar9 = param4;
        do {
          if (puVar3 == puVar15) {
            if (puVar9 != puVar16) {
              iVar4 = 0;
              do {
                puVar3 = (undefined4 *)((int)param1 + iVar4);
                puVar15 = (undefined4 *)(iVar4 + (int)puVar9);
                *puVar3 = *puVar15;
                uVar11 = *(undefined8 *)(puVar15 + 1);
                *(undefined8 *)(puVar15 + 1) = 0;
                piVar7 = (int *)puVar3[2];
                *(undefined8 *)(puVar3 + 1) = uVar11;
                if ((piVar7 != (int *)0x0) &&
                   (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar12 = piVar7[2];
                  if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                iVar4 = iVar4 + 0xc;
              } while (puVar15 + 3 != puVar16);
            }
            goto code_r0x80f746ab;
          }
          dVar1 = unnamed_function_13356(puVar3);
          dVar2 = unnamed_function_13356(puVar9);
          if (dVar1 < dVar2) {
            *(undefined4 *)param1 = *puVar3;
            uVar11 = *(undefined8 *)(puVar3 + 1);
            *(undefined8 *)(puVar3 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar3 = puVar3 + 3;
          }
          else {
            *(undefined4 *)param1 = *puVar9;
            uVar11 = *(undefined8 *)(puVar9 + 1);
            *(undefined8 *)(puVar9 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar9 = puVar9 + 3;
          }
          param1 = (undefined8 *)((int)param1 + 0xc);
        } while (puVar9 != puVar16);
        if (puVar3 != puVar15) {
          iVar4 = 0;
          do {
            puVar9 = (undefined4 *)((int)param1 + iVar4);
            puVar16 = (undefined4 *)((int)puVar3 + iVar4);
            *puVar9 = *puVar16;
            uVar11 = *(undefined8 *)(puVar16 + 1);
            *(undefined8 *)(puVar16 + 1) = 0;
            piVar7 = (int *)puVar9[2];
            *(undefined8 *)(puVar9 + 1) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar12 = piVar7[2];
              if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar4 = iVar4 + 0xc;
          } while (puVar16 + 3 != puVar15);
        }
code_r0x80f746ab:
        if (param4 != (undefined4 *)0x0) {
          piVar7 = param4 + 2;
          do {
            piVar10 = (int *)*piVar7;
            if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar4 = piVar10[2];
              if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar7 = piVar7 + 3;
            param3 = param3 - 1;
          } while (param3 != 0);
        }
      }
    }
  }
  return;
}



/* F13346   WASM index 13346  Address 0x80f7472a */

int * unnamed_function_13346(int param1,double *param2,double param3,int *param4)

{
  int *piVar1;
  double *pdVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint param5;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  uint param3_00;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  iVar5 = *(int *)(*(int *)(param1 + 0x188) + 8);
  if (iVar5 != 0) {
    iVar5 = iVar5 << 3;
    dVar8 = param2[2];
    dVar9 = param2[1];
    dVar10 = *param2;
    piVar6 = (int *)(*(int *)(*(int *)(param1 + 0x188) + 4) + 4);
    do {
      iVar7 = *piVar6;
      if (((((*(char *)(iVar7 + 0x2ec) == '\0') && (0 < *(int *)(iVar7 + 0xf4))) &&
           (*(char *)(iVar7 + 0xf0) == '\0')) &&
          ((*(int *)(iVar7 + 0x40) < 0x6f && (*(int *)(iVar7 + 0x40) != 0x19)))) &&
         (*(int *)(iVar7 + 0x48) != 1)) {
        dVar11 = *(double *)(iVar7 + 0xe0);
        iVar4 = *(int *)(iVar7 + 0x4c);
        dVar12 = *(double *)(iVar4 + 0x38);
        dVar13 = *(double *)(iVar4 + 0x30);
        dVar14 = *(double *)(iVar4 + 0x40);
        pdVar2 = (double *)unnamed_function_13357(iVar7);
        dVar14 = dVar14 - dVar8;
        dVar13 = dVar13 - dVar10;
        dVar11 = dVar11 * 0.5 + (dVar12 - dVar9);
        dVar12 = SQRT(dVar14 * dVar14 + dVar13 * dVar13 + dVar11 * dVar11);
        *pdVar2 = dVar12;
        dVar11 = *(double *)(iVar7 + 0xe0) * 0.5;
        if (dVar11 <= *(double *)(iVar7 + 0xd8)) {
          dVar11 = *(double *)(iVar7 + 0xd8);
        }
        if (dVar12 < param3 + dVar11) {
          unnamed_function_13351(&uStack_c,iVar7);
          if (param4[1] == param4[2]) {
            puVar3 = (undefined4 *)unnamed_function_13344(param4,&uStack_c);
          }
          else {
            puVar3 = (undefined4 *)(*param4 + param4[1] * 0xc);
            *(undefined8 *)(puVar3 + 1) = uStack_8;
            *puVar3 = uStack_c;
            uStack_8 = 0;
            puVar3 = puVar3 + 3;
          }
          param4[1] = ((int)puVar3 - *param4) / 0xc;
          piVar1 = uStack_8._4_4_;
          if ((uStack_8._4_4_ != (int *)0x0) &&
             (iVar7 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
            iVar7 = piVar1[2];
            if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
            }
          }
        }
      }
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  iVar5 = *param4;
  param3_00 = param4[1];
  iVar7 = iVar5 + param3_00 * 0xc;
  param5 = param3_00;
  while( true ) {
    if (param5 == 0) {
      unnamed_function_13345(iVar5,iVar7,param3_00,0,0);
      return param4;
    }
    iVar4 = export::_ZnwmRKSt9nothrow_t(param5 * 0xc,0x1d7f6e);
    if (iVar4 != 0) break;
    param5 = param5 >> 1;
  }
  unnamed_function_13345(iVar5,iVar7,param3_00,iVar4,param5);
  unnamed_function_14769(iVar4);
  return param4;
}



/* F13347   WASM index 13347  Address 0x80f74965 */

uint unnamed_function_13347(int *param1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (((*param1 != 0) && ((char *)param1[1] != (char *)0x0)) && (*(char *)param1[1] == '\x01')) {
    iVar1 = unnamed_function_13355(param1);
    uVar2 = (uint)(1 < iVar1);
  }
  return uVar2;
}



/* F13348   WASM index 13348  Address 0x80f74996 */

void unnamed_function_13348(int *param1,uint param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *param1_00;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  uVar4 = param1[1];
  if (uVar4 < param2) {
    uVar5 = param1[2];
    if (param2 <= uVar5) {
      iVar7 = *param1 + uVar4 * 0xc;
      uVar4 = (param2 - uVar4) * 0xc - 0xc;
      iVar12 = uVar4 - uVar4 % 0xc;
      iVar13 = iVar12 + 0xc;
      if (iVar13 != 0) {
        memory_fill(0,iVar13,0,iVar7);
      }
      param1[1] = (((iVar12 + iVar7) - *param1) + 0xc) / 0xc;
      return;
    }
    if (0x15555555 < param2) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar10 = uVar5 << 1;
    if (uVar5 << 1 <= param2) {
      uVar10 = param2;
    }
    uVar6 = 0x15555555;
    if (uVar5 < 0xaaaaaaa) {
      uVar6 = uVar10;
    }
    if (0x15555555 < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = uVar4 * 0xc;
    puVar3 = (undefined8 *)export::_Znwm(uVar6 * 0xc);
    uVar5 = (param2 - uVar4) * 0xc - 0xc;
    iVar12 = (uVar5 - uVar5 % 0xc) + 0xc;
    if (iVar12 != 0) {
      memory_fill(0,iVar12,0,iVar7 + (int)puVar3);
    }
    param1_00 = (undefined8 *)*param1;
    if (uVar4 != 0) {
      puVar1 = param1_00;
      puVar2 = puVar3;
      if (((iVar7 - 0xcU) / 0xc & 1) == 0) {
        *puVar3 = *param1_00;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param1_00 + 1);
        *(undefined4 *)((int)param1_00 + 4) = 0;
        *(undefined4 *)(param1_00 + 1) = 0;
        puVar1 = (undefined8 *)((int)param1_00 + 0xc);
        puVar2 = (undefined8 *)((int)puVar3 + 0xc);
      }
      if (0xb < iVar7 - 0xcU) {
        do {
          *puVar2 = *puVar1;
          *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
          *(undefined8 *)((int)puVar1 + 4) = 0;
          *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar1 + 0x14);
          *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
          *(undefined4 *)((int)puVar2 + 0xc) = *(undefined4 *)((int)puVar1 + 0xc);
          *(undefined4 *)((int)puVar1 + 0x14) = 0;
          *(undefined4 *)(puVar1 + 2) = 0;
          puVar2 = puVar2 + 3;
          puVar1 = puVar1 + 3;
        } while (puVar1 != (undefined8 *)((int)param1_00 + iVar7));
      }
      piVar8 = (int *)(param1_00 + 1);
      iVar13 = iVar7;
      do {
        piVar9 = (int *)*piVar8;
        if ((piVar9 != (int *)0x0) && (iVar11 = piVar9[1], piVar9[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar11 = piVar9[2];
          if ((iVar11 == 0) || (piVar9[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        piVar8 = piVar8 + 3;
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
      param1_00 = (undefined8 *)*param1;
    }
    param1[2] = uVar6;
    *param1 = (int)puVar3;
    param1[1] = (iVar7 + iVar12) / 0xc;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
      return;
    }
  }
  else if (param2 < uVar4) {
    iVar7 = param2 * 0xc + uVar4 * -0xc;
    iVar12 = *param1;
    piVar8 = (int *)(uVar4 * 0xc + iVar12 + -4);
    do {
      piVar9 = (int *)*piVar8;
      if ((piVar9 != (int *)0x0) && (iVar13 = piVar9[1], piVar9[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
        iVar13 = piVar9[2];
        if ((iVar13 == 0) || (piVar9[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
        }
      }
      piVar8 = piVar8 + -3;
      iVar7 = iVar7 + 0xc;
    } while (iVar7 != 0);
    param1[1] = (int)((param2 * 0xc + iVar12) - *param1) / 0xc;
  }
  return;
}



/* F13349   WASM index 13349  Address 0x80f74cab */

void unnamed_function_13349(undefined8 *param1,undefined8 *param2,uint param3,undefined8 *param4)

{
  double dVar1;
  double dVar2;
  undefined4 *param1_00;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
      *(undefined4 *)((int)param1 + 4) = 0;
      *(undefined4 *)(param1 + 1) = 0;
    }
    else {
      if (param3 == 2) {
        param1_00 = (undefined4 *)((int)param2 + -0xc);
        dVar1 = unnamed_function_13356(param1_00);
        dVar2 = unnamed_function_13356(param1);
        if (dVar1 < dVar2) {
          *(undefined4 *)param4 = *param1_00;
          *(undefined8 *)((int)param4 + 4) = param2[-1];
          param2[-1] = 0;
          param4[2] = *(undefined8 *)((int)param1 + 4);
          *(undefined4 *)((int)param4 + 0xc) = *(undefined4 *)param1;
          *(undefined8 *)((int)param1 + 4) = 0;
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = 0;
        param4[2] = param2[-1];
        *(undefined4 *)((int)param4 + 0xc) = *param1_00;
        param2[-1] = 0;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
          *(undefined4 *)((int)param1 + 4) = 0;
          *(undefined4 *)(param1 + 1) = 0;
          puVar4 = param4;
          while (puVar11 = (undefined8 *)((int)param1 + 0xc), puVar11 != param2) {
            dVar1 = unnamed_function_13356(puVar11);
            dVar2 = unnamed_function_13356(puVar4);
            if (dVar1 < dVar2) {
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar4;
              uVar7 = *(undefined8 *)((int)puVar4 + 4);
              *(undefined8 *)((int)puVar4 + 4) = 0;
              puVar4[2] = uVar7;
              puVar8 = param4;
              iVar10 = iVar6;
              if (puVar4 != param4) {
                do {
                  dVar1 = unnamed_function_13356(puVar11);
                  puVar8 = (undefined8 *)((int)param4 + iVar10);
                  dVar2 = unnamed_function_13356((undefined4 *)((int)puVar8 + -0xc));
                  if (dVar2 <= dVar1) break;
                  *(undefined4 *)puVar8 = *(undefined4 *)((int)puVar8 + -0xc);
                  uVar7 = puVar8[-1];
                  puVar8[-1] = 0;
                  piVar3 = *(int **)(puVar8 + 1);
                  *(undefined8 *)((int)puVar8 + 4) = uVar7;
                  if ((piVar3 != (int *)0x0) &&
                     (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  iVar10 = iVar10 + -0xc;
                  puVar8 = param4;
                } while (iVar10 != 0);
              }
              *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
              uVar7 = param1[2];
              param1[2] = 0;
              piVar3 = *(int **)(puVar8 + 1);
              *(undefined8 *)((int)puVar8 + 4) = uVar7;
              if ((piVar3 != (int *)0x0) &&
                 (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar10 = piVar3[2];
                if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
            }
            else {
              puVar4[2] = param1[2];
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar11;
              param1[2] = 0;
            }
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
            iVar6 = iVar6 + 0xc;
            param1 = puVar11;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar11 = (undefined8 *)((int)param1 + param3_00 * 0xc);
        unnamed_function_13345(param1,puVar11,param3_00,param4,param3_00);
        unnamed_function_13345
                  (puVar11,param2,param3 - param3_00,(undefined4 *)((int)param4 + param3_00 * 0xc),
                   param3 - param3_00);
        puVar4 = puVar11;
        do {
          if (param2 == puVar4) {
            if (param1 == puVar11) {
              return;
            }
            iVar6 = 0;
            do {
              puVar4 = (undefined8 *)((int)param1 + iVar6);
              *(undefined8 *)(iVar6 + (int)param4) = *puVar4;
              *(undefined4 *)((undefined8 *)(iVar6 + (int)param4) + 1) = *(undefined4 *)(puVar4 + 1)
              ;
              *(undefined4 *)((int)puVar4 + 4) = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar6 = iVar6 + 0xc;
            } while ((undefined8 *)((int)puVar4 + 0xc) != puVar11);
            return;
          }
          dVar1 = unnamed_function_13356(puVar4);
          dVar2 = unnamed_function_13356(param1);
          if (dVar1 < dVar2) {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)puVar4 + 4);
            *(undefined8 *)((int)puVar4 + 4) = 0;
            uVar5 = *(undefined4 *)puVar4;
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          }
          else {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)param1 + 4);
            *(undefined8 *)((int)param1 + 4) = 0;
            uVar5 = *(undefined4 *)param1;
            param1 = (undefined8 *)((int)param1 + 0xc);
          }
          *(undefined4 *)param4 = uVar5;
          param4 = (undefined8 *)((int)param4 + 0xc);
        } while (param1 != puVar11);
        if (param2 != puVar4) {
          iVar6 = 0;
          do {
            puVar11 = (undefined8 *)((int)puVar4 + iVar6);
            *(undefined8 *)((int)param4 + iVar6) = *puVar11;
            *(undefined4 *)((undefined8 *)((int)param4 + iVar6) + 1) = *(undefined4 *)(puVar11 + 1);
            *(undefined4 *)((int)puVar11 + 4) = 0;
            *(undefined4 *)(puVar11 + 1) = 0;
            iVar6 = iVar6 + 0xc;
          } while ((undefined8 *)((int)puVar11 + 0xc) != param2);
        }
      }
    }
  }
  return;
}



/* F13350   WASM index 13350  Address 0x80f750b4 */

void unnamed_function_13350
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  int iVar19;
  
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar9 = 0;
    iVar8 = -param4;
    while( true ) {
      dVar2 = unnamed_function_13356(param2);
      puVar10 = (undefined4 *)((int)param1 + iVar9);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) break;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    if (-iVar8 < param5) {
      iVar19 = param5 / 2;
      puVar4 = param2 + iVar19 * 3;
      puVar11 = puVar10;
      if (param2 != puVar10) {
        uVar7 = ((int)param2 + (-iVar9 - (int)param1)) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4);
          dVar3 = unnamed_function_13356(puVar11 + uVar17 * 3);
          if (dVar3 <= dVar2) {
            puVar11 = puVar11 + uVar17 * 3 + 3;
          }
          uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
          uVar7 = uVar17;
          if (dVar3 <= dVar2) {
            uVar7 = uVar16;
          }
        } while (uVar7 != 0);
      }
      iVar15 = ((int)puVar11 - ((int)param1 + iVar9)) / 0xc;
    }
    else {
      if (iVar8 == -1) {
        puVar10 = (undefined4 *)((int)param1 + iVar9);
        uVar5 = *puVar10;
        *puVar10 = *param2;
        iVar8 = puVar10[2];
        puVar18 = (undefined8 *)(puVar10 + 1);
        uVar6 = *(undefined4 *)puVar18;
        *puVar18 = 0;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)puVar10[2];
        *puVar18 = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar9 = piVar12[2];
          if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2[1] = uVar6;
        *param2 = uVar5;
        piVar12 = (int *)param2[2];
        param2[2] = iVar8;
        if (piVar12 == (int *)0x0) {
          return;
        }
        iVar8 = piVar12[1];
        piVar12[1] = iVar8 + -1;
        if (iVar8 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
        return;
      }
      iVar15 = -iVar8 / 2;
      puVar11 = (undefined4 *)((int)param1 + iVar9 + iVar15 * 0xc);
      puVar4 = param2;
      if (param2 != param3) {
        uVar7 = ((int)param3 - (int)param2) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4 + uVar17 * 3);
          dVar3 = unnamed_function_13356(puVar11);
          puVar1 = puVar4 + uVar17 * 3 + 3;
          if (dVar3 <= dVar2) {
            puVar1 = puVar4;
          }
          puVar4 = puVar1;
          uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
          if (dVar3 <= dVar2) {
            uVar7 = uVar17;
          }
        } while (uVar7 != 0);
      }
      iVar19 = ((int)puVar4 - (int)param2) / 0xc;
    }
    puVar1 = puVar4;
    if ((puVar11 != param2) && (puVar1 = puVar11, param2 != puVar4)) {
      puVar1 = (undefined4 *)unnamed_function_13267(puVar11,param2,puVar4);
    }
    param4 = -(iVar8 + iVar15);
    if (iVar19 + iVar15 < (param5 - (iVar19 + iVar15)) - iVar8) {
      unnamed_function_13350(puVar10,puVar11,puVar1,iVar15,iVar19,param6,param7);
      param1 = puVar1;
      param2 = puVar4;
      param5 = param5 - iVar19;
    }
    else {
      unnamed_function_13350(puVar1,puVar4,param3,param4,param5 - iVar19,param6,param7);
      param1 = puVar10;
      param2 = puVar11;
      param3 = puVar1;
      param4 = iVar15;
      param5 = iVar19;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param2 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param3);
    puVar10 = (undefined4 *)((int)param6 + iVar8);
    do {
      puVar4 = param3 + -3;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar11 = (undefined4 *)(iVar8 + (int)puVar4);
          *puVar11 = *(undefined4 *)((int)puVar10 + iVar8 + -0xc);
          puVar18 = (undefined8 *)((int)puVar10 + iVar8 + -8);
          uVar14 = *puVar18;
          *puVar18 = 0;
          piVar12 = (int *)puVar11[2];
          *(undefined8 *)(puVar11 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar19 = piVar12[2];
            if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar8 = iVar8 + -0xc;
        } while (param6 != (undefined4 *)((int)puVar10 + iVar8));
        break;
      }
      puVar1 = puVar10 + -3;
      dVar2 = unnamed_function_13356(puVar1);
      puVar11 = param2 + -3;
      dVar3 = unnamed_function_13356(puVar11);
      if (dVar2 < dVar3) {
        *puVar4 = *puVar11;
        uVar14 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          goto joined_r0x80f7579b;
        }
      }
      else {
        *puVar4 = *puVar1;
        uVar14 = *(undefined8 *)(puVar10 + -2);
        *(undefined8 *)(puVar10 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        puVar11 = param2;
        puVar10 = puVar1;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
joined_r0x80f7579b:
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
      param2 = puVar11;
      param3 = puVar4;
    } while (param6 != puVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param1 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param2);
    puVar10 = param6;
    do {
      if (param2 == param3) {
        iVar19 = 0;
        do {
          puVar4 = (undefined4 *)((int)param1 + iVar19);
          puVar11 = (undefined4 *)(iVar19 + (int)puVar10);
          *puVar4 = *puVar11;
          uVar14 = *(undefined8 *)(puVar11 + 1);
          *(undefined8 *)(puVar11 + 1) = 0;
          piVar12 = (int *)puVar4[2];
          *(undefined8 *)(puVar4 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar19 = iVar19 + 0xc;
        } while (puVar11 != (undefined4 *)((int)param6 + iVar8) + -3);
        break;
      }
      dVar2 = unnamed_function_13356(param2);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) {
        *param1 = *param2;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2 = param2 + 3;
      }
      else {
        *param1 = *puVar10;
        uVar14 = *(undefined8 *)(puVar10 + 1);
        *(undefined8 *)(puVar10 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        puVar10 = puVar10 + 3;
      }
      param1 = param1 + 3;
    } while ((undefined4 *)((int)param6 + iVar8) != puVar10);
  }
  if (param6 != (undefined4 *)0x0) {
    piVar12 = param6 + 2;
    do {
      piVar13 = (int *)*piVar12;
      if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar8 = piVar13[2];
        if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar12 = piVar12 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F13351   WASM index 13351  Address 0x80f758bb */

void unnamed_function_13351(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param2 != 0) {
    *param1 = param2;
    iVar1 = *(int *)(param2 + 0x450);
    iVar2 = *(int *)(param2 + 0x454);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    param1[2] = iVar2;
    param1[1] = iVar1;
  }
  return;
}



/* F13352   WASM index 13352  Address 0x80f75908 */

void unnamed_function_13352(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  if (param2 != 0) {
    *param1 = param2;
    iVar1 = *(int *)(param2 + 0x49c);
    iVar2 = *(int *)(param2 + 0x4a0);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    param1[2] = iVar2;
    param1[1] = iVar1;
  }
  return;
}



/* F13353   WASM index 13353  Address 0x80f75955 */

int unnamed_function_13353(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *param1;
  if ((((iVar2 != 0) && ((char *)param1[1] != (char *)0x0)) && (*(char *)param1[1] == '\x01')) &&
     (iVar1 = 0, *(char *)(iVar2 + 8) == '\0')) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* F13354   WASM index 13354  Address 0x80f75989 */

int unnamed_function_13354(int *param1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *param1;
  if ((((iVar1 != 0) && ((char *)param1[1] != (char *)0x0)) && (*(char *)param1[1] == '\x01')) &&
     (iVar2 = iVar1, *(char *)(iVar1 + 8) == '\0')) {
    iVar2 = 0;
  }
  return iVar2;
}



/* F13355   WASM index 13355  Address 0x80f759bd */

undefined4 unnamed_function_13355(int *param1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *param1;
  if ((((iVar1 != 0) && ((char *)param1[1] != (char *)0x0)) && (*(char *)param1[1] == '\x01')) &&
     (*(char *)(iVar1 + 8) == '\0')) {
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
  }
  return uVar2;
}



/* F13356   WASM index 13356  Address 0x80f759f3 */

double unnamed_function_13356(int *param1)

{
  double dVar1;
  double *pdVar2;
  int param1_00;
  char *pcVar3;
  
  dVar1 = NAN;
  param1_00 = *param1;
  if ((param1_00 != 0) && (pcVar3 = (char *)param1[1], pcVar3 != (char *)0x0)) {
    if ((*pcVar3 == '\x01') && (*(char *)(param1_00 + 8) == '\0')) {
      pdVar2 = (double *)unnamed_function_13357(param1_00);
      return *pdVar2;
    }
    if ((*pcVar3 == '\x01') && (*(char *)(param1_00 + 8) == '\x01')) {
      dVar1 = *(double *)(param1_00 + 0x100);
    }
  }
  return dVar1;
}



/* F13357   WASM index 13357  Address 0x80f75a58 */

int unnamed_function_13357(int param1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iStack_1c;
  int aiStack_18 [2];
  char cStack_10;
  int *piStack_8;
  undefined4 uStack_4;
  
  iStack_1c = param1;
  if (cRam001f48e0 == '\0') {
    _auRam001f48cc = ZEXT816(0);
    uRam001f48dc = 0x3f800000;
    unnamed_function_14685(0x35c9);
    cRam001f48e0 = '\x01';
  }
  piStack_8 = &iStack_1c;
  uStack_4 = 0x1f48cc;
  unnamed_function_13359(aiStack_18,&uStack_4,piStack_8,&piStack_8);
  iVar6 = aiStack_18[0];
  piVar5 = (int *)0x0;
  if ((((*(int *)(aiStack_18[0] + 0x14) == 0) ||
       (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv
                                  (*(int *)(aiStack_18[0] + 0x14)), piVar1 == (int *)0x0)) ||
      (iVar4 = *(int *)(iVar6 + 0x10), piVar5 = piVar1, iVar4 == 0)) ||
     (iVar4 != *(int *)(iStack_1c + 0x450))) {
    piVar1 = piVar5;
    if (0x1000 < uRam001f48d8) {
      piVar5 = (int *)auRam001f48cc._8_4_;
      while (piVar5 != (int *)0x0) {
        if ((piVar5[5] == 0) || (*(int *)(piVar5[5] + 4) == -1)) {
          piVar2 = (int *)*piVar5;
          unnamed_function_170(aiStack_18,0x1f48cc,piVar5);
          iVar6 = aiStack_18[0];
          aiStack_18[0] = 0;
          piVar5 = piVar2;
          if (iVar6 != 0) {
            if (((cStack_10 == '\x01') && (piVar2 = *(int **)(iVar6 + 0x14), piVar2 != (int *)0x0))
               && ((iVar4 = piVar2[2], iVar4 == 0 || (piVar2[2] = iVar4 + -1, iVar4 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
            unnamed_function_14769(iVar6);
          }
        }
        else {
          piVar5 = (int *)*piVar5;
        }
      }
    }
    piStack_8 = &iStack_1c;
    uStack_4 = 0x1f48cc;
    unnamed_function_13359(aiStack_18,&uStack_4,piStack_8,&piStack_8);
    iVar6 = aiStack_18[0];
    uVar3 = *(undefined4 *)(iStack_1c + 0x450);
    iVar4 = *(int *)(iStack_1c + 0x454);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    }
    *(undefined4 *)(aiStack_18[0] + 0x10) = uVar3;
    piVar5 = *(int **)(aiStack_18[0] + 0x14);
    *(int *)(aiStack_18[0] + 0x14) = iVar4;
    if ((piVar5 != (int *)0x0) &&
       ((iVar4 = piVar5[2], iVar4 == 0 || (piVar5[2] = iVar4 + -1, iVar4 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
    *(undefined8 *)(iVar6 + 0x18) = 0x7ff8000000000000;
    iVar6 = iVar6 + 0x18;
    if (piVar1 == (int *)0x0) {
      return iVar6;
    }
  }
  else {
    iVar6 = iVar6 + 0x18;
  }
  iVar4 = piVar1[1];
  piVar1[1] = iVar4 + -1;
  if (iVar4 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return iVar6;
}



/* F13358   WASM index 13358  Address 0x80f75ce1 */

void unnamed_function_13358(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001f48d4;
  iVar3 = iRam001f48cc;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[5];
    iRam001f48cc = iVar3;
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001f48cc;
  }
  iRam001f48cc = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F13359   WASM index 13359  Address 0x80f75d5e */

void unnamed_function_13359(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  int *param1_00;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iStack_4;
  
  uVar9 = 0;
  param1_00 = (int *)*param2;
  iVar4 = *param3;
  iStack_4 = iVar4;
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(&iStack_4,4);
  uVar5 = param1_00[1];
  if (uVar5 != 0) {
    uVar9 = uVar5 - 1 & uVar1;
    uVar6 = popcnt(uVar5);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar5 <= uVar1)) {
      uVar9 = uVar1 % uVar5;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar10 = piVar2[1];
        if (uVar1 == uVar10) {
          if (piVar2[2] == iVar4) {
            uVar3 = 0;
            goto code_r0x80f7602b;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar10 = uVar10 & uVar5 - 1;
          }
          else if (uVar5 <= uVar10) {
            uVar10 = uVar10 % uVar5;
          }
          if (uVar10 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x20);
  iVar4 = *(int *)*param4;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[1] = uVar1;
  *piVar2 = 0;
  piVar2[6] = 0;
  piVar2[7] = 0x7ff80000;
  piVar2[2] = iVar4;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar5) goto code_r0x80f75f8e;
  uVar9 = 2;
  uVar6 = (uint)((uVar5 & uVar5 - 1) != 0 || uVar5 < 3) | uVar5 << 1;
  uVar10 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if ((uVar6 != 1) && (uVar9 = uVar6, (uVar6 & uVar6 - 1) != 0)) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar6);
    uVar5 = param1_00[1];
  }
  if (uVar5 < uVar9) {
code_r0x80f75f52:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar5) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar5 < 3) || (uVar10 = popcnt(uVar5), 1 < uVar10)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar4 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar4 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar5) goto code_r0x80f75f52;
  }
  uVar5 = param1_00[1];
  if ((uVar5 & uVar5 - 1) == 0) {
    uVar9 = uVar5 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar5 <= uVar1) {
      uVar9 = uVar1 % uVar5;
    }
  }
code_r0x80f75f8e:
  iVar4 = *param1_00;
  puVar7 = (undefined4 *)(iVar4 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar9 = uVar5 - 1 & uVar9;
      }
      else if (uVar5 <= uVar9) {
        uVar9 = uVar9 % uVar5;
      }
      *(int **)(iVar4 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80f7602b:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F13360   WASM index 13360  Address 0x80f7603e */

double unnamed_function_13360(int *param1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  double dVar4;
  
  dVar4 = 0.0;
  iVar1 = *param1;
  if ((iVar1 != 0) && (pcVar2 = (char *)param1[1], pcVar2 != (char *)0x0)) {
    if ((*pcVar2 == '\x01') && (*(char *)(iVar1 + 8) != '\x01')) {
      iVar3 = 0xe0;
    }
    else {
      if (*pcVar2 != '\x01') {
        return 0.0;
      }
      if (*(char *)(iVar1 + 8) != '\x01') {
        return 0.0;
      }
      iVar3 = 0x108;
    }
    dVar4 = *(double *)(iVar3 + iVar1);
  }
  return dVar4;
}



/* F13361   WASM index 13361  Address 0x80f7609d */

void unnamed_function_13361(undefined1 (*param1) [16],int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined1 uStack_30;
  undefined7 uStack_2f;
  double dStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar2 = *param2;
  if (((iVar2 == 0) || ((char *)param2[1] == (char *)0x0)) || (*(char *)param2[1] == '\0')) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    iVar3 = *(int *)(iVar2 + 4);
    if (*(char *)(iVar2 + 8) == '\x01') {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      puVar1[5] = 0;
      *puVar1 = 0x174360;
      *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar1;
      *(undefined4 **)param1[2] = puVar1 + 3;
      uStack_4 = 3;
      uStack_8 = 0x147cd4;
      uStack_30 = 2;
      uStack_20 = 0;
      dStack_88 = (double)iVar3;
      auStack_18 = ZEXT816(0);
      uStack_80 = 0;
      auStack_78 = ZEXT816(0);
      uStack_68 = 0x300147cd4;
      uStack_90 = CONCAT71(uStack_2f,2);
      dStack_28 = dStack_88;
      unnamed_function_7016(param1,&uStack_68,&uStack_90);
    }
    else {
      *(undefined8 *)(param1[1] + 8) = 0;
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 5;
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      puVar1[5] = 0;
      *puVar1 = 0x174360;
      *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[2] + 4) = puVar1;
      *(undefined4 **)param1[2] = puVar1 + 3;
      uStack_4 = 4;
      uStack_8 = 0x147c0f;
      uStack_30 = 2;
      uStack_20 = 0;
      dStack_58 = (double)iVar3;
      auStack_18 = ZEXT816(0);
      uStack_50 = 0;
      auStack_48 = ZEXT816(0);
      uStack_38 = 0x400147c0f;
      uStack_60 = CONCAT71(uStack_2f,2);
      dStack_28 = dStack_58;
      unnamed_function_7016(param1,&uStack_38,&uStack_60);
    }
  }
  return;
}



/* F13362   WASM index 13362  Address 0x80f76312 */

undefined4 unnamed_function_13362(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  
  if (param1[1] != 0) {
    piVar2 = (int *)*param1;
    iVar1 = 0;
    do {
      if (*param2 == *piVar2) {
        return iVar1;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
    } while (param1[1] != iVar1);
  }
  return 0xffffffff;
}



/* F13363   WASM index 13363  Address 0x80f7635a */

void unnamed_function_13363
               (undefined8 *param1,undefined8 *param2,uint param3,undefined4 *param4,int param5)

{
  undefined8 *param1_00;
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  uint param3_00;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      puVar3 = (undefined4 *)((int)param2 + -0xc);
      dVar1 = unnamed_function_13356(puVar3);
      dVar2 = unnamed_function_13356(param1);
      if (dVar1 < dVar2) {
        iVar4 = *(int *)(param1 + 1);
        uVar5 = *(undefined4 *)((int)param1 + 4);
        *(undefined8 *)((int)param1 + 4) = 0;
        uVar6 = *(undefined4 *)param1;
        *(undefined4 *)param1 = *puVar3;
        puVar8 = param2 + -1;
        uVar11 = *puVar8;
        *puVar8 = 0;
        piVar7 = *(int **)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = uVar11;
        if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar12 = piVar7[2];
          if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        *(undefined4 *)puVar8 = uVar5;
        *puVar3 = uVar6;
        piVar7 = *(int **)((int)param2 + -4);
        *(int *)((int)param2 + -4) = iVar4;
        if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar4 = piVar7[2];
          if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
    }
    else if ((int)param3 < 1) {
      if ((param1 != param2) && ((undefined8 *)((int)param1 + 0xc) != param2)) {
        iVar4 = 0;
        puVar8 = param1;
        param1_00 = (undefined8 *)((int)param1 + 0xc);
        do {
          dVar1 = unnamed_function_13356(param1_00);
          dVar2 = unnamed_function_13356(puVar8);
          if (dVar1 < dVar2) {
            uVar11 = puVar8[2];
            puVar8[2] = 0;
            uStack_c = *(undefined4 *)param1_00;
            uStack_8 = (undefined4)uVar11;
            piStack_4 = (int *)((ulonglong)uVar11 >> 0x20);
            iVar12 = iVar4;
            do {
              puVar8 = (undefined8 *)((int)param1 + iVar12);
              *(undefined8 *)((int)puVar8 + 0xc) = *puVar8;
              *(undefined8 *)((int)puVar8 + 4) = 0;
              piVar7 = *(int **)((int)puVar8 + 0x14);
              *(int *)((int)puVar8 + 0x14) = *(int *)(puVar8 + 1);
              if ((piVar7 != (int *)0x0) &&
                 (iVar13 = piVar7[1], piVar7[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar13 = piVar7[2];
                if ((iVar13 == 0) || (piVar7[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              puVar8 = param1;
              if (iVar12 == 0) goto code_r0x80f765a3;
              dVar1 = unnamed_function_13356(&uStack_c);
              iVar12 = iVar12 + -0xc;
              dVar2 = unnamed_function_13356(iVar12 + (int)param1);
            } while (dVar1 < dVar2);
            puVar8 = (undefined8 *)(iVar12 + (int)param1 + 0xc);
code_r0x80f765a3:
            *puVar8 = CONCAT44(uStack_8,uStack_c);
            piVar7 = *(int **)(puVar8 + 1);
            *(int **)(puVar8 + 1) = piStack_4;
            uStack_8 = 0;
            piStack_4 = (int *)0x0;
            if (piVar7 != (int *)0x0) {
              iVar12 = piVar7[1];
              piVar7[1] = iVar12 + -1;
              if (iVar12 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
              piVar7 = piStack_4;
              if ((piStack_4 != (int *)0x0) &&
                 (iVar12 = piStack_4[1], piStack_4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
                iVar12 = piVar7[2];
                if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                }
              }
            }
          }
          iVar4 = iVar4 + 0xc;
          puVar14 = (undefined8 *)((int)param1_00 + 0xc);
          puVar8 = param1_00;
          param1_00 = puVar14;
        } while (param2 != puVar14);
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar4 = param3 - param3_00;
      iVar12 = (int)param1 + param3_00 * 0xc;
      if (param5 < (int)param3) {
        unnamed_function_13363(param1,(undefined8 *)iVar12,param3_00,param4,param5);
        unnamed_function_13363((undefined8 *)iVar12,param2,iVar4,param4,param5);
        unnamed_function_13366(param1,iVar12,param2,param3_00,iVar4,param4,param5);
      }
      else {
        unnamed_function_13365(param1,iVar12,param3_00,param4);
        puVar16 = param4 + param3_00 * 3;
        unnamed_function_13365(iVar12,param2,iVar4,puVar16);
        puVar15 = param4 + param3 * 3;
        puVar3 = puVar16;
        puVar9 = param4;
        do {
          if (puVar3 == puVar15) {
            if (puVar9 != puVar16) {
              iVar4 = 0;
              do {
                puVar3 = (undefined4 *)((int)param1 + iVar4);
                puVar15 = (undefined4 *)(iVar4 + (int)puVar9);
                *puVar3 = *puVar15;
                uVar11 = *(undefined8 *)(puVar15 + 1);
                *(undefined8 *)(puVar15 + 1) = 0;
                piVar7 = (int *)puVar3[2];
                *(undefined8 *)(puVar3 + 1) = uVar11;
                if ((piVar7 != (int *)0x0) &&
                   (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                  iVar12 = piVar7[2];
                  if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                iVar4 = iVar4 + 0xc;
              } while (puVar15 + 3 != puVar16);
            }
            goto code_r0x80f7698a;
          }
          dVar1 = unnamed_function_13356(puVar3);
          dVar2 = unnamed_function_13356(puVar9);
          if (dVar1 < dVar2) {
            *(undefined4 *)param1 = *puVar3;
            uVar11 = *(undefined8 *)(puVar3 + 1);
            *(undefined8 *)(puVar3 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar3 = puVar3 + 3;
          }
          else {
            *(undefined4 *)param1 = *puVar9;
            uVar11 = *(undefined8 *)(puVar9 + 1);
            *(undefined8 *)(puVar9 + 1) = 0;
            piVar7 = *(int **)(param1 + 1);
            *(undefined8 *)((int)param1 + 4) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar4 = piVar7[1], piVar7[1] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar4 = piVar7[2];
              if ((iVar4 == 0) || (piVar7[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            puVar9 = puVar9 + 3;
          }
          param1 = (undefined8 *)((int)param1 + 0xc);
        } while (puVar9 != puVar16);
        if (puVar3 != puVar15) {
          iVar4 = 0;
          do {
            puVar9 = (undefined4 *)((int)param1 + iVar4);
            puVar16 = (undefined4 *)((int)puVar3 + iVar4);
            *puVar9 = *puVar16;
            uVar11 = *(undefined8 *)(puVar16 + 1);
            *(undefined8 *)(puVar16 + 1) = 0;
            piVar7 = (int *)puVar9[2];
            *(undefined8 *)(puVar9 + 1) = uVar11;
            if ((piVar7 != (int *)0x0) && (iVar12 = piVar7[1], piVar7[1] = iVar12 + -1, iVar12 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar12 = piVar7[2];
              if ((iVar12 == 0) || (piVar7[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            iVar4 = iVar4 + 0xc;
          } while (puVar16 + 3 != puVar15);
        }
code_r0x80f7698a:
        if (param4 != (undefined4 *)0x0) {
          piVar7 = param4 + 2;
          do {
            piVar10 = (int *)*piVar7;
            if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
              iVar4 = piVar10[2];
              if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
              }
            }
            piVar7 = piVar7 + 3;
            param3 = param3 - 1;
          } while (param3 != 0);
        }
      }
    }
  }
  return;
}



/* F13364   WASM index 13364  Address 0x80f76a09 */

void unnamed_function_13364(int *param1,int param2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int param2_00;
  uint uVar6;
  
  param2_00 = 0;
  uVar6 = 0;
  if (param1[1] != 0) {
    iVar1 = 8;
    do {
      piVar2 = (int *)(*param1 + iVar1);
      iVar3 = piVar2[-2];
      if ((((iVar3 != 0) && (pcVar4 = (char *)piVar2[-1], pcVar4 != (char *)0x0)) &&
          (*pcVar4 == '\x01')) && (*(int *)(iVar3 + 4) == param2)) {
        piVar5 = (int *)(*param1 + param2_00 * 0xc);
        *piVar5 = iVar3;
        iVar3 = *piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        param2_00 = param2_00 + 1;
        piVar5[1] = (int)pcVar4;
        piVar2 = (int *)piVar5[2];
        piVar5[2] = iVar3;
        if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar3 = piVar2[2];
          if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      iVar1 = iVar1 + 0xc;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param1[1]);
  }
  unnamed_function_13348(param1,param2_00);
  return;
}



/* F13365   WASM index 13365  Address 0x80f76b05 */

void unnamed_function_13365(undefined8 *param1,undefined8 *param2,uint param3,undefined8 *param4)

{
  double dVar1;
  double dVar2;
  undefined4 *param1_00;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
      *(undefined4 *)((int)param1 + 4) = 0;
      *(undefined4 *)(param1 + 1) = 0;
    }
    else {
      if (param3 == 2) {
        param1_00 = (undefined4 *)((int)param2 + -0xc);
        dVar1 = unnamed_function_13356(param1_00);
        dVar2 = unnamed_function_13356(param1);
        if (dVar1 < dVar2) {
          *(undefined4 *)param4 = *param1_00;
          *(undefined8 *)((int)param4 + 4) = param2[-1];
          param2[-1] = 0;
          param4[2] = *(undefined8 *)((int)param1 + 4);
          *(undefined4 *)((int)param4 + 0xc) = *(undefined4 *)param1;
          *(undefined8 *)((int)param1 + 4) = 0;
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
        *(undefined8 *)((int)param1 + 4) = 0;
        param4[2] = param2[-1];
        *(undefined4 *)((int)param4 + 0xc) = *param1_00;
        param2[-1] = 0;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *param4 = *param1;
          *(undefined4 *)(param4 + 1) = *(undefined4 *)(param1 + 1);
          *(undefined4 *)((int)param1 + 4) = 0;
          *(undefined4 *)(param1 + 1) = 0;
          puVar4 = param4;
          while (puVar11 = (undefined8 *)((int)param1 + 0xc), puVar11 != param2) {
            dVar1 = unnamed_function_13356(puVar11);
            dVar2 = unnamed_function_13356(puVar4);
            if (dVar1 < dVar2) {
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar4;
              uVar7 = *(undefined8 *)((int)puVar4 + 4);
              *(undefined8 *)((int)puVar4 + 4) = 0;
              puVar4[2] = uVar7;
              puVar8 = param4;
              iVar10 = iVar6;
              if (puVar4 != param4) {
                do {
                  dVar1 = unnamed_function_13356(puVar11);
                  puVar8 = (undefined8 *)((int)param4 + iVar10);
                  dVar2 = unnamed_function_13356((undefined4 *)((int)puVar8 + -0xc));
                  if (dVar2 <= dVar1) break;
                  *(undefined4 *)puVar8 = *(undefined4 *)((int)puVar8 + -0xc);
                  uVar7 = puVar8[-1];
                  puVar8[-1] = 0;
                  piVar3 = *(int **)(puVar8 + 1);
                  *(undefined8 *)((int)puVar8 + 4) = uVar7;
                  if ((piVar3 != (int *)0x0) &&
                     (iVar9 = piVar3[1], piVar3[1] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                    iVar9 = piVar3[2];
                    if ((iVar9 == 0) || (piVar3[2] = iVar9 + -1, iVar9 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                    }
                  }
                  iVar10 = iVar10 + -0xc;
                  puVar8 = param4;
                } while (iVar10 != 0);
              }
              *(undefined4 *)puVar8 = *(undefined4 *)puVar11;
              uVar7 = param1[2];
              param1[2] = 0;
              piVar3 = *(int **)(puVar8 + 1);
              *(undefined8 *)((int)puVar8 + 4) = uVar7;
              if ((piVar3 != (int *)0x0) &&
                 (iVar10 = piVar3[1], piVar3[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
                iVar10 = piVar3[2];
                if ((iVar10 == 0) || (piVar3[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                }
              }
            }
            else {
              puVar4[2] = param1[2];
              *(undefined4 *)((int)puVar4 + 0xc) = *(undefined4 *)puVar11;
              param1[2] = 0;
            }
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
            iVar6 = iVar6 + 0xc;
            param1 = puVar11;
          }
        }
      }
      else {
        param3_00 = param3 >> 1;
        puVar11 = (undefined8 *)((int)param1 + param3_00 * 0xc);
        unnamed_function_13363(param1,puVar11,param3_00,param4,param3_00);
        unnamed_function_13363
                  (puVar11,param2,param3 - param3_00,(undefined4 *)((int)param4 + param3_00 * 0xc),
                   param3 - param3_00);
        puVar4 = puVar11;
        do {
          if (param2 == puVar4) {
            if (param1 == puVar11) {
              return;
            }
            iVar6 = 0;
            do {
              puVar4 = (undefined8 *)((int)param1 + iVar6);
              *(undefined8 *)(iVar6 + (int)param4) = *puVar4;
              *(undefined4 *)((undefined8 *)(iVar6 + (int)param4) + 1) = *(undefined4 *)(puVar4 + 1)
              ;
              *(undefined4 *)((int)puVar4 + 4) = 0;
              *(undefined4 *)(puVar4 + 1) = 0;
              iVar6 = iVar6 + 0xc;
            } while ((undefined8 *)((int)puVar4 + 0xc) != puVar11);
            return;
          }
          dVar1 = unnamed_function_13356(puVar4);
          dVar2 = unnamed_function_13356(param1);
          if (dVar1 < dVar2) {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)puVar4 + 4);
            *(undefined8 *)((int)puVar4 + 4) = 0;
            uVar5 = *(undefined4 *)puVar4;
            puVar4 = (undefined8 *)((int)puVar4 + 0xc);
          }
          else {
            *(undefined8 *)((int)param4 + 4) = *(undefined8 *)((int)param1 + 4);
            *(undefined8 *)((int)param1 + 4) = 0;
            uVar5 = *(undefined4 *)param1;
            param1 = (undefined8 *)((int)param1 + 0xc);
          }
          *(undefined4 *)param4 = uVar5;
          param4 = (undefined8 *)((int)param4 + 0xc);
        } while (param1 != puVar11);
        if (param2 != puVar4) {
          iVar6 = 0;
          do {
            puVar11 = (undefined8 *)((int)puVar4 + iVar6);
            *(undefined8 *)((int)param4 + iVar6) = *puVar11;
            *(undefined4 *)((undefined8 *)((int)param4 + iVar6) + 1) = *(undefined4 *)(puVar11 + 1);
            *(undefined4 *)((int)puVar11 + 4) = 0;
            *(undefined4 *)(puVar11 + 1) = 0;
            iVar6 = iVar6 + 0xc;
          } while ((undefined8 *)((int)puVar11 + 0xc) != param2);
        }
      }
    }
  }
  return;
}



/* F13366   WASM index 13366  Address 0x80f76f0e */

void unnamed_function_13366
               (undefined4 *param1,undefined4 *param2,undefined4 *param3,int param4,int param5,
               undefined4 *param6,int param7)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined8 *puVar18;
  int iVar19;
  
  while( true ) {
    if (param5 == 0) {
      return;
    }
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar9 = 0;
    iVar8 = -param4;
    while( true ) {
      dVar2 = unnamed_function_13356(param2);
      puVar10 = (undefined4 *)((int)param1 + iVar9);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) break;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    if (-iVar8 < param5) {
      iVar19 = param5 / 2;
      puVar4 = param2 + iVar19 * 3;
      puVar11 = puVar10;
      if (param2 != puVar10) {
        uVar7 = ((int)param2 + (-iVar9 - (int)param1)) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4);
          dVar3 = unnamed_function_13356(puVar11 + uVar17 * 3);
          if (dVar3 <= dVar2) {
            puVar11 = puVar11 + uVar17 * 3 + 3;
          }
          uVar16 = uVar7 + (uVar17 ^ 0xffffffff);
          uVar7 = uVar17;
          if (dVar3 <= dVar2) {
            uVar7 = uVar16;
          }
        } while (uVar7 != 0);
      }
      iVar15 = ((int)puVar11 - ((int)param1 + iVar9)) / 0xc;
    }
    else {
      if (iVar8 == -1) {
        puVar10 = (undefined4 *)((int)param1 + iVar9);
        uVar5 = *puVar10;
        *puVar10 = *param2;
        iVar8 = puVar10[2];
        puVar18 = (undefined8 *)(puVar10 + 1);
        uVar6 = *(undefined4 *)puVar18;
        *puVar18 = 0;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)puVar10[2];
        *puVar18 = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar9 = piVar12[2];
          if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2[1] = uVar6;
        *param2 = uVar5;
        piVar12 = (int *)param2[2];
        param2[2] = iVar8;
        if (piVar12 == (int *)0x0) {
          return;
        }
        iVar8 = piVar12[1];
        piVar12[1] = iVar8 + -1;
        if (iVar8 != 0) {
          return;
        }
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
        return;
      }
      iVar15 = -iVar8 / 2;
      puVar11 = (undefined4 *)((int)param1 + iVar9 + iVar15 * 0xc);
      puVar4 = param2;
      if (param2 != param3) {
        uVar7 = ((int)param3 - (int)param2) / 0xc;
        do {
          uVar17 = uVar7 >> 1;
          dVar2 = unnamed_function_13356(puVar4 + uVar17 * 3);
          dVar3 = unnamed_function_13356(puVar11);
          puVar1 = puVar4 + uVar17 * 3 + 3;
          if (dVar3 <= dVar2) {
            puVar1 = puVar4;
          }
          puVar4 = puVar1;
          uVar7 = uVar7 + (uVar17 ^ 0xffffffff);
          if (dVar3 <= dVar2) {
            uVar7 = uVar17;
          }
        } while (uVar7 != 0);
      }
      iVar19 = ((int)puVar4 - (int)param2) / 0xc;
    }
    puVar1 = puVar4;
    if ((puVar11 != param2) && (puVar1 = puVar11, param2 != puVar4)) {
      puVar1 = (undefined4 *)unnamed_function_13267(puVar11,param2,puVar4);
    }
    param4 = -(iVar8 + iVar15);
    if (iVar19 + iVar15 < (param5 - (iVar19 + iVar15)) - iVar8) {
      unnamed_function_13366(puVar10,puVar11,puVar1,iVar15,iVar19,param6,param7);
      param1 = puVar1;
      param2 = puVar4;
      param5 = param5 - iVar19;
    }
    else {
      unnamed_function_13366(puVar1,puVar4,param3,param4,param5 - iVar19,param6,param7);
      param1 = puVar10;
      param2 = puVar11;
      param3 = puVar1;
      param4 = iVar15;
      param5 = iVar19;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param2 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param3);
    puVar10 = (undefined4 *)((int)param6 + iVar8);
    do {
      puVar4 = param3 + -3;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar11 = (undefined4 *)(iVar8 + (int)puVar4);
          *puVar11 = *(undefined4 *)((int)puVar10 + iVar8 + -0xc);
          puVar18 = (undefined8 *)((int)puVar10 + iVar8 + -8);
          uVar14 = *puVar18;
          *puVar18 = 0;
          piVar12 = (int *)puVar11[2];
          *(undefined8 *)(puVar11 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar19 = piVar12[2];
            if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar8 = iVar8 + -0xc;
        } while (param6 != (undefined4 *)((int)puVar10 + iVar8));
        break;
      }
      puVar1 = puVar10 + -3;
      dVar2 = unnamed_function_13356(puVar1);
      puVar11 = param2 + -3;
      dVar3 = unnamed_function_13356(puVar11);
      if (dVar2 < dVar3) {
        *puVar4 = *puVar11;
        uVar14 = *(undefined8 *)(param2 + -2);
        *(undefined8 *)(param2 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
          goto joined_r0x80f775f5;
        }
      }
      else {
        *puVar4 = *puVar1;
        uVar14 = *(undefined8 *)(puVar10 + -2);
        *(undefined8 *)(puVar10 + -2) = 0;
        piVar12 = (int *)param3[-1];
        *(undefined8 *)(param3 + -2) = uVar14;
        puVar11 = param2;
        puVar10 = puVar1;
        if (piVar12 != (int *)0x0) {
          iVar8 = piVar12[1];
          piVar12[1] = iVar8 + -1;
joined_r0x80f775f5:
          if (iVar8 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar8 = piVar12[2];
            if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
        }
      }
      param2 = puVar11;
      param3 = puVar4;
    } while (param6 != puVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar18 = (undefined8 *)((int)param1 + iVar8);
      *(undefined8 *)((int)param6 + iVar8) = *puVar18;
      *(undefined4 *)((undefined8 *)((int)param6 + iVar8) + 1) = *(undefined4 *)(puVar18 + 1);
      *(undefined4 *)((int)puVar18 + 4) = 0;
      *(undefined4 *)(puVar18 + 1) = 0;
      iVar8 = iVar8 + 0xc;
      iVar9 = iVar9 + 1;
    } while ((undefined4 *)((int)puVar18 + 0xc) != param2);
    puVar10 = param6;
    do {
      if (param2 == param3) {
        iVar19 = 0;
        do {
          puVar4 = (undefined4 *)((int)param1 + iVar19);
          puVar11 = (undefined4 *)(iVar19 + (int)puVar10);
          *puVar4 = *puVar11;
          uVar14 = *(undefined8 *)(puVar11 + 1);
          *(undefined8 *)(puVar11 + 1) = 0;
          piVar12 = (int *)puVar4[2];
          *(undefined8 *)(puVar4 + 1) = uVar14;
          if ((piVar12 != (int *)0x0) &&
             (iVar15 = piVar12[1], piVar12[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar15 = piVar12[2];
            if ((iVar15 == 0) || (piVar12[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          iVar19 = iVar19 + 0xc;
        } while (puVar11 != (undefined4 *)((int)param6 + iVar8) + -3);
        break;
      }
      dVar2 = unnamed_function_13356(param2);
      dVar3 = unnamed_function_13356(puVar10);
      if (dVar2 < dVar3) {
        *param1 = *param2;
        uVar14 = *(undefined8 *)(param2 + 1);
        *(undefined8 *)(param2 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        param2 = param2 + 3;
      }
      else {
        *param1 = *puVar10;
        uVar14 = *(undefined8 *)(puVar10 + 1);
        *(undefined8 *)(puVar10 + 1) = 0;
        piVar12 = (int *)param1[2];
        *(undefined8 *)(param1 + 1) = uVar14;
        if ((piVar12 != (int *)0x0) && (iVar19 = piVar12[1], piVar12[1] = iVar19 + -1, iVar19 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar19 = piVar12[2];
          if ((iVar19 == 0) || (piVar12[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        puVar10 = puVar10 + 3;
      }
      param1 = param1 + 3;
    } while ((undefined4 *)((int)param6 + iVar8) != puVar10);
  }
  if (param6 != (undefined4 *)0x0) {
    piVar12 = param6 + 2;
    do {
      piVar13 = (int *)*piVar12;
      if ((piVar13 != (int *)0x0) && (iVar8 = piVar13[1], piVar13[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar8 = piVar13[2];
        if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      piVar12 = piVar12 + 3;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F13367   WASM index 13367  Address 0x80f77715 */

void unnamed_function_13367(int *param1,undefined4 param2)

{
  int param1_00;
  
  if (*(char *)((int *)*param1)[1] == '\x01') {
    param1_00 = *(int *)*param1;
    *(undefined1 *)(param1_00 + 0x58) = 1;
    unnamed_function_13368(param1_00);
  }
  return;
}



/* F13368   WASM index 13368  Address 0x80f7773d */

void unnamed_function_13368(int *param1)

{
  int *piVar1;
  double param2;
  double dVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar4 = 0;
  iVar3 = *(int *)(*param1 + 0x26c);
  if ((((iVar3 != 0) && (*(char *)(iVar3 + 0x3e0) == '\x01')) && (*(int *)(iVar3 + 900) != 0)) &&
     (uVar4 = *(uint *)(*(int *)(iVar3 + 0x380) + 4), (int)uVar4 < 1)) {
    uVar4 = 0;
  }
  uVar5 = param1[1];
  param1[1] = uVar4;
  unnamed_function_4442(auStack_28,(double)uVar4);
  unnamed_function_240(param1 + 2,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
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
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_4443(auStack_28,(double)param1[1]);
  unnamed_function_240(param1 + 0xc,auStack_28);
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
  param2 = unnamed_function_13370(param1);
  unnamed_function_13754(0,param2);
  if (uVar4 != uVar5) {
    dVar2 = export::_6ff06950();
    unnamed_function_13759(0,dVar2 - param2);
  }
  return;
}



/* F13369   WASM index 13369  Address 0x80f779ea */

void unnamed_function_13369(undefined4 param1,int *param2)

{
  int aiStack_10 [4];
  
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136e4a,aiStack_10);
  return;
}



/* F13370   WASM index 13370  Address 0x80f77a1f */

double unnamed_function_13370(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  int param1_00;
  double dVar7;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = 9;
  uStack_10 = 0x14362a;
  uStack_18 = 0x90014362a;
  uVar1 = unnamed_function_7014(param1 + 0xc,&uStack_18);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar4 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar4 = (double)lVar5;
  }
  iVar2 = unnamed_function_5280(dVar4);
  dVar4 = (double)iVar2 * 0.1;
  if (*(int *)(*param1 + 0x26c) != 0) {
    param1_00 = *(int *)(*param1 + 0x26c) + 0x7d8;
    iVar2 = unnamed_function_5749(param1_00);
    if (iVar2 == 0) {
      dVar6 = unnamed_function_5753(param1_00);
    }
    else {
      lVar5 = unnamed_function_5751(param1_00);
      dVar6 = (double)lVar5;
    }
    iVar2 = unnamed_function_5280(dVar6);
    if ((iVar2 != 0) && (iVar2 != 1000)) {
      dVar4 = (dVar4 * 1000.0) / (double)iVar2;
    }
  }
  uStack_4 = 10;
  uStack_8 = 0x145170;
  uStack_20 = 0xa00145170;
  uVar1 = unnamed_function_7014(param1 + 0xc,&uStack_20);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    dVar6 = unnamed_function_5753(uVar1);
  }
  else {
    lVar5 = unnamed_function_5751(uVar1);
    dVar6 = (double)lVar5;
  }
  uVar3 = unnamed_function_5280(dVar6);
  dVar6 = dVar4 * 0.85;
  if (dVar6 <= 0.85) {
    dVar6 = 0.85;
  }
  dVar7 = dVar4;
  if (0.85 < dVar4) {
    dVar7 = dVar6;
  }
  if (1 < uVar3) {
    dVar7 = dVar4;
  }
  return dVar7;
}



/* F13371   WASM index 13371  Address 0x80f77b53 */

uint unnamed_function_13371(int param1)

{
  undefined4 param1_00;
  int iVar1;
  uint uVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145170;
  uStack_10 = 0xa00145170;
  param1_00 = unnamed_function_7014(param1 + 0x30,&uStack_10);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  uVar2 = unnamed_function_5280(param1_01);
  return (uint)(uVar2 < 2);
}



/* F13372   WASM index 13372  Address 0x80f77bab */

undefined4 unnamed_function_13372(int param1)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  double param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145170;
  uStack_10 = 0xa00145170;
  uVar1 = unnamed_function_7014(param1 + 0x30,&uStack_10);
  iVar2 = unnamed_function_5749(uVar1);
  if (iVar2 == 0) {
    param1_00 = unnamed_function_5753(uVar1);
  }
  else {
    lVar3 = unnamed_function_5751(uVar1);
    param1_00 = (double)lVar3;
  }
  uVar1 = unnamed_function_5280(param1_00);
  return uVar1;
}



/* F13373   WASM index 13373  Address 0x80f77c00 */

uint unnamed_function_13373(int param1)

{
  undefined4 param1_00;
  int iVar1;
  longlong lVar2;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 10;
  uStack_8 = 0x145170;
  uStack_10 = 0xa00145170;
  param1_00 = unnamed_function_7014(param1 + 0x30,&uStack_10);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar2 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar2;
  }
  iVar1 = unnamed_function_5280(param1_01);
  return (uint)(iVar1 - 5U < 2);
}



/* F13374   WASM index 13374  Address 0x80f77c5b */

int unnamed_function_13374(int param1)

{
  undefined4 param1_00;
  int iVar1;
  int iVar2;
  longlong lVar3;
  double param1_01;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  uStack_8 = 0x1380aa;
  uStack_10 = 0xc001380aa;
  param1_00 = unnamed_function_7014(param1 + 0x30,&uStack_10);
  iVar1 = unnamed_function_5749(param1_00);
  if (iVar1 == 0) {
    param1_01 = unnamed_function_5753(param1_00);
  }
  else {
    lVar3 = unnamed_function_5751(param1_00);
    param1_01 = (double)lVar3;
  }
  iVar2 = unnamed_function_5280(param1_01);
  iVar1 = 1;
  if (1 < iVar2) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* F13376_world_layout   WASM index 13376  Address 0x80f8e07c */

void unnamed_function_13376(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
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
  uStack_4 = 6;
  uStack_8 = 0x130927;
  unnamed_function_13403(&uStack_30);
  uStack_68 = CONCAT44(uStack_4,uStack_8);
  uStack_90 = uStack_30;
  auStack_88 = auStack_28;
  auStack_78 = auStack_18;
  unnamed_function_7016(param1,&uStack_68,&uStack_90);
  uStack_34 = 4;
  uStack_38 = 0x134817;
  unnamed_function_13404(&uStack_60);
  uStack_98 = CONCAT44(uStack_34,uStack_38);
  uStack_c0 = uStack_60;
  auStack_b8 = auStack_58;
  auStack_a8 = auStack_48;
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  return;
}



/* F13377_world_resize   WASM index 13377  Address 0x80f8e1aa */

void unnamed_function_13377(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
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
  
  param1_00 = iRam001f541c;
  if (iRam001f541c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 3;
    uStack_8 = 0x137081;
    uStack_28 = 0x300137081;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_28);
    if (*pcVar1 == '\x02') {
      uStack_c = 3;
      uStack_10 = 0x137081;
      uStack_30 = 0x300137081;
      pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
      uVar2 = (undefined4)*(undefined8 *)(pcVar1 + 8);
      uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar1 + 8) >> 0x20);
      if (1 < (byte)(*pcVar1 - 1U)) {
        uVar2 = 0;
        uVar3 = 0;
      }
      *(ulonglong *)(param1_00 + 0x130) = CONCAT44(uVar3,uVar2);
    }
    uStack_14 = 1;
    uStack_18 = 0x130162;
    uStack_38 = 0x100130162;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
    uStack_1c = 1;
    uStack_20 = 0x13daef;
    uStack_40 = 0x10013daef;
    uVar2 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
    uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    unnamed_function_14422(param1_00,uVar2,uVar3);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13378_world_call   WASM index 13378  Address 0x80f8e32a */

void unnamed_function_13378(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined4 ***apppuStack_70 [2];
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint auStack_14 [2];
  undefined1 uStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = iRam001f541c;
  if (iRam001f541c == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    unnamed_function_13408();
    uStack_4 = 1;
    uStack_8 = 0x13b833;
    uStack_50 = 0x10013b833;
    pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_9 = 0;
    auStack_14[0] = auStack_14[0] & 0xffffff00;
    puVar7 = *(uint **)(pcVar3 + 0x10);
    if (*pcVar3 != '\x03') {
      puVar7 = auStack_14;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&pppuStack_48,*puVar7,puVar7[1]);
    }
    else {
      uStack_40 = puVar7[2];
      pppuStack_48 = (undefined4 ***)*(undefined8 *)puVar7;
      uStack_44 = (undefined4)((ulonglong)*(undefined8 *)puVar7 >> 0x20);
    }
    iVar4 = unnamed_function_169(0x1f4978,&pppuStack_48);
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(pppuStack_48);
    }
    unnamed_function_13408();
    if (iVar4 == 0) {
      uStack_18 = 1;
      uStack_1c = 0x13b833;
      uStack_68 = 0x10013b833;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_68);
      uStack_9 = 0;
      auStack_14[0] = auStack_14[0] & 0xffffff00;
      puVar7 = *(uint **)(pcVar3 + 0x10);
      if (*pcVar3 != '\x03') {
        puVar7 = auStack_14;
      }
      if (*(char *)((int)puVar7 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&pppuStack_48,*puVar7,puVar7[1]);
      }
      else {
        uStack_40 = puVar7[2];
        pppuStack_48 = (undefined4 ***)*(undefined8 *)puVar7;
        uStack_44 = (undefined4)((ulonglong)*(undefined8 *)puVar7 >> 0x20);
      }
      apppuStack_70[0] = pppuStack_48;
      if (-1 < (int)uStack_40) {
        apppuStack_70[0] = &pppuStack_48;
      }
      unnamed_function_7048(2,0x136894,apppuStack_70);
      if ((int)uStack_40 < 0) {
        unnamed_function_14769(pppuStack_48);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      auStack_14[1] = 1;
      auStack_14[0] = 0x148602;
      uStack_58 = 0x100148602;
      pcVar3 = (char *)unnamed_function_7014(param3,&uStack_58);
      if (*pcVar3 == '\x04') {
        uStack_18 = 1;
        uStack_1c = 0x148602;
        uStack_60 = 0x100148602;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param3,&uStack_60);
        auVar10 = *pauVar5;
        pppuStack_48 = auVar10._0_4_;
        uStack_44 = auVar10._4_4_;
        uStack_40 = auVar10._8_4_;
        uStack_3c = auVar10._12_4_;
        uStack_38 = *(undefined4 *)pauVar5[1];
        piStack_34 = *(int **)(pauVar5[1] + 4);
        if (piStack_34 != (int *)0x0) {
          piStack_34[1] = piStack_34[1] + 1;
        }
        iVar8 = *(int *)(pauVar5[1] + 0xc);
        _auStack_30 = *(undefined8 *)(pauVar5[1] + 8);
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        auStack_2c._4_4_ = *(undefined4 *)pauVar5[2];
        auStack_2c._8_4_ = *(undefined4 *)(pauVar5[2] + 4);
        if (auStack_2c._8_4_ != 0) {
          *(int *)(auStack_2c._8_4_ + 4) = *(int *)(auStack_2c._8_4_ + 4) + 1;
        }
      }
      else {
        _auStack_30 = ZEXT816(0);
        uStack_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        piStack_34 = (int *)0x0;
        pppuStack_48 = (undefined4 ***)CONCAT31(pppuStack_48._1_3_,4);
        puVar6 = (undefined4 *)export::_Znwm(0x18);
        puVar6[5] = 0;
        *puVar6 = 0x1743b8;
        *(undefined1 (*) [16])(puVar6 + 1) = ZEXT816(0);
        auStack_2c._0_4_ = puVar6;
        auStack_30 = (undefined1  [4])(puVar6 + 3);
      }
      (**(code **)((ulonglong)*(uint *)(iVar4 + 0x1c) * 4))(param1,iVar4 + 0x14,iVar9,&pppuStack_48)
      ;
      uVar2 = auStack_2c._8_4_;
      if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_2c._0_4_;
      if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
         (iVar9 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar9 + -1,
         iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
        iVar9 = *(int *)(uVar2 + 8);
        if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar9 = piVar1[2];
        if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F13379_world_spawn   WASM index 13379  Address 0x80f8e79c */

void unnamed_function_13379(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 (*pauVar4) [16];
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 in_register_20000004;
  undefined8 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 param1_00;
  undefined1 (*pauVar11) [16];
  int *piVar12;
  int *piVar13;
  int *piVar14;
  undefined8 *puVar15;
  double dVar16;
  int *piVar17;
  int *piVar18;
  undefined1 (*pauVar19) [16];
  int iVar20;
  int iVar21;
  undefined4 *puVar22;
  int *piVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [12];
  int *piStack_30c;
  undefined8 uStack_308;
  undefined1 (*pauStack_300) [16];
  undefined4 uStack_2fc;
  int iStack_2f8;
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [12];
  int *piStack_2dc;
  undefined8 uStack_2d8;
  undefined8 uStack_2cc;
  int iStack_2c4;
  undefined1 (*apauStack_2c0 [2]) [16];
  undefined4 uStack_2b8;
  int iStack_2b4;
  undefined1 (*apauStack_2b0 [2]) [16];
  undefined4 uStack_2a8;
  int iStack_2a4;
  undefined1 (*apauStack_2a0 [2]) [16];
  undefined4 uStack_298;
  int iStack_294;
  undefined1 (*apauStack_290 [2]) [16];
  undefined4 uStack_288;
  int iStack_284;
  undefined1 (*apauStack_280 [2]) [16];
  undefined4 uStack_278;
  int iStack_274;
  undefined1 (*apauStack_270 [2]) [16];
  undefined4 uStack_268;
  int *piStack_264;
  undefined1 (*pauStack_260) [16];
  int *piStack_25c;
  undefined4 uStack_258;
  int *piStack_254;
  undefined1 (*apauStack_250 [2]) [16];
  undefined4 uStack_248;
  int iStack_244;
  undefined1 (*apauStack_240 [2]) [16];
  undefined4 uStack_238;
  int iStack_234;
  undefined1 (*apauStack_230 [2]) [16];
  undefined4 uStack_228;
  int iStack_224;
  undefined1 (*apauStack_220 [2]) [16];
  undefined4 uStack_218;
  int iStack_214;
  undefined1 (*apauStack_210 [2]) [16];
  undefined4 uStack_208;
  int iStack_204;
  undefined1 (*apauStack_200 [2]) [16];
  undefined4 uStack_1f8;
  int iStack_1f4;
  undefined1 (*apauStack_1f0 [2]) [16];
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined1 (*apauStack_1e0 [2]) [16];
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined1 (*pauStack_1d0) [16];
  int iStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [8];
  int iStack_1a8;
  int *piStack_1a4;
  undefined8 uStack_1a0;
  uint uStack_198;
  int iStack_194;
  undefined1 (*pauStack_190) [16];
  int iStack_18c;
  undefined2 uStack_188;
  undefined1 uStack_186;
  char cStack_185;
  int iStack_184;
  undefined1 (*pauStack_180) [16];
  uint uStack_17c;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined1 uStack_176;
  char cStack_175;
  int iStack_174;
  undefined8 uStack_168;
  undefined4 *puStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 *puStack_148;
  undefined4 uStack_144;
  undefined2 uStack_140;
  undefined1 uStack_13e;
  char cStack_13d;
  int *piStack_13c;
  int *piStack_138;
  double dStack_130;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int *piStack_104;
  undefined1 uStack_100;
  double dStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined8 *apuStack_c0 [2];
  undefined4 uStack_b8;
  int iStack_b4;
  undefined8 *apuStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 *apuStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined8 *apuStack_90 [2];
  undefined4 uStack_88;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  double dStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  puVar15 = puRam001f541c;
  iVar10 = iRam001e442c;
  uVar9 = 0;
  iStack_8 = iRam001e442c;
  piStack_4 = piRam001e4430;
  if (piRam001e4430 != (int *)0x0) {
    piRam001e4430[1] = piRam001e4430[1] + 1;
  }
  if (puVar15 == (undefined8 *)0x0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    goto code_r0x80f92173;
  }
  if (iVar10 == 0) {
code_r0x80f8e850:
    piStack_14 = (int *)0x0;
    bVar2 = true;
    uStack_18 = uVar9;
  }
  else {
    uVar9 = *(undefined4 *)(iVar10 + 0x1c);
    piStack_14 = *(int **)(iVar10 + 0x20);
    if (piStack_14 == (int *)0x0) goto code_r0x80f8e850;
    piStack_14[1] = piStack_14[1] + 2;
    bVar2 = false;
    uStack_18 = uVar9;
  }
  piVar5 = piStack_14;
  uStack_44 = 5;
  uStack_48 = 0x1396f3;
  uStack_60 = 0x5001396f3;
  uVar9 = unnamed_function_7014(param3,&uStack_60);
  unnamed_function_5459(&dStack_40,uVar9);
  uStack_54 = 9;
  uStack_58 = 0x139faa;
  uStack_68 = 0x900139faa;
  uVar9 = unnamed_function_7014(param3,&uStack_68);
  iVar10 = unnamed_function_7010(uVar9);
  piVar6 = piStack_14;
  if (iVar10 == 0) {
    uStack_50 = CONCAT44(piStack_4,iStack_8);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  else {
    uStack_50 = 0;
  }
  uStack_70 = CONCAT44(piStack_14,uStack_18);
  uStack_78 = uStack_50;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  *(undefined4 *)((int)puVar15 + 0x26c) = uStack_18;
  piVar17 = *(int **)(puVar15 + 0x4e);
  *(int **)(puVar15 + 0x4e) = piStack_14;
  if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar17[2];
    if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  piVar17 = uStack_78._4_4_;
  if (uStack_78._4_4_ != (int *)0x0) {
    uStack_78._4_4_[1] = uStack_78._4_4_[1] + 1;
  }
  *(int *)((int)puVar15 + 0x264) = (int)uStack_78;
  piVar18 = *(int **)(puVar15 + 0x4d);
  *(int **)(puVar15 + 0x4d) = uStack_78._4_4_;
  iVar10 = (int)uStack_78;
  if (piVar18 != (int *)0x0) {
    iVar10 = piVar18[1];
    piVar18[1] = iVar10 + -1;
    if (iVar10 == 0) {
      uVar8 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    iVar10 = *(int *)((int)puVar15 + 0x264);
  }
  *(undefined4 *)(puVar15 + 0xa1) = 0;
  if (iVar10 == 0) {
code_r0x80f8fcaa:
    unnamed_function_14104(*(undefined4 *)(puVar15 + 0x30));
  }
  else {
    puStack_148 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_148 + 0xb) = 0;
    *puStack_148 = CONCAT17((undefined1)uRam00138bd3,uRam00138bcc);
    *(undefined4 *)((int)puStack_148 + 7) = uRam00138bd3;
    uStack_144 = 0xb;
    uStack_140 = 0x10;
    uStack_13e = 0;
    cStack_13d = -0x80;
    iStack_84 = 0x1d5848;
    uStack_88 = 0x3618;
    apuStack_90[0] = puVar15;
    unnamed_function_13444(iVar10,&puStack_148,apuStack_90,0);
    if (*(uint *)(iStack_84 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apuStack_90[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_84 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_13d < '\0') {
      unnamed_function_14769(puStack_148);
    }
    iVar10 = *(int *)((int)puVar15 + 0x264);
    if (iVar10 == 0) goto code_r0x80f8fcaa;
    puStack_148 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_148 + 0xd) = 0;
    *puStack_148 = CONCAT35(uRam00144d4d,uRam00144d48);
    *(ulonglong *)((int)puStack_148 + 5) = CONCAT53(uRam00144d50,uRam00144d4d);
    uStack_144 = 0xd;
    uStack_140 = 0x10;
    uStack_13e = 0;
    cStack_13d = -0x80;
    iStack_94 = 0x1d5858;
    uStack_98 = 0x3619;
    apuStack_a0[0] = puVar15;
    unnamed_function_13444(iVar10,&puStack_148,apuStack_a0,0);
    if (*(uint *)(iStack_94 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apuStack_a0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_13d < '\0') {
      unnamed_function_14769(puStack_148);
    }
    iVar10 = *(int *)((int)puVar15 + 0x264);
    if (iVar10 == 0) goto code_r0x80f8fcaa;
    pauVar19 = *(undefined1 (**) [16])(puVar15 + 0x30);
    unnamed_function_14104(pauVar19);
    *(int *)(pauVar19[2] + 4) = iVar10;
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xb] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT17((undefined1)uRam001300d2,uRam001300cb);
    *(undefined4 *)(*pauStack_300 + 7) = uRam001300d2;
    uStack_2fc = 0xb;
    iStack_2f8 = -0x7ffffff0;
    iStack_174 = 0x1d70f0;
    uStack_178 = 0x6d;
    uStack_177 = 0x38;
    uStack_176 = 0;
    cStack_175 = 0;
    pauStack_180 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,&pauStack_180,0);
    if (*(uint *)(iStack_174 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_180);
      (**(code **)((ulonglong)*(uint *)(iStack_174 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xe] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT26(uRam00135205,uRam001351ff);
    *(ulonglong *)(*pauStack_300 + 6) = CONCAT62(uRam00135207,uRam00135205);
    uStack_2fc = 0xe;
    iStack_2f8 = -0x7ffffff0;
    iStack_184 = 0x1d7100;
    uStack_188 = 0x386e;
    uStack_186 = 0;
    cStack_185 = 0;
    pauStack_190 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,&pauStack_190,0);
    if (*(uint *)(iStack_184 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_190);
      (**(code **)((ulonglong)*(uint *)(iStack_184 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xb] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT17((undefined1)uRam0013c3a1,uRam0013c39a);
    *(undefined4 *)(*pauStack_300 + 7) = uRam0013c3a1;
    uStack_2fc = 0xb;
    iStack_2f8 = -0x7ffffff0;
    iStack_194 = 0x1d7110;
    uStack_198 = 0x386f;
    uStack_1a0 = CONCAT44(uStack_1a0._4_4_,pauVar19);
    unnamed_function_13444(iVar10,&pauStack_300,&uStack_1a0,0);
    if (*(uint *)(iStack_194 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1a0);
      (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xb] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT17((undefined1)uRam00140fb1,uRam00140faa);
    *(undefined4 *)(*pauStack_300 + 7) = uRam00140fb1;
    uStack_2fc = 0xb;
    iStack_2f8 = -0x7ffffff0;
    iStack_1a8 = 0x3870;
    piStack_1a4 = (int *)0x1d7120;
    auStack_1b0._0_4_ = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,auStack_1b0,0);
    if (*(uint *)((int)piStack_1a4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1b0._0_4_);
      (**(code **)((ulonglong)*(uint *)((int)piStack_1a4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xc] = 0;
    *(undefined8 *)*pauStack_300 = uRam0013c88a;
    *(undefined4 *)(*pauStack_300 + 8) = uRam0013c892;
    uStack_2fc = 0xc;
    iStack_2f8 = -0x7ffffff0;
    uStack_1b8._0_4_ = 0x3870;
    uStack_1b8._4_4_ = 0x1d7120;
    auStack_1c0._0_4_ = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,auStack_1c0,0);
    if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1c0._0_4_);
      (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xc] = 0;
    *(undefined8 *)*pauStack_300 = uRam001410a8;
    *(undefined4 *)(*pauStack_300 + 8) = uRam001410b0;
    uStack_2fc = 0xc;
    iStack_2f8 = -0x7ffffff0;
    iStack_1c4 = 0x1d7130;
    uStack_1c8 = 0x3871;
    pauStack_1d0 = pauVar19;
    iStack_1cc = iVar10;
    unnamed_function_13444(iVar10,&pauStack_300,&pauStack_1d0,0);
    if (*(uint *)(iStack_1c4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_1d0);
      (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xc] = 0;
    *(undefined8 *)*pauStack_300 = uRam0013880e;
    *(undefined4 *)(*pauStack_300 + 8) = uRam00138816;
    uStack_2fc = 0xc;
    iStack_2f8 = -0x7ffffff0;
    iStack_1d4 = 0x1d7140;
    uStack_1d8 = 0x3872;
    apauStack_1e0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_1e0,0);
    if (*(uint *)(iStack_1d4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_1e0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1d4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][2] = 0;
    *pauStack_300 = auRam0013cb4b;
    *(undefined2 *)pauStack_300[1] = uRam0013cb5b;
    uStack_2fc = 0x12;
    iStack_2f8 = -0x7fffffe0;
    iStack_1e4 = 0x1d7150;
    uStack_1e8 = 0x3873;
    apauStack_1f0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_1f0,0);
    if (*(uint *)(iStack_1e4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_1f0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1e4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xe] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT26(uRam0013fdaa,uRam0013fda4);
    *(ulonglong *)(*pauStack_300 + 6) = CONCAT62(uRam0013fdac,uRam0013fdaa);
    uStack_2fc = 0xe;
    iStack_2f8 = -0x7ffffff0;
    iStack_1f4 = 0x1d7160;
    uStack_1f8 = 0x3874;
    apauStack_200[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_200,0);
    if (*(uint *)(iStack_1f4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_200[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1f4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xd] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT35(uRam001419f1,uRam001419ec);
    *(ulonglong *)(*pauStack_300 + 5) = CONCAT53(uRam001419f4,uRam001419f1);
    uStack_2fc = 0xd;
    iStack_2f8 = -0x7ffffff0;
    iStack_204 = 0x1d7170;
    uStack_208 = 0x3875;
    apauStack_210[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_210,0);
    if (*(uint *)(iStack_204 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_210[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_204 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][4] = 0;
    *pauStack_300 = auRam001419a6;
    *(undefined4 *)pauStack_300[1] = uRam001419b6;
    uStack_2fc = 0x14;
    iStack_2f8 = -0x7fffffe0;
    iStack_214 = 0x1d7180;
    uStack_218 = 0x3876;
    apauStack_220[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_220,0);
    if (*(uint *)(iStack_214 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_220[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_214 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xc] = 0;
    *(undefined8 *)*pauStack_300 = uRam00138a79;
    *(undefined4 *)(*pauStack_300 + 8) = uRam00138a81;
    uStack_2fc = 0xc;
    iStack_2f8 = -0x7ffffff0;
    iStack_224 = 0x1d7190;
    uStack_228 = 0x3877;
    apauStack_230[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_230,0);
    if (*(uint *)(iStack_224 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_230[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_224 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xf] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT17(uRam00147828,uRam00147821);
    *(ulonglong *)(*pauStack_300 + 7) = CONCAT71(uRam00147829,uRam00147828);
    uStack_2fc = 0xf;
    iStack_2f8 = -0x7ffffff0;
    iStack_234 = 0x1d71a0;
    uStack_238 = 0x3878;
    apauStack_240[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_240,0);
    if (*(uint *)(iStack_234 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_240[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_234 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][4] = 0;
    *pauStack_300 = auRam0013af00;
    *(undefined4 *)pauStack_300[1] = uRam0013af10;
    uStack_2fc = 0x14;
    iStack_2f8 = -0x7fffffe0;
    iStack_244 = 0x1d71b0;
    uStack_248 = 0x3879;
    apauStack_250[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_250,0);
    if (*(uint *)(iStack_244 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_250[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_244 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][10] = 0;
    *(undefined8 *)*pauStack_300 = uRam00139ce7;
    *(undefined1 (*) [16])(*pauStack_300 + 8) = auRam00139cef;
    *(undefined2 *)(pauStack_300[1] + 8) = uRam00139cff;
    uStack_2fc = 0x1a;
    iStack_2f8 = -0x7fffffe0;
    piStack_254 = (int *)0x1d71c0;
    uStack_258 = 0x387a;
    pauStack_260 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,&pauStack_260,0);
    if (piStack_254[1] != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_260);
      (**(code **)((ulonglong)(uint)piStack_254[1] * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xd] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT35(uRam00142f10,uRam00142f0b);
    *(ulonglong *)(*pauStack_300 + 5) = CONCAT53(uRam00142f13,uRam00142f10);
    uStack_2fc = 0xd;
    iStack_2f8 = -0x7ffffff0;
    piStack_264 = (int *)0x1d71d0;
    uStack_268 = 0x387b;
    apauStack_270[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_270,0);
    if (piStack_264[1] != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_270[0]);
      (**(code **)((ulonglong)(uint)piStack_264[1] * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][0] = 0;
    *pauStack_300 = auRam00137e87;
    uStack_2fc = 0x10;
    iStack_2f8 = -0x7fffffe0;
    iStack_274 = 0x1d71e0;
    uStack_278 = 0x387c;
    apauStack_280[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_280,0);
    if (*(uint *)(iStack_274 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_280[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_274 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xf] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT17(uRam001432ea,uRam001432e3);
    *(ulonglong *)(*pauStack_300 + 7) = CONCAT71(uRam001432eb,uRam001432ea);
    uStack_2fc = 0xf;
    iStack_2f8 = -0x7ffffff0;
    iStack_284 = 0x1d71f0;
    uStack_288 = 0x387d;
    apauStack_290[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_290,0);
    if (*(uint *)(iStack_284 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_290[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_284 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_300[1][0] = 0;
    *pauStack_300 = auRam0014700e;
    uStack_2fc = 0x10;
    iStack_2f8 = -0x7fffffe0;
    iStack_294 = 0x1d7200;
    uStack_298 = 0x387e;
    apauStack_2a0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_2a0,0);
    if (*(uint *)(iStack_294 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_2a0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_294 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xc] = 0;
    *(undefined8 *)*pauStack_300 = uRam001477f5;
    *(undefined4 *)(*pauStack_300 + 8) = uRam001477fd;
    uStack_2fc = 0xc;
    iStack_2f8 = -0x7ffffff0;
    iStack_2a4 = 0x1d7210;
    uStack_2a8 = 0x387f;
    apauStack_2b0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_2b0,0);
    if (*(uint *)(iStack_2a4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_2b0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_2a4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (iStack_2f8 < 0) {
      unnamed_function_14769(pauStack_300);
    }
    pauStack_300 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_300)[0xd] = 0;
    *(ulonglong *)*pauStack_300 = CONCAT35(uRam0013a92f,uRam0013a92a);
    *(ulonglong *)(*pauStack_300 + 5) = CONCAT53(uRam0013a932,uRam0013a92f);
    uStack_2fc = 0xd;
    iStack_2f8 = -0x7ffffff0;
    iStack_2b4 = 0x1d7220;
    uStack_2b8 = 0x3880;
    uVar8 = CONCAT44(in_register_20000004,iVar10);
    apauStack_2c0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_300,apauStack_2c0,0);
    if (*(uint *)(iStack_2b4 + 4) != 0) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),apauStack_2c0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_2b4 + 4) * 4))(uVar8);
    }
    if (iStack_2f8 < 0) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pauStack_300);
      unnamed_function_14769(pauStack_300);
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iStack_2c4 = 0;
    uStack_2cc = 0;
    if (*(int *)(iVar10 + 0x8c) != 0) {
      iVar25 = *(int *)(iVar10 + 0x8c) * 0x58;
      piVar18 = *(int **)(iVar10 + 0x88);
      do {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_328);
        unnamed_function_5347(auStack_328,piVar18 + 2);
        uStack_2d8 = uStack_308;
        pauStack_300 = (undefined1 (*) [16])*piVar18;
        iStack_2f8 = auStack_328._0_4_;
        auStack_2f4 = auStack_328._4_12_;
        _auStack_2e8 = _auStack_318;
        uStack_308 = 0;
        if (uStack_2cc._4_4_ == iStack_2c4) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&uStack_2cc);
          _auStack_318 = ZEXT816(0);
          piVar12 = (int *)unnamed_function_7741(&uStack_2cc,&pauStack_300);
        }
        else {
          piVar12 = (int *)((int)(undefined4 *)uStack_2cc + uStack_2cc._4_4_ * 0x30);
          *piVar12 = (int)pauStack_300;
          *(undefined1 (*) [16])(piVar12 + 2) = auStack_328;
          *(undefined1 (*) [16])(piVar12 + 6) = _auStack_318;
          _auStack_2e8 = ZEXT816(0);
          piVar12[10] = (int)uStack_2d8;
          uStack_2d8._4_4_ = (int *)((ulonglong)uStack_2d8 >> 0x20);
          piVar12[0xb] = (int)uStack_2d8._4_4_;
          uStack_2d8 = 0;
          piVar12 = piVar12 + 0xc;
          _auStack_318 = ZEXT816(0);
        }
        uStack_2cc = CONCAT44(((int)piVar12 - (int)(undefined4 *)uStack_2cc) / 0x30,
                              (undefined4 *)uStack_2cc);
        piVar12 = uStack_2d8._4_4_;
        if ((uStack_2d8._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_2d8._4_4_[1], uStack_2d8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_2d8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_2d8._4_4_ + 8) * 4))(uVar8);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
          }
        }
        piVar12 = piStack_2dc;
        if ((piStack_2dc != (int *)0x0) &&
           (iVar10 = piStack_2dc[1], piStack_2dc[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_2dc);
          (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(uVar8);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
          }
        }
        uVar9 = auStack_2e8._4_4_;
        if (((int *)auStack_2e8._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_2e8._4_4_ + 4), *(int *)(auStack_2e8._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_2e8._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2e8._4_4_ + 8) * 4))(uVar8);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          }
        }
        piVar12 = uStack_308._4_4_;
        if ((uStack_308._4_4_ != (int *)0x0) &&
           (iVar10 = uStack_308._4_4_[1], uStack_308._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uStack_308._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_308._4_4_ + 8) * 4))(uVar8);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
          }
        }
        piVar12 = piStack_30c;
        if ((piStack_30c != (int *)0x0) &&
           (iVar10 = piStack_30c[1], piStack_30c[1] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_30c);
          (**(code **)((ulonglong)*(uint *)(*piStack_30c + 8) * 4))(uVar8);
          iVar10 = piVar12[2];
          if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar12);
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
          }
        }
        uVar9 = auStack_318._4_4_;
        if (((int *)auStack_318._4_4_ != (int *)0x0) &&
           (iVar10 = *(int *)(auStack_318._4_4_ + 4), *(int *)(auStack_318._4_4_ + 4) = iVar10 + -1,
           iVar10 == 0)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_318._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_318._4_4_ + 8) * 4))(uVar8);
          iVar10 = *(int *)(uVar9 + 8);
          if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),uVar9);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          }
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        piVar18 = piVar18 + 0x16;
        iVar25 = iVar25 + -0x58;
      } while (iVar25 != 0);
      if (uStack_2cc._4_4_ != 0) {
        iVar10 = uStack_2cc._4_4_ * 0x30;
        uStack_32c = 6;
        uStack_330 = 0x1381c8;
        puVar22 = (undefined4 *)uStack_2cc;
        do {
          uStack_338 = CONCAT44(uStack_32c,uStack_330);
          uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
          param1_00 = unnamed_function_7014(puVar22 + 2,&uStack_338);
          uVar8 = CONCAT44(uVar9,param1_00);
          iVar25 = unnamed_function_7010(param1_00);
          if (iVar25 != 0) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pauVar19);
            unnamed_function_14125(pauVar19,*puVar22,puVar22 + 2);
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          puVar22 = puVar22 + 0xc;
          iVar10 = iVar10 + -0x30;
        } while (iVar10 != 0);
      }
      if ((undefined4 *)uStack_2cc != (undefined4 *)0x0) {
        unnamed_function_5087(&uStack_2cc,(undefined4 *)uStack_2cc);
        unnamed_function_14769((undefined4 *)uStack_2cc);
      }
    }
  }
  if (*(int *)((int)puVar15 + 0x264) != 0) {
    uStack_13e = 0;
    cStack_13d = '\n';
    iStack_a4 = 0x1d5868;
    uStack_a8 = 0x361a;
    apuStack_b0[0] = puVar15;
    puStack_148 = (undefined8 *)uRam00135532;
    uStack_144 = (undefined4)((ulonglong)uRam00135532 >> 0x20);
    uStack_140 = uRam0013553a;
    unnamed_function_13444(*(int *)((int)puVar15 + 0x264),&puStack_148,apuStack_b0,0);
    if (*(uint *)(iStack_a4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apuStack_b0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_13d < '\0') {
      unnamed_function_14769(puStack_148);
    }
  }
  if (cRam001f5418 != '\0') {
    uRam001f5408 = 0;
    cRam001f5418 = '\0';
    uRam001de880 = 0xffffffff;
    uRam001de868 = 0;
    uRam001de870 = 0;
    if (cRam001f5419 != '\0') {
      *(undefined1 *)((int)puVar15 + 1) = 0;
      cRam001f5419 = '\0';
    }
    unnamed_function_14432(0x1446dc,0x13a1d1,1);
    unnamed_function_14358(puVar15,0);
  }
  iVar10 = *(int *)((int)puVar15 + 0x264);
  if (iVar10 == 0) {
code_r0x80f908d7:
    unnamed_function_13856(*(undefined4 *)(puVar15 + 0x31));
  }
  else {
    puStack_148 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_148 + 0xb) = 0;
    *puStack_148 = CONCAT17((undefined1)uRam0013419f,uRam00134198);
    *(undefined4 *)((int)puStack_148 + 7) = uRam0013419f;
    uStack_144 = 0xb;
    uStack_140 = 0x10;
    uStack_13e = 0;
    cStack_13d = -0x80;
    iStack_b4 = 0x1d5878;
    uStack_b8 = 0x361b;
    apuStack_c0[0] = puVar15;
    unnamed_function_13444(iVar10,&puStack_148,apuStack_c0,0);
    if (*(uint *)(iStack_b4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apuStack_c0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_13d < '\0') {
      unnamed_function_14769(puStack_148);
    }
    iVar10 = *(int *)((int)puVar15 + 0x264);
    if (iVar10 == 0) goto code_r0x80f908d7;
    pauVar19 = *(undefined1 (**) [16])(puVar15 + 0x31);
    iVar25 = 0;
    unnamed_function_13856(pauVar19);
    *(int *)(pauVar19[2] + 4) = iVar10;
    iStack_184 = 0x1d63d4;
    uStack_188 = 0x377d;
    uStack_186 = 0;
    cStack_185 = 0;
    uStack_178 = 0;
    pauStack_180 = (undefined1 (*) [16])0x704e6e6f;
    uStack_17c = 0x77654e63;
    cStack_175 = '\b';
    pauStack_190 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,&pauStack_190,0);
    if (*(uint *)(iStack_184 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_190);
      (**(code **)((ulonglong)*(uint *)(iStack_184 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_194 = 0x1d63e4;
    uStack_198 = 0x377e;
    uStack_1a0 = CONCAT44(uStack_1a0._4_4_,pauVar19);
    uStack_178 = 0;
    pauStack_180 = (undefined1 (*) [16])0x704e6e6f;
    uStack_17c = 0x6c654463;
    cStack_175 = '\b';
    unnamed_function_13444(iVar10,&pauStack_180,&uStack_1a0,0);
    if (*(uint *)(iStack_194 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1a0);
      (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_1a8 = 0x377f;
    piStack_1a4 = (int *)0x1d63f4;
    auStack_1b0._0_4_ = pauVar19;
    cStack_175 = '\t';
    pauStack_180 = (undefined1 (*) [16])uRam001410be;
    uStack_17c = (uint)((ulonglong)uRam001410be >> 0x20);
    uStack_178 = uRam001410c6;
    uStack_177 = 0;
    unnamed_function_13444(iVar10,&pauStack_180,auStack_1b0,0);
    if (*(uint *)((int)piStack_1a4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1b0._0_4_);
      (**(code **)((ulonglong)*(uint *)((int)piStack_1a4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xb] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT17((undefined1)uRam0013cd0d,uRam0013cd06);
    *(undefined4 *)(*pauStack_180 + 7) = uRam0013cd0d;
    uStack_17c = 0xb;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    uStack_1b8._0_4_ = 0x3780;
    uStack_1b8._4_4_ = 0x1d6404;
    auStack_1c0._0_4_ = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,auStack_1c0,0);
    if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1c0._0_4_);
      (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xe] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT26(uRam00147cb4,uRam00147cae);
    *(ulonglong *)(*pauStack_180 + 6) = CONCAT62(uRam00147cb6,uRam00147cb4);
    uStack_17c = 0xe;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_1c4 = 0x1d6414;
    uStack_1c8 = 0x3781;
    pauStack_1d0 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,&pauStack_1d0,0);
    if (*(uint *)(iStack_1c4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_1d0);
      (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xf] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT17(uRam0012ed71,uRam0012ed6a);
    *(ulonglong *)(*pauStack_180 + 7) = CONCAT71(uRam0012ed72,uRam0012ed71);
    uStack_17c = 0xf;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_1d4 = 0x1d6424;
    uStack_1d8 = 0x3782;
    apauStack_1e0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_1e0,0);
    if (*(uint *)(iStack_1d4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_1e0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1d4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xd] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT35(uRam00132b3c,uRam00132b37);
    *(ulonglong *)(*pauStack_180 + 5) = CONCAT53(uRam00132b3f,uRam00132b3c);
    uStack_17c = 0xd;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_1e4 = 0x1d6434;
    uStack_1e8 = 0x3783;
    apauStack_1f0[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_1f0,0);
    if (*(uint *)(iStack_1e4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_1f0[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1e4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_180[1][4] = 0;
    *pauStack_180 = auRam0012ed45;
    *(undefined4 *)pauStack_180[1] = uRam0012ed55;
    uStack_17c = 0x14;
    uStack_178 = 0x20;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_1f4 = 0x1d6444;
    uStack_1f8 = 0x3784;
    apauStack_200[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_200,0);
    if (*(uint *)(iStack_1f4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_200[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1f4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_180[1][2] = 0;
    *pauStack_180 = auRam00132b24;
    *(undefined2 *)pauStack_180[1] = uRam00132b34;
    uStack_17c = 0x12;
    uStack_178 = 0x20;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_204 = 0x1d6454;
    uStack_208 = 0x3785;
    apauStack_210[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_210,0);
    if (*(uint *)(iStack_204 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_210[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_204 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xe] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT26(uRam0012eda2,uRam0012ed9c);
    *(ulonglong *)(*pauStack_180 + 6) = CONCAT62(uRam0012eda4,uRam0012eda2);
    uStack_17c = 0xe;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_214 = 0x1d6464;
    uStack_218 = 0x3786;
    apauStack_220[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_220,0);
    if (*(uint *)(iStack_214 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_220[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_214 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_224 = 0x1d6474;
    uStack_228 = 0x3787;
    cStack_175 = '\t';
    pauStack_180 = (undefined1 (*) [16])uRam0013d743;
    uStack_17c = (uint)((ulonglong)uRam0013d743 >> 0x20);
    uStack_178 = uRam0013d74b;
    uStack_177 = 0;
    apauStack_230[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_230,0);
    if (*(uint *)(iStack_224 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_230[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_224 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xf] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT17(uRam0012ed22,uRam0012ed1b);
    *(ulonglong *)(*pauStack_180 + 7) = CONCAT71(uRam0012ed23,uRam0012ed22);
    uStack_17c = 0xf;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    iStack_234 = 0x1d6484;
    uStack_238 = 0x3788;
    apauStack_240[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_240,0);
    if (*(uint *)(iStack_234 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_240[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_234 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_244 = 0x1d6494;
    uStack_248 = 0x3789;
    uStack_176 = 0;
    cStack_175 = '\n';
    pauStack_180 = (undefined1 (*) [16])uRam00134288;
    uStack_17c = (uint)((ulonglong)uRam00134288 >> 0x20);
    uStack_178 = (undefined1)uRam00134290;
    uStack_177 = (undefined1)((ushort)uRam00134290 >> 8);
    apauStack_250[0] = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,apauStack_250,0);
    if (*(uint *)(iStack_244 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,apauStack_250[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_244 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    unnamed_function_13870(&uStack_258,pauVar19);
    piVar18 = piStack_254;
    if ((piStack_254 != (int *)0x0) &&
       (iVar26 = piStack_254[1], piStack_254[1] = iVar26 + -1, iVar26 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_254);
      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar26 = piVar18[2];
      if ((iVar26 == 0) || (piVar18[2] = iVar26 + -1, iVar26 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    unnamed_function_6704(&pauStack_260);
    if ((piStack_25c != (int *)0x0) &&
       (iVar26 = piStack_25c[1], piStack_25c[1] = iVar26 + -1, iVar26 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_25c);
      (**(code **)((ulonglong)*(uint *)(*piStack_25c + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar26 = piStack_25c[2];
      if ((iVar26 == 0) || (piStack_25c[2] = iVar26 + -1, iVar26 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_25c);
        (**(code **)((ulonglong)*(uint *)(*piStack_25c + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar8 = CONCAT44(in_register_20000004,&uStack_268);
    unnamed_function_4941(&uStack_268);
    piVar18 = piStack_264;
    if ((piStack_264 != (int *)0x0) &&
       (iVar26 = piStack_264[1], piStack_264[1] = iVar26 + -1, iVar26 == 0)) {
      uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piStack_264);
      (**(code **)((ulonglong)*(uint *)(*piStack_264 + 8) * 4))(uVar8);
      iVar26 = piVar18[2];
      if ((iVar26 == 0) || (piVar18[2] = iVar26 + -1, iVar26 == 0)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
      }
    }
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = 0;
    pauStack_180 = (undefined1 (*) [16])0x0;
    uStack_17c = 0;
    iVar26 = *(int *)(iVar10 + 0x98);
    if (iVar26 != 0) {
      iVar10 = *(int *)(iVar10 + 0x94);
      do {
        iVar20 = iVar25 + iVar10;
        if (CONCAT13(cStack_175,CONCAT12(uStack_176,CONCAT11(uStack_177,uStack_178))) == uStack_17c)
        {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&pauStack_180);
          pauVar11 = (undefined1 (*) [16])
                     unnamed_function_551(&pauStack_180,(undefined1 (*) [16])(iVar20 + 8));
        }
        else {
          pauVar11 = (undefined1 (*) [16])((int)pauStack_180 + uStack_17c * 0x28);
          *pauVar11 = *(undefined1 (*) [16])(iVar20 + 8);
          *(undefined4 *)pauVar11[1] = *(undefined4 *)(iVar20 + 0x18);
          iVar21 = *(int *)(iVar20 + 0x1c);
          *(int *)(pauVar11[1] + 4) = iVar21;
          if (iVar21 != 0) {
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          }
          *(undefined4 *)(pauVar11[1] + 8) = *(undefined4 *)(iVar20 + 0x20);
          iVar21 = *(int *)(iVar20 + 0x24);
          *(int *)(pauVar11[1] + 0xc) = iVar21;
          if (iVar21 != 0) {
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          }
          *(undefined4 *)pauVar11[2] = *(undefined4 *)(iVar20 + 0x28);
          iVar20 = *(int *)(iVar20 + 0x2c);
          *(int *)(pauVar11[2] + 4) = iVar20;
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          pauVar11 = (undefined1 (*) [16])(pauVar11[2] + 8);
        }
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uStack_17c = ((int)pauVar11 - (int)pauStack_180) / 0x28;
        iVar25 = iVar25 + 0x30;
        pauVar4 = pauStack_180;
      } while (iVar26 * 0x30 != iVar25);
      for (; pauVar4 != pauVar11; pauVar4 = (undefined1 (*) [16])(pauVar4[2] + 8)) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pauVar19);
        unnamed_function_13871(pauVar19,pauVar4);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      if (pauStack_180 != (undefined1 (*) [16])0x0) {
        unnamed_function_211(&pauStack_180,pauStack_180);
        unnamed_function_14769(pauStack_180);
      }
    }
  }
  pauVar19 = *(undefined1 (**) [16])((int)puVar15 + 0x18c);
  iVar10 = *(int *)((int)puVar15 + 0x264);
  if (iVar10 == 0) {
    unnamed_function_13112(pauVar19);
  }
  else {
    iVar25 = 0;
    unnamed_function_13112(pauVar19);
    *(int *)(pauVar19[2] + 4) = iVar10;
    iStack_184 = 0x1d44b4;
    uStack_188 = 0x3508;
    uStack_186 = 0;
    cStack_185 = 0;
    uStack_176 = 0;
    cStack_175 = '\n';
    pauStack_180 = (undefined1 (*) [16])uRam00137c0c;
    uStack_17c = (uint)((ulonglong)uRam00137c0c >> 0x20);
    uStack_178 = (undefined1)uRam00137c14;
    uStack_177 = (undefined1)((ushort)uRam00137c14 >> 8);
    pauStack_190 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,&pauStack_190,0);
    if (*(uint *)(iStack_184 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_190);
      (**(code **)((ulonglong)*(uint *)(iStack_184 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_194 = 0x1d44c4;
    uStack_198 = 0x3509;
    uStack_1a0 = CONCAT44(uStack_1a0._4_4_,pauVar19);
    cStack_175 = '\t';
    pauStack_180 = (undefined1 (*) [16])uRam0013282d;
    uStack_17c = (uint)((ulonglong)uRam0013282d >> 0x20);
    uStack_178 = uRam00132835;
    uStack_177 = 0;
    unnamed_function_13444(iVar10,&pauStack_180,&uStack_1a0,0);
    if (*(uint *)(iStack_194 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1a0);
      (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_1a8 = 0x350a;
    piStack_1a4 = (int *)0x1d44d4;
    auStack_1b0._0_4_ = pauVar19;
    cStack_175 = '\t';
    pauStack_180 = (undefined1 (*) [16])uRam0014109e;
    uStack_17c = (uint)((ulonglong)uRam0014109e >> 0x20);
    uStack_178 = uRam001410a6;
    uStack_177 = 0;
    unnamed_function_13444(iVar10,&pauStack_180,auStack_1b0,0);
    if (*(uint *)((int)piStack_1a4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1b0._0_4_);
      (**(code **)((ulonglong)*(uint *)((int)piStack_1a4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    pauStack_180 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_180)[0xe] = 0;
    *(ulonglong *)*pauStack_180 = CONCAT26(uRam00147503,uRam001474fd);
    *(ulonglong *)(*pauStack_180 + 6) = CONCAT62(uRam00147505,uRam00147503);
    uStack_17c = 0xe;
    uStack_178 = 0x10;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = -0x80;
    uStack_1b8._0_4_ = 0x350b;
    uStack_1b8._4_4_ = 0x1d44e4;
    auStack_1c0._0_4_ = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,auStack_1c0,0);
    if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1c0._0_4_);
      (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    iStack_1c4 = 0x1d44f4;
    uStack_1c8 = 0x350c;
    cStack_175 = '\t';
    pauStack_180 = (undefined1 (*) [16])uRam0013873a;
    uStack_17c = (uint)((ulonglong)uRam0013873a >> 0x20);
    uStack_178 = uRam00138742;
    uStack_177 = 0;
    pauStack_1d0 = pauVar19;
    unnamed_function_13444(iVar10,&pauStack_180,&pauStack_1d0,0);
    if (*(uint *)(iStack_1c4 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,pauStack_1d0);
      (**(code **)((ulonglong)*(uint *)(iStack_1c4 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if (cStack_175 < '\0') {
      unnamed_function_14769(pauStack_180);
    }
    unnamed_function_13118(pauVar19);
    uStack_178 = 0;
    uStack_177 = 0;
    uStack_176 = 0;
    cStack_175 = 0;
    pauStack_180 = (undefined1 (*) [16])0x0;
    uStack_17c = 0;
    iVar26 = *(int *)(iVar10 + 0xa4);
    if (iVar26 != 0) {
      iVar10 = *(int *)(iVar10 + 0xa0);
      do {
        iVar20 = iVar25 + iVar10;
        if (CONCAT13(cStack_175,CONCAT12(uStack_176,CONCAT11(uStack_177,uStack_178))) == uStack_17c)
        {
          pauVar11 = (undefined1 (*) [16])
                     unnamed_function_551(&pauStack_180,(undefined1 (*) [16])(iVar20 + 8));
        }
        else {
          pauVar11 = (undefined1 (*) [16])((int)pauStack_180 + uStack_17c * 0x28);
          *pauVar11 = *(undefined1 (*) [16])(iVar20 + 8);
          *(undefined4 *)pauVar11[1] = *(undefined4 *)(iVar20 + 0x18);
          iVar21 = *(int *)(iVar20 + 0x1c);
          *(int *)(pauVar11[1] + 4) = iVar21;
          if (iVar21 != 0) {
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          }
          *(undefined4 *)(pauVar11[1] + 8) = *(undefined4 *)(iVar20 + 0x20);
          iVar21 = *(int *)(iVar20 + 0x24);
          *(int *)(pauVar11[1] + 0xc) = iVar21;
          if (iVar21 != 0) {
            *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
          }
          *(undefined4 *)pauVar11[2] = *(undefined4 *)(iVar20 + 0x28);
          iVar20 = *(int *)(iVar20 + 0x2c);
          *(int *)(pauVar11[2] + 4) = iVar20;
          if (iVar20 != 0) {
            *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
          }
          pauVar11 = (undefined1 (*) [16])(pauVar11[2] + 8);
        }
        uStack_17c = ((int)pauVar11 - (int)pauStack_180) / 0x28;
        iVar25 = iVar25 + 0x30;
        pauVar4 = pauStack_180;
      } while (iVar26 * 0x30 != iVar25);
      for (; pauVar11 != pauVar4; pauVar4 = (undefined1 (*) [16])(pauVar4[2] + 8)) {
        unnamed_function_13119(pauVar19,pauVar4);
      }
      if (pauStack_180 != (undefined1 (*) [16])0x0) {
        unnamed_function_211(&pauStack_180,pauStack_180);
        unnamed_function_14769(pauStack_180);
      }
    }
  }
  iVar10 = *(int *)(puVar15 + 0x32);
  if (iVar10 != 0) {
    iVar25 = *(int *)((int)puVar15 + 0x264);
    if (iVar25 == 0) {
      unnamed_function_14246(iVar10);
    }
    else {
      iVar26 = 0;
      unnamed_function_14246(iVar10);
      *(int *)(iVar10 + 0x44) = iVar25;
      if (cRam001e4132 == '\0') {
        cRam001e4132 = '\x01';
        iStack_1c4 = 0x19263c;
        uStack_1c8 = 0x1862;
        if (cRam001e4728 == '\0') {
          uRam001e4724 = 0x1743cc;
          uRam001e4720 = 0x18d9;
          uRam001e4710 = 0x1743cc000001d5;
          uRam001e4704 = 0x1743cc;
          uRam001e4700 = 0x1d5;
          uRam001e46f4 = 0x1743cc;
          uRam001e46f0 = 0x1d5;
          uRam001e46e4 = 0x1743cc;
          uRam001e46e0 = 0x1d5;
          uRam001e46d4 = 0x1743cc;
          uRam001e46d0 = 0x1d5;
          unnamed_function_14685(0x1ef8);
          cRam001e4728 = '\x01';
        }
        iVar20 = uRam001e4710._4_4_;
        uRam001e4710 = 0x1743cc00000000;
        if (*(uint *)(iVar20 + 4) != 0) {
          uVar8 = CONCAT44(in_register_20000004,(undefined4)uRam001e4708);
          (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
        uRam001e4708 = CONCAT44(iStack_1cc,pauStack_1d0);
        uRam001e4710 = CONCAT44(iStack_1c4,uStack_1c8);
        iStack_1c4 = 0x1743cc;
        uStack_1c8 = 0;
        if (uRam001743d0 != 0) {
          uVar8 = CONCAT44(in_register_20000004,pauStack_1d0);
          (**(code **)((ulonglong)uRam001743d0 * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = *(undefined4 *)(iVar10 + 0x5c);
      piVar18 = *(int **)(iVar10 + 0x60);
      if (piVar18 != (int *)0x0) {
        piVar18[1] = piVar18[1] + 2;
      }
      iStack_174 = 0x1d75d0;
      uStack_178 = 0x36;
      uStack_177 = 0x39;
      uStack_176 = 0;
      cStack_175 = 0;
      pauStack_180 = (undefined1 (*) [16])export::_Znwm(0xc);
      *(int **)(*pauStack_180 + 8) = piVar18;
      *(undefined4 *)(*pauStack_180 + 4) = uVar9;
      *(int *)*pauStack_180 = iVar10;
      if (cRam001e4160 == '\0') {
        iRam001e415c = 0x1743cc;
        uRam001e4158 = 0x8a4;
        unnamed_function_14685(0x1861);
        cRam001e4160 = '\x01';
      }
      iVar20 = iRam001e415c;
      iRam001e415c = 0x1743cc;
      uRam001e4158 = 0;
      if (*(uint *)(iVar20 + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uRam001e4150);
        (**(code **)((ulonglong)*(uint *)(iVar20 + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      uRam001e4150 = CONCAT44(uStack_17c,pauStack_180);
      uRam001e4158 = CONCAT13(cStack_175,CONCAT12(uStack_176,CONCAT11(uStack_177,uStack_178)));
      iRam001e415c = iStack_174;
      uStack_178 = 0;
      uStack_177 = 0;
      uStack_176 = 0;
      cStack_175 = 0;
      iStack_174 = 0x1743cc;
      if (uRam001743d0 != 0) {
        uVar8 = CONCAT44(in_register_20000004,pauStack_180);
        (**(code **)((ulonglong)uRam001743d0 * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      uStack_186 = 0;
      cStack_185 = '\n';
      iStack_194 = 0x1d75e0;
      uStack_198 = 0x3937;
      uStack_1a0 = CONCAT44(uStack_1a0._4_4_,iVar10);
      pauStack_190 = (undefined1 (*) [16])uRam001474f2;
      iStack_18c = (int)((ulonglong)uRam001474f2 >> 0x20);
      uStack_188 = uRam001474fa;
      unnamed_function_13444(iVar25,&pauStack_190,&uStack_1a0,0);
      if (*(uint *)(iStack_194 + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,(undefined4)uStack_1a0);
        (**(code **)((ulonglong)*(uint *)(iStack_194 + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      if (cStack_185 < '\0') {
        unnamed_function_14769(pauStack_190);
      }
      iStack_1a8 = 0x3938;
      piStack_1a4 = (int *)0x1d75f0;
      auStack_1b0._0_4_ = iVar10;
      uStack_186 = 0;
      cStack_185 = '\n';
      pauStack_190 = (undefined1 (*) [16])uRam0013c38f;
      iStack_18c = (int)((ulonglong)uRam0013c38f >> 0x20);
      uStack_188 = uRam0013c397;
      unnamed_function_13444(iVar25,&pauStack_190,auStack_1b0,0);
      if (*(uint *)((int)piStack_1a4 + 4) != 0) {
        uVar8 = CONCAT44(in_register_20000004,auStack_1b0._0_4_);
        (**(code **)((ulonglong)*(uint *)((int)piStack_1a4 + 4) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
      if (cStack_185 < '\0') {
        unnamed_function_14769(pauStack_190);
      }
      pauStack_190 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_190)[0xc] = 0;
      *(undefined8 *)*pauStack_190 = uRam0013828c;
      *(undefined4 *)(*pauStack_190 + 8) = uRam00138294;
      iStack_18c = 0xc;
      uStack_188 = 0x10;
      uStack_186 = 0;
      cStack_185 = -0x80;
      uStack_1b8._0_4_ = 0x3939;
      uStack_1b8._4_4_ = 0x1d7600;
      auStack_1c0._0_4_ = iVar10;
      uVar8 = CONCAT44(in_register_20000004,iVar25);
      unnamed_function_13444(iVar25,&pauStack_190,auStack_1c0,0);
      if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),auStack_1c0._0_4_);
        (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(uVar8);
      }
      if (cStack_185 < '\0') {
        uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),pauStack_190);
        unnamed_function_14769(pauStack_190);
      }
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uStack_188 = 0;
      uStack_186 = 0;
      cStack_185 = 0;
      pauStack_190 = (undefined1 (*) [16])0x0;
      iStack_18c = 0;
      iVar20 = *(int *)(iVar25 + 0xbc);
      if (iVar20 != 0) {
        iVar25 = *(int *)(iVar25 + 0xb8);
        do {
          iVar21 = iVar26 + iVar25;
          if (CONCAT13(cStack_185,CONCAT12(uStack_186,uStack_188)) == iStack_18c) {
            uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),&pauStack_190);
            pauVar19 = (undefined1 (*) [16])
                       unnamed_function_551(&pauStack_190,(undefined1 (*) [16])(iVar21 + 8));
          }
          else {
            pauVar19 = (undefined1 (*) [16])((int)pauStack_190 + iStack_18c * 0x28);
            *pauVar19 = *(undefined1 (*) [16])(iVar21 + 8);
            *(undefined4 *)pauVar19[1] = *(undefined4 *)(iVar21 + 0x18);
            iVar28 = *(int *)(iVar21 + 0x1c);
            *(int *)(pauVar19[1] + 4) = iVar28;
            if (iVar28 != 0) {
              *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
            }
            *(undefined4 *)(pauVar19[1] + 8) = *(undefined4 *)(iVar21 + 0x20);
            iVar28 = *(int *)(iVar21 + 0x24);
            *(int *)(pauVar19[1] + 0xc) = iVar28;
            if (iVar28 != 0) {
              *(int *)(iVar28 + 4) = *(int *)(iVar28 + 4) + 1;
            }
            *(undefined4 *)pauVar19[2] = *(undefined4 *)(iVar21 + 0x28);
            iVar21 = *(int *)(iVar21 + 0x2c);
            *(int *)(pauVar19[2] + 4) = iVar21;
            if (iVar21 != 0) {
              *(int *)(iVar21 + 4) = *(int *)(iVar21 + 4) + 1;
            }
            pauVar19 = (undefined1 (*) [16])(pauVar19[2] + 8);
          }
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
          iStack_18c = ((int)pauVar19 - (int)pauStack_190) / 0x28;
          iVar26 = iVar26 + 0x30;
          pauVar11 = pauStack_190;
        } while (iVar20 * 0x30 != iVar26);
        for (; pauVar11 != pauVar19; pauVar11 = (undefined1 (*) [16])(pauVar11[2] + 8)) {
          uVar8 = CONCAT44((int)((ulonglong)uVar8 >> 0x20),iVar10);
          unnamed_function_14253(iVar10,pauVar11);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
        if (pauStack_190 != (undefined1 (*) [16])0x0) {
          unnamed_function_211(&pauStack_190,pauStack_190);
          unnamed_function_14769(pauStack_190);
        }
      }
      if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar18[2];
        if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
  }
  *(undefined1 *)(puVar15 + 0x9c) = 0;
  puVar15[0x37] = 0xbff0000000000000;
  *(undefined8 *)((int)puVar15 + 0x194) = 0;
  if (*(int *)(puVar15 + 0x3f) != 0) {
    unnamed_function_13020(*(int *)(puVar15 + 0x3f));
  }
  iVar10 = *(int *)((int)puVar15 + 0x204);
  if ((iVar10 != 0) && (*(char *)(iVar10 + 0x23) == '\x01')) {
    unnamed_function_13672(iVar10);
  }
  if (*(char *)(puVar15 + 0x83) == '\x01') {
    *(undefined1 *)(puVar15 + 0x83) = 0;
  }
  unnamed_function_13734(puVar15,0,0);
  iVar10 = *(int *)(puVar15 + 0x41);
  if (iVar10 != 0) {
    *(undefined8 *)(iVar10 + 0x10) = 0xc02e000000000000;
    *(undefined8 *)(iVar10 + 8) = 0;
  }
  puVar22 = *(undefined4 **)((int)puVar15 + 0x1fc);
  if (puVar22 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar22 + 6) = 0;
    *puVar22 = 0;
  }
  if (*(char *)((int)puVar15 + 0x4b9) == '\x01') {
    *(undefined1 *)((int)puVar15 + 0x4b9) = 0;
  }
  puVar15[0x99] = 0;
  if (*(int *)((int)puVar15 + 0x214) != 0) {
    unnamed_function_14323(*(int *)((int)puVar15 + 0x214));
  }
  if (*(char *)(puVar15 + 0xa5) == '\x01') {
    piVar18 = *(int **)((int)puVar15 + 0x524);
    if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar18[2];
      if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    *(undefined1 *)(puVar15 + 0xa5) = 0;
  }
  *(undefined1 *)((int)puVar15 + 0x53c) = 0;
  *(undefined4 *)((int)puVar15 + 0x534) = 0;
  *(undefined1 *)((int)puVar15 + 0x52c) = 0;
  iVar10 = *(int *)((int)puVar15 + 0x26c);
  unnamed_function_13750(puVar15 + 0x29);
  piVar18 = *(int **)((int)puVar15 + 0x14c);
  puVar15[0x29] = 0;
  if ((piVar18 != (int *)0x0) && (iVar25 = piVar18[1], piVar18[1] = iVar25 + -1, iVar25 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar25 = piVar18[2];
    if ((iVar25 == 0) || (piVar18[2] = iVar25 + -1, iVar25 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  iVar25 = *(int *)(iVar10 + 0x34);
  if (-1 < *(char *)(iVar10 + 0x3b)) {
    iVar25 = (int)*(char *)(iVar10 + 0x3b);
  }
  if (iVar25 != 0) {
    cStack_185 = 0;
    iStack_184 = 0;
    uStack_17c = uStack_17c & 0xffffff00;
    uStack_178 = 0;
    pauStack_190 = (undefined1 (*) [16])((uint)pauStack_190 & 0xffffff00);
    uStack_198 = uStack_198 & 0xffffff00;
    uStack_186 = uRam001396d4;
    uStack_188 = uRam001396d2;
    pauStack_180 = (undefined1 (*) [16])0x3000000;
    unnamed_function_13742(auStack_1c0,iVar10 + 0x30,&uStack_198);
    piVar18 = *(int **)((int)puVar15 + 0x14c);
    puVar15[0x29] = auStack_1c0;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uStack_1b8;
    _auStack_1c0 = auVar3 << 0x40;
    if (piVar18 != (int *)0x0) {
      iVar10 = piVar18[1];
      piVar18[1] = iVar10 + -1;
      if (iVar10 == 0) {
        uVar8 = CONCAT44(in_register_20000004,piVar18);
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar18[2];
        if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_1c0._4_4_;
      if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_1c0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
    uVar9 = *(undefined4 *)(puVar15 + 0x27);
    iVar10 = *(int *)((int)*(undefined8 **)(puVar15 + 0x29) + 4);
    auStack_1c0 = (undefined1  [8])**(undefined8 **)(puVar15 + 0x29);
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    unnamed_function_6805(uVar9,auStack_1c0);
    uVar9 = auStack_1c0._4_4_;
    if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
       (iVar10 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar10 + -1,
       iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,auStack_1c0._4_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = *(int *)(uVar9 + 8);
      if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uVar9);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    iVar10 = *(int *)((int)puVar15 + 0x264);
    if (iVar10 != 0) {
      dVar16 = *(double *)(iVar10 + 0x28);
      iVar25 = unnamed_function_5280(dVar16);
      if (*(int *)(iVar10 + 0xb0) != 0) {
        iVar26 = 0;
        do {
          piVar18 = (int *)(iVar26 + *(int *)(iVar10 + 0xac));
          if (*piVar18 == iVar25) {
            _auStack_1c0 = *(undefined1 (*) [16])(piVar18 + 2);
            iVar10 = piVar18[7];
            auStack_1b0 = *(undefined1 (*) [8])(piVar18 + 6);
            if (iVar10 != 0) {
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            }
            iStack_1a8 = piVar18[8];
            piStack_1a4 = (int *)piVar18[9];
            if (piStack_1a4 != (int *)0x0) {
              *(int *)((int)piStack_1a4 + 4) = *(int *)((int)piStack_1a4 + 4) + 1;
            }
            iVar10 = piVar18[0xb];
            uStack_1a0 = *(undefined8 *)(piVar18 + 10);
            if (iVar10 != 0) {
              *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
            }
            goto code_r0x80f917cf;
          }
          iVar26 = iVar26 + 0x30;
        } while (*(int *)(iVar10 + 0xb0) * 0x30 != iVar26);
      }
      uStack_1a0 = 0;
      _auStack_1b0 = ZEXT816(0);
      _auStack_1c0 = ZEXT816(0);
code_r0x80f917cf:
      in_register_20000004 = (undefined4)((ulonglong)dVar16 >> 0x20);
      unnamed_function_13744(puVar15 + 0x29,auStack_1c0);
      piVar18 = uStack_1a0._4_4_;
      if ((uStack_1a0._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,uStack_1a0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar18[2];
        if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      piVar18 = piStack_1a4;
      if ((piStack_1a4 != (int *)0x0) &&
         (iVar10 = piStack_1a4[1], piStack_1a4[1] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piStack_1a4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar18[2];
        if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar18);
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
      uVar9 = auStack_1b0._4_4_;
      if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,auStack_1b0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,uVar9);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
    if ((int)pauStack_180 < 0) {
      unnamed_function_14769(CONCAT13(cStack_185,CONCAT12(uStack_186,uStack_188)));
    }
  }
  iVar10 = *(int *)(puVar15 + 0x27);
  *(undefined8 *)(iVar10 + 0x40) = uStack_30;
  *(undefined8 *)(iVar10 + 0x38) = uStack_38;
  *(double *)(iVar10 + 0x30) = -dStack_40;
  puVar15[0x54] = uStack_30;
  *(undefined1 (*) [16])(puVar15 + 0x52) = *(undefined1 (*) [16])(iVar10 + 0x30);
  if (*(int *)((int)puVar15 + 0x114) != 0) {
    unnamed_function_3683(*(int *)((int)puVar15 + 0x114),10.0);
    unnamed_function_3661(*(undefined4 *)((int)puVar15 + 0x114),1);
  }
  unnamed_function_13470(&uStack_c8,puVar15,&dStack_40);
  iVar10 = *(int *)((int)puVar15 + 0x114);
  piVar12 = (int *)export::_Znwm(0x34);
  piVar18 = piStack_c4;
  *piVar12 = 0x17439c;
  *(undefined1 (*) [16])(piVar12 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar12 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar12 + 9) = ZEXT816(0);
  piVar27 = piVar12 + 3;
  piVar12[1] = piVar12[1] + 1;
  dStack_f0 = dStack_40;
  auStack_e8._8_8_ = uStack_30;
  auStack_e8._0_8_ = uStack_38;
  auStack_d8 = auStack_28;
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  piVar12[1] = piVar12[1] + 1;
  uStack_140 = SUB42(puVar15,0);
  uStack_13e = (undefined1)((uint)puVar15 >> 0x10);
  cStack_13d = (char)((uint)puVar15 >> 0x18);
  puStack_148 = puVar15;
  piStack_104 = piStack_c4;
  uStack_108 = uStack_c8;
  dStack_130 = dStack_40;
  auStack_118 = auStack_28;
  if (piStack_c4 != (int *)0x0) {
    piStack_c4[1] = piStack_c4[1] + 1;
  }
  bVar1 = iVar10 != 0;
  piStack_13c = piVar27;
  piStack_138 = piVar12;
  uStack_100 = bVar1;
  piStack_10 = piVar27;
  piStack_c = piVar12;
  if (*(int *)((int)puVar15 + 0x264) == 0) {
code_r0x80f91ed5:
    unnamed_function_13473(&puStack_148);
  }
  else {
    uStack_14c = 0xe;
    uStack_150 = 0x12ed36;
    uStack_168 = 0xe0012ed36;
    iVar10 = unnamed_function_7015(*(int *)((int)puVar15 + 0x264) + 0xe8,&uStack_168);
    if (iVar10 == 0) goto code_r0x80f91ed5;
    piVar13 = (int *)export::_Znwm(0x34);
    *piVar13 = 0x17439c;
    *(undefined1 (*) [16])(piVar13 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar13 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar13 + 9) = ZEXT816(0);
    dVar16 = import::h::now();
    piVar14 = (int *)export::_Znwm(0x1c);
    piVar14[6] = 0x1743cc;
    piVar14[5] = 0x8a4;
    *piVar14 = 0x1745dc;
    piVar14[1] = 0;
    piVar14[2] = 0;
    piVar13[1] = piVar13[1] + 1;
    piVar7 = piVar14 + 1;
    uVar9 = *(undefined4 *)((int)puVar15 + 0x264);
    piVar23 = piVar14 + 3;
    piVar24 = *(int **)(puVar15 + 0x4d);
    if (piVar24 != (int *)0x0) {
      piVar24[1] = piVar24[1] + 1;
      *piVar7 = *piVar7 + 1;
      piVar7 = piVar24 + 1;
    }
    *piVar7 = *piVar7 + 1;
    puVar22 = (undefined4 *)export::_Znwm(0x20);
    puVar22[3] = piVar24;
    puVar22[2] = uVar9;
    puVar22[1] = piVar13;
    *puVar22 = piVar13 + 3;
    if (piVar24 == (int *)0x0) {
      puVar22[7] = piVar14;
      puVar22[6] = piVar23;
      *(double *)(puVar22 + 4) = dVar16;
    }
    else {
      piVar24[1] = piVar24[1] + 1;
      puVar22[7] = piVar14;
      puVar22[6] = piVar23;
      *(double *)(puVar22 + 4) = dVar16;
      iVar10 = piVar24[1];
      piVar24[1] = iVar10 + -1;
      if (iVar10 == 0) {
        uVar8 = CONCAT44(in_register_20000004,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        iVar10 = piVar24[2];
        if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
          uVar8 = CONCAT44(in_register_20000004,piVar24);
          (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
          in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
        }
      }
    }
    piVar14[5] = 0x361c;
    iVar10 = piVar14[3];
    piVar14[3] = (int)puVar22;
    iVar25 = piVar14[6];
    piVar14[6] = 0x1d56f8;
    if (*(uint *)(iVar25 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,iVar10);
      (**(code **)((ulonglong)*(uint *)(iVar25 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    if ((piVar24 != (int *)0x0) && (iVar10 = piVar24[1], piVar24[1] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar24);
      (**(code **)((ulonglong)*(uint *)(*piVar24 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar24[2];
      if ((iVar10 == 0) || (piVar24[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar24);
        (**(code **)((ulonglong)*(uint *)(*piVar24 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    uVar8 = CONCAT44(in_register_20000004,piVar23);
    (**(code **)((ulonglong)(uint)piVar14[5] * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar14[1];
    piVar14[1] = iVar10 + -1;
    if (iVar10 == 0) {
      uVar8 = CONCAT44(in_register_20000004,piVar14);
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar14[2];
      if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
    piVar12[1] = piVar12[1] + 1;
    if (piVar18 != (int *)0x0) {
      piVar18[1] = piVar18[1] + 1;
    }
    iStack_154 = 0x1d5888;
    uStack_158 = 0x361d;
    puStack_160 = (undefined4 *)export::_Znwm(0x50);
    puStack_160[4] = piVar12;
    puStack_160[3] = piVar27;
    puStack_160[2] = puVar15;
    *puStack_160 = puVar15;
    *(bool *)(puStack_160 + 0x12) = bVar1;
    puStack_160[0x11] = piVar18;
    puStack_160[0x10] = uStack_c8;
    *(double *)(puStack_160 + 6) = dStack_f0;
    *(undefined1 (*) [16])(puStack_160 + 8) = auStack_e8;
    *(undefined1 (*) [16])(puStack_160 + 0xc) = auStack_d8;
    if ((char)piVar13[3] == '\x01') {
      if (*(char *)((int)piVar13 + 0xd) == '\0') {
        unnamed_function_13473(puStack_160);
      }
    }
    else {
      if (piVar13[8] == piVar13[9]) {
        puVar15 = (undefined8 *)unnamed_function_180(piVar13 + 7,&puStack_160);
      }
      else {
        puVar15 = (undefined8 *)(piVar13[7] + piVar13[8] * 0x10);
        *puVar15 = CONCAT44(uStack_15c,puStack_160);
        *(undefined4 *)(puVar15 + 1) = uStack_158;
        *(int *)((int)puVar15 + 0xc) = iStack_154;
        if (*(int *)(iStack_154 + 4) != 0) {
          uStack_158 = 0;
          iStack_154 = 0x1743cc;
        }
        puVar15 = puVar15 + 2;
      }
      piVar13[8] = (int)puVar15 - piVar13[7] >> 4;
    }
    if (*(uint *)(iStack_154 + 4) != 0) {
      uVar8 = CONCAT44(in_register_20000004,puStack_160);
      (**(code **)((ulonglong)*(uint *)(iStack_154 + 4) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
    iVar10 = piVar13[1];
    piVar13[1] = iVar10 + -1;
    if (iVar10 == 0) {
      uVar8 = CONCAT44(in_register_20000004,piVar13);
      (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar10 = piVar13[2];
      if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
        uVar8 = CONCAT44(in_register_20000004,piVar13);
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(uVar8);
        in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
      }
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar18[2];
    if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  iVar10 = piVar12[1];
  piVar12[1] = iVar10 + -1;
  if (iVar10 == 0) {
    uVar8 = CONCAT44(in_register_20000004,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar12[2];
    if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar18 != (int *)0x0) && (iVar10 = piVar18[1], piVar18[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar18);
    (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar18[2];
    if ((iVar10 == 0) || (piVar18[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar18);
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  iVar10 = piVar12[1];
  piVar12[1] = iVar10 + -1;
  if (iVar10 == 0) {
    uVar8 = CONCAT44(in_register_20000004,piVar12);
    (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar12[2];
    if ((iVar10 == 0) || (piVar12[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar12);
      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piStack_c4 != (int *)0x0) &&
     (iVar10 = piStack_c4[1], piStack_c4[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piStack_c4);
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piStack_c4[2];
    if ((iVar10 == 0) || (piStack_c4[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piStack_c4);
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar17 != (int *)0x0) && (iVar10 = piVar17[1], piVar17[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar17);
    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar17[2];
    if ((iVar10 == 0) || (piVar17[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar17);
      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  if ((piVar6 != (int *)0x0) && (iVar10 = piVar6[1], piVar6[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar6);
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar6);
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
  uStack_80 = CONCAT44(piStack_c,piStack_10);
  unnamed_function_13442(param1,&uStack_80,0x146aea);
  if ((!bVar2) && (iVar10 = piVar5[1], piVar5[1] = iVar10 + -1, iVar10 == 0)) {
    uVar8 = CONCAT44(in_register_20000004,piVar5);
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(uVar8);
    in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      uVar8 = CONCAT44(in_register_20000004,piVar5);
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(uVar8);
      in_register_20000004 = (undefined4)((ulonglong)uVar8 >> 0x20);
    }
  }
code_r0x80f92173:
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar10 = piStack_4[1], piStack_4[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_4));
    iVar10 = piVar5[2];
    if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F13380_world_attachScreens   WASM index 13380  Address 0x80f921d1 */

void unnamed_function_13380(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined4 param1_00;
  int *piVar2;
  int iVar3;
  undefined1 auStack_18 [4];
  int *piStack_14;
  int iStack_4;
  
  iVar1 = iRam001f541c;
  if (iRam001f541c != 0) {
    if (((uRam001dd72c >> 0x18 & 1) != 0) && (*(int *)(iRam001f541c + 0x238) == 0)) {
      piVar2 = (int *)export::_Znwm(0x48);
      *piVar2 = iVar1;
      *(undefined1 (*) [16])(piVar2 + 2) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar2 + 6) = ZEXT216(0);
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0x3ff00000;
      *(undefined1 (*) [16])(piVar2 + 0xe) = ZEXT216(0);
      iVar3 = *(int *)(iVar1 + 0x238);
      *(int **)(iVar1 + 0x238) = piVar2;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x3c) != 0) {
          *(undefined4 *)(iVar3 + 0x40) = 0;
          unnamed_function_14769(*(int *)(iVar3 + 0x3c));
        }
        if (*(int *)(iVar3 + 0x30) != 0) {
          *(undefined4 *)(iVar3 + 0x34) = 0;
          unnamed_function_14769(*(int *)(iVar3 + 0x30));
        }
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x16 & 1) != 0) && (*(int *)(iVar1 + 0x23c) == 0)) {
      piVar2 = (int *)export::_Znwm(0x30);
      *piVar2 = iVar1;
      *(undefined1 (*) [16])(piVar2 + 2) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar2 + 6) = ZEXT216(0);
      piVar2[10] = 0;
      iVar3 = *(int *)(iVar1 + 0x23c);
      *(int **)(iVar1 + 0x23c) = piVar2;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x20) != 0) {
          *(undefined4 *)(iVar3 + 0x24) = 0;
          unnamed_function_14769(*(int *)(iVar3 + 0x20));
        }
        iStack_4 = iVar3 + 0x10;
        unnamed_function_14427(&iStack_4);
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x17 & 1) != 0) && (*(int *)(iVar1 + 0x240) == 0)) {
      piVar2 = (int *)export::_Znwm(0x40);
      *piVar2 = iVar1;
      *(undefined1 (*) [16])(piVar2 + 2) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar2 + 6) = ZEXT216(0);
      piVar2[10] = 0;
      piVar2[0xd] = 0;
      piVar2[0xe] = 0;
      piVar2[0xb] = 0x3f800000;
      piVar2[0xc] = 0;
      iVar3 = *(int *)(iVar1 + 0x240);
      *(int **)(iVar1 + 0x240) = piVar2;
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x30) != 0) {
          *(undefined4 *)(iVar3 + 0x34) = 0;
          unnamed_function_14769(*(int *)(iVar3 + 0x30));
        }
        unnamed_function_14426(iVar3 + 0x10);
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x1b & 1) != 0) && (*(int *)(iVar1 + 0x244) == 0)) {
      piVar2 = (int *)export::_Znwm(0x48);
      piVar2[0x10] = 0;
      *(undefined1 *)(piVar2 + 10) = 0;
      *(undefined1 *)(piVar2 + 2) = 0;
      piVar2[1] = 0;
      *piVar2 = iVar1;
      piVar2[0xc] = 0;
      piVar2[0xd] = 0;
      *(undefined8 *)((int)piVar2 + 0x36) = 0;
      iVar3 = *(int *)(iVar1 + 0x244);
      *(int **)(iVar1 + 0x244) = piVar2;
      if (iVar3 != 0) {
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x1c & 1) != 0) && (*(int *)(iVar1 + 0x248) == 0)) {
      piVar2 = (int *)export::_Znwm(0xc);
      *(undefined1 *)(piVar2 + 2) = 0;
      piVar2[1] = 0;
      *piVar2 = iVar1;
      iVar3 = *(int *)(iVar1 + 0x248);
      *(int **)(iVar1 + 0x248) = piVar2;
      if (iVar3 != 0) {
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x1a & 1) != 0) && (*(int *)(iVar1 + 0x24c) == 0)) {
      piVar2 = (int *)export::_Znwm(0xc0);
      piVar2[0x2e] = 0;
      piVar2[0x2f] = 0;
      *(undefined1 *)(piVar2 + 0x2c) = 0;
      *(undefined1 *)(piVar2 + 0x2a) = 0;
      *(undefined1 *)(piVar2 + 0x28) = 0;
      *(undefined1 *)(piVar2 + 0x1e) = 0;
      *(undefined1 *)(piVar2 + 0x1c) = 0;
      *(undefined1 *)(piVar2 + 0x12) = 0;
      *(undefined2 *)(piVar2 + 0x10) = 0;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      *(undefined1 *)(piVar2 + 0xc) = 0;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      *(undefined1 *)(piVar2 + 8) = 0;
      *(undefined1 *)(piVar2 + 2) = 0;
      piVar2[1] = 0;
      *piVar2 = iVar1;
      unnamed_function_5164(auStack_18);
      if ((piStack_14 != (int *)0x0) &&
         (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar3 = piStack_14[2];
        if ((iVar3 == 0) || (piStack_14[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      iVar3 = *(int *)(iVar1 + 0x24c);
      *(int **)(iVar1 + 0x24c) = piVar2;
      if (iVar3 != 0) {
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 2 & 1) != 0) && (*(int *)(iVar1 + 0x250) == 0)) {
      piVar2 = (int *)export::_Znwm(0x40);
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[4] = -1;
      *(undefined1 *)(piVar2 + 3) = 0;
      piVar2[2] = 0;
      *(undefined1 *)(piVar2 + 1) = 0;
      *piVar2 = iVar1;
      piVar2[5] = 0;
      piVar2[6] = 0;
      *(undefined4 *)((int)piVar2 + 0x1b) = 0;
      *(undefined1 (*) [16])(piVar2 + 8) = ZEXT216(0);
      piVar2[0xc] = 0;
      iVar3 = *(int *)(iVar1 + 0x250);
      *(int **)(iVar1 + 0x250) = piVar2;
      if (iVar3 != 0) {
        unnamed_function_14769(iVar3);
      }
    }
    if (((uRam001dd72c >> 0x19 & 1) != 0) && (*(int *)(iVar1 + 0x254) == 0)) {
      piVar2 = (int *)export::_Znwm(0x88);
      *(undefined1 *)(piVar2 + 2) = 0;
      piVar2[1] = 0;
      *piVar2 = iVar1;
      *(undefined1 (*) [16])(piVar2 + 4) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar2 + 8) = ZEXT216(0);
      *(undefined1 *)((int)piVar2 + 0x3b) = 4;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0;
      *(undefined1 *)(piVar2 + 0xd) = 0;
      piVar2[0xc] = 0x6e757473;
      *(undefined1 (*) [16])(piVar2 + 0x12) = ZEXT216(0);
      *(undefined1 *)(piVar2 + 0x16) = 0;
      *(undefined1 (*) [16])(piVar2 + 0x18) = ZEXT216(0);
      piVar2[0x1c] = -0x33333333;
      piVar2[0x1d] = 0x3fdccccc;
      piVar2[0x1e] = 0;
      piVar2[0x1f] = 0;
      *(undefined1 *)(piVar2 + 0x20) = 0;
      iVar3 = *(int *)(iVar1 + 0x254);
      *(int **)(iVar1 + 0x254) = piVar2;
      if (iVar3 != 0) {
        param1_00 = unnamed_function_14425(iVar3);
        unnamed_function_14769(param1_00);
      }
    }
    if (*(int *)(iVar1 + 600) == 0) {
      piVar2 = (int *)export::_Znwm(0x30);
      *piVar2 = iVar1;
      *(undefined1 (*) [16])(piVar2 + 2) = ZEXT216(0);
      *(undefined1 (*) [16])(piVar2 + 6) = ZEXT216(0);
      piVar2[10] = 0;
      piVar2[0xb] = 0x3f800000;
      unnamed_function_14424(iVar1 + 600,piVar2);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT216(0);
  return;
}



/* F13381_world_wire   WASM index 13381  Address 0x80f9281a */

void unnamed_function_13381(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  undefined4 in_register_20000004;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  double param1_00;
  int param1_01;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int *piVar14;
  undefined1 (*pauVar15) [16];
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  double dVar22;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 (*pauStack_120) [16];
  undefined8 uStack_11c;
  int *piStack_114;
  undefined1 (*pauStack_110) [16];
  undefined4 uStack_10c;
  int iStack_108;
  int *piStack_104;
  undefined1 (*pauStack_100) [16];
  undefined4 uStack_fc;
  int iStack_f8;
  int *piStack_f4;
  undefined1 (*pauStack_f0) [16];
  undefined4 uStack_ec;
  int iStack_e8;
  int *piStack_e4;
  undefined1 (*pauStack_e0) [16];
  undefined2 uStack_dc;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  char cStack_d5;
  undefined1 (*pauStack_d4) [16];
  undefined1 (*pauStack_d0) [16];
  undefined2 uStack_cc;
  undefined1 uStack_ca;
  char cStack_c9;
  undefined1 uStack_c8;
  undefined1 uStack_c7;
  undefined1 uStack_c6;
  undefined4 uStack_c5;
  char cStack_c1;
  undefined8 uStack_c0;
  int aiStack_b8 [2];
  undefined4 uStack_b0;
  int iStack_ac;
  int aiStack_a8 [2];
  undefined4 uStack_a0;
  int iStack_9c;
  undefined4 auStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined4 auStack_88 [2];
  undefined4 uStack_80;
  int iStack_7c;
  int aiStack_78 [2];
  undefined4 uStack_70;
  int iStack_6c;
  int aiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  int aiStack_58 [2];
  undefined4 uStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  int aiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  int aiStack_28 [2];
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 (*pauStack_18) [16];
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined1 uStack_e;
  char cStack_d;
  undefined4 uStack_8;
  int iStack_4;
  
  iVar3 = iRam001f541c;
  if ((iRam001f541c != 0) && (param1_01 = *(int *)(iRam001f541c + 0x264), param1_01 != 0)) {
    uStack_8 = *(undefined4 *)(iRam001f541c + 0x26c);
    iStack_4 = *(int *)(iRam001f541c + 0x270);
    uVar5 = *(undefined8 *)(iRam001f541c + 0x26c);
    iVar10 = *(int *)(iRam001f541c + 0x184);
    if (iStack_4 != 0) {
      *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
    }
    uStack_c0 = 0;
    piVar11 = *(int **)(iVar10 + 0x40);
    *(undefined8 *)(iVar10 + 0x3c) = uVar5;
    if ((piVar11 != (int *)0x0) && (iVar4 = piVar11[1], piVar11[1] = iVar4 + -1, iVar4 == 0)) {
      uVar5 = CONCAT44(in_register_20000004,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar4 = piVar11[2];
      if ((iVar4 == 0) || (piVar11[2] = iVar4 + -1, iVar4 == 0)) {
        uVar5 = CONCAT44(in_register_20000004,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
        in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    uVar12 = *(undefined4 *)(iVar10 + 0x44);
    piVar11 = *(int **)(iVar10 + 0x48);
    if (piVar11 == (int *)0x0) {
      pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_120)[0xc] = 0;
      *(undefined8 *)*pauStack_120 = uRam001391a9;
      *(undefined4 *)(*pauStack_120 + 8) = uRam001391b1;
    }
    else {
      piVar11[1] = piVar11[1] + 1;
      pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_120)[0xc] = 0;
      *(undefined8 *)*pauStack_120 = uRam001391a9;
      *(undefined4 *)(*pauStack_120 + 8) = uRam001391b1;
      piVar11[1] = piVar11[1] + 1;
    }
    uStack_11c = -0x7fffffeffffffff4;
    cStack_c1 = 0;
    uStack_c8 = 0x47;
    uStack_c7 = 0x37;
    uStack_c6 = 0;
    uStack_c5._1_3_ = 0x1d6230;
    uStack_c5._0_1_ = 0;
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_d0 + 8) = piVar11;
    *(undefined4 *)(*pauStack_d0 + 4) = uVar12;
    *(int *)*pauStack_d0 = iVar10;
    unnamed_function_13444(param1_01,&pauStack_120,&pauStack_d0,0);
    uVar13 = *(uint *)(CONCAT13(cStack_c1,uStack_c5._1_3_) + 4);
    if (uVar13 != 0) {
      uVar5 = CONCAT44(in_register_20000004,pauStack_d0);
      (**(code **)((ulonglong)uVar13 * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((longlong)uStack_11c < 0) {
      unnamed_function_14769(pauStack_120);
    }
    pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_120)[0xc] = 0;
    *(undefined8 *)*pauStack_120 = uRam001431cd;
    *(undefined4 *)(*pauStack_120 + 8) = uRam001431d5;
    uStack_11c = -0x7fffffeffffffff4;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    pauStack_d4 = (undefined1 (*) [16])0x1d6240;
    uStack_d8 = 0x48;
    uStack_d7 = 0x37;
    uStack_d6 = 0;
    cStack_d5 = 0;
    pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_e0 + 8) = piVar11;
    *(undefined4 *)(*pauStack_e0 + 4) = uVar12;
    *(int *)*pauStack_e0 = iVar10;
    unnamed_function_13444(param1_01,&pauStack_120,&pauStack_e0,0);
    if (*(uint *)(*pauStack_d4 + 4) != 0) {
      uVar5 = CONCAT44(in_register_20000004,pauStack_e0);
      (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((longlong)uStack_11c < 0) {
      unnamed_function_14769(pauStack_120);
    }
    uStack_11c = CONCAT17(5,(undefined7)uStack_11c);
    pauStack_120 = pauRam0012f024;
    uStack_11c = CONCAT71((int7)(uStack_11c >> 8),uRam0012f028) & 0xffffffffffff00ff;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    piStack_e4 = (int *)0x1d6250;
    iStack_e8 = 0x3749;
    pauStack_f0 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_f0 + 8) = piVar11;
    *(undefined4 *)(*pauStack_f0 + 4) = uVar12;
    *(int *)*pauStack_f0 = iVar10;
    unnamed_function_13444(param1_01,&pauStack_120,&pauStack_f0,0);
    if (piStack_e4[1] != 0) {
      uVar5 = CONCAT44(in_register_20000004,pauStack_f0);
      (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
      in_register_20000004 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((longlong)uStack_11c < 0) {
      unnamed_function_14769(pauStack_120);
    }
    pauStack_120 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_120[1][1] = 0;
    *pauStack_120 = auRam0013ba54;
    pauStack_120[1][0] = uRam0013ba64;
    uStack_11c = -0x7fffffdfffffffef;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    piStack_f4 = (int *)0x1d6260;
    iStack_f8 = 0x374a;
    pauStack_100 = (undefined1 (*) [16])export::_Znwm(0xc);
    *(int **)(*pauStack_100 + 8) = piVar11;
    *(undefined4 *)(*pauStack_100 + 4) = uVar12;
    *(int *)*pauStack_100 = iVar10;
    uVar5 = CONCAT44(in_register_20000004,param1_01);
    unnamed_function_13444(param1_01,&pauStack_120,&pauStack_100,0);
    if (piStack_f4[1] != 0) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),pauStack_100);
      (**(code **)((ulonglong)(uint)piStack_f4[1] * 4))(uVar5);
    }
    if ((longlong)uStack_11c < 0) {
      uVar5 = CONCAT44((int)((ulonglong)uVar5 >> 0x20),pauStack_120);
      unnamed_function_14769(pauStack_120);
    }
    uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (*(int *)(param1_01 + 0x8c) != 0) {
      iVar4 = *(int *)(param1_01 + 0x8c) * 0x58;
      piVar14 = *(int **)(param1_01 + 0x88);
      iStack_108 = 0x1391f8;
      piStack_104 = (int *)0x4;
      do {
        uStack_140 = CONCAT44(piStack_104,iStack_108);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        uVar16 = unnamed_function_7014(piVar14 + 2,&uStack_140);
        uVar5 = CONCAT44(uVar12,uVar16);
        iVar8 = unnamed_function_5754(uVar16);
        if (iVar8 != 0) {
          uStack_10c = 3;
          pauStack_110 = (undefined1 (*) [16])0x153fd3;
          uStack_148 = 0x300153fd3;
          uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
          uVar7 = unnamed_function_7014(uVar16,&uStack_148);
          uVar5 = CONCAT44(uVar12,uVar7);
          dVar22 = unnamed_function_5753(uVar7);
          if (0.0 < dVar22) {
            piStack_114 = (int *)((uint)piStack_114 & 0xffffff00);
            uStack_11c = 0;
            uStack_124 = 3;
            uStack_128 = 0x153fd3;
            uStack_150 = 0x300153fd3;
            uVar12 = unnamed_function_7014(uVar16,&uStack_150);
            iVar8 = unnamed_function_5749(uVar12);
            if (iVar8 == 0) {
              dVar22 = unnamed_function_5753(uVar12);
            }
            else {
              lVar9 = unnamed_function_5751(uVar12);
              dVar22 = (double)lVar9;
            }
            pauStack_120 = (undefined1 (*) [16])unnamed_function_5280(dVar22);
            uStack_12c = 8;
            uStack_130 = 0x153f93;
            uStack_158 = 0x800153f93;
            uVar12 = unnamed_function_7014(uVar16,&uStack_158);
            iVar8 = unnamed_function_5749(uVar12);
            if (iVar8 == 0) {
              dVar22 = unnamed_function_5753(uVar12);
            }
            else {
              lVar9 = unnamed_function_5751(uVar12);
              dVar22 = (double)lVar9;
            }
            uVar12 = unnamed_function_5280(dVar22);
            uStack_134 = 8;
            uStack_138 = 0x1483d8;
            uStack_11c = CONCAT44(uStack_11c._4_4_,uVar12);
            uStack_160 = 0x8001483d8;
            uVar12 = unnamed_function_7014(uVar16,&uStack_160);
            iVar8 = unnamed_function_5749(uVar12);
            if (iVar8 == 0) {
              dVar22 = unnamed_function_5753(uVar12);
            }
            else {
              lVar9 = unnamed_function_5751(uVar12);
              dVar22 = (double)lVar9;
            }
            uVar12 = unnamed_function_5280(dVar22);
            uStack_11c = CONCAT44(uVar12,(undefined4)uStack_11c);
            uVar5 = CONCAT44((int)((ulonglong)dVar22 >> 0x20),iVar10);
            unnamed_function_13788(iVar10,(longlong)*piVar14,&pauStack_120);
          }
        }
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        piVar14 = piVar14 + 0x16;
        iVar4 = iVar4 + -0x58;
      } while (iVar4 != 0);
    }
    unnamed_function_13808(iVar10);
    if ((piVar11 != (int *)0x0) && (iVar10 = piVar11[1], piVar11[1] = iVar10 + -1, iVar10 == 0)) {
      uVar5 = CONCAT44(uVar12,piVar11);
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      iVar10 = piVar11[2];
      if ((iVar10 == 0) || (piVar11[2] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar12,piVar11);
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x218);
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d0)[0xd] = 0;
    *(ulonglong *)*pauStack_d0 = CONCAT35(uRam0013fc33,uRam0013fc2e);
    *(ulonglong *)(*pauStack_d0 + 5) = CONCAT53(uRam0013fc36,uRam0013fc33);
    uStack_cc = 0xd;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    pauStack_d4 = (undefined1 (*) [16])0x1d4e74;
    uStack_d8 = 0x65;
    uStack_d7 = 0x35;
    uStack_d6 = 0;
    cStack_d5 = 0;
    pauStack_e0 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_e0,0);
    if (*(uint *)(*pauStack_d4 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_e0);
      (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d0)[0xc] = 0;
    *(undefined8 *)*pauStack_d0 = uRam00147f14;
    *(undefined4 *)(*pauStack_d0 + 8) = uRam00147f1c;
    uStack_cc = 0xc;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    piStack_e4 = (int *)0x1d4e84;
    iStack_e8 = 0x3566;
    pauStack_f0 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_f0,0);
    if (piStack_e4[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_f0);
      (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    piStack_f4 = (int *)0x1d4e94;
    iStack_f8 = 0x3567;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,10);
    pauStack_d0 = (undefined1 (*) [16])uRam0013cd12;
    uStack_cc = (undefined2)((ulonglong)uRam0013cd12 >> 0x20);
    uStack_ca = (undefined1)((ulonglong)uRam0013cd12 >> 0x30);
    cStack_c9 = (char)((ulonglong)uRam0013cd12 >> 0x38);
    uStack_c8 = (undefined1)uRam0013cd1a;
    uStack_c7 = (undefined1)((ushort)uRam0013cd1a >> 8);
    pauStack_100 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_100,0);
    if (piStack_f4[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_100);
      (**(code **)((ulonglong)(uint)piStack_f4[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_d0[1][1] = 0;
    *pauStack_d0 = auRam00147eec;
    pauStack_d0[1][0] = uRam00147efc;
    uStack_cc = 0x11;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x20;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    piStack_104 = (int *)0x1d4ea4;
    iStack_108 = 0x3568;
    pauStack_110 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_110,0);
    if (piStack_104[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_110);
      (**(code **)((ulonglong)(uint)piStack_104[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d0)[0xf] = 0;
    *(ulonglong *)*pauStack_d0 = CONCAT17(uRam001349e1,uRam001349da);
    *(ulonglong *)(*pauStack_d0 + 7) = CONCAT71(uRam001349e2,uRam001349e1);
    uStack_cc = 0xf;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    piStack_114 = (int *)0x1d4eb4;
    uStack_11c = CONCAT44(0x3569,(undefined4)uStack_11c);
    pauStack_120 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_120,0);
    if (piStack_114[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_120);
      (**(code **)((ulonglong)(uint)piStack_114[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    piVar11 = *(int **)(iVar3 + 0x21c);
    piVar11[9] = param1_01;
    if (*(int *)(*piVar11 + 0x1c0) != 0) {
      unnamed_function_13074(&uStack_c8,*(int *)(*piVar11 + 0x1c0));
      piVar14 = (int *)CONCAT13(cStack_c1,uStack_c5._1_3_);
      if ((piVar14 != (int *)0x0) && (iVar10 = piVar14[1], piVar14[1] = iVar10 + -1, iVar10 == 0)) {
        uVar5 = CONCAT44(uVar12,piVar14);
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = piVar14[2];
        if ((iVar10 == 0) || (piVar14[2] = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(uVar12,piVar14);
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(uVar5);
          uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
    }
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_d4[1][0] = 0;
    *pauStack_d4 = auRam00142b8d;
    pauStack_d0 = (undefined1 (*) [16])0x10;
    uStack_cc = 0x20;
    uStack_ca = 0;
    cStack_c9 = -0x80;
    uStack_d8 = 0xc;
    uStack_d7 = 0x7a;
    uStack_d6 = 0x1d;
    cStack_d5 = 0;
    uStack_dc = 0x39b1;
    uStack_da = 0;
    uStack_d9 = 0;
    piStack_e4 = piVar11;
    unnamed_function_13444(param1_01,&pauStack_d4,&piStack_e4,0);
    uVar13 = *(uint *)(CONCAT13(cStack_d5,CONCAT12(uStack_d6,CONCAT11(uStack_d7,uStack_d8))) + 4);
    if (uVar13 != 0) {
      uVar5 = CONCAT44(uVar12,piStack_e4);
      (**(code **)((ulonglong)uVar13 * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c9 < '\0') {
      unnamed_function_14769(pauStack_d4);
    }
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x20);
    pauStack_d4[1][3] = 0;
    auVar2[0xf] = (undefined1)uRam00142bad;
    auVar2._0_15_ = auRam00142b9e;
    *pauStack_d4 = auVar2;
    *(undefined4 *)(*pauStack_d4 + 0xf) = uRam00142bad;
    pauStack_d0 = (undefined1 (*) [16])0x13;
    uStack_cc = 0x20;
    uStack_ca = 0;
    cStack_c9 = -0x80;
    iStack_e8 = 0x1d7a1c;
    uStack_ec = 0x39b2;
    piStack_f4 = piVar11;
    unnamed_function_13444(param1_01,&pauStack_d4,&piStack_f4,0);
    if (*(uint *)(iStack_e8 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,piStack_f4);
      (**(code **)((ulonglong)*(uint *)(iStack_e8 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c9 < '\0') {
      unnamed_function_14769(pauStack_d4);
    }
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d4)[0xc] = 0;
    *(undefined8 *)*pauStack_d4 = uRam00132b56;
    *(undefined4 *)(*pauStack_d4 + 8) = uRam00132b5e;
    pauStack_d0 = (undefined1 (*) [16])0xc;
    uStack_cc = 0x10;
    uStack_ca = 0;
    cStack_c9 = -0x80;
    iStack_f8 = 0x1d7a2c;
    uStack_fc = 0x39b3;
    piStack_104 = piVar11;
    unnamed_function_13444(param1_01,&pauStack_d4,&piStack_104,0);
    if (*(uint *)(iStack_f8 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,piStack_104);
      (**(code **)((ulonglong)*(uint *)(iStack_f8 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c9 < '\0') {
      unnamed_function_14769(pauStack_d4);
    }
    pauStack_d4 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d4)[0xc] = 0;
    *(undefined8 *)*pauStack_d4 = uRam001431cd;
    *(undefined4 *)(*pauStack_d4 + 8) = uRam001431d5;
    pauStack_d0 = (undefined1 (*) [16])0xc;
    uStack_cc = 0x10;
    uStack_ca = 0;
    cStack_c9 = -0x80;
    iStack_108 = 0x1d7a3c;
    uStack_10c = 0x39b4;
    piStack_114 = piVar11;
    unnamed_function_13444(param1_01,&pauStack_d4,&piStack_114,1);
    if (*(uint *)(iStack_108 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,piStack_114);
      (**(code **)((ulonglong)*(uint *)(iStack_108 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c9 < '\0') {
      unnamed_function_14769(pauStack_d4);
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x220);
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d0)[0xe] = 0;
    *(ulonglong *)*pauStack_d0 = CONCAT26(uRam00134454,uRam0013444e);
    *(ulonglong *)(*pauStack_d0 + 6) = CONCAT62(uRam00134456,uRam00134454);
    uStack_cc = 0xe;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    pauStack_d4 = (undefined1 (*) [16])0x1d7660;
    uStack_d8 = 0x45;
    uStack_d7 = 0x39;
    uStack_d6 = 0;
    cStack_d5 = '\0';
    pauStack_e0 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_e0,0);
    if (*(uint *)(*pauStack_d4 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_e0);
      (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_d0)[0xf] = 0;
    *(ulonglong *)*pauStack_d0 = CONCAT17(uRam00132b1b,uRam00132b14);
    *(ulonglong *)(*pauStack_d0 + 7) = CONCAT71(uRam00132b1c,uRam00132b1b);
    uStack_cc = 0xf;
    uStack_ca = 0;
    cStack_c9 = 0;
    uStack_c8 = 0x10;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
    piStack_e4 = (int *)0x1d7670;
    iStack_e8 = 0x3946;
    pauStack_f0 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_f0,0);
    if (piStack_e4[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_f0);
      (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    piStack_f4 = (int *)0x1d7680;
    iStack_f8 = 0x3947;
    uStack_c6 = 0;
    uStack_c5 = CONCAT31(uStack_c5._1_3_,10);
    pauStack_d0 = (undefined1 (*) [16])uRam0013cc3d;
    uStack_cc = (undefined2)((ulonglong)uRam0013cc3d >> 0x20);
    uStack_ca = (undefined1)((ulonglong)uRam0013cc3d >> 0x30);
    cStack_c9 = (char)((ulonglong)uRam0013cc3d >> 0x38);
    uStack_c8 = (undefined1)uRam0013cc45;
    uStack_c7 = (undefined1)((ushort)uRam0013cc45 >> 8);
    pauStack_100 = pauVar15;
    unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_100,0);
    if (piStack_f4[1] != 0) {
      uVar5 = CONCAT44(uVar12,pauStack_100);
      (**(code **)((ulonglong)(uint)piStack_f4[1] * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if ((char)uStack_c5 < '\0') {
      unnamed_function_14769(pauStack_d0);
    }
    uVar16 = *(undefined4 *)(iVar3 + 0x224);
    puVar6 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar6 + 0xd) = 0;
    *puVar6 = CONCAT35(uRam00130970,uRam0013096b);
    *(ulonglong *)((int)puVar6 + 5) = CONCAT53(uRam00130973,uRam00130970);
    uStack_c8 = 0xd;
    uStack_c7 = 0;
    uStack_c6 = 0;
    uStack_c5 = 0x1000;
    cStack_c1 = -0x80;
    uStack_cc = SUB42(puVar6,0);
    uStack_ca = (undefined1)((uint)puVar6 >> 0x10);
    cStack_c9 = (char)((uint)puVar6 >> 0x18);
    pauStack_d0 = (undefined1 (*) [16])0x1d416c;
    pauStack_d4 = (undefined1 (*) [16])0x34b0;
    uStack_dc = (undefined2)uVar16;
    uStack_da = (undefined1)((uint)uVar16 >> 0x10);
    uStack_d9 = (undefined1)((uint)uVar16 >> 0x18);
    unnamed_function_13444(param1_01,&uStack_cc,&uStack_dc,0);
    if (*(uint *)(*pauStack_d0 + 4) != 0) {
      uVar5 = CONCAT44(uVar12,CONCAT13(uStack_d9,CONCAT12(uStack_da,uStack_dc)));
      (**(code **)((ulonglong)*(uint *)(*pauStack_d0 + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c1 < '\0') {
      unnamed_function_14769(CONCAT13(cStack_c9,CONCAT12(uStack_ca,uStack_cc)));
    }
    iVar10 = *(int *)(iVar3 + 0x26c);
    if ((iVar10 != 0) && (*(char *)(iVar10 + 0x698) == '\x01')) {
      uVar16 = *(undefined4 *)(iVar3 + 0x224);
      dVar22 = *(double *)(param1_01 + 0x28);
      iVar10 = iVar10 + 0x660;
      iVar4 = unnamed_function_5749(iVar10);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(iVar10);
      }
      else {
        lVar9 = unnamed_function_5751(iVar10);
        param1_00 = (double)lVar9;
      }
      uVar7 = unnamed_function_5280(param1_00);
      uVar12 = (undefined4)((ulonglong)param1_00 >> 0x20);
      unnamed_function_13028(uVar16,1,(int)dVar22,uVar7);
    }
    uVar16 = *(undefined4 *)(iVar3 + 0x1e0);
    cStack_c1 = '\a';
    uStack_c5 = uStack_c5 & 0xffffff00;
    pauStack_d0 = (undefined1 (*) [16])0x1d5d50;
    pauStack_d4 = (undefined1 (*) [16])0x36bd;
    uStack_dc = (undefined2)uVar16;
    uStack_da = (undefined1)((uint)uVar16 >> 0x10);
    uStack_d9 = (undefined1)((uint)uVar16 >> 0x18);
    uStack_cc = (undefined2)uRam0014151a;
    uStack_ca = (undefined1)((uint)uRam0014151a >> 0x10);
    cStack_c9 = uRam0014151a._3_1_;
    uStack_c8 = (undefined1)uRam0014151e;
    uStack_c7 = (undefined1)((uint3)uRam0014151e >> 8);
    uStack_c6 = (undefined1)((uint3)uRam0014151e >> 0x10);
    unnamed_function_13444(param1_01,&uStack_cc,&uStack_dc,0);
    if (*(undefined1 (**) [16])((int)*pauStack_d0 + 4) != (undefined1 (*) [16])0x0) {
      uVar5 = CONCAT44(uVar12,CONCAT13(uStack_d9,CONCAT12(uStack_da,uStack_dc)));
      (**(code **)(ZEXT48(*(undefined1 (**) [16])((int)*pauStack_d0 + 4)) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_c1 < '\0') {
      unnamed_function_14769(CONCAT13(cStack_c9,CONCAT12(uStack_ca,uStack_cc)));
    }
    iVar10 = *(int *)(iVar3 + 0x228);
    if (*(int *)(iVar10 + 4) != param1_01) {
      *(int *)(iVar10 + 4) = param1_01;
      pauStack_d0 = (undefined1 (*) [16])0x1d5a44;
      pauStack_d4 = (undefined1 (*) [16])0x36a0;
      uStack_dc = (undefined2)iVar10;
      uStack_da = (undefined1)((uint)iVar10 >> 0x10);
      uStack_d9 = (undefined1)((uint)iVar10 >> 0x18);
      cStack_c1 = '\a';
      uStack_cc = (undefined2)uRam001415fe;
      uStack_ca = (undefined1)((uint)uRam001415fe >> 0x10);
      cStack_c9 = uRam001415fe._3_1_;
      uStack_c8 = (undefined1)uRam00141602;
      uStack_c7 = (undefined1)((uint3)uRam00141602 >> 8);
      uStack_c6 = (undefined1)((uint3)uRam00141602 >> 0x10);
      uStack_c5 = uStack_c5 & 0xffffff00;
      unnamed_function_13444(param1_01,&uStack_cc,&uStack_dc,0);
      if (*(undefined1 (**) [16])((int)*pauStack_d0 + 4) != (undefined1 (*) [16])0x0) {
        uVar5 = CONCAT44(uVar12,CONCAT13(uStack_d9,CONCAT12(uStack_da,uStack_dc)));
        (**(code **)(ZEXT48(*(undefined1 (**) [16])((int)*pauStack_d0 + 4)) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_c1 < '\0') {
        unnamed_function_14769(CONCAT13(cStack_c9,CONCAT12(uStack_ca,uStack_cc)));
      }
      unnamed_function_4768(&piStack_e4);
      pauVar15 = pauStack_e0;
      if ((pauStack_e0 != (undefined1 (*) [16])0x0) &&
         (iVar10 = *(int *)(*pauStack_e0 + 4), *(int *)(*pauStack_e0 + 4) = iVar10 + -1, iVar10 == 0
         )) {
        uVar5 = CONCAT44(uVar12,pauStack_e0);
        (**(code **)((ulonglong)*(uint *)(*(int *)*pauStack_e0 + 8) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar10 = *(int *)(*pauVar15 + 8);
        if ((iVar10 == 0) || (*(int *)(*pauVar15 + 8) = iVar10 + -1, iVar10 == 0)) {
          uVar5 = CONCAT44(uVar12,pauVar15);
          (**(code **)((ulonglong)*(uint *)(*(int *)*pauVar15 + 0x10) * 4))(uVar5);
          uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
    }
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_18)[0xc] = 0;
    *(undefined8 *)*pauStack_18 = uRam001477e8;
    *(undefined4 *)(*pauStack_18 + 8) = uRam001477f0;
    uStack_14 = 0xc;
    uStack_10 = 0x10;
    uStack_e = 0;
    cStack_d = -0x80;
    iStack_1c = 0x1d7cb0;
    uStack_20 = 0x39d5;
    aiStack_28[0] = iVar3;
    unnamed_function_13444(param1_01,&pauStack_18,aiStack_28,0);
    if (*(uint *)(iStack_1c + 4) != 0) {
      uVar5 = CONCAT44(uVar12,aiStack_28[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_18)[0xc] = 0;
    *(undefined8 *)*pauStack_18 = uRam001411d0;
    *(undefined4 *)(*pauStack_18 + 8) = uRam001411d8;
    uStack_14 = 0xc;
    uStack_10 = 0x10;
    uStack_e = 0;
    cStack_d = -0x80;
    iStack_2c = 0x1d7cc0;
    uStack_30 = 0x39d6;
    aiStack_38[0] = iVar3;
    unnamed_function_13444(param1_01,&pauStack_18,aiStack_38,0);
    if (*(uint *)(iStack_2c + 4) != 0) {
      uVar5 = CONCAT44(uVar12,aiStack_38[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    iStack_3c = 0x1d7cd0;
    uStack_40 = 0x39d7;
    aiStack_48[0] = iVar3;
    uStack_e = 0;
    cStack_d = '\n';
    pauStack_18 = (undefined1 (*) [16])uRam0013cc32;
    uStack_14 = (undefined4)((ulonglong)uRam0013cc32 >> 0x20);
    uStack_10 = uRam0013cc3a;
    unnamed_function_13444(param1_01,&pauStack_18,aiStack_48,0);
    if (*(uint *)(iStack_3c + 4) != 0) {
      uVar5 = CONCAT44(uVar12,aiStack_48[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x24c);
    if (pauVar15 != (undefined1 (*) [16])0x0) {
      *(int *)(*pauVar15 + 4) = param1_01;
      uStack_c5 = CONCAT31(uStack_c5._1_3_,6);
      uStack_ca = 0;
      pauStack_d4 = (undefined1 (*) [16])0x1d7a68;
      uStack_d8 = 0xb8;
      uStack_d7 = 0x39;
      uStack_d6 = 0;
      cStack_d5 = '\0';
      pauStack_d0 = pauRam00138744;
      uStack_cc = uRam00138748;
      pauStack_e0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_e0,0);
      if (*(uint *)(*pauStack_d4 + 4) != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_e0);
        (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
      piStack_e4 = (int *)0x1d7a78;
      iStack_e8 = 0x39b9;
      uStack_c6 = 0;
      uStack_c5 = CONCAT31(uStack_c5._1_3_,10);
      pauStack_d0 = (undefined1 (*) [16])uRam0013bf15;
      uStack_cc = (undefined2)((ulonglong)uRam0013bf15 >> 0x20);
      uStack_ca = (undefined1)((ulonglong)uRam0013bf15 >> 0x30);
      cStack_c9 = (char)((ulonglong)uRam0013bf15 >> 0x38);
      uStack_c8 = (undefined1)uRam0013bf1d;
      uStack_c7 = (undefined1)((ushort)uRam0013bf1d >> 8);
      pauStack_f0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_f0,0);
      if (piStack_e4[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_f0);
        (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x244);
    if (pauVar15 != (undefined1 (*) [16])0x0) {
      iVar10 = 0;
      iVar4 = 0;
      *(int *)(*pauVar15 + 4) = param1_01;
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xe] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT26(uRam0013942b,uRam00139425);
      *(ulonglong *)(*pauStack_e0 + 6) = CONCAT62(uRam0013942d,uRam0013942b);
      uStack_dc = 0xe;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      piStack_e4 = (int *)0x1d6b78;
      iStack_e8 = 0x3837;
      pauStack_f0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_e0,&pauStack_f0,1);
      if (piStack_e4[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_f0);
        (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      pauStack_e0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_e0)[0xb] = 0;
      *(ulonglong *)*pauStack_e0 = CONCAT17((undefined1)uRam00131267,uRam00131260);
      *(undefined4 *)(*pauStack_e0 + 7) = uRam00131267;
      uStack_dc = 0xb;
      uStack_da = 0;
      uStack_d9 = 0;
      uStack_d8 = 0x10;
      uStack_d7 = 0;
      uStack_d6 = 0;
      cStack_d5 = -0x80;
      piStack_f4 = (int *)0x1d6b88;
      iStack_f8 = 0x3838;
      pauStack_100 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_e0,&pauStack_100,0);
      if (piStack_f4[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_100);
        (**(code **)((ulonglong)(uint)piStack_f4[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      piStack_104 = (int *)0x1d6b98;
      iStack_108 = 0x3839;
      uStack_d6 = 0;
      cStack_d5 = '\n';
      pauStack_e0 = (undefined1 (*) [16])uRam00138839;
      uStack_dc = (undefined2)((ulonglong)uRam00138839 >> 0x20);
      uStack_da = (undefined1)((ulonglong)uRam00138839 >> 0x30);
      uStack_d9 = (undefined1)((ulonglong)uRam00138839 >> 0x38);
      uStack_d8 = (undefined1)uRam00138841;
      uStack_d7 = (undefined1)((ushort)uRam00138841 >> 8);
      pauStack_110 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_e0,&pauStack_110,0);
      if (piStack_104[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_110);
        (**(code **)((ulonglong)(uint)piStack_104[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      piStack_114 = (int *)0x1d6ba8;
      uStack_11c = CONCAT44(0x383a,(undefined4)uStack_11c);
      cStack_d5 = '\t';
      pauStack_e0 = (undefined1 (*) [16])uRam00145e11;
      uStack_dc = (undefined2)((ulonglong)uRam00145e11 >> 0x20);
      uStack_da = (undefined1)((ulonglong)uRam00145e11 >> 0x30);
      uStack_d9 = (undefined1)((ulonglong)uRam00145e11 >> 0x38);
      uStack_d8 = uRam00145e19;
      uStack_d7 = 0;
      unnamed_function_13444(param1_01,&pauStack_e0,&pauStack_120,0);
      if (piStack_114[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_120);
        (**(code **)((ulonglong)(uint)piStack_114[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      cStack_d5 = '\x06';
      uStack_da = 0;
      pauStack_e0 = pauRam00138744;
      uStack_dc = uRam00138748;
      iVar17 = param1_01 + 0x11c;
      iVar8 = unnamed_function_169(iVar17,&pauStack_e0);
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      if (iVar8 == 0) {
        puVar19 = (uint *)0x1743cc;
        iVar18 = 0x1971;
      }
      else {
        iVar18 = *(int *)(iVar8 + 0x1c);
        iVar4 = *(int *)(iVar8 + 0x18);
        iVar10 = *(int *)(iVar8 + 0x14);
        puVar19 = *(uint **)(iVar8 + 0x20);
        if (*puVar19 != 0) {
          uVar5 = CONCAT44(uVar12,iVar10);
          iVar10 = (**(code **)((ulonglong)*puVar19 * 4))(uVar5);
          uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
        }
      }
      iVar8 = iVar10;
      if (*puVar19 != 0) {
        uVar5 = CONCAT44(uVar12,iVar10);
        iVar8 = (**(code **)((ulonglong)*puVar19 * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      cStack_d5 = '\x06';
      uStack_da = 0;
      pauStack_e0 = pauRam00138744;
      uStack_dc = uRam00138748;
      pauStack_d0 = (undefined1 (*) [16])&pauStack_e0;
      uStack_c5._1_3_ = (undefined3)iVar17;
      cStack_c1 = (char)((uint)iVar17 >> 0x18);
      unnamed_function_6992(&uStack_cc,(int)&uStack_c5 + 1,pauStack_d0,&pauStack_d0);
      iVar17 = CONCAT13(cStack_c9,CONCAT12(uStack_ca,uStack_cc));
      uVar13 = puVar19[1];
      piVar11 = (int *)export::_Znwm(0x14);
      piVar11[4] = (int)puVar19;
      piVar11[3] = iVar18;
      piVar11[2] = iVar4;
      piVar11[1] = iVar8;
      *piVar11 = (int)pauVar15;
      *(undefined4 *)(iVar17 + 0x1c) = 0x383b;
      uVar16 = *(undefined4 *)(iVar17 + 0x14);
      *(int **)(iVar17 + 0x14) = piVar11;
      iVar4 = *(int *)(iVar17 + 0x20);
      *(undefined4 *)(iVar17 + 0x20) = 0x1d6bb8;
      uVar20 = *(uint *)(iVar4 + 4);
      if (uVar20 != 0) {
        uVar5 = CONCAT44(uVar12,uVar16);
        (**(code **)((ulonglong)uVar20 * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      puVar21 = (uint *)0x1743cc;
      if (uVar13 == 0) {
        puVar21 = puVar19;
      }
      if (puVar21[1] != 0) {
        uVar5 = CONCAT44(uVar12,iVar8);
        (**(code **)((ulonglong)puVar21[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d5 < '\0') {
        unnamed_function_14769(pauStack_e0);
      }
      if (puVar21[1] != 0) {
        uVar5 = CONCAT44(uVar12,iVar8);
        (**(code **)((ulonglong)puVar21[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (puVar19[1] != 0) {
        uVar5 = CONCAT44(uVar12,iVar10);
        (**(code **)((ulonglong)puVar19[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
    }
    if (*(int *)(iVar3 + 0x248) != 0) {
      *(int *)(*(int *)(iVar3 + 0x248) + 4) = param1_01;
    }
    if ((uRam001dd72c >> 2 & 1) != 0) {
      pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_18)[0xf] = 0;
      *(ulonglong *)*pauStack_18 = CONCAT17(uRam0013871f,uRam00138718);
      *(ulonglong *)(*pauStack_18 + 7) = CONCAT71(uRam00138720,uRam0013871f);
      uStack_14 = 0xf;
      uStack_10 = 0x10;
      uStack_e = 0;
      cStack_d = -0x80;
      iStack_4c = 0x1d7ce0;
      uStack_50 = 0x39d8;
      aiStack_58[0] = iVar3;
      unnamed_function_13444(param1_01,&pauStack_18,aiStack_58,0);
      if (*(uint *)(iStack_4c + 4) != 0) {
        uVar5 = CONCAT44(uVar12,aiStack_58[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_4c + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
      pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_18[1][3] = 0;
      auVar1[0xf] = (undefined1)uRam0013bf10;
      auVar1._0_15_ = auRam0013bf01;
      *pauStack_18 = auVar1;
      *(undefined4 *)(*pauStack_18 + 0xf) = uRam0013bf10;
      uStack_14 = 0x13;
      uStack_10 = 0x20;
      uStack_e = 0;
      cStack_d = -0x80;
      iStack_5c = 0x1d7cf0;
      uStack_60 = 0x39d9;
      aiStack_68[0] = iVar3;
      unnamed_function_13444(param1_01,&pauStack_18,aiStack_68,0);
      if (*(uint *)(iStack_5c + 4) != 0) {
        uVar5 = CONCAT44(uVar12,aiStack_68[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
      pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_18)[0xd] = 0;
      *(ulonglong *)*pauStack_18 = CONCAT35(uRam00143200,uRam001431fb);
      *(ulonglong *)(*pauStack_18 + 5) = CONCAT53(uRam00143203,uRam00143200);
      uStack_14 = 0xd;
      uStack_10 = 0x10;
      uStack_e = 0;
      cStack_d = -0x80;
      iStack_6c = 0x1d7d00;
      uStack_70 = 0x39da;
      aiStack_78[0] = iVar3;
      unnamed_function_13444(param1_01,&pauStack_18,aiStack_78,0);
      if (*(uint *)(iStack_6c + 4) != 0) {
        uVar5 = CONCAT44(uVar12,aiStack_78[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
      pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauStack_18[1][1] = 0;
      *pauStack_18 = auRam00130c47;
      pauStack_18[1][0] = uRam00130c57;
      uStack_14 = 0x11;
      uStack_10 = 0x20;
      uStack_e = 0;
      cStack_d = -0x80;
      iStack_7c = 0x1d7d10;
      uStack_80 = 0x39db;
      unnamed_function_13444(param1_01,&pauStack_18,auStack_88,0);
      if (*(uint *)(iStack_7c + 4) != 0) {
        uVar5 = CONCAT44(uVar12,auStack_88[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_7c + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x1f8);
    if (pauVar15 != (undefined1 (*) [16])0x0) {
      pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
      (*pauStack_d0)[0xc] = 0;
      *(undefined8 *)*pauStack_d0 = uRam0013cb3e;
      *(undefined4 *)(*pauStack_d0 + 8) = uRam0013cb46;
      uStack_cc = 0xc;
      uStack_ca = 0;
      cStack_c9 = 0;
      uStack_c8 = 0x10;
      uStack_c7 = 0;
      uStack_c6 = 0;
      uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
      pauStack_d4 = (undefined1 (*) [16])0x1d414c;
      uStack_d8 = 0xae;
      uStack_d7 = 0x34;
      uStack_d6 = 0;
      cStack_d5 = '\0';
      pauStack_e0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_e0,0);
      if (*(uint *)(*pauStack_d4 + 4) != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_e0);
        (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
      piStack_e4 = (int *)0x1d415c;
      iStack_e8 = 0x34af;
      uStack_c8 = 0;
      pauStack_d0 = (undefined1 (*) [16])0x69526e6f;
      uStack_cc = 0x6964;
      uStack_ca = 0x6e;
      cStack_c9 = 0x67;
      uStack_c5 = CONCAT31(uStack_c5._1_3_,8);
      pauStack_f0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_f0,0);
      if (piStack_e4[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_f0);
        (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
    }
    pauVar15 = *(undefined1 (**) [16])(iVar3 + 0x214);
    if (pauVar15 != (undefined1 (*) [16])0x0) {
      uStack_c5 = CONCAT31(uStack_c5._1_3_,9);
      uStack_c7 = 0;
      pauStack_d4 = (undefined1 (*) [16])0x1d7834;
      uStack_d8 = 0x73;
      uStack_d7 = 0x39;
      uStack_d6 = 0;
      cStack_d5 = '\0';
      pauStack_d0 = (undefined1 (*) [16])uRam00144604;
      uStack_cc = (undefined2)((ulonglong)uRam00144604 >> 0x20);
      uStack_ca = (undefined1)((ulonglong)uRam00144604 >> 0x30);
      cStack_c9 = (char)((ulonglong)uRam00144604 >> 0x38);
      uStack_c8 = uRam0014460c;
      pauStack_e0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_e0,0);
      if (*(uint *)(*pauStack_d4 + 4) != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_e0);
        (**(code **)((ulonglong)*(uint *)(*pauStack_d4 + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
      pauStack_d0 = (undefined1 (*) [16])export::_Znwm(0x10);
      *(undefined1 *)((int)*pauStack_d0 + 0xf) = 0;
      *(ulonglong *)*pauStack_d0 = CONCAT17(uRam00142b3c,uRam00142b35);
      *(ulonglong *)((int)*pauStack_d0 + 7) = CONCAT71(uRam00142b3d,uRam00142b3c);
      uStack_cc = 0xf;
      uStack_ca = 0;
      cStack_c9 = 0;
      uStack_c8 = 0x10;
      uStack_c7 = 0;
      uStack_c6 = 0;
      uStack_c5 = CONCAT31(uStack_c5._1_3_,0x80);
      piStack_e4 = (int *)0x1d7844;
      iStack_e8 = 0x3974;
      pauStack_f0 = pauVar15;
      unnamed_function_13444(param1_01,&pauStack_d0,&pauStack_f0,0);
      if (piStack_e4[1] != 0) {
        uVar5 = CONCAT44(uVar12,pauStack_f0);
        (**(code **)((ulonglong)(uint)piStack_e4[1] * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if ((char)uStack_c5 < '\0') {
        unnamed_function_14769(pauStack_d0);
      }
    }
    pauStack_18 = (undefined1 (*) [16])export::_Znwm(0x10);
    (*pauStack_18)[0xc] = 0;
    *(undefined8 *)*pauStack_18 = uRam00145fe8;
    *(undefined4 *)(*pauStack_18 + 8) = uRam00145ff0;
    uStack_14 = 0xc;
    uStack_10 = 0x10;
    uStack_e = 0;
    cStack_d = -0x80;
    iStack_8c = 0x1d7d20;
    uStack_90 = 0x39dc;
    unnamed_function_13444(param1_01,&pauStack_18,auStack_98,0);
    if (*(uint *)(iStack_8c + 4) != 0) {
      uVar5 = CONCAT44(uVar12,auStack_98[0]);
      (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(uVar5);
      uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(pauStack_18);
    }
    if (*(int *)(iVar3 + 0x234) != 0) {
      uStack_e = 0;
      cStack_d = '\n';
      iStack_9c = 0x1d7d30;
      uStack_a0 = 0x39dd;
      aiStack_a8[0] = iVar3;
      pauStack_18 = (undefined1 (*) [16])uRam00147f21;
      uStack_14 = (undefined4)((ulonglong)uRam00147f21 >> 0x20);
      uStack_10 = uRam00147f29;
      unnamed_function_13444(param1_01,&pauStack_18,aiStack_a8,0);
      if (*(uint *)(iStack_9c + 4) != 0) {
        uVar5 = CONCAT44(uVar12,aiStack_a8[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_9c + 4) * 4))(uVar5);
        uVar12 = (undefined4)((ulonglong)uVar5 >> 0x20);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
      iStack_ac = 0x1d7d40;
      uStack_b0 = 0x39de;
      aiStack_b8[0] = iVar3;
      uStack_e = 0;
      cStack_d = '\n';
      pauStack_18 = (undefined1 (*) [16])uRam0013bf78;
      uStack_14 = (undefined4)((ulonglong)uRam0013bf78 >> 0x20);
      uStack_10 = uRam0013bf80;
      unnamed_function_13444(param1_01,&pauStack_18,aiStack_b8,0);
      if (*(uint *)(iStack_ac + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_ac + 4) * 4))(CONCAT44(uVar12,aiStack_b8[0]));
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(pauStack_18);
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13382_world_start   WASM index 13382  Address 0x80f94670 */

void unnamed_function_13382(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  double dVar1;
  int iVar2;
  
  if ((iRam001f541c != 0) &&
     (iVar2 = *(int *)(iRam001f541c + 0x260), *(char *)(iVar2 + 0xc4) == '\0')) {
    *(undefined1 *)(iVar2 + 0xc4) = 1;
    dVar1 = import::h::now();
    *(double *)(iVar2 + 200) = dVar1;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13383_world_stop   WASM index 13383  Address 0x80f946d6 */

void unnamed_function_13383(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  
  if (iRam001f541c != 0) {
    iVar1 = *(int *)(iRam001f541c + 0x260);
    *(undefined1 *)(iVar1 + 0x130) = 0;
    *(undefined1 *)(iVar1 + 0xc4) = 0;
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13384_world_leave   WASM index 13384  Address 0x80f94732 */

void unnamed_function_13384(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined1 (*pauVar13) [16];
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  int *piVar23;
  int iVar24;
  int iVar25;
  int iStack_38;
  int *apiStack_34 [3];
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined8 uStack_8;
  
  puVar2 = puRam001f541c;
  if (puRam001f541c == (undefined2 *)0x0) goto code_r0x80f965ce;
  iVar6 = *(int *)(puRam001f541c + 0x130);
  *(undefined1 *)(iVar6 + 0x130) = 0;
  *(undefined1 *)(iVar6 + 0xc4) = 0;
  if (*(int *)(puVar2 + 0x8a) != 0) {
    unnamed_function_3720(*(int *)(puVar2 + 0x8a));
  }
  iVar6 = *(int *)(puVar2 + 0xac);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 8) << 2;
    piVar10 = *(int **)(iVar6 + 4);
    do {
      if (*piVar10 != 0) {
        unnamed_function_1962(*piVar10,0);
      }
      piVar10 = piVar10 + 1;
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
  }
  iVar7 = *(int *)(*(int *)(iVar6 + 0x54) + 0x2c);
  if (iVar7 != 0) {
    iVar15 = *(int *)(iVar7 + 4);
    iVar8 = -0x300;
    do {
      iVar24 = iVar8 + iVar15;
      auVar17._8_8_ = 0xc9742400c9742400;
      auVar17._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 0x350) = auVar17;
      auVar18._8_8_ = 0xc9742400c9742400;
      auVar18._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 0x340) = auVar18;
      auVar19._8_8_ = 0xc9742400c9742400;
      auVar19._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 0x330) = auVar19;
      auVar20._8_8_ = 0xc9742400c9742400;
      auVar20._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 800) = auVar20;
      auVar21._8_8_ = 0xc9742400c9742400;
      auVar21._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 0x310) = auVar21;
      auVar22._8_8_ = 0xc9742400c9742400;
      auVar22._0_8_ = 0xc9742400c9742400;
      *(undefined1 (*) [16])(iVar24 + 0x300) = auVar22;
      iVar8 = iVar8 + 0x60;
    } while (iVar8 != 0);
    *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
  }
  *(undefined1 *)(iVar6 + 0x50) = 0;
  *(undefined1 *)(iVar6 + 0x20) = 0;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 8) << 2;
    piVar10 = *(int **)(iVar6 + 4);
    do {
      if (*piVar10 != 0) {
        unnamed_function_1966(*piVar10);
      }
      piVar10 = piVar10 + 1;
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
  }
  unnamed_function_7526(0);
  unnamed_function_7527(0);
  unnamed_function_7528(0);
  unnamed_function_7505();
  iVar6 = *(int *)(puVar2 + 0xae);
  *(undefined2 *)(iVar6 + 0x28) = 0;
  *(undefined1 (*) [16])(iVar6 + 0x10) = ZEXT816(0);
  if (*(int *)(puVar2 + 0x10a) != 0) {
    unnamed_function_14323(*(int *)(puVar2 + 0x10a));
  }
  iVar6 = *(int *)(puVar2 + 0xb0);
  memory_fill(0,0x48,0,iVar6 + 0x30);
  if (*(int *)(iVar6 + 0x18) != 0) {
    iVar8 = *(int *)(iVar6 + 0x14);
    iVar15 = *(int *)(iVar6 + 0x18) * 0xa0;
    uVar4 = iVar15 - 0xa0;
    uVar5 = uVar4 / 0xa0 + 1 & 7;
    iVar7 = iVar8;
    if (uVar5 != 0) {
      iVar24 = uVar5 * 0xa0;
      do {
        *(undefined8 *)(iVar7 + 0x28) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x18) = ZEXT816(0);
        iVar7 = iVar7 + 0xa0;
        iVar24 = iVar24 + -0xa0;
      } while (iVar24 != 0);
    }
    if (0x45f < uVar4) {
      do {
        *(undefined8 *)(iVar7 + 0x28) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x18) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0xb8) = 0;
        *(undefined1 (*) [16])(iVar7 + 0xc0) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0x158) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x160) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0x1f8) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x200) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0x298) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x2a0) = ZEXT816(0);
        *(undefined1 (*) [16])(iVar7 + 0x338) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0x348) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x3d8) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 1000) = 0;
        *(undefined1 (*) [16])(iVar7 + 0x478) = ZEXT816(0);
        *(undefined8 *)(iVar7 + 0x488) = 0;
        iVar7 = iVar7 + 0x500;
      } while (iVar7 != iVar8 + iVar15);
    }
  }
  *(undefined1 *)(iVar6 + 0x20) = 0;
  unnamed_function_13649(*(undefined4 *)(puVar2 + 0xb2));
  unnamed_function_13693(*(undefined4 *)(puVar2 + 0xb4));
  iVar6 = *(int *)(puVar2 + 0x102);
  if ((iVar6 != 0) && (*(char *)(iVar6 + 0x23) == '\x01')) {
    unnamed_function_13672(iVar6);
  }
  if (*(int *)(puVar2 + 0x106) != 0) {
    unnamed_function_14402(*(int *)(puVar2 + 0x106));
  }
  iVar7 = *(int *)(puVar2 + 0xe6);
  iVar8 = *(int *)(iVar7 + 0x24);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0x28) != 0) {
    iVar6 = *(int *)(iVar7 + 0x28) * 0x50;
    do {
      if (*(char *)(iVar6 + iVar8 + -0x45) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar6 + iVar8 + -0x50));
      }
      iVar6 = iVar6 + -0x50;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0x24);
  }
  *(int *)(iVar7 + 0x28) = (iVar8 - iVar6) / 0x50;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    piVar10 = (int *)*(int *)(iVar7 + 0x38);
    while (piVar10 != (int *)0x0) {
      iVar6 = *piVar10;
      if (*(char *)((int)piVar10 + 0x13) < '\0') {
        unnamed_function_14769(piVar10[2]);
      }
      unnamed_function_14769(piVar10);
      piVar10 = (int *)iVar6;
    }
    *(undefined4 *)(iVar7 + 0x38) = 0;
    if ((*(int *)(iVar7 + 0x34) != 0) && (iVar6 = *(int *)(iVar7 + 0x34) << 2, iVar6 != 0)) {
      memory_fill(0,iVar6,0,*(undefined4 *)(iVar7 + 0x30));
    }
    *(undefined4 *)(iVar7 + 0x3c) = 0;
  }
  *(undefined4 *)(iVar7 + 0x10) = 0;
  iVar6 = *(int *)(iVar7 + 8);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 0x1f0) = 0;
    *(undefined8 *)(*(int *)(iVar6 + 0x380) + 0x30) = 0;
  }
  iVar6 = *(int *)(puVar2 + 0xea);
  puVar9 = *(undefined4 **)(iVar6 + 4);
  puVar14 = puVar9;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 8) << 3;
    do {
      unnamed_function_13688(iVar6,*puVar9);
      puVar9 = puVar9 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
    puVar9 = *(undefined4 **)(iVar6 + 4);
    puVar14 = puVar9;
    if (*(int *)(iVar6 + 8) != 0) {
      iVar7 = *(int *)(iVar6 + 8) << 3;
      do {
        piVar10 = *(int **)((int)puVar9 + iVar7 + -4);
        if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar8 = piVar10[2];
          if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      puVar14 = *(undefined4 **)(iVar6 + 4);
    }
  }
  *(int *)(iVar6 + 8) = (int)puVar9 - (int)puVar14 >> 3;
  iVar6 = *(int *)(puVar2 + 0xec);
  puVar9 = *(undefined4 **)(iVar6 + 4);
  puVar14 = puVar9;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 8) << 3;
    do {
      unnamed_function_13464(iVar6,*puVar9);
      puVar9 = puVar9 + 2;
      iVar7 = iVar7 + -8;
    } while (iVar7 != 0);
    puVar9 = *(undefined4 **)(iVar6 + 4);
    puVar14 = puVar9;
    if (*(int *)(iVar6 + 8) != 0) {
      iVar7 = *(int *)(iVar6 + 8) << 3;
      do {
        piVar10 = *(int **)((int)puVar9 + iVar7 + -4);
        if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar8 = piVar10[2];
          if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      puVar14 = *(undefined4 **)(iVar6 + 4);
    }
  }
  *(int *)(iVar6 + 8) = (int)puVar9 - (int)puVar14 >> 3;
  iVar6 = *(int *)(puVar2 + 0xee);
  if (iVar6 != 0) {
    iVar8 = *(int *)(iVar6 + 0x10);
    iVar7 = iVar8;
    if (*(int *)(iVar6 + 0x14) != 0) {
      iVar7 = *(int *)(iVar6 + 0x14) * 0xe0;
      do {
        unnamed_function_14263(iVar6,iVar8);
        iVar8 = iVar8 + 0xe0;
        iVar7 = iVar7 + -0xe0;
      } while (iVar7 != 0);
      iVar8 = *(int *)(iVar6 + 0x10);
      iVar7 = iVar8;
      if (*(int *)(iVar6 + 0x14) != 0) {
        iVar7 = *(int *)(iVar6 + 0x14) * 0xe0 + iVar8;
        do {
          iVar7 = iVar7 + -0xe0;
          iVar15 = unnamed_function_3856(iVar7);
        } while (iVar8 != iVar15);
        iVar7 = *(int *)(iVar6 + 0x10);
      }
    }
    *(int *)(iVar6 + 0x14) = (iVar8 - iVar7) / 0xe0;
    iVar8 = *(int *)(iVar6 + 0x1c);
    iVar7 = iVar8;
    if (*(int *)(iVar6 + 0x20) != 0) {
      iVar7 = *(int *)(iVar6 + 0x20) * 0x88;
      do {
        unnamed_function_14264(iVar6,iVar8);
        iVar8 = iVar8 + 0x88;
        iVar7 = iVar7 + -0x88;
      } while (iVar7 != 0);
      iVar8 = *(int *)(iVar6 + 0x1c);
      iVar7 = iVar8;
      if (*(int *)(iVar6 + 0x20) != 0) {
        iVar7 = *(int *)(iVar6 + 0x20) * 0x88 + iVar8;
        do {
          iVar7 = iVar7 + -0x88;
          iVar15 = unnamed_function_3856(iVar7);
        } while (iVar8 != iVar15);
        iVar7 = *(int *)(iVar6 + 0x1c);
      }
    }
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(int *)(iVar6 + 0x20) = (iVar8 - iVar7) / 0x88;
    unnamed_function_14259(iVar6 + 4);
    iVar7 = *(int *)(iVar6 + 0x4c);
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 8) != 0) {
        unnamed_function_6765(*(int *)(iVar7 + 8));
        iVar7 = *(int *)(iVar6 + 0x4c);
      }
      if (*(int *)(iVar7 + 0x10) == 0) {
        *(undefined4 *)(iVar6 + 0x4c) = 0;
      }
      else {
        unnamed_function_6773(*(int *)(iVar7 + 0x10));
        iVar7 = *(int *)(iVar6 + 0x4c);
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        if (iVar7 == 0) goto code_r0x80f94f71;
      }
      uVar3 = unnamed_function_14258(iVar7);
      unnamed_function_14769(uVar3);
    }
code_r0x80f94f71:
    iVar7 = *(int *)(iVar6 + 0x50);
    if (iVar7 != 0) {
      if (*(int *)(iVar7 + 8) != 0) {
        unnamed_function_6765(*(int *)(iVar7 + 8));
        iVar7 = *(int *)(iVar6 + 0x50);
      }
      if (*(int *)(iVar7 + 0x10) == 0) {
        *(undefined4 *)(iVar6 + 0x50) = 0;
      }
      else {
        unnamed_function_6773(*(int *)(iVar7 + 0x10));
        iVar7 = *(int *)(iVar6 + 0x50);
        *(undefined4 *)(iVar6 + 0x50) = 0;
        if (iVar7 == 0) goto code_r0x80f94fcb;
      }
      uVar3 = unnamed_function_14258(iVar7);
      unnamed_function_14769(uVar3);
    }
code_r0x80f94fcb:
    if (*(int *)(iVar6 + 0x44) != 0) {
      unnamed_function_6765(*(int *)(iVar6 + 0x44));
      piVar10 = *(int **)(iVar6 + 0x48);
      *(undefined8 *)(iVar6 + 0x44) = 0;
      if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar6 = piVar10[2];
        if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
  }
  iVar6 = *(int *)(puVar2 + 0xf0);
  puVar9 = *(undefined4 **)(iVar6 + 4);
  puVar14 = puVar9;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 8) << 2;
    do {
      unnamed_function_13590(iVar6,*puVar9);
      puVar9 = puVar9 + 1;
      iVar7 = iVar7 + -4;
    } while (iVar7 != 0);
    puVar9 = *(undefined4 **)(iVar6 + 4);
    puVar14 = puVar9;
    if (*(int *)(iVar6 + 8) != 0) {
      iVar7 = *(int *)(iVar6 + 8) << 2;
      do {
        piVar10 = (int *)((int)puVar9 + iVar7 + -4);
        iVar8 = *piVar10;
        *piVar10 = 0;
        if (iVar8 != 0) {
          uVar3 = unnamed_function_13585(iVar8);
          unnamed_function_14769(uVar3);
        }
        iVar7 = iVar7 + -4;
      } while (iVar7 != 0);
      puVar14 = *(undefined4 **)(iVar6 + 4);
    }
  }
  *(int *)(iVar6 + 8) = (int)puVar9 - (int)puVar14 >> 2;
  unnamed_function_13669(*(undefined4 *)(puVar2 + 0x118));
  iVar6 = *(int *)(puVar2 + 0x11a);
  *(undefined1 (*) [16])(iVar6 + 8) = ZEXT816(0);
  *(undefined1 (*) [16])(iVar6 + 0x50) = ZEXT816(0);
  *(undefined8 *)(iVar6 + 0x70) = 0;
  *(undefined4 *)(iVar6 + 0x6c) = 0;
  *(undefined8 *)(iVar6 + 0x18) = 0xffffffff;
  *(undefined2 *)(iVar6 + 0x68) = 0;
  *(undefined4 *)(iVar6 + 0x38) = 0xffffffff;
  piVar10 = *(int **)(puVar2 + 0xc2);
  if (piVar10[2] != 0) {
    iVar7 = piVar10[2] << 4;
    iVar6 = piVar10[1] + 8;
    do {
      unnamed_function_13806(piVar10,iVar6);
      iVar6 = iVar6 + 0x10;
      iVar7 = iVar7 + -0x10;
    } while (iVar7 != 0);
  }
  iVar7 = piVar10[1];
  iVar6 = iVar7;
  if (piVar10[2] != 0) {
    iVar6 = piVar10[2] << 4;
    do {
      piVar12 = *(int **)(iVar6 + iVar7 + -4);
      if ((piVar12 != (int *)0x0) && (iVar8 = piVar12[1], piVar12[1] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
        iVar8 = piVar12[2];
        if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
        }
      }
      iVar6 = iVar6 + -0x10;
    } while (iVar6 != 0);
    iVar6 = piVar10[1];
  }
  piVar10[2] = iVar7 - iVar6 >> 4;
  if (piVar10[7] != 0) {
    piVar12 = (int *)piVar10[6];
    while (piVar12 != (int *)0x0) {
      iVar6 = *piVar12;
      unnamed_function_14769(piVar12);
      piVar12 = (int *)iVar6;
    }
    piVar10[6] = 0;
    if ((piVar10[5] != 0) && (iVar6 = piVar10[5] << 2, iVar6 != 0)) {
      memory_fill(0,iVar6,0,piVar10[4]);
    }
    piVar10[7] = 0;
  }
  iVar7 = piVar10[9];
  iVar6 = iVar7;
  if (piVar10[10] != 0) {
    iVar6 = piVar10[10] << 3;
    do {
      unnamed_function_13806(piVar10,iVar7);
      iVar7 = iVar7 + 8;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
    iVar7 = piVar10[9];
    iVar6 = iVar7;
    if (piVar10[10] != 0) {
      iVar6 = piVar10[10] << 3;
      do {
        piVar12 = *(int **)(iVar7 + iVar6 + -4);
        if ((piVar12 != (int *)0x0) && (iVar8 = piVar12[1], piVar12[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar8 = piVar12[2];
          if ((iVar8 == 0) || (piVar12[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      iVar6 = piVar10[9];
    }
  }
  piVar10[10] = iVar7 - iVar6 >> 3;
  piVar11 = (int *)piVar10[0xc];
  piVar12 = piVar11;
  if (piVar10[0xd] != 0) {
    iVar6 = piVar10[0xd] << 3;
    do {
      iVar7 = *piVar11;
      *(undefined1 *)(iVar7 + 0x3c) = 1;
      piVar12 = *(int **)(iVar7 + 8);
      if (piVar12 != (int *)0x0) {
        uVar3 = *(undefined4 *)(*piVar10 + 0xf0);
        iStack_38 = *piVar12;
        apiStack_34[0] = (int *)piVar12[1];
        if (apiStack_34[0] != (int *)0x0) {
          apiStack_34[0][1] = apiStack_34[0][1] + 1;
        }
        unnamed_function_6808(uVar3,&iStack_38);
        piVar12 = apiStack_34[0];
        if ((apiStack_34[0] != (int *)0x0) &&
           (iVar7 = apiStack_34[0][1], apiStack_34[0][1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*apiStack_34[0] + 8) * 4))(apiStack_34[0]);
          iVar7 = piVar12[2];
          if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        unnamed_function_1968(*(undefined4 *)(*piVar11 + 8));
        iVar7 = *(int *)(*piVar11 + 8);
        *(undefined4 *)(*piVar11 + 8) = 0;
        if (iVar7 != 0) {
          uVar3 = unnamed_function_1750(iVar7);
          unnamed_function_14769(uVar3);
        }
      }
      piVar11 = piVar11 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
    piVar11 = (int *)piVar10[0xc];
    piVar12 = piVar11;
    if (piVar10[0xd] != 0) {
      iVar6 = piVar10[0xd] << 3;
      do {
        piVar12 = *(int **)((int)piVar11 + iVar6 + -4);
        if ((piVar12 != (int *)0x0) && (iVar7 = piVar12[1], piVar12[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
          iVar7 = piVar12[2];
          if ((iVar7 == 0) || (piVar12[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
          }
        }
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      piVar12 = (int *)piVar10[0xc];
    }
  }
  piVar10[0xd] = (int)piVar11 - (int)piVar12 >> 3;
  unnamed_function_13856(*(undefined4 *)(puVar2 + 0xc4));
  iVar6 = *(int *)(puVar2 + 0xe0);
  piVar12 = *(int **)(iVar6 + 0x28);
  iVar7 = *(int *)(iVar6 + 0x2c);
  piVar10 = piVar12;
  if (iVar7 != 0) {
    piVar10 = piVar12 + iVar7;
    uVar4 = iVar7 * 4 - 4;
    if ((uVar4 & 4) == 0) {
      piVar10 = piVar10 + -1;
      piVar11 = (int *)*piVar10;
      *piVar10 = 0;
      if (piVar11 != (int *)0x0) {
        (**(code **)((ulonglong)*(uint *)(*piVar11 + 4) * 4))(piVar11);
      }
    }
    if (uVar4 != 0) {
      do {
        piVar11 = piVar10 + -2;
        piVar23 = (int *)piVar10[-1];
        piVar10[-1] = 0;
        if (piVar23 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar23 + 4) * 4))(piVar23);
        }
        piVar10 = (int *)*piVar11;
        *piVar11 = 0;
        if (piVar10 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 4) * 4))(piVar10);
        }
        piVar10 = piVar11;
      } while (piVar11 != piVar12);
    }
    piVar10 = *(int **)(iVar6 + 0x28);
  }
  *(int *)(iVar6 + 0x2c) = (int)piVar12 - (int)piVar10 >> 2;
  unnamed_function_13579(iVar6 + 4,1);
  iVar8 = *(int *)(puVar2 + 0xe2);
  iVar7 = *(int *)(iVar8 + 4);
  iVar6 = iVar7;
  if (*(int *)(iVar8 + 8) != 0) {
    iVar6 = *(int *)(iVar8 + 8) * 0x38;
    pauVar13 = (undefined1 (*) [16])(iVar7 + 0x18);
    do {
      if ((*(int *)pauVar13[-1] != 0) &&
         (piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)pauVar13[-1]),
         piVar10 != (int *)0x0)) {
        if ((*(int *)(pauVar13[-2] + 0xc) != 0) &&
           (iVar7 = *(int *)(pauVar13[-1] + 4),
           iVar7 == *(int *)(*(int *)(pauVar13[-2] + 0xc) + 0x10))) {
          *(undefined8 *)(iVar7 + 0x78) = *(undefined8 *)pauVar13[1];
          *(undefined1 (*) [16])(iVar7 + 0x68) = *pauVar13;
        }
        iVar7 = piVar10[1];
        piVar10[1] = iVar7 + -1;
        if (iVar7 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar7 = piVar10[2];
          if ((iVar7 == 0) || (piVar10[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
      }
      pauVar13 = (undefined1 (*) [16])(pauVar13[3] + 8);
      iVar6 = iVar6 + -0x38;
    } while (iVar6 != 0);
    iVar7 = *(int *)(iVar8 + 4);
    iVar6 = iVar7;
    if (*(int *)(iVar8 + 8) != 0) {
      iVar6 = *(int *)(iVar8 + 8) * 0x38;
      do {
        piVar10 = *(int **)(iVar6 + iVar7 + -0x24);
        if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
          iVar15 = piVar10[2];
          if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
          }
        }
        piVar10 = *(int **)(iVar6 + iVar7 + -0x30);
        if ((piVar10 != (int *)0x0) &&
           ((iVar15 = piVar10[2], iVar15 == 0 || (piVar10[2] = iVar15 + -1, iVar15 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
        iVar6 = iVar6 + -0x38;
      } while (iVar6 != 0);
      iVar6 = *(int *)(iVar8 + 4);
    }
  }
  *(int *)(iVar8 + 8) = (iVar7 - iVar6) / 0x38;
  iVar7 = *(int *)(puVar2 + 0x10c);
  iVar8 = *(int *)(iVar7 + 0x70);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0x74) != 0) {
    iVar6 = *(int *)(iVar7 + 0x74) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0x70);
  }
  *(int *)(iVar7 + 0x74) = (iVar8 - iVar6) / 0xc;
  iVar8 = *(int *)(iVar7 + 0x7c);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0x80) != 0) {
    iVar6 = *(int *)(iVar7 + 0x80) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0x7c);
  }
  *(int *)(iVar7 + 0x80) = (iVar8 - iVar6) / 0xc;
  iVar8 = *(int *)(iVar7 + 0x88);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0x8c) != 0) {
    iVar6 = *(int *)(iVar7 + 0x8c) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0x88);
  }
  *(int *)(iVar7 + 0x8c) = (iVar8 - iVar6) / 0xc;
  iVar8 = *(int *)(iVar7 + 0x94);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0x98) != 0) {
    iVar6 = *(int *)(iVar7 + 0x98) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0x94);
  }
  *(undefined1 *)(iVar7 + 0xa0) = 0;
  *(int *)(iVar7 + 0x98) = (iVar8 - iVar6) / 0xc;
  iVar8 = *(int *)(iVar7 + 0xb0);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0xb4) != 0) {
    iVar6 = *(int *)(iVar7 + 0xb4) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0xb0);
  }
  *(int *)(iVar7 + 0xb4) = (iVar8 - iVar6) / 0xc;
  iVar8 = *(int *)(iVar7 + 0xbc);
  iVar6 = iVar8;
  if (*(int *)(iVar7 + 0xc0) != 0) {
    iVar6 = *(int *)(iVar7 + 0xc0) * 0xc;
    do {
      piVar10 = *(int **)(iVar6 + iVar8 + -4);
      if ((piVar10 != (int *)0x0) && (iVar15 = piVar10[1], piVar10[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar15 = piVar10[2];
        if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      iVar6 = iVar6 + -0xc;
    } while (iVar6 != 0);
    iVar6 = *(int *)(iVar7 + 0xbc);
  }
  *(undefined8 *)(iVar7 + 0x100) = 0;
  piVar10 = *(int **)(iVar7 + 0x108);
  uVar3 = 0;
  *(undefined4 *)(iVar7 + 0x108) = 0;
  *(int *)(iVar7 + 0xc0) = (iVar8 - iVar6) / 0xc;
  if (piVar10 == (int *)0x0) {
    *(undefined4 *)(iVar7 + 0xe4) = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    *(undefined4 *)(iVar7 + 0xe4) = *(undefined4 *)(iVar7 + 0x100);
    uVar3 = *(undefined4 *)(iVar7 + 0x104);
    iVar6 = *(int *)(iVar7 + 0x108);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
  }
  *(undefined4 *)(iVar7 + 0xe8) = uVar3;
  piVar10 = *(int **)(iVar7 + 0xec);
  *(int *)(iVar7 + 0xec) = iVar6;
  if (piVar10 != (int *)0x0) {
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar3 = *(undefined4 *)(iVar7 + 0xe8);
    iVar6 = *(int *)(iVar7 + 0xec);
  }
  *(undefined4 *)(iVar7 + 0xd8) = *(undefined4 *)(iVar7 + 0xe4);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar7 + 0xdc) = uVar3;
  piVar10 = *(int **)(iVar7 + 0xe0);
  *(int *)(iVar7 + 0xe0) = iVar6;
  if (piVar10 != (int *)0x0) {
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
    uVar3 = *(undefined4 *)(iVar7 + 0xdc);
    iVar6 = *(int *)(iVar7 + 0xe0);
  }
  *(undefined4 *)(iVar7 + 0xcc) = *(undefined4 *)(iVar7 + 0xd8);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  *(undefined4 *)(iVar7 + 0xd0) = uVar3;
  piVar10 = *(int **)(iVar7 + 0xd4);
  *(int *)(iVar7 + 0xd4) = iVar6;
  if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  *(undefined8 *)(iVar7 + 0xf8) = 0;
  *(undefined1 *)(iVar7 + 0xf2) = 0;
  *(undefined8 *)(iVar7 + 0x110) = 0;
  if (*(char *)(iVar7 + 0x16c) == '\x01') {
    if (*(char *)(iVar7 + 0x16b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar7 + 0x160));
    }
    *(undefined1 *)(iVar7 + 0x16c) = 0;
  }
  if (*(char *)(iVar7 + 0x17c) == '\x01') {
    if (*(char *)(iVar7 + 0x17b) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar7 + 0x170));
    }
    *(undefined1 *)(iVar7 + 0x17c) = 0;
  }
  *(undefined8 *)(iVar7 + 0x158) = 0xc1cdcd6500000000;
  *(undefined8 *)(iVar7 + 0x150) = 0xc1cdcd6500000000;
  *(undefined4 *)(iVar7 + 0x148) = 1;
  *(undefined1 *)(iVar7 + 0x118) = 0;
  *(undefined1 *)(iVar7 + 0x180) = 0;
  unnamed_function_14387(*(undefined4 *)(puVar2 + 0x10e));
  iVar6 = *(int *)(puVar2 + 0x112);
  if (*(int *)(iVar6 + 8) != 0) {
    iVar7 = *(int *)(iVar6 + 4);
    iVar8 = iVar7 + *(int *)(iVar6 + 8) * 0x34;
    do {
      piVar10 = *(int **)(iVar7 + 0x18);
      if (piVar10 == (int *)(iVar7 + 0x1c)) {
        uVar5 = 0;
        uVar4 = 0;
        puVar14 = (undefined4 *)0x0;
      }
      else {
        uVar4 = 0;
        uVar5 = 0;
        puVar9 = (undefined4 *)0x0;
        do {
          if (uVar4 == uVar5) {
            if (0x3ffffffe < uVar4) goto code_r0x80f96003;
            uVar16 = uVar4 << 1;
            if (uVar4 == 0) {
              uVar16 = 1;
            }
            uVar5 = 0x3fffffff;
            if (uVar4 < 0x1fffffff) {
              uVar5 = uVar16;
            }
            if (uVar5 == 0) {
              puVar14 = (undefined4 *)0x0;
            }
            else {
              if (0x3fffffff < uVar5) goto code_r0x80f96008;
              puVar14 = (undefined4 *)export::_Znwm(uVar5 << 2);
            }
            puVar14[uVar4] = piVar10[4];
            if (uVar4 * 4 != 0) {
              memory_copy(0,0,uVar4 * 4,puVar9,puVar14);
            }
            if (puVar9 != (undefined4 *)0x0) {
              unnamed_function_14769(puVar9);
            }
          }
          else {
            puVar9[uVar4] = piVar10[4];
            puVar14 = puVar9;
          }
          piVar12 = piVar10;
          piVar11 = (int *)piVar10[1];
          if ((int *)piVar10[1] == (int *)0x0) {
            do {
              piVar10 = (int *)piVar12[2];
              bVar1 = piVar12 != (int *)*piVar10;
              piVar12 = piVar10;
            } while (bVar1);
          }
          else {
            do {
              piVar10 = piVar11;
              piVar11 = (int *)*piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
          }
          uVar4 = uVar4 + 1;
          puVar9 = puVar14;
        } while (piVar10 != (int *)(iVar7 + 0x1c));
      }
      piVar10 = *(int **)(iVar7 + 0x24);
      while (piVar10 != (int *)(iVar7 + 0x28)) {
        if (uVar4 == uVar5) {
          uVar5 = uVar4 + 1;
          if (0x3fffffff < uVar5) {
code_r0x80f96003:
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar16 = uVar4 << 1;
          if (uVar4 << 1 <= uVar5) {
            uVar16 = uVar5;
          }
          uVar5 = 0x3fffffff;
          if (uVar4 < 0x1fffffff) {
            uVar5 = uVar16;
          }
          if (uVar5 == 0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            if (0x3fffffff < uVar5) {
code_r0x80f96008:
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            puVar9 = (undefined4 *)export::_Znwm(uVar5 << 2);
          }
          puVar9[uVar4] = piVar10[4];
          if (uVar4 * 4 != 0) {
            memory_copy(0,0,uVar4 * 4,puVar14,puVar9);
          }
          if (puVar14 != (undefined4 *)0x0) {
            unnamed_function_14769(puVar14);
          }
        }
        else {
          puVar14[uVar4] = piVar10[4];
          puVar9 = puVar14;
        }
        piVar12 = piVar10;
        piVar11 = (int *)piVar10[1];
        if ((int *)piVar10[1] == (int *)0x0) {
          do {
            piVar10 = (int *)piVar12[2];
            bVar1 = piVar12 != (int *)*piVar10;
            piVar12 = piVar10;
          } while (bVar1);
        }
        else {
          do {
            piVar10 = piVar11;
            piVar11 = (int *)*piVar10;
          } while ((int *)*piVar10 != (int *)0x0);
        }
        uVar4 = uVar4 + 1;
        puVar14 = puVar9;
      }
      if (uVar4 != 0) {
        iVar15 = uVar4 << 2;
        puVar9 = puVar14;
        do {
          unnamed_function_13032(iVar6,iVar7 + 0xc,*puVar9);
          puVar9 = puVar9 + 1;
          iVar15 = iVar15 + -4;
        } while (iVar15 != 0);
      }
      if (puVar14 != (undefined4 *)0x0) {
        unnamed_function_14769(puVar14);
      }
      iVar7 = iVar7 + 0x34;
    } while (iVar7 != iVar8);
  }
  iVar8 = 0;
  iVar15 = *(int *)(iVar6 + 4);
  iVar7 = iVar15;
  if (*(int *)(iVar6 + 8) != 0) {
    iVar24 = *(int *)(iVar6 + 8) * 0x34;
    do {
      iVar25 = iVar7 + iVar24;
      iStack_38 = iVar25 + -0x10;
      unnamed_function_4939(&iStack_38,*(undefined4 *)(iVar25 + -0xc));
      apiStack_34[0] = (int *)(iVar25 + -0x1c);
      unnamed_function_13030(apiStack_34,*(undefined4 *)(iVar25 + -0x18));
      if (*(char *)(iVar25 + -0x29) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar25 + -0x34));
      }
      iVar7 = iVar7 + -0x34;
      iVar8 = iVar8 + 0x34;
    } while (iVar24 != iVar8);
    iVar7 = *(int *)(iVar6 + 4);
  }
  *(int *)(iVar6 + 8) = (iVar15 - iVar7) / 0x34;
  if (*(int *)(iVar6 + 0x1c) != 0) {
    piVar10 = (int *)*(int *)(iVar6 + 0x18);
    while (piVar10 != (int *)0x0) {
      iVar7 = *piVar10;
      if (*(char *)((int)piVar10 + 0x13) < '\0') {
        unnamed_function_14769(piVar10[2]);
      }
      unnamed_function_14769(piVar10);
      piVar10 = (int *)iVar7;
    }
    *(undefined4 *)(iVar6 + 0x18) = 0;
    if ((*(int *)(iVar6 + 0x14) != 0) && (iVar7 = *(int *)(iVar6 + 0x14) << 2, iVar7 != 0)) {
      memory_fill(0,iVar7,0,*(undefined4 *)(iVar6 + 0x10));
    }
    *(undefined4 *)(iVar6 + 0x1c) = 0;
  }
  unnamed_function_13763();
  iVar6 = *(int *)(puVar2 + 0x11e);
  *(undefined4 *)(puVar2 + 0x11e) = 0;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x20) != 0) {
      *(undefined4 *)(iVar6 + 0x24) = 0;
      unnamed_function_14769(*(int *)(iVar6 + 0x20));
    }
    auStack_28._0_4_ = iVar6 + 0x10;
    unnamed_function_14427(auStack_28);
    unnamed_function_14769(iVar6);
  }
  iVar6 = *(int *)(puVar2 + 0x120);
  *(undefined4 *)(puVar2 + 0x120) = 0;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x30) != 0) {
      *(undefined4 *)(iVar6 + 0x34) = 0;
      unnamed_function_14769(*(int *)(iVar6 + 0x30));
    }
    unnamed_function_14426(iVar6 + 0x10);
    unnamed_function_14769(iVar6);
  }
  iVar6 = *(int *)(puVar2 + 0x12a);
  *(undefined4 *)(puVar2 + 0x12a) = 0;
  if (iVar6 != 0) {
    uVar3 = unnamed_function_14425(iVar6);
    unnamed_function_14769(uVar3);
  }
  iVar6 = *(int *)(puVar2 + 0x11c);
  *(undefined4 *)(puVar2 + 0x11c) = 0;
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0x3c) != 0) {
      *(undefined4 *)(iVar6 + 0x40) = 0;
      unnamed_function_14769(*(int *)(iVar6 + 0x3c));
    }
    if (*(int *)(iVar6 + 0x30) != 0) {
      *(undefined4 *)(iVar6 + 0x34) = 0;
      unnamed_function_14769(*(int *)(iVar6 + 0x30));
    }
    unnamed_function_14769(iVar6);
  }
  unnamed_function_14424(puVar2 + 300,0);
  if (*(int *)(puVar2 + 0x12e) != 0) {
    unnamed_function_13710(*(int *)(puVar2 + 0x12e));
    iVar6 = *(int *)(puVar2 + 0x12e);
    *(undefined4 *)(puVar2 + 0x12e) = 0;
    if (iVar6 != 0) {
      uVar3 = unnamed_function_13709(iVar6);
      unnamed_function_14769(uVar3);
    }
  }
  if (*(int *)(puVar2 + 0x108) != 0) {
    unnamed_function_13183(*(int *)(puVar2 + 0x108));
    iVar6 = *(int *)(puVar2 + 0x108);
    *(undefined4 *)(puVar2 + 0x108) = 0;
    if (iVar6 != 0) {
      uVar3 = unnamed_function_13147(iVar6);
      unnamed_function_14769(uVar3);
    }
  }
  iVar6 = *(int *)(puVar2 + 0x126);
  *(undefined4 *)(puVar2 + 0x126) = 0;
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  iVar6 = *(int *)(puVar2 + 0x122);
  *(undefined4 *)(puVar2 + 0x122) = 0;
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  iVar6 = *(int *)(puVar2 + 0x124);
  *(undefined4 *)(puVar2 + 0x124) = 0;
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  iVar6 = *(int *)(puVar2 + 0x128);
  *(undefined4 *)(puVar2 + 0x128) = 0;
  if (iVar6 != 0) {
    unnamed_function_14769(iVar6);
  }
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *puVar2 = 0;
  if ((((*(char *)(puVar2 + 6) == '\x01') && (*(int *)(puVar2 + 0xa0) != 0)) &&
      (iVar6 = *(int *)(*(int *)(puVar2 + 0xa0) + 0x2c), iVar6 != 0)) &&
     (iVar6 = *(int *)(iVar6 + 0x40), iVar6 != 0)) {
    *(undefined1 *)(iVar6 + 0x38) = 1;
  }
  *(undefined1 *)(puVar2 + 6) = 0;
  if (*(int *)(puVar2 + 0xa8) != 0) {
    unnamed_function_13141(*(int *)(puVar2 + 0xa8));
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
  unnamed_function_240(puVar2 + 0x2c8,auStack_28);
  piVar10 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar6 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uStack_8._4_4_);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piVar10[2];
    if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar6 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar6 + -1,
     iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar6 = *(int *)(uVar3 + 8);
    if ((iVar6 == 0) || (*(int *)(uVar3 + 8) = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined2 *)((int)puVar2 + 0xd) = 0;
  if (*(int *)(puVar2 + 0xc0) != 0) {
    unnamed_function_14104(*(int *)(puVar2 + 0xc0));
  }
  if (*(int *)(puVar2 + 0xc6) != 0) {
    unnamed_function_13112(*(int *)(puVar2 + 0xc6));
  }
  if (*(int *)(puVar2 + 200) != 0) {
    unnamed_function_14246(*(int *)(puVar2 + 200));
    *(undefined4 *)(*(int *)(puVar2 + 200) + 0x44) = 0;
  }
  if (*(int *)(puVar2 + 0x114) != 0) {
    *(undefined4 *)(*(int *)(puVar2 + 0x114) + 4) = 0;
  }
  piVar10 = *(int **)(puVar2 + 0x132);
  if (piVar10 != (int *)0x0) {
    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x24) * 4))(piVar10);
    piVar10 = *(int **)(puVar2 + 0x134);
    *(undefined8 *)(puVar2 + 0x132) = 0;
    if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar6 = piVar10[2];
      if ((iVar6 == 0) || (piVar10[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
code_r0x80f965ce:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13385_world_ui_state   WASM index 13385  Address 0x80f96606 */

void unnamed_function_13385(undefined1 *param1,undefined4 param2,char *param3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 param1_00;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar5 = (int *)0x1c0b84;
  if (*param3 == '\x05') {
    piVar5 = *(int **)(param3 + 0x20);
  }
  iVar3 = piVar5[1];
  if (iVar3 != 0) {
    iVar4 = *piVar5;
    iVar2 = 0;
    do {
      param1_00 = unnamed_function_14302();
      piVar5 = (int *)(iVar2 + iVar4);
      uStack_30 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),0);
      uStack_28 = SUB168(*(undefined1 (*) [16])(piVar5 + 4),8);
      iStack_20 = piVar5[8];
      iStack_1c = piVar5[9];
      iVar6 = (int)*(char *)((int)piVar5 + 0xb);
      iStack_4 = piVar5[1];
      if (-1 < iVar6) {
        iStack_4 = iVar6;
      }
      iStack_8 = *piVar5;
      if (-1 < iVar6) {
        iStack_8 = (int)piVar5;
      }
      if (iStack_1c != 0) {
        *(int *)(iStack_1c + 4) = *(int *)(iStack_1c + 4) + 1;
      }
      iStack_18 = piVar5[10];
      iStack_14 = piVar5[0xb];
      uVar1 = *(undefined8 *)(piVar5 + 10);
      if (iStack_14 != 0) {
        *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
      }
      iStack_10 = piVar5[0xc];
      iStack_c = piVar5[0xd];
      if (iStack_c != 0) {
        *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
      }
      uStack_38 = CONCAT44(iStack_4,iStack_8);
      uStack_60 = uStack_30;
      auStack_58._8_4_ = iStack_20;
      auStack_58._0_8_ = uStack_28;
      auStack_58._12_4_ = iStack_1c;
      auStack_48._8_4_ = iStack_10;
      auStack_48._0_8_ = uVar1;
      auStack_48._12_4_ = iStack_c;
      unnamed_function_7016(param1_00,&uStack_38,&uStack_60);
      iVar2 = iVar2 + 0x38;
    } while (iVar3 * 0x38 != iVar2);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13386_world_camera_set   WASM index 13386  Address 0x80f96797 */

void unnamed_function_13386(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  double dVar6;
  char cVar14;
  char cVar15;
  int param1_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 uVar16;
  double dVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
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
  undefined8 uStack_80;
  undefined8 uStack_78;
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
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001f541c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 8;
    uStack_8 = 0x139b95;
    param1_00 = *(int *)(iRam001f541c + 0xf8);
    uStack_78 = 0x800139b95;
    iVar1 = unnamed_function_7015(param3,&uStack_78);
    if (iVar1 != 0) {
      uStack_24 = 8;
      uStack_28 = 0x139b95;
      uStack_80 = 0x800139b95;
      uVar5 = unnamed_function_7014(param3,&uStack_80);
      unnamed_function_13441(&uStack_20,uVar5);
      *(undefined8 *)(param1_00 + 0x40) = uStack_10;
      auVar20._4_4_ = uStack_1c;
      auVar20._0_4_ = uStack_20;
      auVar20._8_8_ = uStack_18;
      *(undefined1 (*) [16])(param1_00 + 0x30) = auVar20;
    }
    uStack_2c = 10;
    uStack_30 = 0x13a017;
    uStack_88 = 0xa0013a017;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_88);
    if (*pcVar2 == '\x04') {
      uStack_34 = 10;
      uStack_38 = 0x13a017;
      uStack_90 = 0xa0013a017;
      uVar5 = unnamed_function_7014(param3,&uStack_90);
      uVar3 = unnamed_function_7011(uVar5);
      if (3 < uVar3) {
        uStack_3c = 10;
        uStack_40 = 0x13a017;
        uStack_98 = 0xa0013a017;
        uVar5 = unnamed_function_7014(param3,&uStack_98);
        puVar4 = (undefined8 *)unnamed_function_7012(uVar5,0);
        uVar18 = *puVar4;
        uVar7 = puVar4[1];
        pcVar2 = (char *)unnamed_function_7012(uVar5,1);
        uVar8 = *(undefined8 *)(pcVar2 + 8);
        cVar14 = *pcVar2;
        pcVar2 = (char *)unnamed_function_7012(uVar5,2);
        cVar15 = *pcVar2;
        uVar9 = *(undefined8 *)(pcVar2 + 8);
        pcVar2 = (char *)unnamed_function_7012(uVar5,3);
        uVar10 = *(undefined8 *)(pcVar2 + 8);
        auVar19[0] = (char)uVar18 + -1;
        auVar19[1] = cVar14 + -1;
        auVar19[2] = cVar15 + -1;
        auVar19[3] = *pcVar2 + -1;
        auVar19[4] = (char)((ulonglong)uVar18 >> 0x20) + -1;
        auVar19[5] = (char)((ulonglong)uVar18 >> 0x28) + -1;
        auVar19[6] = (char)((ulonglong)uVar18 >> 0x30) + -1;
        auVar19[7] = (char)((ulonglong)uVar18 >> 0x38) + -1;
        auVar19[8] = 0xff;
        auVar19[9] = 0xff;
        auVar19[10] = 0xff;
        auVar19[0xb] = 0xff;
        auVar19[0xc] = 0xff;
        auVar19[0xd] = 0xff;
        auVar19[0xe] = 0xff;
        auVar19[0xf] = 0xff;
        auVar24._8_8_ = 0x202020202020202;
        auVar24._0_8_ = 0x202020202020202;
        auVar20 = i8x16_lt_u(auVar24,auVar19);
        auVar21 = i16x8_extend_low_i8x16_s(auVar20);
        auVar21 = i32x4_extend_low_i16x8_s(auVar21);
        auVar21 = i64x2_extend_low_i32x4_s(auVar21);
        auVar25._8_8_ = uVar8;
        auVar25._0_8_ = uVar7;
        *(undefined1 (*) [16])(param1_00 + 0x48) = auVar21 & auVar25;
        uVar16 = auVar20[0];
        auVar21[2] = uVar16;
        auVar21._0_2_ = auVar20._2_2_;
        auVar21[3] = uVar16;
        auVar21[4] = uVar16;
        auVar21[5] = uVar16;
        auVar21[6] = uVar16;
        auVar21[7] = uVar16;
        auVar21[8] = uVar16;
        auVar21[9] = uVar16;
        auVar21[10] = uVar16;
        auVar21[0xb] = uVar16;
        auVar21[0xc] = uVar16;
        auVar21[0xd] = uVar16;
        auVar21[0xe] = uVar16;
        auVar21[0xf] = uVar16;
        auVar20 = i16x8_extend_low_i8x16_s(auVar21);
        auVar20 = i32x4_extend_low_i16x8_s(auVar20);
        auVar20 = i64x2_extend_low_i32x4_s(auVar20);
        auVar26._8_8_ = uVar10;
        auVar26._0_8_ = uVar9;
        *(undefined1 (*) [16])(param1_00 + 0x58) = auVar20 & auVar26;
      }
    }
    uStack_44 = 6;
    uStack_48 = 0x133ea3;
    uStack_a0 = 0x600133ea3;
    iVar1 = unnamed_function_7015(param3,&uStack_a0);
    if (iVar1 != 0) {
      uStack_4c = 6;
      uStack_50 = 0x133ea3;
      uStack_a8 = 0x600133ea3;
      uVar5 = unnamed_function_7014(param3,&uStack_a8);
      unnamed_function_13441(&uStack_20,uVar5);
      unnamed_function_6802(param1_00,&uStack_20);
    }
    uStack_1c = 7;
    uStack_20 = 0x14fe08;
    uStack_b0 = 0x70014fe08;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b0);
    if (*pcVar2 == '\x02') {
      uStack_54 = 7;
      uStack_58 = 0x14fe08;
      uStack_b8 = 0x70014fe08;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_b8);
      dVar11 = *(double *)(param1_00 + 0x60);
      dVar12 = *(double *)(pcVar2 + 8) * 0.5;
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar12 = 0.0;
      }
      dVar6 = unnamed_function_14710(dVar12);
      dVar13 = *(double *)(param1_00 + 0x58);
      dVar12 = unnamed_function_14698(dVar12);
      dVar17 = *(double *)(param1_00 + 0x50);
      dVar22 = dVar6 * 0.0;
      dVar23 = *(double *)(param1_00 + 0x48);
      *(double *)(param1_00 + 0x58) =
           -dVar17 * dVar22 + dVar23 * dVar22 + dVar13 * dVar12 + dVar11 * dVar6;
      *(double *)(param1_00 + 0x60) =
           (-dVar17 * dVar22 + (dVar11 * dVar12 - dVar23 * dVar22)) - dVar13 * dVar6;
      *(double *)(param1_00 + 0x50) =
           (dVar13 * dVar22 + dVar17 * dVar12 + dVar11 * dVar22) - dVar23 * dVar6;
      *(double *)(param1_00 + 0x48) =
           (dVar17 * dVar6 + dVar23 * dVar12 + dVar11 * dVar22) - dVar13 * dVar22;
    }
    uStack_5c = 3;
    uStack_60 = 0x130172;
    uStack_c0 = 0x300130172;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c0);
    if (*pcVar2 == '\x02') {
      uStack_64 = 3;
      uStack_68 = 0x130172;
      uStack_c8 = 0x300130172;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_c8);
      dVar11 = *(double *)(pcVar2 + 8);
      if (1 < (byte)(*pcVar2 - 1U)) {
        dVar11 = 0.0;
      }
      if (dVar11 != *(double *)(param1_00 + 0x508)) {
        uStack_6c = 3;
        uStack_70 = 0x130172;
        uStack_d0 = 0x300130172;
        pcVar2 = (char *)unnamed_function_7014(param3,&uStack_d0);
        uVar18 = *(undefined8 *)(pcVar2 + 8);
        if (1 < (byte)(*pcVar2 - 1U)) {
          uVar18 = 0;
        }
        *(undefined8 *)(param1_00 + 0x508) = uVar18;
        unnamed_function_6917(param1_00);
      }
    }
    unnamed_function_6811(param1_00,1);
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13387_world_player_set   WASM index 13387  Address 0x80f96c49 */

void unnamed_function_13387(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  double param3_00;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar4 = iRam001f541c;
  if (iRam001f541c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 8;
    uStack_8 = 0x139b95;
    uStack_88 = 0x800139b95;
    iVar5 = unnamed_function_7015(param3,&uStack_88);
    if (iVar5 != 0) {
      uStack_24 = 8;
      uStack_28 = 0x139b95;
      uStack_90 = 0x800139b95;
      uVar6 = unnamed_function_7014(param3,&uStack_90);
      unnamed_function_13441(&uStack_20,uVar6);
      iVar5 = *(int *)(iVar4 + 0x138);
      *(undefined8 *)(iVar5 + 0x40) = uStack_10;
      auVar1._4_4_ = uStack_1c;
      auVar1._0_4_ = uStack_20;
      auVar1._8_8_ = uStack_18;
      *(undefined1 (*) [16])(iVar5 + 0x30) = auVar1;
    }
    uStack_2c = 7;
    uStack_30 = 0x134c77;
    uStack_98 = 0x700134c77;
    iVar5 = unnamed_function_7015(param3,&uStack_98);
    if (iVar5 != 0) {
      uStack_34 = 7;
      uStack_38 = 0x134c77;
      uStack_a0 = 0x700134c77;
      uVar6 = unnamed_function_7014(param3,&uStack_a0);
      unnamed_function_13441(&uStack_20,uVar6);
      *(undefined8 *)(iVar4 + 0x2a0) = uStack_10;
      auVar2._4_4_ = uStack_1c;
      auVar2._0_4_ = uStack_20;
      auVar2._8_8_ = uStack_18;
      *(undefined1 (*) [16])(iVar4 + 0x290) = auVar2;
    }
    uStack_3c = 6;
    uStack_40 = 0x134cc0;
    uStack_a8 = 0x600134cc0;
    iVar5 = unnamed_function_7015(param3,&uStack_a8);
    if (iVar5 != 0) {
      uStack_44 = 6;
      uStack_48 = 0x134cc0;
      uStack_b0 = 0x600134cc0;
      uVar6 = unnamed_function_7014(param3,&uStack_b0);
      unnamed_function_13441(&uStack_20,uVar6);
      *(undefined8 *)(iVar4 + 0x2b8) = uStack_10;
      auVar3._4_4_ = uStack_1c;
      auVar3._0_4_ = uStack_20;
      auVar3._8_8_ = uStack_18;
      *(undefined1 (*) [16])(iVar4 + 0x2a8) = auVar3;
    }
    uStack_1c = 3;
    uStack_20 = 0x1300e0;
    uStack_b8 = 0x3001300e0;
    pcVar7 = (char *)unnamed_function_7014(param3,&uStack_b8);
    if (*pcVar7 == '\x02') {
      uStack_4c = 3;
      uStack_50 = 0x1300e0;
      uStack_c0 = 0x3001300e0;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_c0);
      param3_00 = *(double *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        param3_00 = 0.0;
      }
      *(double *)(iVar4 + 0xa0) = param3_00;
      unnamed_function_4133(*(int *)(iVar4 + 0x138) + 0x48,0.0,param3_00,0.0,0);
    }
    uStack_54 = 7;
    uStack_58 = 0x14467c;
    uStack_c8 = 0x70014467c;
    pcVar7 = (char *)unnamed_function_7014(param3,&uStack_c8);
    if (*pcVar7 == '\x01') {
      uStack_5c = 7;
      uStack_60 = 0x14467c;
      uStack_d0 = 0x70014467c;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_d0);
      *(bool *)(*(int *)(iVar4 + 0x138) + 0x1f0) =
           (byte)(*pcVar7 - 1U) < 2 && *(double *)(pcVar7 + 8) != 0.0;
    }
    uStack_64 = 0xe;
    uStack_68 = 0x1446a7;
    uStack_d8 = 0xe001446a7;
    pcVar7 = (char *)unnamed_function_7014(param3,&uStack_d8);
    if (((*pcVar7 == '\x01') && (*(int *)(iVar4 + 0x140) != 0)) &&
       (*(int *)(*(int *)(iVar4 + 0x140) + 0x10) != 0)) {
      uStack_6c = 0xe;
      uStack_70 = 0x1446a7;
      uStack_e0 = 0xe001446a7;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_e0);
      *(bool *)(*(int *)(*(int *)(iVar4 + 0x140) + 0x10) + 0x1f0) =
           (byte)(*pcVar7 - 1U) < 2 && *(double *)(pcVar7 + 8) != 0.0;
    }
    uStack_74 = 0xb;
    uStack_78 = 0x1446d0;
    uStack_e8 = 0xb001446d0;
    pcVar7 = (char *)unnamed_function_7014(param3,&uStack_e8);
    if ((*pcVar7 == '\x01') && (*(int *)(iVar4 + 0x148) != 0)) {
      uStack_7c = 0xb;
      uStack_80 = 0x1446d0;
      uStack_f0 = 0xb001446d0;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_f0);
      *(bool *)(**(int **)(iVar4 + 0x148) + 0x1f0) =
           (byte)(*pcVar7 - 1U) < 2 && *(double *)(pcVar7 + 8) != 0.0;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13388_world_headBlocked   WASM index 13388  Address 0x80f97081 */

void unnamed_function_13388(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int param1_00;
  char *pcVar1;
  undefined4 param2_00;
  uint uVar2;
  uint *puVar3;
  int param4;
  double param3_00;
  double param5;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  uint uStack_38;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (cRam001f49a4 == '\0') {
    auRam001f4990 = ZEXT816(0);
    uRam001f49a0 = 0x3f800000;
    unnamed_function_14685(0x35e6);
    cRam001f49a4 = '\x01';
  }
  param1_00 = iRam001f541c;
  if (iRam001f541c == 0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    uStack_18 = 0x12eab4;
    uStack_14 = 3;
    uStack_50 = 0x30012eab4;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_50);
    uStack_19 = 0;
    auStack_24[0] = auStack_24[0] & 0xffffff00;
    puVar3 = *(uint **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = auStack_24;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_40,*puVar3,puVar3[1]);
    }
    else {
      uStack_38 = puVar3[2];
      uStack_40 = *(undefined8 *)puVar3;
    }
    puStack_c = &uStack_40;
    uStack_48 = 0x1f4990;
    unnamed_function_6735(aiStack_8,&uStack_48,puStack_c,&puStack_c);
    param4 = aiStack_8[0] + 0x18;
    if ((int)uStack_38 < 0) {
      unnamed_function_14769((undefined4)uStack_40);
    }
    aiStack_8[1] = 3;
    aiStack_8[0] = 0x134c52;
    uStack_58 = 0x300134c52;
    param2_00 = unnamed_function_7014(param3,&uStack_58);
    unnamed_function_13441(&uStack_40,param2_00);
    auStack_24[1] = 5;
    auStack_24[0] = 0x14ff01;
    uStack_60 = 0x50014ff01;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_60);
    uStack_48 = 0x1338f5;
    param3_00 = *(double *)(pcVar1 + 8);
    uStack_44 = 2;
    uStack_68 = 0x2001338f5;
    if (1 < (byte)(*pcVar1 - 1U)) {
      param3_00 = 0.0;
    }
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
    param5 = *(double *)(pcVar1 + 8);
    if (1 < (byte)(*pcVar1 - 1U)) {
      param5 = 0.0;
    }
    uVar2 = unnamed_function_13626(param1_00,&uStack_40,param3_00,param4,param5);
    *(undefined8 *)(param1 + 0x10) = 0;
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
    *(double *)(param1 + 8) = (double)uVar2;
  }
  return;
}



/* F13389_world_shadows_set   WASM index 13389  Address 0x80f972f1 */

void unnamed_function_13389(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  char *pcVar2;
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
  
  iVar1 = iRam001f541c;
  if ((iRam001f541c == 0) || (*(int *)(iRam001f541c + 0x1cc) == 0)) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  }
  else {
    uStack_4 = 7;
    uStack_8 = 0x146daf;
    uStack_28 = 0x700146daf;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_28);
    if (*pcVar2 == '\x01') {
      uStack_c = 7;
      uStack_10 = 0x146daf;
      uStack_30 = 0x700146daf;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_30);
      *(bool *)(*(int *)(iVar1 + 0x1cc) + 4) =
           (byte)(*pcVar2 - 1U) < 2 && *(double *)(pcVar2 + 8) != 0.0;
    }
    uStack_14 = 10;
    uStack_18 = 0x12e921;
    uStack_38 = 0xa0012e921;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_38);
    if (*pcVar2 == '\x01') {
      uStack_1c = 10;
      uStack_20 = 0x12e921;
      uStack_40 = 0xa0012e921;
      pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
      *(bool *)(*(int *)(iVar1 + 0x1cc) + 5) =
           (byte)(*pcVar2 - 1U) < 2 && *(double *)(pcVar2 + 8) != 0.0;
    }
    *(undefined8 *)(param1 + 0x10) = 0;
    *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
    *param1 = 1;
  }
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13390_world_builder   WASM index 13390  Address 0x80f9746f */

void unnamed_function_13390(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  ulonglong *puVar14;
  int iVar15;
  uint *puVar16;
  undefined1 uVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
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
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined1 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined8 *puStack_90;
  undefined4 uStack_8c;
  uint uStack_88;
  int *piStack_84;
  uint uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar19 = iRam001f541c;
  if ((iRam001f541c == 0) || (iVar12 = *(int *)(iRam001f541c + 0x140), iVar12 == 0)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_14 = 2;
  uStack_18 = 0x138a35;
  uStack_130 = 0x200138a35;
  pcVar7 = (char *)unnamed_function_7014(param3,&uStack_130);
  uStack_100._0_4_ = (uint)(uint3)uStack_100;
  uStack_108 = uStack_108 & 0xffffffffffffff00;
  plVar13 = *(longlong **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    plVar13 = &uStack_108;
  }
  if (*(char *)((int)plVar13 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,(int)*plVar13,*(undefined4 *)((int)plVar13 + 4));
  }
  else {
    uStack_8 = (int)plVar13[1];
    uStack_10 = *plVar13;
  }
  iVar18 = (int)uStack_8._3_1_;
  bVar1 = -1 < iVar18;
  iVar15 = uStack_10._4_4_;
  if (bVar1) {
    iVar15 = iVar18;
  }
  if (iVar15 == 5) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((int)*plVar13 == 0x656e6f62 && *(char *)((int)plVar13 + 4) == 's') {
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
      (*param1)[0] = 4;
      puVar8 = (undefined4 *)export::_Znwm(0x18);
      puVar8[5] = 0;
      *puVar8 = 0x1743b8;
      *(undefined1 (*) [16])(puVar8 + 1) = ZEXT816(0);
      *(undefined4 **)(param1[1] + 0xc) = puVar8;
      *(undefined4 **)(param1[1] + 8) = puVar8 + 3;
      uStack_1c = 5;
      uStack_20 = 0x135a1d;
      uStack_138 = 0x500135a1d;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_138);
      puVar8 = (undefined4 *)0x1c0b78;
      if (*pcVar7 == '\x04') {
        puVar8 = *(undefined4 **)(pcVar7 + 0x18);
      }
      if (puVar8[1] != 0) {
        iVar19 = puVar8[1] * 0x28;
        pcVar7 = (char *)*puVar8;
        do {
          iVar15 = *(int *)(iVar12 + 0x18);
          if (iVar15 == 0) {
code_r0x80f97b0f:
            uStack_28 = 0;
            auStack_38 = ZEXT816(0);
            _auStack_48 = ZEXT816(0);
            uStack_190 = 0;
            auStack_188 = ZEXT816(0);
            auStack_178 = ZEXT816(0);
            unnamed_function_7013(param1,&uStack_190);
          }
          else {
            uStack_58 = uStack_58 & 0xffffff;
            uStack_60 = uStack_60 & 0xffffff00;
            puVar14 = *(ulonglong **)(pcVar7 + 0x10);
            if (*pcVar7 != '\x03') {
              puVar14 = (ulonglong *)&uStack_60;
            }
            if (*(char *)((int)puVar14 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_108,(uint)*puVar14,*(uint *)((int)puVar14 + 4));
            }
            else {
              uStack_100 = CONCAT44(uStack_100._4_4_,(uint)puVar14[1]);
              uStack_108 = *puVar14;
            }
            iVar15 = unnamed_function_172(iVar15 + 8,&uStack_108);
            if (iVar15 == 0) {
              iVar15 = 0;
            }
            else {
              iVar15 = *(int *)(iVar15 + 0x14);
            }
            if (uStack_100._3_1_ < '\0') {
              unnamed_function_14769((undefined4)uStack_108);
            }
            if (iVar15 == 0) goto code_r0x80f97b0f;
            unnamed_function_6803(iVar15,1,0);
            unnamed_function_6813(&uStack_60,iVar15);
            auVar2 = auStack_e0;
            uStack_f8 = 0;
            _auStack_f0 = ZEXT816(0);
            _auStack_c8 = ZEXT816(0);
            uStack_d0 = 0;
            uStack_a8 = 0;
            _auStack_a0 = ZEXT816(0);
            uStack_100 = CONCAT44(uStack_5c,uStack_60);
            uStack_108 = CONCAT71(uStack_108._1_7_,2);
            auStack_e0._12_4_ = uStack_54;
            auStack_e0._8_4_ = uStack_58;
            auStack_e0._0_8_ = auVar2._0_8_;
            auStack_e0[0] = 2;
            uStack_b0 = uStack_50;
            uStack_b8 = 2;
            uStack_8c = 3;
            puStack_90 = &uStack_108;
            uStack_140 = CONCAT44(3,puStack_90);
            unnamed_function_5755(&uStack_88,&uStack_140);
            uStack_148 = uStack_68;
            auStack_158 = auStack_78;
            unnamed_function_7013(param1,auStack_168);
            piVar6 = piStack_94;
            if ((piStack_94 != (int *)0x0) &&
               (iVar15 = piStack_94[1], piStack_94[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar9 = auStack_a0._4_4_;
            if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
               (iVar15 = *(int *)(auStack_a0._4_4_ + 4),
               *(int *)(auStack_a0._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))
                        (auStack_a0._4_4_);
              iVar15 = *(int *)(uVar9 + 8);
              if ((iVar15 == 0) || (*(int *)(uVar9 + 8) = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar6 = uStack_a8._4_4_;
            if ((uStack_a8._4_4_ != (int *)0x0) &&
               (iVar15 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_bc;
            if ((piStack_bc != (int *)0x0) &&
               (iVar15 = piStack_bc[1], piStack_bc[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar9 = auStack_c8._4_4_;
            if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
               (iVar15 = *(int *)(auStack_c8._4_4_ + 4),
               *(int *)(auStack_c8._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))
                        (auStack_c8._4_4_);
              iVar15 = *(int *)(uVar9 + 8);
              if ((iVar15 == 0) || (*(int *)(uVar9 + 8) = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar6 = uStack_d0._4_4_;
            if ((uStack_d0._4_4_ != (int *)0x0) &&
               (iVar15 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            piVar6 = piStack_e4;
            if ((piStack_e4 != (int *)0x0) &&
               (iVar15 = piStack_e4[1], piStack_e4[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            uVar9 = auStack_f0._4_4_;
            if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
               (iVar15 = *(int *)(auStack_f0._4_4_ + 4),
               *(int *)(auStack_f0._4_4_ + 4) = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))
                        (auStack_f0._4_4_);
              iVar15 = *(int *)(uVar9 + 8);
              if ((iVar15 == 0) || (*(int *)(uVar9 + 8) = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
              }
            }
            piVar6 = uStack_f8._4_4_;
            if ((uStack_f8._4_4_ != (int *)0x0) &&
               (iVar15 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
              iVar15 = piVar6[2];
              if ((iVar15 == 0) || (piVar6[2] = iVar15 + -1, iVar15 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
          }
          pcVar7 = pcVar7 + 0x28;
          iVar19 = iVar19 + -0x28;
        } while (iVar19 != 0);
      }
      goto code_r0x80f98757;
    }
    if ((int)*plVar13 == 0x756f7267 && *(char *)((int)plVar13 + 4) == 'p') {
      if (*(int *)(iVar12 + 0x10) == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        iVar19 = *(int *)(iVar12 + 0x14);
        uStack_108 = CONCAT44(iVar19,*(int *)(iVar12 + 0x10));
        if (iVar19 != 0) {
          *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
        }
        uVar11 = unnamed_function_2324(&uStack_108);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar11;
        piVar6 = uStack_108._4_4_;
        if ((uStack_108._4_4_ != (int *)0x0) &&
           (iVar19 = uStack_108._4_4_[1], uStack_108._4_4_[1] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_108._4_4_ + 8) * 4))(uStack_108._4_4_);
          iVar19 = piVar6[2];
          if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
          }
        }
      }
      goto code_r0x80f98757;
    }
    goto code_r0x80f986e5;
  }
  if (iVar15 == 6) {
code_r0x80f9856d:
    if ((iVar18 < 0) && (iVar15 == 0xb)) {
      if (*(longlong *)uStack_10 == 0x7065526472617567 &&
          *(longlong *)((int)(longlong *)uStack_10 + 3) == 0x74726f7065526472) {
        unnamed_function_650(&uStack_108,iVar12);
        unnamed_function_5349(param1,&uStack_108);
        if (uStack_100._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_108);
        }
        goto code_r0x80f98757;
      }
    }
    else if (iVar15 == 6) {
      plVar13 = (longlong *)uStack_10;
      if (-1 < iVar18) {
        plVar13 = &uStack_10;
      }
      if ((int)*plVar13 == 0x69636572 && *(short *)((int)plVar13 + 4) == 0x6570) {
        iVar19 = *(int *)(iVar19 + 0x26c);
        if (iVar19 == 0) {
          *(undefined8 *)param1[2] = 0;
          param1[1] = ZEXT816(0);
          *param1 = ZEXT816(0);
        }
        else {
          *param1 = *(undefined1 (*) [16])(iVar19 + 0x3f0);
          *(undefined4 *)param1[1] = *(undefined4 *)(iVar19 + 0x400);
          iVar12 = *(int *)(iVar19 + 0x404);
          *(int *)(param1[1] + 4) = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar19 + 0x408);
          iVar12 = *(int *)(iVar19 + 0x40c);
          *(int *)(param1[1] + 0xc) = iVar12;
          if (iVar12 != 0) {
            *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
          }
          *(undefined4 *)param1[2] = *(undefined4 *)(iVar19 + 0x410);
          iVar19 = *(int *)(iVar19 + 0x414);
          *(int *)(param1[2] + 4) = iVar19;
          if (iVar19 != 0) {
            *(int *)(iVar19 + 4) = *(int *)(iVar19 + 4) + 1;
          }
        }
        goto code_r0x80f98757;
      }
    }
  }
  else if (iVar15 == 7) {
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if ((int)*plVar13 == 0x42676972 && *(int *)((int)plVar13 + 3) == 0x656e6f42) {
      iVar19 = *(int *)(iVar12 + 0x18);
      if (iVar19 == 0) {
        uStack_88 = 0;
        piStack_84 = (int *)0x0;
        piVar6 = (int *)0x0;
code_r0x80f978cb:
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_5c = 4;
        uStack_60 = 0x1439bf;
        uStack_1a0 = 0x4001439bf;
        pcVar7 = (char *)unnamed_function_7014(param3,&uStack_1a0);
        uStack_40._3_1_ = 0;
        auVar3[0xf] = 0;
        auVar3._0_15_ = stack0xffffffb9;
        _auStack_48 = auVar3 << 8;
        puVar14 = *(ulonglong **)(pcVar7 + 0x10);
        if (*pcVar7 != '\x03') {
          puVar14 = (ulonglong *)auStack_48;
        }
        if (*(char *)((int)puVar14 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_108,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
        }
        else {
          uStack_100 = CONCAT44(uStack_100._4_4_,(int)puVar14[1]);
          uStack_108 = *puVar14;
        }
        iVar19 = unnamed_function_172(iVar19 + 8,&uStack_108);
        if (iVar19 == 0) {
          uStack_88 = 0;
          piStack_84 = (int *)0x0;
          piVar6 = (int *)0x0;
        }
        else {
          uStack_88 = *(uint *)(iVar19 + 0x14);
          piStack_84 = *(int **)(iVar19 + 0x18);
          if (piStack_84 == (int *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piStack_84[1] = piStack_84[1] + 1;
            piVar6 = piStack_84;
          }
        }
        uVar11 = uStack_88;
        if (uStack_100._3_1_ < '\0') {
          unnamed_function_14769((undefined4)uStack_108);
        }
        if (uVar11 == 0) goto code_r0x80f978cb;
        uVar11 = unnamed_function_2324(&uStack_88);
        *(undefined8 *)param1[1] = 0;
        (*param1)[0] = 2;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar11;
        piVar6 = piStack_84;
      }
      if ((piVar6 != (int *)0x0) && (iVar19 = piVar6[1], piVar6[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
        iVar19 = piVar6[2];
        if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      goto code_r0x80f98757;
    }
    if ((int)*plVar13 == 0x41736168 && *(int *)((int)plVar13 + 3) == 0x6d696e41) {
      piStack_84 = (int *)0x4;
      uStack_88 = 0x1439bf;
      uStack_198 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_198);
      uStack_40._3_1_ = 0;
      auVar4[0xf] = 0;
      auVar4._0_15_ = stack0xffffffb9;
      _auStack_48 = auVar4 << 8;
      puVar14 = *(ulonglong **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar14 = (ulonglong *)auStack_48;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_108,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_100 = CONCAT44(uStack_100._4_4_,(int)puVar14[1]);
        uStack_108 = *puVar14;
      }
      uVar11 = unnamed_function_739(iVar12,&uStack_108);
      *(undefined8 *)param1[1] = 0;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      *(double *)(*param1 + 8) = (double)uVar11;
      if (uStack_100._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_108);
      }
      goto code_r0x80f98757;
    }
    if ((int)*plVar13 == 0x41727563 && *(int *)((int)plVar13 + 3) == 0x6d696e41) {
      unnamed_function_742(&uStack_108,iVar12);
      cVar5 = uStack_100._3_1_;
      iVar12 = (int)uStack_100._3_1_;
      iVar19 = (int)uStack_108._4_4_;
      if (-1 < iVar12) {
        iVar19 = iVar12;
      }
      if (iVar19 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        if (-1 < iVar12) {
          uStack_40 = (uint)uStack_100;
          auStack_48 = (undefined1  [8])uStack_108;
        }
        else {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_48,(undefined4)uStack_108,uStack_108._4_4_);
          cVar5 = uStack_100._3_1_;
        }
        *(undefined8 *)(*param1 + 8) = 0;
        (*param1)[0] = 3;
        puVar8 = (undefined4 *)export::_Znwm(0x18);
        *puVar8 = 0x174328;
        *(undefined8 *)(puVar8 + 1) = 0;
        *(undefined4 **)(param1[1] + 4) = puVar8;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(undefined1 (*) [8])(puVar8 + 3) = auStack_48;
        puVar8[5] = uStack_40;
        *(undefined4 **)param1[1] = puVar8 + 3;
        _auStack_48 = ZEXT812(0);
      }
      if (cVar5 < '\0') {
        unnamed_function_14769((undefined4)uStack_108);
      }
      goto code_r0x80f98757;
    }
  }
  else {
    if (iVar15 != 8) goto code_r0x80f9856d;
    plVar13 = (longlong *)uStack_10;
    if (bVar1) {
      plVar13 = &uStack_10;
    }
    if (*plVar13 == 0x65646f4e646e6966) {
      uStack_5c = 4;
      uStack_60 = 0x1439bf;
      uStack_1e0 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_1e0);
      uStack_40._3_1_ = 0;
      auVar2[0xf] = 0;
      auVar2._0_15_ = stack0xffffffb9;
      _auStack_48 = auVar2 << 8;
      puVar14 = *(ulonglong **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar14 = (ulonglong *)auStack_48;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_108,(int)*puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_100 = CONCAT44(uStack_100._4_4_,(int)puVar14[1]);
        uStack_108 = *puVar14;
      }
      unnamed_function_748(&uStack_88,iVar12,&uStack_108);
      if (uStack_100._3_1_ < '\0') {
        unnamed_function_14769((undefined4)uStack_108);
      }
      if (uStack_88 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
        uVar17 = 0;
      }
      else {
        uVar11 = unnamed_function_2324(&uStack_88);
        *(undefined8 *)param1[1] = 0;
        *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
        *(double *)(*param1 + 8) = (double)uVar11;
        uVar17 = 2;
      }
      piVar6 = piStack_84;
      (*param1)[0] = uVar17;
      if ((piStack_84 != (int *)0x0) &&
         (iVar19 = piStack_84[1], piStack_84[1] = iVar19 + -1, iVar19 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar19 = piVar6[2];
        if ((iVar19 == 0) || (piVar6[2] = iVar19 + -1, iVar19 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      goto code_r0x80f98757;
    }
    if (*plVar13 == 0x6d696e4179616c70) {
      uStack_5c = 4;
      uStack_60 = 0x1341e5;
      auStack_f0[8] = 0;
      uStack_100 = 0;
      uStack_108 = uStack_108 & 0xffffffffffffff00;
      auStack_e0 = ZEXT816(0);
      uStack_1a8 = 0x4001341e5;
      uVar9 = unnamed_function_7014(param3,&uStack_1a8);
      uStack_1c = 4;
      uStack_20 = 0x145584;
      uStack_1b0 = 0x400145584;
      pcVar7 = (char *)unnamed_function_7014(uVar9,&uStack_1b0);
      if (*pcVar7 == '\x02') {
        uStack_8c = 4;
        puStack_90 = (undefined8 *)0x145584;
        uStack_108 = CONCAT71(uStack_108._1_7_,1);
        uStack_1b8 = 0x400145584;
        pcVar7 = (char *)unnamed_function_7014(uVar9,&uStack_1b8);
        uStack_100 = *(undefined8 *)(pcVar7 + 8);
        if (1 < (byte)(*pcVar7 - 1U)) {
          uStack_100 = 0;
        }
      }
      uStack_10c = 4;
      uStack_110 = 0x1456aa;
      uStack_1c0 = 0x4001456aa;
      uVar10 = unnamed_function_7014(uVar9,&uStack_1c0);
      uVar10 = unnamed_function_7010(uVar10);
      uStack_114 = 7;
      uStack_118 = 0x131100;
      uStack_f8 = CONCAT71(uStack_f8._1_7_,(char)uVar10);
      uStack_1c8 = 0x700131100;
      uVar10 = unnamed_function_7014(uVar9,&uStack_1c8);
      uVar10 = unnamed_function_7010(uVar10);
      uStack_11c = 6;
      uStack_120 = 0x133eeb;
      uStack_f8._0_2_ = CONCAT11((char)uVar10,(undefined1)uStack_f8);
      uStack_1d0 = 0x600133eeb;
      pcVar7 = (char *)unnamed_function_7014(uVar9,&uStack_1d0);
      uStack_124 = 4;
      uStack_128 = 0x1439bf;
      uVar20 = *(undefined8 *)(pcVar7 + 8);
      if (1 < (byte)(*pcVar7 - 1U)) {
        uVar20 = 0;
      }
      auStack_f0._0_8_ = uVar20;
      uStack_1d8 = 0x4001439bf;
      pcVar7 = (char *)unnamed_function_7014(param3,&uStack_1d8);
      uStack_80 = uStack_80 & 0xffffff;
      uStack_88 = uStack_88 & 0xffffff00;
      puVar16 = *(uint **)(pcVar7 + 0x10);
      if (*pcVar7 != '\x03') {
        puVar16 = &uStack_88;
      }
      if (*(char *)((int)puVar16 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_48,*puVar16,puVar16[1]);
      }
      else {
        uStack_40 = puVar16[2];
        auStack_48 = (undefined1  [8])*(undefined8 *)puVar16;
      }
      unnamed_function_732(iVar12,auStack_48,&uStack_108);
      if (uStack_40._3_1_ < '\0') {
        unnamed_function_14769(auStack_48._0_4_);
      }
      *(undefined8 *)param1[1] = 0;
      *(undefined8 *)(*param1 + 8) = 0x3ff0000000000000;
      (*param1)[0] = 1;
      *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
      goto code_r0x80f98757;
    }
  }
code_r0x80f986e5:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80f98757:
  if (uStack_8 < 0) {
    unnamed_function_14769((longlong *)uStack_10);
  }
  return;
}



/* F13391_loop_visibility   WASM index 13391  Address 0x80f9877e */

void unnamed_function_13391(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  undefined4 param1_00;
  int iVar2;
  double dVar3;
  int iVar4;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (iRam001f541c != 0) {
    uStack_4 = 6;
    uStack_8 = 0x13ab32;
    iVar4 = *(int *)(iRam001f541c + 0x260);
    uStack_10 = 0x60013ab32;
    param1_00 = unnamed_function_7014(param3,&uStack_10);
    iVar2 = unnamed_function_7010(param1_00);
    if (*(char *)(iVar4 + 0xc4) == '\x01') {
      if (iVar2 == 0) {
        if (*(double *)(iVar4 + 0x128) == 0.0) {
          bVar1 = false;
        }
        else {
          dVar3 = import::h::now();
          bVar1 = 1.0 < (dVar3 - *(double *)(iVar4 + 0x128)) / 1000.0;
        }
        *(undefined8 *)(iVar4 + 0x128) = 0;
        if (*(char *)(iVar4 + 0x130) == '\x01') {
          *(undefined1 *)(iVar4 + 0x130) = 0;
          dVar3 = import::h::now();
          *(double *)(iVar4 + 200) = dVar3;
        }
        if ((bVar1) && (*(char *)(*(int *)(iVar4 + 0xc0) + 8) == '\0')) {
          (**(code **)((ulonglong)*(uint *)(iVar4 + 0xbc) * 4))(iVar4 + 0xb4);
        }
      }
      else {
        dVar3 = import::h::now();
        *(undefined1 *)(iVar4 + 0x130) = 1;
        *(double *)(iVar4 + 0x128) = dVar3;
      }
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13392_config_tune   WASM index 13392  Address 0x80f988a6 */

void unnamed_function_13392(undefined4 param1,undefined4 param2,undefined4 param3)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 6;
  uStack_8 = 0x13fc13;
  uStack_10 = 0x60013fc13;
  param1_00 = unnamed_function_7014(param3,&uStack_10);
  unnamed_function_1570(param1_00);
  unnamed_function_1571(param1);
  return;
}



/* F13393_config_get   WASM index 13393  Address 0x80f988e3 */

void unnamed_function_13393(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_1571(param1);
  return;
}



/* F13394_options_set   WASM index 13394  Address 0x80f988ec */

void unnamed_function_13394(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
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
  uStack_8 = 0x12ef47;
  uStack_58 = 0x70012ef47;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  if (*pcVar1 == '\x05') {
    uStack_c = 7;
    uStack_10 = 0x12ef47;
    uStack_60 = 0x70012ef47;
    uVar2 = unnamed_function_7014(param3,&uStack_60);
    if (cRam001dff10 == '\0') {
      unnamed_function_1582();
      unnamed_function_14685(0x5a9);
      cRam001dff10 = '\x01';
    }
    unnamed_function_241(0x1dfee8,uVar2);
  }
  uStack_14 = 7;
  uStack_18 = 0x147e25;
  uStack_68 = 0x700147e25;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (*pcVar1 == '\x05') {
    uStack_1c = 7;
    uStack_20 = 0x147e25;
    uStack_70 = 0x700147e25;
    uVar2 = unnamed_function_7014(param3,&uStack_70);
    if (cRam001dfe50 == '\0') {
      unnamed_function_1584(0x1dfe28);
      unnamed_function_14685(0x5aa);
      cRam001dfe50 = '\x01';
    }
    unnamed_function_241(0x1dfe28,uVar2);
  }
  uStack_24 = 6;
  uStack_28 = 0x13c59a;
  uStack_78 = 0x60013c59a;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_78);
  if (*pcVar1 == '\x05') {
    uStack_2c = 6;
    uStack_30 = 0x13c59a;
    uStack_80 = 0x60013c59a;
    uVar2 = unnamed_function_7014(param3,&uStack_80);
    if (cRam001dfe80 == '\0') {
      unnamed_function_1584(0x1dfe58);
      unnamed_function_14685(0x5ab);
      cRam001dfe80 = '\x01';
    }
    unnamed_function_241(0x1dfe58,uVar2);
  }
  uStack_38 = 0x145ee4;
  uStack_34 = 5;
  uStack_88 = 0x500145ee4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_88);
  if (*pcVar1 == '\x05') {
    uStack_3c = 5;
    uStack_40 = 0x145ee4;
    uStack_90 = 0x500145ee4;
    uVar2 = unnamed_function_7014(param3,&uStack_90);
    if (cRam001dfeb0 == '\0') {
      unnamed_function_1584(0x1dfe88);
      unnamed_function_14685(0x5ac);
      cRam001dfeb0 = '\x01';
    }
    unnamed_function_241(0x1dfe88,uVar2);
  }
  uStack_44 = 4;
  uStack_48 = 0x130738;
  uStack_98 = 0x400130738;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_98);
  if (*pcVar1 == '\x05') {
    uStack_4c = 4;
    uStack_50 = 0x130738;
    uStack_a0 = 0x400130738;
    uVar2 = unnamed_function_7014(param3,&uStack_a0);
    if (cRam001dfee0 == '\0') {
      unnamed_function_1584(0x1dfeb8);
      unnamed_function_14685(0x5ad);
      cRam001dfee0 = '\x01';
    }
    unnamed_function_241(0x1dfeb8,uVar2);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13395_timescale_set   WASM index 13395  Address 0x80f98bcd */

void unnamed_function_13395(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  double dVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x144a02;
  uStack_10 = 0x500144a02;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  dVar2 = *(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    dVar2 = NAN;
  }
  dVar2 = unnamed_function_1578(dVar2);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(double *)(param1 + 8) = dVar2;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13396_timescale_reset   WASM index 13396  Address 0x80f98c54 */

void unnamed_function_13396(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uRam001dd780 = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F13397_timescale_capture   WASM index 13397  Address 0x80f98c9f */

void unnamed_function_13397(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x13a1d1;
  uStack_4 = 2;
  uStack_18 = 0x20013a1d1;
  uVar1 = unnamed_function_7014(param3,&uStack_18);
  uVar1 = unnamed_function_7010(uVar1);
  uRam001dfe18 = (undefined1)uVar1;
  uStack_c = 4;
  uStack_10 = 0x138cce;
  uStack_20 = 0x400138cce;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_20);
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  uVar1 = (undefined4)*(undefined8 *)(pcVar2 + 8);
  uVar3 = (undefined4)((ulonglong)*(undefined8 *)(pcVar2 + 8) >> 0x20);
  if (1 < (byte)(*pcVar2 - 1U)) {
    uVar1 = 0;
    uVar3 = 0;
  }
  uRam001dfe20 = CONCAT44(uVar3,uVar1);
  return;
}



/* F13398_timescale_get   WASM index 13398  Address 0x80f98d62 */

void unnamed_function_13398(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined8 uStack_120;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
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
  longlong lStack_88;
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
  uStack_4 = 5;
  uStack_8 = 0x144a02;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  dStack_28 = dRam001dd780;
  dStack_b8 = dRam001dd780;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_98 = 0x500144a02;
  uStack_c0 = CONCAT71(uStack_2f,2);
  unnamed_function_7016(param1,&uStack_98,&uStack_c0);
  uStack_34 = 6;
  uStack_38 = 0x133e07;
  uStack_60 = 2;
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_58 = uRam001dfe10;
  uStack_e8 = uRam001dfe10;
  uStack_c8 = 0x600133e07;
  uStack_f0 = CONCAT71(uStack_5f,2);
  unnamed_function_7016(param1,&uStack_c8,&uStack_f0);
  uStack_64 = 6;
  uStack_68 = 0x146685;
  uStack_90 = 1;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_f8 = 0x600146685;
  uStack_120 = CONCAT71(uStack_8f,1);
  uVar2 = 0x3ff00000;
  if (dRam001dd780 == 1.0) {
    uVar2 = 0;
  }
  lStack_88 = (ulonglong)uVar2 << 0x20;
  lStack_118 = (ulonglong)uVar2 << 0x20;
  unnamed_function_7016(param1,&uStack_f8,&uStack_120);
  return;
}



/* F13399_World_frame   WASM index 13399  Address 0x80f98fc5 */

int export::_01c9b343(double param1,int param2)

{
  bool bVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 param2_00 [4];
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 in_register_20000014;
  undefined8 in_i2q;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined4 *puVar24;
  double *pdVar25;
  double *param1_00;
  uint uVar26;
  undefined8 *puVar27;
  double dVar28;
  double dVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  undefined1 (*pauVar33) [16];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined1 auStack_510 [16];
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined1 auStack_4e8 [16];
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined1 auStack_4c0 [16];
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined1 auStack_498 [16];
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined1 auStack_478 [16];
  undefined1 auStack_468 [16];
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined1 auStack_438 [16];
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined1 auStack_418 [16];
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [16];
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 auStack_358 [16];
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
  undefined8 uStack_298;
  int iStack_290;
  int *piStack_28c;
  undefined4 uStack_288;
  int iStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [16];
  undefined4 uStack_260;
  int *piStack_25c;
  undefined4 uStack_258;
  int iStack_254;
  undefined4 uStack_250;
  int iStack_24c;
  undefined1 uStack_248;
  undefined7 uStack_247;
  double dStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  int iStack_218;
  undefined1 uStack_210;
  undefined7 uStack_20f;
  undefined8 uStack_208;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined1 (*pauStack_1e8) [16];
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  int *piStack_1d4;
  undefined1 auStack_1d0 [4];
  undefined1 auStack_1cc [12];
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 *puStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 *puStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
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
  undefined1 (**ppauStack_70) [16];
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  int aiStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uVar10 = CONCAT44(in_register_20000014,param2);
  iVar13 = 0;
  dVar20 = 0.0;
  dVar19 = param1;
  if (uRam001e5090 != 0) {
    dVar19 = (double)CONCAT44((int)((ulonglong)param1 >> 0x20),0x143884);
    uVar10 = CONCAT44(in_register_20000014,5);
    in_i2q = CONCAT44((int)((ulonglong)in_i2q >> 0x20),2);
    (**(code **)((ulonglong)uRam001e5090 * 4))(dVar19,uVar10,in_i2q);
  }
  iRam001e4c88 = iRam001e4c88 + 1;
  if (cRam001e4978 == '\x01') {
    bRam001e49c8 = 1;
    dRam001e4da8 = import::h::now();
  }
  dVar18 = dRam001dd718;
  uVar22 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
  if (iRam001dd6e8 != 0) {
    iRam001dd6e8 = 0;
    uRam001dd734 = 0;
  }
  uRam001dd730 = uRam001dd6d8;
  uRam001dd738 = uRam001dd6e0;
  auVar35 = ZEXT816(0);
  dRam001dd718 = 0.0;
  uRam001dd734 = uRam001dd734 | uRam001dd6dc;
  auVar44._0_8_ = auRam001dd708._0_8_ + auRam001dd750._0_8_;
  auVar44._8_8_ = auRam001dd708._8_8_ + auRam001dd750._8_8_;
  dRam001dd760 = dVar18 + dRam001dd760;
  auVar43 = i64x2_shl(1,auRam001dd6f8);
  uVar9 = 0xffffffffffffffff;
  if (0xffdfffffffffffff < auVar43._0_8_) {
    uVar9 = 0;
  }
  uVar12 = 0xffffffffffffffff;
  if (0xffdfffffffffffff < auVar43._8_8_) {
    uVar12 = 0;
  }
  auRam001dd740._8_8_ = uVar12;
  auRam001dd740._0_8_ = uVar9;
  auRam001dd740 = auRam001dd740 & auRam001dd6f8;
  uRam001dd6dc = 0;
  uRam001dd768 = uRam001dd720;
  uRam001dd770 = iRam001dd6f4 != 0;
  uRam001dd774 = uRam001dd6ec;
  uRam001dd778 = uRam001dd6f0;
  iVar31 = uRam001e48c8._4_4_;
  auRam001dd708 = auVar35;
  auRam001dd750 = auVar44;
  if (uRam001e48c8._4_4_ != 0) {
    puVar16 = (undefined4 *)uRam001e48c8;
    uRam001e48c8 = 0;
    uRam001e48d0 = 0;
    iVar32 = iVar31 * 0x10;
    uVar21 = iVar32 - 0x10;
    uVar22 = (uVar21 >> 4) + 1 & 7;
    puVar8 = puVar16;
    if (uVar22 != 0) {
      iVar23 = uVar22 << 4;
      do {
        dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),puVar8);
        (**(code **)((ulonglong)(uint)puVar8[2] * 4))(dVar19);
        puVar8 = puVar8 + 4;
        iVar23 = iVar23 + -0x10;
      } while (iVar23 != 0);
    }
    puVar24 = puVar16 + iVar31 * 4;
    if (0x6f < uVar21) {
      do {
        uVar9 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),puVar8);
        (**(code **)((ulonglong)(uint)puVar8[2] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 4);
        (**(code **)((ulonglong)(uint)puVar8[6] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 8);
        (**(code **)((ulonglong)(uint)puVar8[10] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 0xc);
        (**(code **)((ulonglong)(uint)puVar8[0xe] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 0x10);
        (**(code **)((ulonglong)(uint)puVar8[0x12] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 0x14);
        (**(code **)((ulonglong)(uint)puVar8[0x16] * 4))(uVar9);
        uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 0x18);
        (**(code **)((ulonglong)(uint)puVar8[0x1a] * 4))(uVar9);
        dVar19 = (double)CONCAT44((int)((ulonglong)uVar9 >> 0x20),puVar8 + 0x1c);
        (**(code **)((ulonglong)(uint)puVar8[0x1e] * 4))(dVar19);
        puVar8 = puVar8 + 0x20;
      } while (puVar8 != puVar24);
    }
    uVar22 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
    if (puVar16 != (undefined4 *)0x0) {
      uVar26 = iVar32 - 0x10;
      puVar8 = puVar24;
      if ((uVar26 & 0x10) == 0) {
        puVar8 = puVar24 + -4;
        if (*(uint *)(puVar24[-1] + 4) != 0) {
          dVar19 = (double)CONCAT44(uVar21,*puVar8);
          (**(code **)((ulonglong)*(uint *)(puVar24[-1] + 4) * 4))(dVar19);
        }
      }
      uVar22 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
      if (uVar26 != 0) {
        do {
          puVar24 = puVar8 + -8;
          if (*(uint *)(puVar8[-1] + 4) != 0) {
            dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),puVar8[-4]);
            (**(code **)((ulonglong)*(uint *)(puVar8[-1] + 4) * 4))(dVar19);
          }
          if (*(uint *)(puVar8[-5] + 4) != 0) {
            dVar19 = (double)CONCAT44((int)((ulonglong)dVar19 >> 0x20),*puVar24);
            (**(code **)((ulonglong)*(uint *)(puVar8[-5] + 4) * 4))(dVar19);
          }
          uVar22 = (uint)((ulonglong)uVar10 >> 0x20);
          uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
          puVar8 = puVar24;
        } while (puVar16 != puVar24);
      }
      unnamed_function_14769(puVar16);
    }
  }
  iVar31 = iRam001f541c;
  uVar11 = (undefined4)((ulonglong)in_i2q >> 0x20);
  if (iRam001f541c == 0) goto code_r0x80f99a96;
  pdVar25 = *(double **)(iRam001f541c + 0x260);
  bVar1 = param2 != 0;
  iVar13 = 0;
  if (*(char *)((int)pdVar25 + 0xc4) == '\x01') {
    dVar19 = pdVar25[0x19];
    pdVar25[0x19] = param1;
    bVar2 = bRam001dfe18 & !bVar1;
    dVar19 = (param1 - dVar19) / 1000.0;
    if (2.0 < dVar19) {
      pdVar25[0x1a] = 0.0;
      iVar13 = unnamed_function_1567();
      dVar19 = *(double *)(iVar13 + 0x18);
      if (*(char *)(*(int *)(pdVar25 + 0x18) + 8) == '\0') {
        uVar10 = CONCAT44(uVar21,(int)pdVar25 + 0xb4);
        (**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0xbc) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      }
    }
    dVar18 = 0.25;
    if (dVar19 <= 0.25) {
      dVar18 = dVar19;
    }
    if (!bVar1) {
      dVar19 = dVar18;
    }
    if (bVar2 == 0) {
      dVar18 = dVar19;
      dRam001dfe10 = dVar19;
      if (dRam001dd780 != 1.0) {
        dVar18 = dVar19 * dRam001dd780;
      }
    }
    else {
      dRam001dfe10 = dRam001dfe20;
      dVar18 = dRam001dfe20 * dRam001dd780;
    }
    dVar29 = import::h::now();
    pdVar25[0x1a] = dVar18 + pdVar25[0x1a];
    iVar13 = unnamed_function_1567();
    dVar28 = *(double *)(iVar13 + 0x18);
    uVar10 = CONCAT44(uVar21,auStack_30);
    uVar14 = unnamed_function_7032(auStack_30,1);
    uVar11 = (undefined4)((ulonglong)in_i2q >> 0x20);
    uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
    if (dVar28 <= pdVar25[0x1a]) {
      uVar26 = 0x78;
      if (!bVar1) {
        uVar26 = 4;
      }
      uVar30 = 0;
      do {
        uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),(int)pdVar25 + 0x94);
        dVar20 = dVar28;
        (**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0x9c) * 4))(uVar10,dVar28);
        uVar11 = (undefined4)((ulonglong)in_i2q >> 0x20);
        uVar22 = (uint)((ulonglong)dVar20 >> 0x20);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        dVar20 = pdVar25[0x1a];
        pdVar25[0x1a] = dVar20 - dVar28;
        uVar30 = uVar30 + 1;
        if (dVar20 - dVar28 < dVar28) break;
      } while (uVar30 < uVar26);
      dVar20 = (double)uVar30;
    }
    unnamed_function_7033(uVar14);
    if (cRam001e4978 == '\x01') {
      dRam001e4c58 = dVar20 + dRam001e4c58;
    }
    if (dVar28 <= pdVar25[0x1a]) {
      pdVar25[0x1a] = 0.0;
    }
    if (bVar1) {
      iVar13 = 0;
    }
    else {
      uVar14 = unnamed_function_7032(auStack_30,2);
      dVar28 = pdVar25[0x1a] / dVar28;
      uVar10 = CONCAT44(uVar21,(int)pdVar25 + 0xa4);
      (**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0xac) * 4))(uVar10,dVar18,dVar28);
      uVar11 = (undefined4)((ulonglong)dVar28 >> 0x20);
      uVar22 = (uint)((ulonglong)dVar18 >> 0x20);
      uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      unnamed_function_7033(uVar14);
      dVar18 = import::h::now();
      dVar20 = 0.0;
      if (*(char *)(*(int *)(pdVar25 + 0x12) + 8) == '\0') {
        uVar10 = CONCAT44(uVar21,(int)pdVar25 + 0x84);
        dVar20 = (double)(**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0x8c) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      }
      *(int *)(pdVar25 + 0x1b) = *(int *)(pdVar25 + 0x1b) + 1;
      pdVar25[0x1c] = dVar19 + pdVar25[0x1c];
      dVar20 = (dVar18 - dVar29) - dVar20;
      if (dVar20 <= 0.0) {
        dVar20 = 0.0;
      }
      pdVar25[0x1d] = pdVar25[0x1d] + dVar20 / 1000.0;
      if (((0.001 < dVar19) && (dVar19 < 0.5)) && (dVar19 * 1000.0 < pdVar25[0x1e])) {
        pdVar25[0x1e] = dVar19 * 1000.0;
      }
      if (((dVar19 < 0.5) && (0.001 < dVar19)) && (0.0 < pdVar25[0x1f])) {
        dVar18 = FLOOR((dVar19 * 1000.0) / pdVar25[0x1f] + 0.5);
        if (dVar18 <= 1.0) {
          *(int *)(pdVar25 + 0x20) = *(int *)(pdVar25 + 0x20) + 1;
        }
        else if (dVar18 == 2.0) {
          *(int *)((int)pdVar25 + 0x104) = *(int *)((int)pdVar25 + 0x104) + 1;
        }
        else {
          *(int *)(pdVar25 + 0x21) = *(int *)(pdVar25 + 0x21) + 1;
        }
      }
      if ((dVar19 < 0.5) &&
         ((dVar18 = dVar19 * 1000.0, pdVar25[0x22] < dVar18 || (5000.0 < param1 - pdVar25[0x23]))))
      {
        pdVar25[0x23] = param1;
        pdVar25[0x22] = dVar18;
        pdVar25[8] = param1;
        pdVar25[7] = dVar18;
        pdVar25[10] = 0.0;
        pdVar25[9] = pdVar25[0x24];
        uVar26 = 0;
        auStack_2c._4_4_ = 0;
        auVar35._8_8_ = 0;
        auVar35._0_8_ = auStack_2c._4_8_;
        _auStack_30 = auVar35 << 0x40;
        if (*(char *)(*(int *)(pdVar25 + 0xe) + 8) == '\0') {
          uVar10 = CONCAT44(uVar21,(int)&uStack_40 + 4);
          uVar9 = CONCAT44(uVar22,(int)pdVar25 + 100);
          (**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0x6c) * 4))(uVar10,uVar9);
          uVar22 = (uint)((ulonglong)uVar9 >> 0x20);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          auStack_2c._4_4_ = uStack_38._4_4_;
          auVar35 = _auStack_30;
          auStack_2c._0_4_ = (int)uStack_38;
          auStack_30 = (undefined1  [4])uStack_40._4_4_;
          auStack_2c._4_8_ = auVar35._8_8_;
          uVar26 = (uint)uStack_38._4_4_ >> 0x18;
        }
        param1_00 = pdVar25 + 0xb;
        if (*(char *)((int)pdVar25 + 99) < '\0') {
          uVar30 = auStack_2c._0_4_;
          param2_00 = auStack_30;
          if (-1 < (char)uVar26) {
            uVar30 = uVar26;
            param2_00 = (undefined1  [4])auStack_30;
          }
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (param1_00,param2_00,uVar30);
        }
        else {
          if (-1 < (char)uVar26) {
            *(undefined4 *)(pdVar25 + 0xc) = auStack_2c._4_4_;
            *param1_00 = _auStack_30;
            goto code_r0x80f997ef;
          }
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (param1_00,auStack_30,auStack_2c._0_4_);
        }
        if (auStack_2c[7] < '\0') {
          unnamed_function_14769(auStack_30);
        }
      }
code_r0x80f997ef:
      pdVar25[0x24] = 0.0;
      if (*(char *)(*(int *)(pdVar25 + 0x10) + 8) == '\0') {
        dVar19 = dVar19 * 1000.0;
        uVar10 = CONCAT44(uVar21,(int)pdVar25 + 0x74);
        (**(code **)((ulonglong)*(uint *)((int)pdVar25 + 0x7c) * 4))(uVar10,dVar19,dVar20);
        uVar11 = (undefined4)((ulonglong)dVar20 >> 0x20);
        uVar22 = (uint)((ulonglong)dVar19 >> 0x20);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      }
      dVar19 = *(double *)*(undefined1 (*) [16])(pdVar25 + 0x1c);
      if (dVar19 < 0.5) {
        iVar13 = 1;
      }
      else {
        dVar20 = (double)*(int *)(pdVar25 + 0x1b);
        *pdVar25 = FLOOR(dVar20 / dVar19 + 0.5);
        dVar19 = pdVar25[0x1d];
        if (0.0 < dVar19) {
          dVar18 = FLOOR(dVar20 / dVar19 + 0.5);
        }
        else {
          dVar18 = 0.0;
        }
        pdVar25[1] = dVar18;
        pdVar25[3] = (dVar19 * 1000.0) / dVar20;
        dVar19 = 0.0;
        if (pdVar25[0x1e] != INFINITY) {
          dVar19 = pdVar25[0x1e];
        }
        pdVar25[2] = dVar19;
        iVar13 = 1;
        uVar26 = *(int *)(pdVar25 + 0x21) +
                 *(int *)((int)pdVar25 + 0x104) + *(int *)(pdVar25 + 0x20);
        if (0 < (int)uVar26) {
          dVar20 = (double)uVar26;
          pdVar25[6] = ((double)*(int *)(pdVar25 + 0x21) * 100.0) / dVar20;
          pdVar25[5] = ((double)*(int *)((int)pdVar25 + 0x104) * 100.0) / dVar20;
          pdVar25[4] = ((double)*(int *)(pdVar25 + 0x20) * 100.0) / dVar20;
        }
        *(undefined4 *)(pdVar25 + 0x21) = 0;
        pdVar25[0x1f] = dVar19;
        pdVar25[0x20] = 0.0;
        *(undefined4 *)(pdVar25 + 0x1b) = 0;
        *(undefined1 (*) [16])(pdVar25 + 0x1c) = ZEXT816(0);
        pdVar25[0x1e] = INFINITY;
      }
    }
  }
  pauVar33 = *(undefined1 (**) [16])(iVar31 + 0x260);
  auRam001f4950 = pauVar33[3];
  auRam001f4940 = pauVar33[2];
  auRam001f4920 = *pauVar33;
  auRam001f4930 = pauVar33[1];
  auRam001f4960 = pauVar33[4];
  uRam001f4970 = *(undefined8 *)pauVar33[5];
  uVar14 = unnamed_function_7032(auStack_10,0x17);
  if (iVar13 != 0) {
    iVar31 = *(int *)(iVar31 + 0x210);
    if (((iVar31 == 0) || (*(char *)(iVar31 + 0x79) != '\x01')) ||
       (*(char *)(iVar31 + 0x9e) == '\0')) {
      iStack_14 = 0x1743cc;
      uStack_18 = 0x8a4;
      dVar19 = param1;
      unnamed_function_8671(param1,aiStack_20);
      uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        uVar10 = CONCAT44(uVar21,aiStack_20[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      }
    }
    else {
      iStack_14 = 0x1d551c;
      uStack_18 = 0x35e7;
      dVar19 = param1;
      aiStack_20[0] = iVar31;
      unnamed_function_8671(param1,aiStack_20);
      uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
      if (*(uint *)(iStack_14 + 4) != 0) {
        uVar10 = CONCAT44(uVar21,aiStack_20[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      }
    }
  }
  unnamed_function_7033(uVar14);
code_r0x80f99a96:
  bVar2 = bRam001e49c8;
  if (0 < iRam001e4c88) {
    iRam001e4c88 = iRam001e4c88 + -1;
  }
  bRam001e49c8 = 0;
  uStack_40 = (double)CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
  uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)uStack_38);
  if ((cRam001e4978 == '\x01') &&
     (uStack_40 = (double)CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
     uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)uStack_38), (bVar2 & 1) != 0)) {
    dVar19 = import::h::now();
    dVar29 = dRam001e4bd8;
    dVar28 = dRam001e4bd0;
    dVar18 = dRam001e4bc8;
    dVar20 = dRam001e4bc0;
    dVar19 = dVar19 - dRam001e4da8;
    iRam001e4db0 = iRam001e4db0 + 1;
    iVar31 = -0x110;
    dRam001e49d0 = dVar19;
    do {
      auVar35 = *(undefined1 (*) [16])(iVar31 + 0x1e4ae0);
      auVar44 = *(undefined1 (*) [16])(iVar31 + 0x1e4ed0);
      auVar43._0_8_ = auVar35._0_8_ + auVar44._0_8_;
      auVar43._8_8_ = auVar35._8_8_ + auVar44._8_8_;
      *(undefined1 (*) [16])(iVar31 + 0x1e4ed0) = auVar43;
      auVar35 = f64x2_pmax(auVar35,*(undefined1 (*) [16])(iVar31 + 0x1e4ff0));
      *(undefined1 (*) [16])(iVar31 + 0x1e4ff0) = auVar35;
      iVar31 = iVar31 + 0x10;
    } while (iVar31 != 0);
    dRam001e4ed0 = dRam001e4ae0 + dRam001e4ed0;
    auVar36._0_8_ = auRam001e4c10._0_8_ + auRam001e5000._0_8_;
    auVar36._8_8_ = auRam001e4c10._8_8_ + auRam001e5000._8_8_;
    auVar37._0_8_ = auRam001e4c20._0_8_ + auRam001e5010._0_8_;
    auVar37._8_8_ = auRam001e4c20._8_8_ + auRam001e5010._8_8_;
    auVar38._0_8_ = auRam001e4c30._0_8_ + auRam001e5020._0_8_;
    auVar38._8_8_ = auRam001e4c30._8_8_ + auRam001e5020._8_8_;
    auVar39._0_8_ = auRam001e4c40._0_8_ + auRam001e5030._0_8_;
    auVar39._8_8_ = auRam001e4c40._8_8_ + auRam001e5030._8_8_;
    dVar34 = dRam001e4ae0;
    if (dRam001e4ae0 <= dRam001e4ff0) {
      dVar34 = dRam001e4ff0;
    }
    auVar40._0_8_ = dRam001e4c50 + auRam001e5040._0_8_;
    auVar40._8_8_ = dRam001e4c58 + auRam001e5040._8_8_;
    auVar41._0_8_ = auRam001e4c60._0_8_ + auRam001e5050._0_8_;
    auVar41._8_8_ = auRam001e4c60._8_8_ + auRam001e5050._8_8_;
    auVar42._0_8_ = auRam001e4c70._0_8_ + auRam001e5060._0_8_;
    auVar42._8_8_ = auRam001e4c70._8_8_ + auRam001e5060._8_8_;
    dRam001e5070 = dRam001e4c80 + dRam001e5070;
    dVar29 = dVar20 + 0.0 + dVar18 + dVar28 + dVar29;
    dRam001e4ff0 = dVar34;
    auRam001e5000 = auVar36;
    auRam001e5010 = auVar37;
    auRam001e5020 = auVar38;
    auRam001e5030 = auVar39;
    auRam001e5040 = auVar40;
    auRam001e5050 = auVar41;
    auRam001e5060 = auVar42;
    if (uRam001e49c0 < 600) {
      uStack_40._0_4_ = SUB84(dVar19,0);
      uStack_40._4_4_ = (undefined4)((ulonglong)dVar19 >> 0x20);
      uStack_48 = SUB81(param1,0);
      uStack_47 = (undefined7)((ulonglong)param1 >> 8);
      pauStack_1e8 = (undefined1 (*) [16])(iRam001e49bc + uRam001e49c0 * 0x18);
      uStack_68 = 0x1e49bc;
      puStack_6c = &uStack_48;
      ppauStack_70 = &pauStack_1e8;
      uStack_38 = dVar29;
      uStack_40 = dVar19;
      if (uRam001e49c0 == uRam001e49c4) {
        unnamed_function_631(&ppauStack_70);
        pauVar33 = pauStack_1e8;
      }
      else {
        *(double *)pauStack_1e8[1] = dVar29;
        auVar4._8_4_ = (undefined4)uStack_40;
        auVar4._0_8_ = param1;
        auVar4._12_4_ = uStack_40._4_4_;
        *pauStack_1e8 = auVar4;
        pauVar33 = (undefined1 (*) [16])(pauStack_1e8[1] + 8);
      }
      uRam001e49c0 = ((int)pauVar33 - iRam001e49bc) / 0x18;
      dVar19 = dRam001e49d0;
    }
    if ((40.0 <= dVar19 || 40.0 <= dVar29) && (iRam001e5078 = iRam001e5078 + 1, uRam001e49b4 < 0x18)
       ) {
      uStack_58 = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      piStack_5c = (int *)0x0;
      ppauStack_70 = (undefined1 (**) [16])CONCAT31(ppauStack_70._1_3_,5);
      piStack_4c = (int *)_Znwm(0x18);
      piStack_4c[5] = 0;
      *piStack_4c = 0x174360;
      *(undefined1 (*) [16])(piStack_4c + 1) = ZEXT816(0);
      uStack_74 = 2;
      uStack_78 = 0x133de7;
      uStack_a0 = 2;
      auStack_88 = ZEXT816(0);
      uStack_90 = 0;
      piStack_50 = piStack_4c + 3;
      dStack_2c8 = unnamed_function_14708(param1 * 10.0);
      dStack_2c8 = dStack_2c8 / 10.0;
      uStack_2c0 = 0;
      uStack_2a8 = CONCAT44(uStack_74,uStack_78);
      uStack_2d0 = CONCAT71(uStack_9f,uStack_a0);
      auStack_2b8 = auStack_88;
      dStack_98 = dStack_2c8;
      unnamed_function_7016(&ppauStack_70,&uStack_2a8,&uStack_2d0);
      uStack_a4 = 5;
      uStack_a8 = 0x143884;
      uStack_d0 = 2;
      uStack_c0 = 0;
      auStack_b8 = ZEXT816(0);
      uStack_2f0 = 0;
      auStack_2e8 = ZEXT816(0);
      uStack_2d8 = 0x500143884;
      uStack_300 = CONCAT71(uStack_cf,2);
      dStack_2f8 = unnamed_function_14708(dRam001e49d0 * 10.0);
      dStack_2f8 = dStack_2f8 / 10.0;
      dStack_c8 = dStack_2f8;
      unnamed_function_7016(&ppauStack_70,&uStack_2d8,&uStack_300);
      uStack_d4 = 6;
      uStack_d8 = 0x142a66;
      uStack_100 = 2;
      dVar29 = dVar29 * 10.0;
      dStack_328 = unnamed_function_14708(dVar29);
      dStack_328 = dStack_328 / 10.0;
      uStack_f0 = 0;
      auStack_e8 = ZEXT816(0);
      uStack_320 = 0;
      auStack_318 = ZEXT816(0);
      uStack_308 = CONCAT44(uStack_d4,uStack_d8);
      uStack_330 = CONCAT71(uStack_ff,uStack_100);
      uVar14 = (undefined4)((ulonglong)dVar29 >> 0x20);
      uVar9 = CONCAT44(uVar22,&uStack_308);
      uVar12 = CONCAT44(uVar11,&uStack_330);
      dStack_f8 = dStack_328;
      unnamed_function_7016(&ppauStack_70,&uStack_308,&uStack_330);
      uStack_104 = 4;
      uStack_108 = 0x1361d8;
      uStack_128 = 0;
      uStack_120 = 0;
      uStack_118 = 0;
      uStack_130 = 5;
      uVar10 = CONCAT44(uVar14,0x18);
      puStack_10c = (undefined4 *)_Znwm(0x18);
      puStack_10c[5] = 0;
      *puStack_10c = 0x174360;
      *(undefined1 (*) [16])(puStack_10c + 1) = ZEXT816(0);
      puStack_110 = puStack_10c + 3;
      iVar31 = -0x118;
      puVar16 = (undefined4 *)0x1c0bc0;
      do {
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        dVar19 = *(double *)(iVar31 + 0x1e4ae8);
        if (0.5 <= dVar19) {
          pauStack_1e8 = (undefined1 (*) [16])*puVar16;
          uVar15 = unnamed_function_14745(pauStack_1e8);
          uStack_38._0_4_ = 0;
          uStack_38._4_4_ = (int *)0x0;
          _auStack_30 = ZEXT816(0);
          uStack_48 = 2;
          dVar19 = dVar19 * 10.0;
          dVar20 = unnamed_function_14708(dVar19);
          uStack_40 = dVar20 / 10.0;
          uStack_360 = CONCAT71(uStack_47,uStack_48);
          auStack_358._8_4_ = (int)uStack_38;
          auStack_358._0_8_ = uStack_40;
          auStack_358._12_4_ = uStack_38._4_4_;
          auStack_348 = _auStack_30;
          uStack_338 = CONCAT44(uVar15,pauStack_1e8);
          uVar10 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),&uStack_130);
          uVar9 = CONCAT44(uVar11,&uStack_338);
          uVar12 = CONCAT44(uVar14,&uStack_360);
          uStack_1e4 = uVar15;
          unnamed_function_7016(&uStack_130,&uStack_338,&uStack_360);
        }
        puVar16 = puVar16 + 1;
        iVar31 = iVar31 + 8;
      } while (iVar31 != 0);
      uStack_368 = CONCAT44(uStack_104,uStack_108);
      uStack_390 = CONCAT71(uStack_12f,uStack_130);
      auStack_388._8_8_ = uStack_120;
      auStack_388._0_8_ = uStack_128;
      auStack_378._8_4_ = puStack_110;
      auStack_378._0_8_ = uStack_118;
      auStack_378._12_4_ = puStack_10c;
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),&uStack_368);
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),&uStack_390);
      unnamed_function_7016(&ppauStack_70,&uStack_368,&uStack_390);
      uStack_134 = 3;
      uStack_138 = 0x1309a1;
      uStack_158 = 0;
      uStack_150 = 0;
      uStack_148 = 0;
      uStack_160 = 5;
      uVar10 = CONCAT44(uVar11,0x18);
      puStack_13c = (undefined4 *)_Znwm(0x18);
      puStack_13c[5] = 0;
      *puStack_13c = 0x174360;
      *(undefined1 (*) [16])(puStack_13c + 1) = ZEXT816(0);
      puStack_140 = puStack_13c + 3;
      iVar31 = -0x118;
      puVar16 = (undefined4 *)0x1c0bc0;
      do {
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        dVar19 = *(double *)(iVar31 + 0x1e4c08);
        if (0.5 <= dVar19) {
          pauStack_1e8 = (undefined1 (*) [16])*puVar16;
          uVar15 = unnamed_function_14745(pauStack_1e8);
          uStack_38._0_4_ = 0;
          uStack_38._4_4_ = (int *)0x0;
          _auStack_30 = ZEXT816(0);
          uStack_48 = 2;
          dVar19 = dVar19 * 10.0;
          dVar20 = unnamed_function_14708(dVar19);
          uStack_40 = dVar20 / 10.0;
          uStack_3c0 = CONCAT71(uStack_47,uStack_48);
          auStack_3b8._8_4_ = (int)uStack_38;
          auStack_3b8._0_8_ = uStack_40;
          auStack_3b8._12_4_ = uStack_38._4_4_;
          auStack_3a8 = _auStack_30;
          uStack_398 = CONCAT44(uVar15,pauStack_1e8);
          uVar10 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),&uStack_160);
          uVar9 = CONCAT44(uVar11,&uStack_398);
          uVar12 = CONCAT44(uVar14,&uStack_3c0);
          uStack_1e4 = uVar15;
          unnamed_function_7016(&uStack_160,&uStack_398,&uStack_3c0);
        }
        puVar16 = puVar16 + 1;
        iVar31 = iVar31 + 8;
      } while (iVar31 != 0);
      uStack_3c8 = CONCAT44(uStack_134,uStack_138);
      uStack_3f0 = CONCAT71(uStack_15f,uStack_160);
      auStack_3e8._8_8_ = uStack_150;
      auStack_3e8._0_8_ = uStack_158;
      auStack_3d8._8_4_ = puStack_140;
      auStack_3d8._0_8_ = uStack_148;
      auStack_3d8._12_4_ = puStack_13c;
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uVar9 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),&uStack_3c8);
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),&uStack_3f0);
      unnamed_function_7016(&ppauStack_70,&uStack_3c8,&uStack_3f0);
      uStack_164 = 3;
      uStack_168 = 0x132541;
      uStack_188 = 0;
      uStack_180 = 0;
      uStack_178 = 0;
      uStack_190 = 5;
      uVar10 = CONCAT44(uVar11,0x18);
      puStack_16c = (undefined4 *)_Znwm(0x18);
      puStack_16c[5] = 0;
      *puStack_16c = 0x174360;
      *(undefined1 (*) [16])(puStack_16c + 1) = ZEXT816(0);
      puStack_170 = puStack_16c + 3;
      puVar16 = (undefined4 *)0x1c0c50;
      iVar31 = -0x78;
      do {
        uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = (undefined4)((ulonglong)uVar9 >> 0x20);
        dVar19 = *(double *)(iVar31 + 0x1e4c88);
        if (dVar19 != 0.0) {
          pauStack_1e8 = (undefined1 (*) [16])*puVar16;
          uVar15 = unnamed_function_14745(pauStack_1e8);
          uStack_38._0_4_ = 0;
          uStack_38._4_4_ = (int *)0x0;
          _auStack_30 = ZEXT816(0);
          uStack_48 = 2;
          dVar20 = unnamed_function_14708(dVar19);
          uStack_40._0_4_ = SUB84(dVar20,0);
          uStack_40._4_4_ = (undefined4)((ulonglong)dVar20 >> 0x20);
          uStack_420 = CONCAT71(uStack_47,uStack_48);
          auStack_418._8_4_ = (int)uStack_38;
          auStack_418._0_8_ = dVar20;
          auStack_418._12_4_ = uStack_38._4_4_;
          auStack_408 = _auStack_30;
          uStack_3f8 = CONCAT44(uVar15,pauStack_1e8);
          uVar10 = CONCAT44((int)((ulonglong)dVar19 >> 0x20),&uStack_190);
          uVar9 = CONCAT44(uVar11,&uStack_3f8);
          uVar12 = CONCAT44(uVar14,&uStack_420);
          uStack_1e4 = uVar15;
          unnamed_function_7016(&uStack_190,&uStack_3f8,&uStack_420);
        }
        puVar16 = puVar16 + 1;
        iVar31 = iVar31 + 8;
      } while (iVar31 != 0);
      uStack_428 = CONCAT44(uStack_164,uStack_168);
      uStack_450 = CONCAT71(uStack_18f,uStack_190);
      auStack_448._8_8_ = uStack_180;
      auStack_448._0_8_ = uStack_188;
      auStack_438._8_4_ = puStack_170;
      auStack_438._0_8_ = uStack_178;
      auStack_438._12_4_ = puStack_16c;
      uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
      uVar22 = (uint)((ulonglong)uVar9 >> 0x20);
      uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
      unnamed_function_7016(&ppauStack_70,&uStack_428,&uStack_450);
      uStack_194 = 5;
      uStack_198 = 0x1350ff;
      unnamed_function_7037(&uStack_1c0,0x1e497c,5);
      uStack_458 = CONCAT44(uStack_194,uStack_198);
      uStack_480 = uStack_1c0;
      auStack_478 = auStack_1b8;
      auStack_468 = auStack_1a8;
      unnamed_function_7016(&ppauStack_70,&uStack_458,&uStack_480);
      piVar7 = (int *)0x0;
      if (piRam001e4994 != (int *)0x0) {
        iVar31 = clz(piRam001e4994);
        unnamed_function_7038
                  (iRam001e4990,iRam001e4990 + (int)piRam001e4994 * 0x18,iVar31 << 1 ^ 0x3e,1);
        _auStack_30 = ZEXT816(0);
        uStack_40._0_4_ = 0;
        uStack_40._4_4_ = 0;
        uStack_38._0_4_ = 0;
        uStack_38._4_4_ = (int *)0x0;
        uStack_48 = 4;
        puVar16 = (undefined4 *)_Znwm(0x18);
        puVar16[5] = 0;
        *puVar16 = 0x1743b8;
        *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
        auStack_2c._0_4_ = puVar16;
        auStack_30 = (undefined1  [4])(puVar16 + 3);
        iStack_290 = 0;
        piVar6 = piVar7;
        iVar31 = iStack_290;
        if (piRam001e4994 != (int *)0x0) {
          do {
            _auStack_1d0 = ZEXT816(0);
            uStack_1e0 = 0;
            uStack_1d8 = 0;
            piStack_1d4 = (int *)0x0;
            pauStack_1e8 = (undefined1 (*) [16])CONCAT31(pauStack_1e8._1_3_,4);
            puVar16 = (undefined4 *)_Znwm(0x18);
            puVar16[5] = 0;
            *puVar16 = 0x1743b8;
            *(undefined1 (*) [16])(puVar16 + 1) = ZEXT816(0);
            auStack_1cc._0_4_ = puVar16;
            auStack_1d0 = (undefined1  [4])(puVar16 + 3);
            puVar27 = (undefined8 *)(iRam001e4990 + iVar31);
            if (*(char *)((int)puVar27 + 0xb) < '\0') {
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_220,*(undefined4 *)puVar27,*(undefined4 *)((int)puVar27 + 4));
            }
            else {
              iStack_218 = *(int *)(puVar27 + 1);
              uStack_220 = *puVar27;
            }
            uStack_208 = 0;
            uStack_210 = 3;
            puStack_1fc = (undefined4 *)_Znwm(0x18);
            *puStack_1fc = 0x174328;
            *(undefined8 *)(puStack_1fc + 1) = 0;
            uStack_1f8 = 0;
            uStack_1f0 = 0;
            puStack_1fc[5] = iStack_218;
            *(undefined8 *)(puStack_1fc + 3) = uStack_220;
            puStack_200 = puStack_1fc + 3;
            uStack_220 = 0;
            iStack_218 = 0;
            uStack_488 = 0;
            auStack_4a8._1_7_ = uStack_20f;
            auStack_4a8[0] = uStack_210;
            auStack_4a8._8_8_ = uStack_208;
            auStack_498._4_4_ = puStack_1fc;
            auStack_498._0_4_ = puStack_200;
            auStack_498._8_8_ = 0;
            unnamed_function_7013(&pauStack_1e8,auStack_4a8);
            if (iStack_218 < 0) {
              unnamed_function_14769((undefined4)uStack_220);
            }
            uStack_238 = 0;
            uStack_230 = 0;
            uStack_228 = 0;
            uStack_248 = 2;
            dVar19 = *(double *)(iRam001e4990 + iVar31 + 0x10) * 10.0;
            dStack_240 = unnamed_function_14708(dVar19);
            dStack_240 = dStack_240 / 10.0;
            auStack_4c0._8_8_ = uStack_230;
            auStack_4c0._0_8_ = uStack_238;
            uStack_4b0 = uStack_228;
            auStack_4d0._1_7_ = uStack_247;
            auStack_4d0[0] = uStack_248;
            auStack_4d0._8_8_ = dStack_240;
            uVar21 = (uint)((ulonglong)dVar19 >> 0x20);
            unnamed_function_7013(&pauStack_1e8,auStack_4d0);
            auStack_4f8._4_4_ = uStack_1e4;
            auStack_4f8._0_4_ = pauStack_1e8;
            auStack_4f8._8_8_ = uStack_1e0;
            uStack_260 = uStack_1d8;
            piStack_25c = piStack_1d4;
            if (piStack_1d4 != (int *)0x0) {
              piStack_1d4[1] = piStack_1d4[1] + 1;
            }
            uStack_258 = auStack_1d0;
            iStack_254 = auStack_1cc._0_4_;
            if (auStack_1cc._0_4_ != 0) {
              *(int *)(auStack_1cc._0_4_ + 4) = *(int *)(auStack_1cc._0_4_ + 4) + 1;
            }
            uStack_250 = auStack_1cc._4_4_;
            iStack_24c = auStack_1cc._8_4_;
            if (auStack_1cc._8_4_ != 0) {
              *(int *)(auStack_1cc._8_4_ + 4) = *(int *)(auStack_1cc._8_4_ + 4) + 1;
            }
            uStack_4d8 = auStack_1d0._8_8_;
            auStack_4e8._4_4_ = piStack_1d4;
            auStack_4e8._0_4_ = uStack_1d8;
            auStack_4e8._8_4_ = auStack_1d0;
            auStack_4e8._12_4_ = auStack_1cc._0_4_;
            auStack_270 = auStack_4f8;
            unnamed_function_7013(&uStack_48,auStack_4f8);
            uVar14 = auStack_1cc._8_4_;
            if (((int *)auStack_1cc._8_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_1cc._8_4_ + 4),
               *(int *)(auStack_1cc._8_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              uVar10 = CONCAT44(uVar21,auStack_1cc._8_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._8_4_ + 8) * 4))(uVar10);
              uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              iVar32 = *(int *)(uVar14 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
                uVar10 = CONCAT44(uVar21,uVar14);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar10);
                uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              }
            }
            uVar14 = auStack_1cc._0_4_;
            if (((int *)auStack_1cc._0_4_ != (int *)0x0) &&
               (iVar32 = *(int *)(auStack_1cc._0_4_ + 4),
               *(int *)(auStack_1cc._0_4_ + 4) = iVar32 + -1, iVar32 == 0)) {
              uVar10 = CONCAT44(uVar21,auStack_1cc._0_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1cc._0_4_ + 8) * 4))(uVar10);
              uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              iVar32 = *(int *)(uVar14 + 8);
              if ((iVar32 == 0) || (*(int *)(uVar14 + 8) = iVar32 + -1, iVar32 == 0)) {
                uVar10 = CONCAT44(uVar21,uVar14);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar10);
                uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              }
            }
            piVar7 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar32 = piStack_1d4[1], piStack_1d4[1] = iVar32 + -1, iVar32 == 0)) {
              uVar10 = CONCAT44(uVar21,piStack_1d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar10);
              uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              iVar32 = piVar7[2];
              if ((iVar32 == 0) || (piVar7[2] = iVar32 + -1, iVar32 == 0)) {
                uVar10 = CONCAT44(uVar21,piVar7);
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar10);
                uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
              }
            }
            piVar7 = uStack_38._4_4_;
            iStack_290 = (int)uStack_38;
          } while (((int *)((int)piVar6 + 1U) < piRam001e4994) &&
                  (iVar31 = iVar31 + 0x18, bVar1 = piVar6 < (int *)0x5,
                  piVar6 = (int *)((int)piVar6 + 1U), bVar1));
        }
        uStack_274 = 5;
        uStack_278 = 0x134f22;
        uStack_528 = CONCAT71(uStack_47,uStack_48);
        auVar5._8_4_ = (undefined4)uStack_40;
        auVar5._0_8_ = uStack_528;
        auVar5._12_4_ = uStack_40._4_4_;
        uStack_298 = auVar5._8_8_;
        if (piVar7 != (int *)0x0) {
          piVar7[1] = piVar7[1] + 1;
        }
        uStack_288 = auStack_30;
        iStack_284 = auStack_2c._0_4_;
        if (auStack_2c._0_4_ != 0) {
          *(int *)(auStack_2c._0_4_ + 4) = *(int *)(auStack_2c._0_4_ + 4) + 1;
        }
        uStack_280 = auStack_2c._4_4_;
        iStack_27c = auStack_2c._8_4_;
        if (auStack_2c._8_4_ != 0) {
          *(int *)(auStack_2c._8_4_ + 4) = *(int *)(auStack_2c._8_4_ + 4) + 1;
        }
        uStack_500 = 0x500134f22;
        auStack_520._8_4_ = iStack_290;
        auStack_520._0_8_ = uStack_298;
        auStack_520._12_4_ = piVar7;
        auStack_510 = _auStack_30;
        uStack_2a0 = uStack_528;
        piStack_28c = piVar7;
        unnamed_function_7016(&ppauStack_70,&uStack_500,&uStack_528);
        uVar14 = auStack_2c._8_4_;
        if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,auStack_2c._8_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          iVar31 = *(int *)(uVar14 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar14 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar10 = CONCAT44(uVar21,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar10);
            uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          }
        }
        uVar14 = auStack_2c._0_4_;
        if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
           (iVar31 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar31 + -1,
           iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,auStack_2c._0_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          iVar31 = *(int *)(uVar14 + 8);
          if ((iVar31 == 0) || (*(int *)(uVar14 + 8) = iVar31 + -1, iVar31 == 0)) {
            uVar10 = CONCAT44(uVar21,uVar14);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar14 + 0x10) * 4))(uVar10);
            uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          }
        }
        piVar7 = uStack_38._4_4_;
        if ((uStack_38._4_4_ != (int *)0x0) &&
           (iVar31 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar31 + -1,
           uStack_40 = (double)CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
           uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)uStack_38), iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,uStack_38._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
          iVar31 = piVar7[2];
          if ((iVar31 == 0) ||
             (piVar7[2] = iVar31 + -1,
             uStack_40 = (double)CONCAT44(uStack_40._4_4_,(undefined4)uStack_40),
             uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)uStack_38), iVar31 == 0)) {
            uVar10 = CONCAT44(uVar21,piVar7);
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar10);
            uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
            uStack_40 = (double)CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
            uStack_38 = (double)CONCAT44(uStack_38._4_4_,(int)uStack_38);
          }
        }
      }
      if (uRam001e49b4 == uRam001e49b8) {
        puVar17 = (undefined1 *)unnamed_function_551(0x1e49b0,&ppauStack_70);
      }
      else {
        pauVar33 = (undefined1 (*) [16])(iRam001e49b0 + uRam001e49b4 * 0x28);
        auVar3._4_4_ = puStack_6c;
        auVar3._0_4_ = ppauStack_70;
        auVar3._8_4_ = uStack_68;
        auVar3._12_4_ = uStack_64;
        *pauVar33 = auVar3;
        *(undefined4 *)pauVar33[1] = uStack_60;
        *(int **)(pauVar33[1] + 4) = piStack_5c;
        if (piStack_5c != (int *)0x0) {
          piStack_5c[1] = piStack_5c[1] + 1;
        }
        *(undefined4 *)(pauVar33[1] + 8) = (undefined4)uStack_58;
        *(int **)(pauVar33[1] + 0xc) = uStack_58._4_4_;
        if (uStack_58._4_4_ != (int *)0x0) {
          *(int *)((int)uStack_58._4_4_ + 4) = *(int *)((int)uStack_58._4_4_ + 4) + 1;
        }
        *(int **)pauVar33[2] = piStack_50;
        *(int **)(pauVar33[2] + 4) = piStack_4c;
        if (piStack_4c != (int *)0x0) {
          piStack_4c[1] = piStack_4c[1] + 1;
        }
        puVar17 = pauVar33[2] + 8;
      }
      piVar7 = piStack_4c;
      uRam001e49b4 = ((int)puVar17 - iRam001e49b0) / 0x28;
      if ((piStack_4c != (int *)0x0) &&
         (iVar31 = piStack_4c[1], piStack_4c[1] = iVar31 + -1, iVar31 == 0)) {
        uVar10 = CONCAT44(uVar21,piStack_4c);
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar31 = piVar7[2];
        if ((iVar31 == 0) || (piVar7[2] = iVar31 + -1, iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        }
      }
      piVar7 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar31 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar31 + -1, iVar31 == 0)) {
        uVar10 = CONCAT44(uVar21,uStack_58._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar31 = piVar7[2];
        if ((iVar31 == 0) || (piVar7[2] = iVar31 + -1, iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        }
      }
      piVar7 = piStack_5c;
      if ((piStack_5c != (int *)0x0) &&
         (iVar31 = piStack_5c[1], piStack_5c[1] = iVar31 + -1, iVar31 == 0)) {
        uVar10 = CONCAT44(uVar21,piStack_5c);
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(uVar10);
        uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        iVar31 = piVar7[2];
        if ((iVar31 == 0) || (piVar7[2] = iVar31 + -1, iVar31 == 0)) {
          uVar10 = CONCAT44(uVar21,piVar7);
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar10);
          uVar21 = (uint)((ulonglong)uVar10 >> 0x20);
        }
      }
    }
    unnamed_function_7039();
  }
  if (uRam001e5090 != 0) {
    (**(code **)((ulonglong)uRam001e5090 * 4))
              ((ulonglong)uVar21 << 0x20,(ulonglong)uVar22 << 0x20,CONCAT44(uVar11,0xffffffff));
  }
  return iVar13;
}


