
/* F3600   WASM index 3600  Address 0x803bc65f */

void unnamed_function_3600(int *param1,int *param2)

{
  char cVar1;
  undefined8 *param1_00;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 *puStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  param1_00 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)param1_00 + 0xc) = 0;
  *param1_00 = uRam0014444a;
  *(undefined4 *)(param1_00 + 1) = uRam00144452;
  uStack_8 = 0xc;
  uStack_4 = 0x80000010;
  puStack_c = param1_00;
  iVar2 = unnamed_function_3601(param2,&puStack_c);
  if (iVar2 == 0) {
    unnamed_function_14769(param1_00);
  }
  else {
    uVar4 = param2[1];
    cVar1 = *(char *)((int)param2 + 0xb);
    unnamed_function_14769(param1_00);
    if (-1 < cVar1) {
      uVar4 = (int)cVar1;
    }
    if (0xc < uVar4) {
      uVar6 = (uint)*(char *)((int)param2 + 0xb);
      uVar4 = param2[1];
      if (-1 < (int)uVar6) {
        uVar4 = uVar6;
      }
      if (uVar4 - 0xd <= uVar4) {
        uVar4 = uVar4 - 0xd;
      }
      if (uVar4 < 0x7fffffef) {
        piVar5 = (int *)*param2;
        if (uVar4 < 0xb) {
          *(char *)((int)param1 + 0xb) = (char)uVar4;
        }
        else {
          iVar2 = export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          param1[2] = (uVar4 & 0x7ffffff0) + 0x80000010;
          param1[1] = uVar4;
          *param1 = iVar2;
          param1 = (int *)iVar2;
        }
        if (uVar4 != 0) {
          if (-1 < (int)uVar6) {
            piVar5 = param2;
          }
          memory_copy(0,0,uVar4,piVar5,param1);
        }
        *(undefined1 *)((int)param1 + uVar4) = 0;
        return;
      }
      goto code_r0x803bc895;
    }
  }
  uStack_4 = CONCAT13(7,(undefined3)uStack_4);
  puStack_c = puRam001479f4;
  uStack_8 = (uint)uRam001479f8;
  iVar2 = unnamed_function_3601(param2,&puStack_c);
  uVar4 = (uint)*(char *)((int)param2 + 0xb);
  if (iVar2 != 0) {
    uVar6 = param2[1];
    if (-1 < (int)uVar4) {
      uVar6 = uVar4;
    }
    if (7 < uVar6) {
      if (uVar6 - 8 <= uVar6) {
        uVar6 = uVar6 - 8;
      }
      if (uVar6 < 0x7fffffef) {
        piVar5 = (int *)*param2;
        if (uVar6 < 0xb) {
          *(char *)((int)param1 + 0xb) = (char)uVar6;
        }
        else {
          piVar3 = (int *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          param1[2] = (uVar6 & 0x7ffffff0) + 0x80000010;
          param1[1] = uVar6;
          *param1 = (int)piVar3;
          param1 = piVar3;
        }
        if (uVar6 != 0) {
          if (-1 < (int)uVar4) {
            piVar5 = param2;
          }
          memory_copy(0,0,uVar6,piVar5,param1);
        }
        *(undefined1 *)((int)param1 + uVar6) = 0;
        return;
      }
code_r0x803bc895:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  if ((int)uVar4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,*param2,param2[1]);
  }
  else {
    param1[2] = param2[2];
    *(undefined8 *)param1 = *(undefined8 *)param2;
  }
  return;
}



/* F3601   WASM index 3601  Address 0x803bc89c */

uint unnamed_function_3601(undefined4 *param1,undefined8 *param2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  char cVar3;
  byte ******ppppppbVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte ******ppppppbVar8;
  byte *pbVar9;
  undefined1 (*pauVar10) [16];
  byte *pbVar11;
  undefined8 *param1_00;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined8 *param2_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  byte *****pppppbStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar15 = (uint)*(char *)((int)param1 + 0xb);
  uVar6 = param1[1];
  if (-1 < (int)uVar15) {
    uVar6 = uVar15;
  }
  cVar3 = *(char *)((int)param2 + 0xb);
  uVar16 = *(uint *)((int)param2 + 4);
  if (-1 < cVar3) {
    uVar16 = (int)cVar3;
  }
  if (uVar6 < uVar16) {
    return 0;
  }
  if (0x7fffffee < uVar16) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  puVar7 = (undefined4 *)*param1;
  if (uVar16 < 0xb) {
    uStack_14 = CONCAT13((char)uVar16,(undefined3)uStack_14);
    ppppppbVar4 = &pppppbStack_1c;
  }
  else {
    ppppppbVar4 = (byte ******)export::_Znwm((uVar16 & 0x7ffffff0) + 0x10);
    uStack_14 = (uVar16 & 0x7ffffff0) + 0x80000010;
    uStack_18 = uVar16;
    pppppbStack_1c = (byte *****)ppppppbVar4;
  }
  if (uVar16 != 0) {
    if (-1 < (int)uVar15) {
      puVar7 = param1;
    }
    memory_copy(0,0,uVar16,(uVar6 - uVar16) + (int)puVar7,ppppppbVar4);
  }
  *(byte *)((int)ppppppbVar4 + uVar16) = 0;
  uVar15 = (uint)uStack_14._3_1_;
  uVar6 = uStack_18;
  if (-1 < (int)uVar15) {
    uVar6 = uVar15;
  }
  if (uVar6 != 0) {
    ppppppbVar4 = (byte ******)pppppbStack_1c;
    if (-1 < (int)uVar15) {
      ppppppbVar4 = &pppppbStack_1c;
    }
    ppppppbVar8 = ppppppbVar4;
    if (uVar6 < 0x10) {
code_r0x803bcb97:
      do {
        if ((byte)(*(byte *)ppppppbVar8 + 0xbf) < 0x1a) {
          *(byte *)ppppppbVar8 = *(byte *)ppppppbVar8 | 0x20;
        }
        ppppppbVar8 = (byte ******)((int)ppppppbVar8 + 1);
      } while (ppppppbVar8 != (byte ******)((int)ppppppbVar4 + uVar6));
    }
    else {
      uVar16 = uVar6 & 0xfffffff0;
      uVar15 = 0;
      do {
        pauVar10 = (undefined1 (*) [16])((int)ppppppbVar4 + uVar15);
        auVar12 = *pauVar10;
        auVar14[0] = auVar12[0] + 0xbf;
        auVar14[1] = auVar12[1] + 0xbf;
        auVar14[2] = auVar12[2] + 0xbf;
        auVar14[3] = auVar12[3] + 0xbf;
        auVar14[4] = auVar12[4] + 0xbf;
        auVar14[5] = auVar12[5] + 0xbf;
        auVar14[6] = auVar12[6] + 0xbf;
        auVar14[7] = auVar12[7] + 0xbf;
        auVar14[8] = auVar12[8] + 0xbf;
        auVar14[9] = auVar12[9] + 0xbf;
        auVar14[10] = auVar12[10] + 0xbf;
        auVar14[0xb] = auVar12[0xb] + 0xbf;
        auVar14[0xc] = auVar12[0xc] + 0xbf;
        auVar14[0xd] = auVar12[0xd] + 0xbf;
        auVar14[0xe] = auVar12[0xe] + 0xbf;
        auVar14[0xf] = auVar12[0xf] + 0xbf;
        auVar20._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar20._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14 = i8x16_lt_u(auVar20,auVar14);
        if ((auVar14[0] & 1) != 0) {
          (*pauVar10)[0] = auVar12[0] | 0x20;
        }
        if ((auVar14[1] & 1) != 0) {
          (*pauVar10)[1] = auVar12[1] | 0x20;
        }
        if ((auVar14[2] & 1) != 0) {
          (*pauVar10)[2] = auVar12[2] | 0x20;
        }
        if ((auVar14[3] & 1) != 0) {
          (*pauVar10)[3] = auVar12[3] | 0x20;
        }
        if ((auVar14[4] & 1) != 0) {
          (*pauVar10)[4] = auVar12[4] | 0x20;
        }
        if ((auVar14[5] & 1) != 0) {
          (*pauVar10)[5] = auVar12[5] | 0x20;
        }
        if ((auVar14[6] & 1) != 0) {
          (*pauVar10)[6] = auVar12[6] | 0x20;
        }
        if ((auVar14[7] & 1) != 0) {
          (*pauVar10)[7] = auVar12[7] | 0x20;
        }
        if ((auVar14[8] & 1) != 0) {
          (*pauVar10)[8] = auVar12[8] | 0x20;
        }
        if ((auVar14[9] & 1) != 0) {
          (*pauVar10)[9] = auVar12[9] | 0x20;
        }
        if ((auVar14[10] & 1) != 0) {
          (*pauVar10)[10] = auVar12[10] | 0x20;
        }
        if ((auVar14[0xb] & 1) != 0) {
          (*pauVar10)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar14[0xc] & 1) != 0) {
          (*pauVar10)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar14[0xd] & 1) != 0) {
          (*pauVar10)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar14[0xe] & 1) != 0) {
          (*pauVar10)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar14[0xf] & 1) != 0) {
          (*pauVar10)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar15 = uVar15 + 0x10;
      } while (uVar16 != uVar15);
      ppppppbVar8 = (byte ******)((int)ppppppbVar4 + uVar16);
      if (uVar6 != uVar16) goto code_r0x803bcb97;
    }
    cVar3 = *(char *)((int)param2 + 0xb);
  }
  uStack_8 = uStack_14;
  uStack_10 = CONCAT44(uStack_18,pppppbStack_1c);
  if (cVar3 < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_30 = *(undefined4 *)(param2 + 1);
    uStack_38 = *param2;
  }
  uVar15 = 0;
  uVar16 = (uint)uStack_30._3_1_;
  uVar6 = uStack_38._4_4_;
  if (-1 < (int)uVar16) {
    uVar6 = uVar16;
  }
  if (uVar6 != 0) {
    pbVar9 = (byte *)uStack_38;
    if (-1 < (int)uVar16) {
      pbVar9 = (byte *)&uStack_38;
    }
    pbVar11 = pbVar9;
    if (0xf < uVar6) {
      uVar17 = uVar6 & 0xfffffff0;
      uVar16 = 0;
      do {
        pauVar10 = (undefined1 (*) [16])(pbVar9 + uVar16);
        auVar12 = *pauVar10;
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
        auVar21._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar21._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar14 = i8x16_lt_u(auVar21,auVar13);
        if ((auVar14[0] & 1) != 0) {
          (*pauVar10)[0] = auVar12[0] | 0x20;
        }
        if ((auVar14[1] & 1) != 0) {
          (*pauVar10)[1] = auVar12[1] | 0x20;
        }
        if ((auVar14[2] & 1) != 0) {
          (*pauVar10)[2] = auVar12[2] | 0x20;
        }
        if ((auVar14[3] & 1) != 0) {
          (*pauVar10)[3] = auVar12[3] | 0x20;
        }
        if ((auVar14[4] & 1) != 0) {
          (*pauVar10)[4] = auVar12[4] | 0x20;
        }
        if ((auVar14[5] & 1) != 0) {
          (*pauVar10)[5] = auVar12[5] | 0x20;
        }
        if ((auVar14[6] & 1) != 0) {
          (*pauVar10)[6] = auVar12[6] | 0x20;
        }
        if ((auVar14[7] & 1) != 0) {
          (*pauVar10)[7] = auVar12[7] | 0x20;
        }
        if ((auVar14[8] & 1) != 0) {
          (*pauVar10)[8] = auVar12[8] | 0x20;
        }
        if ((auVar14[9] & 1) != 0) {
          (*pauVar10)[9] = auVar12[9] | 0x20;
        }
        if ((auVar14[10] & 1) != 0) {
          (*pauVar10)[10] = auVar12[10] | 0x20;
        }
        if ((auVar14[0xb] & 1) != 0) {
          (*pauVar10)[0xb] = auVar12[0xb] | 0x20;
        }
        if ((auVar14[0xc] & 1) != 0) {
          (*pauVar10)[0xc] = auVar12[0xc] | 0x20;
        }
        if ((auVar14[0xd] & 1) != 0) {
          (*pauVar10)[0xd] = auVar12[0xd] | 0x20;
        }
        if ((auVar14[0xe] & 1) != 0) {
          (*pauVar10)[0xe] = auVar12[0xe] | 0x20;
        }
        if ((auVar14[0xf] & 1) != 0) {
          (*pauVar10)[0xf] = auVar12[0xf] | 0x20;
        }
        uVar16 = uVar16 + 0x10;
      } while (uVar17 != uVar16);
      pbVar11 = pbVar9 + uVar17;
      if (uVar6 == uVar17) goto code_r0x803bce93;
    }
    do {
      if ((byte)(*pbVar11 + 0xbf) < 0x1a) {
        *pbVar11 = *pbVar11 | 0x20;
      }
      pbVar11 = pbVar11 + 1;
    } while (pbVar11 != pbVar9 + uVar6);
  }
code_r0x803bce93:
  uVar2 = uStack_30;
  uVar1 = uStack_38;
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  iVar18 = (int)uStack_8._3_1_;
  iVar5 = uStack_10._4_4_;
  if (-1 < iVar18) {
    iVar5 = iVar18;
  }
  uStack_28._4_4_ = (int)((ulonglong)uVar1 >> 0x20);
  uStack_20._3_1_ = (char)((uint)uVar2 >> 0x18);
  iVar22 = (int)uStack_20._3_1_;
  iVar19 = uStack_28._4_4_;
  if (-1 < iVar22) {
    iVar19 = iVar22;
  }
  uStack_28 = uVar1;
  uStack_20 = uVar2;
  if (iVar5 == iVar19) {
    param1_00 = (undefined8 *)uStack_10;
    if (-1 < iVar18) {
      param1_00 = &uStack_10;
    }
    uStack_28._0_4_ = (undefined8 *)uVar1;
    param2_00 = (undefined8 *)uStack_28;
    if (-1 < iVar22) {
      param2_00 = &uStack_28;
    }
    iVar5 = unnamed_function_14743(param1_00,param2_00,iVar5);
    uVar15 = (uint)(iVar5 == 0);
  }
  if (iVar22 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
    if (uStack_30 < 0) {
      unnamed_function_14769((byte *)uStack_38);
    }
  }
  if (iVar18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  return uVar15;
}



/* F3602   WASM index 3602  Address 0x803bcf5d */

void unnamed_function_3602(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x60);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 100);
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
      puVar1 = *(undefined4 **)(param1 + 0x60);
    }
    *(int *)(param1 + 100) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x54);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x58);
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
      puVar1 = *(undefined4 **)(param1 + 0x54);
    }
    *(int *)(param1 + 0x58) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x53) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x48));
  }
  if (*(char *)(param1 + 0x40) == '\x01') {
    piVar3 = *(int **)(param1 + 0x3c);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(param1 + 0x34);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = *(int **)(param1 + 0x2c);
    if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return;
}



/* F3603   WASM index 3603  Address 0x803bd226 */

void unnamed_function_3603(int param1)

{
  unnamed_function_205(param1 + 0x10);
  return;
}



/* F3604   WASM index 3604  Address 0x803bd232 */

void unnamed_function_3604(undefined4 *param1,undefined4 *param2)

{
  undefined8 *puVar1;
  undefined4 param1_00;
  undefined4 *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *param1_01;
  uint param3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_14;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  param1_00 = *param1;
  puVar2 = (undefined4 *)*param2;
  if (puVar2 == (undefined4 *)0x0) {
    uStack_38 = 0;
    uStack_14 = 0;
    unnamed_function_258(param1_00,&uStack_38);
  }
  else {
    uVar3 = puVar2[1];
    if ((((uVar3 < 0x1c) || (pcVar4 = (char *)*puVar2, *pcVar4 != 'F')) || (pcVar4[1] != 'S')) ||
       ((pcVar4[2] != 'N' || (pcVar4[3] != '1')))) {
      uStack_30 = 0;
      uStack_14 = 0;
      unnamed_function_258(param1_00,&uStack_30);
    }
    else {
      param3 = *(uint *)(pcVar4 + 0x18);
      if ((ulonglong)uVar3 < (ulonglong)param3 + 0x1c) {
        uStack_28 = 0;
        uStack_14 = 0;
        unnamed_function_258(param1_00,&uStack_28);
      }
      else {
        puVar2 = (undefined4 *)export::_Znwm(0x58);
        *puVar2 = 0x18e9b0;
        *(undefined8 *)(puVar2 + 1) = 0;
        param1_01 = puVar2 + 4;
        memory_fill(0,0x48,0,param1_01);
        puStack_8 = param1_01;
        puStack_4 = puVar2;
        unnamed_function_619(param1_01,param2);
        puVar2[7] = uVar3 - (param3 + 0x1c);
        puVar2[6] = param3 + 0x1c;
        puVar1 = (undefined8 *)unnamed_function_2982(&uStack_14,pcVar4 + 0x1c,param3);
        if (*(char *)((int)puVar2 + 0x2b) < '\0') {
          unnamed_function_14769(puVar2[8]);
        }
        puVar2[10] = *(undefined4 *)(puVar1 + 1);
        *(undefined8 *)(puVar2 + 8) = *puVar1;
        *(double *)(puVar2 + 0xc) = (double)*(uint *)(pcVar4 + 4);
        *(double *)(puVar2 + 0xe) = (double)*(uint *)(pcVar4 + 8);
        *(double *)(puVar2 + 0x10) = (double)*(float *)(pcVar4 + 0xc);
        *(double *)(puVar2 + 0x12) = (double)*(uint *)(pcVar4 + 0x10);
        uVar3 = *(uint *)(pcVar4 + 0x14);
        puVar2[1] = puVar2[1] + 1;
        *(double *)(puVar2 + 0x14) = (double)uVar3;
        uStack_14 = CONCAT44(puVar2,param1_01);
        uStack_20 = uStack_14;
        unnamed_function_258(param1_00,&uStack_20);
        unnamed_function_523(&puStack_8);
      }
    }
  }
  return;
}



/* F3605   WASM index 3605  Address 0x803bd404 */

void unnamed_function_3605(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3606   WASM index 3606  Address 0x803bd478 */

undefined8 * unnamed_function_3606(undefined8 *param1)

{
  undefined8 *param1_00;
  int iVar1;
  
  param1_00 = (undefined8 *)export::_Znwm(0x38);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1_00,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    *(undefined4 *)(param1_00 + 1) = *(undefined4 *)(param1 + 1);
    *param1_00 = *param1;
  }
  *(undefined1 (*) [16])(param1_00 + 2) = *(undefined1 (*) [16])(param1 + 2);
  *(undefined4 *)(param1_00 + 4) = *(undefined4 *)(param1 + 4);
  iVar1 = *(int *)((int)param1 + 0x24);
  *(int *)((int)param1_00 + 0x24) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 5) = *(undefined4 *)(param1 + 5);
  iVar1 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)param1_00 + 0x2c) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(undefined4 *)(param1_00 + 6) = *(undefined4 *)(param1 + 6);
  iVar1 = *(int *)((int)param1 + 0x34);
  *(int *)((int)param1_00 + 0x34) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return param1_00;
}



/* F3607   WASM index 3607  Address 0x803bd53d */

void unnamed_function_3607(undefined4 *param1,byte *param2)

{
  unnamed_function_322(*param1,(uint)*param2);
  return;
}



/* F3608   WASM index 3608  Address 0x803bd54e */

void unnamed_function_3608(int *param1,undefined4 param2)

{
  char cVar1;
  uint param2_00;
  int iVar2;
  char *pcVar3;
  int param1_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  double dVar7;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  param2_00 = 0;
  param1_00 = *param1;
  iVar2 = unnamed_function_7010(param2);
  if (iVar2 == 0) {
    unnamed_function_322(param1_00,0);
  }
  else {
    iVar2 = (int)*(char *)(param1_00 + 0x13);
    iStack_4 = *(int *)(param1_00 + 0xc);
    if (-1 < iVar2) {
      iStack_4 = iVar2;
    }
    iStack_8 = *(int *)(param1_00 + 8);
    if (-1 < iVar2) {
      iStack_8 = param1_00 + 8;
    }
    uStack_10 = CONCAT44(iStack_4,iStack_8);
    pcVar3 = (char *)unnamed_function_7014(param2,&uStack_10);
    dVar7 = *(double *)(pcVar3 + 8);
    cVar1 = *pcVar3;
    piVar4 = *(int **)(pcVar3 + 0x14);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    piVar5 = *(int **)(pcVar3 + 0x1c);
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    piVar6 = *(int **)(pcVar3 + 0x24);
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    if ((cVar1 == '\x02') && (0.0 < dVar7)) {
      param2_00 = (uint)(dVar7 != *(double *)(param1_00 + 0x18));
    }
    unnamed_function_322(param1_00,param2_00);
    if ((piVar6 != (int *)0x0) && (iVar2 = piVar6[1], piVar6[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar2 = piVar6[2];
      if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar2 = piVar4[2];
      if ((iVar2 == 0) || (piVar4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
  }
  return;
}



/* F3609   WASM index 3609  Address 0x803bd726 */

undefined4 * unnamed_function_3609(undefined4 *param1)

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
  *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  return puVar1;
}



/* F3610   WASM index 3610  Address 0x803bd7a3 */

uint unnamed_function_3610(undefined4 param1,byte *param2)

{
  return (*param2 ^ 0xffffffff) & 1;
}



/* F3611   WASM index 3611  Address 0x803bd7b2 */

void unnamed_function_3611(undefined4 *param1,undefined4 *param2,int param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (*(char *)(param3 + 0x28) == '\0') {
    puVar1 = (undefined4 *)export::_Znwm(0x3c);
    *puVar1 = 0x18e954;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined1 (*) [16])(puVar1 + 3) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 7) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 0xb) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    uStack_8 = 0;
    uStack_10 = 0;
    unnamed_function_258(param1,&uStack_10);
  }
  else {
    unnamed_function_3586(param1,*param2,param3);
  }
  return;
}



/* F3612   WASM index 3612  Address 0x803bd868 */

void unnamed_function_3612(undefined4 *param1,undefined4 param2)

{
  unnamed_function_3613(*param1,param2);
  return;
}



/* F3613   WASM index 3613  Address 0x803bd876 */

void unnamed_function_3613(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x18eae4;
  uStack_20 = 0x1191;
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
  iVar2 = 0x18eaf4;
  iStack_2c = 0x18eaf4;
  uStack_30 = 0x1192;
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
      *(undefined4 *)((int)puVar3 + 0xc) = 0x18eaf4;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x1192;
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



/* F3614   WASM index 3614  Address 0x803bdb82 */

void unnamed_function_3614(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e2ed0;
  unnamed_function_947(&uStack_4,uRam001e2ed4);
  return;
}



/* F3615   WASM index 3615  Address 0x803bdbb6 */

void unnamed_function_3615(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = iRam001e2edc;
  if (iRam001e2edc != 0) {
    if (iRam001e2ee0 != 0) {
      iVar2 = iRam001e2edc + -4;
      iVar3 = iRam001e2ee0 << 3;
      do {
        piVar4 = *(int **)(iVar3 + iVar2);
        if ((piVar4 != (int *)0x0) &&
           ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
    }
    iRam001e2ee0 = iVar1 - iRam001e2edc >> 3;
    unnamed_function_14769(iRam001e2edc);
  }
  return;
}



/* F3616   WASM index 3616  Address 0x803bdc4c */

void unnamed_function_3616(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2eec;
  if ((piRam001e2eec != (int *)0x0) &&
     (iVar2 = piRam001e2eec[1], piRam001e2eec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3617   WASM index 3617  Address 0x803bdcaa */

int unnamed_function_3617(undefined4 *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  float fVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  undefined1 auStack_80 [16];
  double dStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_14;
  int *piStack_10;
  undefined1 *puStack_c;
  int *piStack_8;
  
  uVar6 = *(uint *)*param1;
  iVar7 = *(int *)(uVar6 + param2 * 4);
  if (-1 < iVar7) {
    return iVar7;
  }
  pfVar8 = (float *)(*(int *)param1[1] + param2 * 0xc);
  fVar9 = *pfVar8;
  fVar16 = pfVar8[1];
  piVar20 = (int *)param1[2];
  iVar21 = piVar20[3];
  uVar22 = piVar20[1];
  iVar7 = unnamed_function_14705((double)pfVar8[2] * 50.0);
  iVar3 = unnamed_function_14705((double)fVar16 * 50.0);
  iVar4 = unnamed_function_14705((double)fVar9 * 50.0);
  if ((uVar22 != 0) && (iVar21 != 0)) {
    uVar10 = iVar7 * 0x4f9ffb7 ^ iVar3 * 0x127409f ^ iVar4 * 0x466f45d;
    uVar11 = popcnt(uVar22);
    if (uVar11 < 2) {
      uVar19 = uVar10 & uVar22 - 1;
    }
    else {
      uVar19 = uVar10;
      if (uVar22 <= uVar10) {
        uVar19 = uVar10 % uVar22;
      }
    }
    piVar20 = *(int **)(*piVar20 + uVar19 * 4);
    if ((piVar20 != (int *)0x0) && (piVar20 = (int *)*piVar20, piVar20 != (int *)0x0)) {
      do {
        uVar17 = piVar20[1];
        if (uVar10 == uVar17) {
          if (((piVar20[2] == iVar4) && (piVar20[3] == iVar3)) && (piVar20[4] == iVar7)) {
            iVar21 = piVar20[5];
            goto code_r0x803be340;
          }
        }
        else {
          if (uVar11 < 2) {
            uVar17 = uVar22 - 1 & uVar17;
          }
          else if (uVar22 <= uVar17) {
            uVar17 = uVar17 % uVar22;
          }
          if (uVar17 != uVar19) break;
        }
        piVar20 = (int *)*piVar20;
      } while (piVar20 != (int *)0x0);
    }
  }
  piVar20 = (int *)param1[3];
  iVar21 = piVar20[1];
  uStack_68 = 0;
  auStack_60 = ZEXT816(0);
  auStack_50 = ZEXT816(0);
  auStack_40 = ZEXT816(0);
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_20 = 0xffffffff;
  dStack_70 = (double)pfVar8[2];
  auStack_80._8_8_ = (double)(float)((ulonglong)*(undefined8 *)pfVar8 >> 0x20);
  auStack_80._0_8_ = (double)(float)*(undefined8 *)pfVar8;
  iStack_14 = *piVar20 + piVar20[1] * 0x68;
  piStack_10 = &iStack_14;
  puStack_c = auStack_80;
  piStack_8 = piVar20;
  if (piVar20[1] == piVar20[2]) {
    unnamed_function_3620(&piStack_10);
    iVar18 = iStack_14;
  }
  else {
    memory_copy(0,0,0x68,auStack_80,iStack_14);
    iVar18 = iStack_14 + 0x68;
  }
  piVar20[1] = (iVar18 - *piVar20) / 0x68;
  uVar10 = iVar7 * 0x4f9ffb7 ^ iVar3 * 0x127409f ^ iVar4 * 0x466f45d;
  piVar20 = (int *)param1[2];
  uVar22 = piVar20[1];
  if (uVar22 != 0) {
    uVar6 = uVar22 - 1 & uVar10;
    uVar11 = popcnt(uVar22);
    if ((1 < uVar11) && (uVar6 = uVar10, uVar22 <= uVar10)) {
      uVar6 = uVar10 % uVar22;
    }
    piVar5 = *(int **)(*piVar20 + uVar6 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      do {
        uVar19 = piVar5[1];
        if (uVar10 == uVar19) {
          if (((piVar5[2] == iVar4) && (piVar5[3] == iVar3)) && (piVar5[4] == iVar7))
          goto code_r0x803be324;
        }
        else {
          if (uVar11 < 2) {
            uVar19 = uVar19 & uVar22 - 1;
          }
          else if (uVar22 <= uVar19) {
            uVar19 = uVar19 % uVar22;
          }
          if (uVar6 != uVar19) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
  }
  piVar5 = (int *)export::_Znwm(0x18);
  piVar5[1] = uVar10;
  *piVar5 = 0;
  piVar5[5] = iVar21;
  piVar5[4] = iVar7;
  piVar5[3] = iVar3;
  piVar5[2] = iVar4;
  if ((float)(piVar20[3] + 1) <= (float)piVar20[4] * (float)uVar22) goto code_r0x803be28c;
  uVar6 = 2;
  uVar11 = (uint)((uVar22 & uVar22 - 1) != 0 || uVar22 < 3) | uVar22 << 1;
  uVar19 = (uint)CEIL((float)(piVar20[3] + 1) / (float)piVar20[4]);
  if (uVar11 <= uVar19) {
    uVar11 = uVar19;
  }
  if ((uVar11 != 1) && (uVar6 = uVar11, (uVar11 & uVar11 - 1) != 0)) {
    uVar6 = export::_ZNSt3__212__next_primeEm(uVar11);
    uVar22 = piVar20[1];
  }
  if (uVar22 < uVar6) {
code_r0x803be112:
    if (0x3fffffff < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar7 = export::_Znwm(uVar6 << 2);
    bVar1 = false;
code_r0x803be12a:
    iVar3 = *piVar20;
    *piVar20 = iVar7;
    if (iVar3 != 0) {
      unnamed_function_14769(iVar3);
    }
    piVar20[1] = uVar6;
    if (!bVar1) {
      iVar7 = *piVar20;
      if (uVar6 << 2 != 0) {
        memory_fill(0,uVar6 << 2,0,iVar7);
      }
      piVar15 = (int *)piVar20[2];
      if (piVar15 != (int *)0x0) {
        uVar22 = piVar15[1];
        uVar11 = popcnt(uVar6);
        if (uVar11 < 2) {
          uVar22 = uVar22 & uVar6 - 1;
        }
        else if (uVar6 <= uVar22) {
          uVar22 = uVar22 % uVar6;
        }
        *(int **)(iVar7 + uVar22 * 4) = piVar20 + 2;
        piVar12 = (int *)*piVar15;
        if (piVar12 != (int *)0x0) {
          do {
            uVar19 = piVar12[1];
            if (uVar11 < 2) {
              uVar19 = uVar19 & uVar6 - 1;
            }
            else if (uVar6 <= uVar19) {
              uVar19 = uVar19 % uVar6;
            }
            piVar2 = piVar12;
            if (uVar22 != uVar19) {
              piVar13 = (int *)(iVar7 + uVar19 * 4);
              if (*piVar13 == 0) {
                *piVar13 = (int)piVar15;
                uVar22 = uVar19;
              }
              else {
                *piVar15 = *piVar12;
                *piVar12 = *(int *)*piVar13;
                *(int **)*piVar13 = piVar12;
                piVar2 = piVar15;
              }
            }
            piVar12 = (int *)*piVar2;
            piVar15 = piVar2;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
  }
  else if (uVar6 < uVar22) {
    uVar11 = (uint)CEIL((float)(uint)piVar20[3] / (float)piVar20[4]);
    if ((uVar22 < 3) || (uVar19 = popcnt(uVar22), 1 < uVar19)) {
      uVar11 = export::_ZNSt3__212__next_primeEm(uVar11);
    }
    else {
      iVar7 = clz(uVar11 - 1);
      if (1 < uVar11) {
        uVar11 = 1 << (0x20U - iVar7 & 0x1f);
      }
    }
    if (uVar6 <= uVar11) {
      uVar6 = uVar11;
    }
    if (uVar6 < uVar22) {
      if (uVar6 != 0) goto code_r0x803be112;
      uVar6 = 0;
      iVar7 = 0;
      bVar1 = true;
      goto code_r0x803be12a;
    }
  }
  uVar22 = piVar20[1];
  if ((uVar22 & uVar22 - 1) == 0) {
    uVar6 = uVar22 - 1 & uVar10;
  }
  else {
    uVar6 = uVar10;
    if (uVar22 <= uVar10) {
      uVar6 = uVar10 % uVar22;
    }
  }
code_r0x803be28c:
  iVar7 = *piVar20;
  puVar14 = (undefined4 *)(iVar7 + uVar6 * 4);
  piVar15 = (int *)*puVar14;
  if (piVar15 == (int *)0x0) {
    iVar3 = piVar20[2];
    *piVar5 = iVar3;
    piVar20[2] = (int)piVar5;
    *puVar14 = piVar20 + 2;
    if (iVar3 != 0) {
      uVar6 = *(uint *)(iVar3 + 4);
      if ((uVar22 & uVar22 - 1) == 0) {
        uVar6 = uVar22 - 1 & uVar6;
      }
      else if (uVar22 <= uVar6) {
        uVar6 = uVar6 % uVar22;
      }
      *(int **)(iVar7 + uVar6 * 4) = piVar5;
    }
  }
  else {
    *piVar5 = *piVar15;
    *piVar15 = (int)piVar5;
  }
  piVar20[3] = piVar20[3] + 1;
code_r0x803be324:
  uVar6 = *(uint *)*param1;
code_r0x803be340:
  *(int *)(uVar6 + param2 * 4) = iVar21;
  return iVar21;
}



/* F3618   WASM index 3618  Address 0x803be35b */

int unnamed_function_3618(int *param1,double *param2,double *param3,double param4,double param5)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fStack_18;
  float *pfStack_14;
  float **ppfStack_10;
  float *pfStack_c;
  int *piStack_8;
  
  dVar3 = param3[2];
  dVar6 = *param3;
  dVar7 = param3[1];
  dVar5 = dVar3 * dVar3 + dVar6 * dVar6 + dVar7 * dVar7;
  dVar4 = 1.0 / SQRT(dVar5);
  if (dVar5 == 0.0) {
    dVar4 = 1.0;
  }
  param3[2] = dVar3 * dVar4;
  param3[1] = dVar7 * dVar4;
  *param3 = dVar6 * dVar4;
  fStack_18 = (float)*param2;
  pfStack_14 = (float *)(*param1 + param1[1] * 4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[1] == param1[2]) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar1 = (int)pfStack_14 - *param1 >> 2;
  param1[1] = iVar1;
  fStack_18 = (float)param2[1];
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar1 == param1[2]) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar1 = (int)pfStack_14 - *param1 >> 2;
  param1[1] = iVar1;
  fStack_18 = (float)param2[2];
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[2] == iVar1) {
    piStack_8 = param1;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[1] = (int)pfStack_14 - *param1 >> 2;
  fStack_18 = (float)(dVar6 * dVar4);
  pfStack_14 = (float *)(param1[3] + param1[4] * 4);
  piVar2 = param1 + 3;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[4] == param1[5]) {
    piStack_8 = piVar2;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar1 = (int)pfStack_14 - param1[3] >> 2;
  param1[4] = iVar1;
  fStack_18 = (float)(dVar7 * dVar4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar1 == param1[5]) {
    piStack_8 = piVar2;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar1 = (int)pfStack_14 - param1[3] >> 2;
  param1[4] = iVar1;
  fStack_18 = (float)(dVar3 * dVar4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar1 == param1[5]) {
    piStack_8 = piVar2;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[4] = (int)pfStack_14 - param1[3] >> 2;
  fStack_18 = (float)param4;
  pfStack_14 = (float *)(param1[6] + param1[7] * 4);
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (param1[7] == param1[8]) {
    piStack_8 = param1 + 6;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  iVar1 = (int)pfStack_14 - param1[6] >> 2;
  param1[7] = iVar1;
  fStack_18 = (float)param5;
  pfStack_c = &fStack_18;
  ppfStack_10 = &pfStack_14;
  if (iVar1 == param1[8]) {
    piStack_8 = param1 + 6;
    unnamed_function_670(&ppfStack_10);
  }
  else {
    *pfStack_14 = fStack_18;
    pfStack_14 = pfStack_14 + 1;
  }
  param1[7] = (int)pfStack_14 - param1[6] >> 2;
  return (uint)param1[1] / 3 - 1;
}



/* F3619   WASM index 3619  Address 0x803be776 */

void unnamed_function_3619(int *param1,int param2,int param3,int param4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iVar6 = *param1;
  pfVar7 = (float *)(iVar6 + param3 * 0xc);
  uVar1 = *(undefined8 *)(pfVar7 + 1);
  fVar8 = (float)((ulonglong)uVar1 >> 0x20);
  pfVar9 = (float *)(iVar6 + param2 * 0xc);
  uVar2 = *(undefined8 *)(pfVar9 + 1);
  fVar12 = (float)((ulonglong)uVar2 >> 0x20);
  fVar14 = *pfVar9;
  fVar4 = *pfVar7 - fVar14;
  pfVar7 = (float *)(iVar6 + param4 * 0xc);
  uVar3 = *(undefined8 *)(pfVar7 + 1);
  fVar13 = (float)((ulonglong)uVar3 >> 0x20);
  fVar15 = (float)uVar2;
  fVar5 = (float)uVar3 - fVar15;
  fVar15 = (float)uVar1 - fVar15;
  fVar14 = *pfVar7 - fVar14;
  iVar6 = param1[3];
  pfVar7 = (float *)(iVar6 + param2 * 0xc);
  pfVar9 = (float *)(iVar6 + param3 * 0xc);
  pfVar16 = (float *)(iVar6 + param4 * 0xc);
  iVar6 = param3;
  if ((fVar4 * fVar5 - fVar15 * fVar14) * (pfVar7[2] + pfVar9[2] + pfVar16[2]) +
      (fVar15 * (fVar13 - fVar12) - (fVar8 - fVar12) * fVar5) * (*pfVar7 + *pfVar9 + *pfVar16) +
      ((fVar8 - fVar12) * fVar14 - fVar4 * (fVar13 - fVar12)) * (pfVar7[1] + pfVar9[1] + pfVar16[1])
      < 0.0) {
    iVar6 = param4;
    param4 = param3;
  }
  piStack_14 = (int *)(param1[9] + param1[10] * 4);
  piVar10 = param1 + 9;
  piStack_c = &iStack_18;
  ppiStack_10 = &piStack_14;
  iStack_20 = param4;
  iStack_1c = iVar6;
  iStack_18 = param2;
  if (param1[10] == param1[0xb]) {
    piStack_8 = piVar10;
    unnamed_function_350(&ppiStack_10);
  }
  else {
    *piStack_14 = param2;
    piStack_14 = piStack_14 + 1;
  }
  iVar11 = (int)piStack_14 - param1[9] >> 2;
  param1[10] = iVar11;
  piStack_c = &iStack_1c;
  ppiStack_10 = &piStack_14;
  if (iVar11 == param1[0xb]) {
    piStack_8 = piVar10;
    unnamed_function_350(&ppiStack_10);
  }
  else {
    *piStack_14 = iVar6;
    piStack_14 = piStack_14 + 1;
  }
  iVar6 = (int)piStack_14 - param1[9] >> 2;
  param1[10] = iVar6;
  ppiStack_10 = &piStack_14;
  if (iVar6 == param1[0xb]) {
    piStack_c = &iStack_20;
    piStack_8 = piVar10;
    unnamed_function_350(&ppiStack_10);
  }
  else {
    *piStack_14 = param4;
    piStack_14 = piStack_14 + 1;
  }
  param1[10] = (int)piStack_14 - param1[9] >> 2;
  return;
}



/* F3620   WASM index 3620  Address 0x803bea2b */

void unnamed_function_3620(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int param1_00;
  uint uVar7;
  
  piVar1 = (int *)param1[2];
  iVar2 = piVar1[1];
  uVar3 = iVar2 + 1;
  if (0x2762762 < uVar3) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar4 = param1[1];
  uVar7 = piVar1[2] << 1;
  if (uVar7 <= uVar3) {
    uVar7 = uVar3;
  }
  uVar5 = 0x2762762;
  if ((uint)piVar1[2] < 0x13b13b1) {
    uVar5 = uVar7;
  }
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    if (0x2762762 < uVar5) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar6 = export::_Znwm(uVar5 * 0x68);
  }
  iVar2 = iVar2 * 0x68;
  memory_copy(0,0,0x68,uVar4,iVar6 + iVar2);
  param1_00 = *piVar1;
  if (iVar2 != 0) {
    memory_copy(0,0,iVar2,param1_00,iVar6);
  }
  piVar1[2] = uVar5;
  piVar1[1] = uVar3;
  *piVar1 = iVar6;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  *(int *)*param1 = iVar6 + iVar2 + 0x68;
  return;
}



/* F3621   WASM index 3621  Address 0x803beaf6 */

undefined4 unnamed_function_3621(undefined4 *param1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *param1_00;
  int iVar5;
  int iVar6;
  undefined4 *param1_01;
  int iVar7;
  
  iVar5 = 0;
  iVar7 = (int)*(char *)((int)param1 + 0xb);
  puVar4 = (undefined4 *)*param1;
  if (-1 < iVar7) {
    puVar4 = param1;
  }
  iVar6 = param1[1];
  if (-1 < iVar7) {
    iVar6 = iVar7;
  }
  do {
    param1_00 = *(char **)(iVar5 + 0x18eb50);
    iVar7 = unnamed_function_14745(param1_00);
    if (iVar7 == 0) {
      return 1;
    }
    if (iVar7 <= iVar6) {
      cVar1 = *param1_00;
      iVar2 = iVar6;
      param1_01 = puVar4;
      while (iVar2 = unnamed_function_14742(param1_01,(int)cVar1,iVar2 + (1 - iVar7)), iVar2 != 0) {
        iVar3 = unnamed_function_14743(iVar2,param1_00,iVar7);
        if (iVar3 == 0) {
          if ((iVar2 != (int)puVar4 + iVar6) && (iVar2 - (int)puVar4 != -1)) {
            return 1;
          }
          break;
        }
        param1_01 = (undefined4 *)(iVar2 + 1);
        iVar2 = ((int)puVar4 + iVar6) - (int)param1_01;
        if (iVar2 < iVar7) break;
      }
    }
    iVar5 = iVar5 + 4;
    if (iVar5 == 0x1c) {
      return 0;
    }
  } while( true );
}



/* F3622   WASM index 3622  Address 0x803bebb1 */

void unnamed_function_3622(undefined4 param1)

{
  if (iRam001e2ef4 != 0) {
    uRam001e2ef8 = 0;
    unnamed_function_14769(iRam001e2ef4);
  }
  return;
}



/* F3623   WASM index 3623  Address 0x803bebd9 */

void unnamed_function_3623(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001e2f04;
  if ((piRam001e2f04 != (int *)0x0) &&
     (iVar2 = piRam001e2f04[1], piRam001e2f04[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F3624   WASM index 3624  Address 0x803bec37 */

double unnamed_function_3624(double param1,double param2,uint param3,int param4)

{
  char cVar1;
  int iVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  int iVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  dVar3 = param2 * (double)param3;
  iVar2 = (int)FLOOR(dVar3);
  cVar1 = (char)param3;
  auVar4[0] = (char)((char)((iVar2 + 1) % (int)param3) + cVar1) % cVar1;
  auVar4[3] = auVar4[0];
  auVar4[2] = auVar4[0];
  auVar4[4] = auVar4[0];
  auVar4[5] = auVar4[0];
  auVar4[6] = auVar4[0];
  auVar4[7] = auVar4[0];
  auVar4[8] = auVar4[0];
  auVar4[9] = auVar4[0];
  auVar4[10] = auVar4[0];
  auVar4[0xb] = auVar4[0];
  auVar4[0xc] = auVar4[0];
  auVar4[0xd] = auVar4[0];
  auVar4[0xe] = auVar4[0];
  auVar4[0xf] = auVar4[0];
  auVar4[1] = (char)((char)(iVar2 % (int)param3) + cVar1) % cVar1;
  auVar4 = i16x8_extend_low_i8x16_s(auVar4);
  auVar4 = i32x4_extend_low_i16x8_s(auVar4);
  auVar5._8_8_ = 0x27d4eb2f27d4eb2f;
  auVar5._0_8_ = 0x27d4eb2f27d4eb2f;
  auVar4 = i32x4_mul(auVar5,auVar4);
  dVar14 = param1 * (double)param3;
  iVar13 = (int)FLOOR(dVar14);
  iVar7 = param4 * -0x7a143589 +
          ((int)(char)((char)((iVar13 + 1) % (int)param3) + cVar1) % (int)cVar1) * 0x165667b1;
  auVar6._0_4_ = auVar4._0_4_ + iVar7;
  auVar6._4_4_ = auVar4._4_4_ + iVar7;
  auVar6._8_4_ = auVar4._8_4_ + iVar7;
  auVar6._12_4_ = auVar4._12_4_ + iVar7;
  auVar5 = i32x4_shr_u(0xd,auVar6);
  auVar9._8_8_ = 0x4bf19f614bf19f61;
  auVar9._0_8_ = 0x4bf19f614bf19f61;
  auVar6 = i32x4_mul(auVar9,auVar5 ^ auVar6);
  auVar10._8_8_ = 0xffffff00ffffff;
  auVar10._0_8_ = 0xffffff00ffffff;
  auVar5 = i32x4_shr_u(0x10,auVar6);
  auVar6 = f64x2_convert_low_i32x4_s(auVar6 & auVar10 ^ auVar5);
  iVar7 = ((int)(char)((char)(iVar13 % (int)param3) + cVar1) % (int)cVar1) * 0x165667b1 +
          param4 * -0x7a143589;
  auVar11._0_4_ = auVar4._0_4_ + iVar7;
  auVar11._4_4_ = auVar4._4_4_ + iVar7;
  auVar11._8_4_ = auVar4._8_4_ + iVar7;
  auVar11._12_4_ = auVar4._12_4_ + iVar7;
  auVar4 = i32x4_shr_u(0xd,auVar11);
  auVar15._8_8_ = 0x4bf19f614bf19f61;
  auVar15._0_8_ = 0x4bf19f614bf19f61;
  auVar4 = i32x4_mul(auVar15,auVar4 ^ auVar11);
  auVar16._8_8_ = 0xffffff00ffffff;
  auVar16._0_8_ = 0xffffff00ffffff;
  auVar5 = i32x4_shr_u(0x10,auVar4);
  auVar4 = f64x2_convert_low_i32x4_s(auVar4 & auVar16 ^ auVar5);
  dVar8 = auVar4._0_8_ / 16777215.0;
  dVar12 = auVar4._8_8_ / 16777215.0;
  dVar14 = dVar14 - (double)iVar13;
  dVar14 = dVar14 * dVar14 * (3.0 - (dVar14 + dVar14));
  dVar12 = (auVar6._8_8_ / 16777215.0 - dVar12) * dVar14 + dVar12;
  dVar3 = dVar3 - (double)iVar2;
  return (((auVar6._0_8_ / 16777215.0 - dVar8) * dVar14 + dVar8) - dVar12) *
         dVar3 * dVar3 * (3.0 - (dVar3 + dVar3)) + dVar12;
}



/* F3625_Snow_noise_generation_and_red_channel_copy   WASM index 3625  Address 0x803bede0 */

undefined8 unnamed_function_3625(undefined8 param_1)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 in_o0q;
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
  double dVar29;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  int *piVar30;
  int iVar31;
  undefined1 *puVar32;
  int iVar33;
  uint uVar34;
  double param2;
  double param2_00;
  double param2_01;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  char cStack_15;
  undefined1 **ppuStack_c;
  int aiStack_8 [2];
  
  uVar8 = (undefined4)((ulonglong)in_o0q >> 0x20);
  iVar33 = 0;
  dVar38 = 0.0;
  if (cRam001e2f09 != '\0') goto code_r0x803bfc4a;
  uVar8 = (undefined4)((ulonglong)param_1 >> 0x20);
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 1;
  uStack_18 = 0;
  puStack_20 = (undefined1 *)0x6f6e5375;
  uStack_1c = 0x77;
  uStack_1b = 0x41;
  uStack_1a = 0x6d;
  uStack_19 = 0x74;
  cStack_15 = '\b';
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 6;
  *(undefined1 (*) [16])(puVar6 + 6) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar6 + 10) = ZEXT216(0);
  cStack_15 = '\x06';
  puStack_20 = puRam001514c0;
  uStack_1c = (undefined1)uRam001514c4;
  uStack_1b = (undefined1)((ushort)uRam001514c4 >> 8);
  uStack_1a = 0;
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined1 *)(puVar6 + 4) = 5;
  *(undefined1 (*) [16])(puVar6 + 8) = ZEXT216(0);
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined1 *)uRam001372af;
  uStack_1c = (undefined1)((ulonglong)uRam001372af >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam001372af >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam001372af >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001372af >> 0x38);
  uStack_18 = (undefined1)uRam001372b7;
  uStack_17 = (undefined1)((ushort)uRam001372b7 >> 8);
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined1 *)(puVar6 + 4) = 5;
  *(undefined1 (*) [16])(puVar6 + 8) = ZEXT216(0);
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined1 *)uRam00132552;
  uStack_1c = (undefined1)((ulonglong)uRam00132552 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam00132552 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam00132552 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam00132552 >> 0x38);
  uStack_18 = (undefined1)uRam0013255a;
  uStack_17 = (undefined1)((ushort)uRam0013255a >> 8);
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 6;
  *(undefined1 (*) [16])(puVar6 + 6) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar6 + 10) = ZEXT216(0);
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined1 *)uRam00137831;
  uStack_1c = (undefined1)((ulonglong)uRam00137831 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam00137831 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam00137831 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam00137831 >> 0x38);
  uStack_18 = (undefined1)uRam00137839;
  uStack_17 = (undefined1)((ushort)uRam00137839 >> 8);
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 1;
  cStack_15 = '\t';
  puStack_20 = (undefined1 *)uRam001412fc;
  uStack_1c = (undefined1)((ulonglong)uRam001412fc >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam001412fc >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam001412fc >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam001412fc >> 0x38);
  uStack_18 = uRam00141304;
  uStack_17 = 0;
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    uVar4 = CONCAT44(uVar8,piVar30);
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(uVar4);
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      uVar4 = CONCAT44(uVar8,piVar30);
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(uVar4);
      uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  *(undefined1 *)(puVar6 + 4) = 6;
  *(undefined1 (*) [16])(puVar6 + 6) = ZEXT216(0);
  *(undefined1 (*) [16])(puVar6 + 10) = ZEXT216(0);
  uStack_1c = 0;
  puStack_20 = (undefined1 *)0x65634975;
  cStack_15 = '\x04';
  ppuStack_c = &puStack_20;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar31 = piVar30[1], piVar30[1] = iVar31 + -1, iVar31 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(CONCAT44(uVar8,piVar30));
    iVar31 = piVar30[2];
    if ((iVar31 == 0) || (piVar30[2] = iVar31 + -1, iVar31 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  puVar7 = (undefined1 *)export::_Znwm(0x40000);
  memory_fill(0,0x40000,0xff,puVar7);
  puVar32 = puVar7;
  do {
    param2 = (dVar38 + 0.5) * 0.00390625;
    param2_00 = param2 + -0.0009765625;
    param2_01 = param2 + 0.0009765625;
    iVar31 = 0;
    dVar3 = 0.0;
    do {
      dVar35 = (dVar3 + 0.5) * 0.00390625;
      dVar12 = unnamed_function_3624(dVar35,param2,8,1);
      dVar13 = unnamed_function_3624(dVar35,param2,0x10,2);
      dVar14 = unnamed_function_3624(dVar35,param2,0x20,3);
      dVar15 = unnamed_function_3624(dVar35,param2,0x40,4);
      dVar16 = unnamed_function_3624(dVar35,param2,0x40,5);
      dVar36 = dVar35 + 0.0009765625;
      dVar17 = unnamed_function_3624(dVar36,param2,8,1);
      dVar18 = unnamed_function_3624(dVar36,param2,0x10,2);
      dVar19 = unnamed_function_3624(dVar36,param2,0x20,3);
      dVar36 = unnamed_function_3624(dVar36,param2,0x40,4);
      dVar37 = dVar35 + -0.0009765625;
      dVar20 = unnamed_function_3624(dVar37,param2,8,1);
      dVar21 = unnamed_function_3624(dVar37,param2,0x10,2);
      dVar22 = unnamed_function_3624(dVar37,param2,0x20,3);
      dVar37 = unnamed_function_3624(dVar37,param2,0x40,4);
      dVar23 = unnamed_function_3624(dVar35,param2_01,8,1);
      dVar24 = unnamed_function_3624(dVar35,param2_01,0x10,2);
      dVar25 = unnamed_function_3624(dVar35,param2_01,0x20,3);
      dVar26 = unnamed_function_3624(dVar35,param2_01,0x40,4);
      dVar27 = unnamed_function_3624(dVar35,param2_00,8,1);
      dVar28 = unnamed_function_3624(dVar35,param2_00,0x10,2);
      dVar29 = unnamed_function_3624(dVar35,param2_00,0x20,3);
      dVar35 = unnamed_function_3624(dVar35,param2_00,0x40,4);
      uVar8 = unnamed_function_14705
                        (((dVar15 * 0.0625 + dVar14 * 0.125 + dVar12 * 0.5 + dVar13 * 0.25) / 0.9375
                         ) * 255.0);
      uVar9 = unnamed_function_14705(dVar16 * 255.0);
      auVar41._0_8_ =
           (((dVar36 * 0.0625 + dVar19 * 0.125 + dVar17 * 0.5 + dVar18 * 0.25) / 0.9375 -
            (dVar37 * 0.0625 + dVar22 * 0.125 + dVar20 * 0.5 + dVar21 * 0.25) / 0.9375) * 512.0) /
           48.0 + 0.5;
      auVar41._8_8_ =
           (((dVar26 * 0.0625 + dVar25 * 0.125 + dVar23 * 0.5 + dVar24 * 0.25) / 0.9375 -
            (dVar35 * 0.0625 + dVar29 * 0.125 + dVar27 * 0.5 + dVar28 * 0.25) / 0.9375) * 512.0) /
           48.0 + 0.5;
      auVar39._8_8_ = 0x3ff0000000000000;
      auVar39._0_8_ = 0x3ff0000000000000;
      auVar39 = f64x2_pmin(auVar39,auVar41);
      auVar40._0_8_ = auVar39._0_8_ * 255.0;
      auVar40._8_8_ = auVar39._8_8_ * 255.0;
      auVar41 = f64x2_lt(ZEXT816(0),auVar41);
      uVar10 = unnamed_function_14705(SUB168(auVar40 & ~auVar41,0));
      dVar12 = SUB168(auVar40 & ~auVar41,8);
      uVar11 = unnamed_function_14705(dVar12);
      uVar5 = (undefined4)((ulonglong)dVar12 >> 0x20);
      *(uint *)(puVar32 + iVar31) =
           CONCAT13((char)uVar11,CONCAT12((char)uVar10,CONCAT11((char)uVar9,(char)uVar8)));
      uVar2 = uRam001e2ef8;
      dVar3 = dVar3 + 1.0;
      iVar31 = iVar31 + 4;
    } while (iVar31 != 0x400);
    puVar32 = puVar32 + 0x400;
    dVar38 = dVar38 + 1.0;
    iVar33 = iVar33 + 1;
  } while (iVar33 != 0x100);
  if (uRam001e2ef8 < 0x10000) {
    if (0xffff < uRam001e2efc) {
      if (0x10000 - uRam001e2ef8 != 0) {
        memory_fill(0,0x10000 - uRam001e2ef8,0,iRam001e2ef4 + uRam001e2ef8);
      }
      goto code_r0x803bfa32;
    }
    uVar34 = 0x10000;
    if (0x10000 < uRam001e2efc << 1) {
      uVar34 = uRam001e2efc << 1;
    }
    iVar31 = export::_Znwm(uVar34);
    iVar33 = iRam001e2ef4;
    if (0x10000 - uVar2 != 0) {
      memory_fill(0,0x10000 - uVar2,0,uVar2 + iVar31);
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,iRam001e2ef4,iVar31);
    }
    uRam001e2ef8 = 0x10000;
    bVar1 = iRam001e2ef4 == 0;
    iRam001e2ef4 = iVar31;
    uRam001e2efc = uVar34;
    if ((bVar1) || (unnamed_function_14769(iVar33), uRam001e2ef8 != 0)) goto code_r0x803bfa52;
  }
  else {
    if (uRam001e2ef8 != 0x10000) {
code_r0x803bfa32:
      uRam001e2ef8 = 0x10000;
    }
code_r0x803bfa52:
    uVar2 = uRam001e2ef8;
    iVar33 = iRam001e2ef4;
    uVar34 = 0;
    puVar32 = puVar7;
    do {
      *(undefined1 *)(uVar34 + iVar33) = *puVar32;
      puVar32 = puVar32 + 4;
      uVar34 = uVar34 + 1;
    } while (uVar34 < uVar2);
  }
  uStack_1c = 0;
  uStack_1b = 0;
  uStack_1a = 4;
  uStack_19 = 0;
  uStack_18 = 0;
  uStack_17 = 0;
  uStack_16 = 4;
  cStack_15 = 0;
  puStack_20 = puVar7;
  unnamed_function_6946(&iStack_28,&puStack_20,0x100,0x100,0x3ff,0x3f1);
  if (puStack_20 != (undefined1 *)0x0) {
    uStack_1c = 0;
    uStack_1b = 0;
    uStack_1a = 0;
    uStack_19 = 0;
    unnamed_function_14769(puStack_20);
  }
  *(undefined2 *)(iStack_28 + 0x60) = 1;
  *(undefined8 *)(iStack_28 + 0x48) = 0x3f0000003ee;
  *(undefined8 *)(iStack_28 + 0x3c) = 0x3e8000003e8;
  *(int *)(iStack_28 + 0xfc) = *(int *)(iStack_28 + 0xfc) + 1;
  iVar33 = *(int *)(iStack_28 + 0x154);
  if (*(int *)(iStack_28 + 0x154) == 0) {
    iVar33 = iStack_28;
  }
  if (*(char *)(iVar33 + 0x174) == '\0') {
    *(int *)(iVar33 + 0x15c) = *(int *)(iVar33 + 0x15c) + 1;
  }
  puVar6 = (undefined4 *)export::_Znwm(0xd0);
  *puVar6 = 0x175b6c;
  *(undefined8 *)(puVar6 + 1) = 0;
  memory_fill(0,0xc0,0,puVar6 + 4);
  puVar6[0x28] = uStack_24;
  puVar6[0x27] = iStack_28;
  *(undefined1 *)(puVar6 + 4) = 10;
  uStack_16 = 0;
  cStack_15 = '\n';
  puStack_20 = (undefined1 *)uRam00142500;
  uStack_1c = (undefined1)((ulonglong)uRam00142500 >> 0x20);
  uStack_1b = (undefined1)((ulonglong)uRam00142500 >> 0x28);
  uStack_1a = (undefined1)((ulonglong)uRam00142500 >> 0x30);
  uStack_19 = (undefined1)((ulonglong)uRam00142500 >> 0x38);
  uStack_18 = (undefined1)uRam00142508;
  uStack_17 = (undefined1)((ushort)uRam00142508 >> 8);
  ppuStack_c = &puStack_20;
  uVar8 = extraout_var;
  unnamed_function_945(aiStack_8,0x1e2ed0,&ppuStack_c);
  *(undefined4 **)(aiStack_8[0] + 0x1c) = puVar6 + 4;
  piVar30 = *(int **)(aiStack_8[0] + 0x20);
  *(undefined4 **)(aiStack_8[0] + 0x20) = puVar6;
  if ((piVar30 != (int *)0x0) && (iVar33 = piVar30[1], piVar30[1] = iVar33 + -1, iVar33 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(CONCAT44(uVar5,piVar30));
    iVar33 = piVar30[2];
    if ((iVar33 == 0) || (piVar30[2] = iVar33 + -1, uVar8 = extraout_var_00, iVar33 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      uVar8 = extraout_var_01;
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769(puStack_20);
  }
  cRam001e2f09 = '\x01';
  unnamed_function_3626();
code_r0x803bfc4a:
  return CONCAT44(uVar8,0x1e2ed0);
}



/* F3626_Snow_and_ice_uniform_preparation   WASM index 3626  Address 0x803bfc59 */

void unnamed_function_3626(void)

{
  ulonglong uVar1;
  byte *pbVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_20;
  ushort uStack_18;
  undefined2 uStack_16;
  undefined8 *puStack_c;
  int aiStack_8 [2];
  
  if (cRam001e2f09 != '\0') {
    uStack_20 = 0x746d41776f6e5375;
    uStack_16._1_1_ = '\b';
    uStack_18 = uStack_18 & 0xff00;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar5 = 1.0;
    if (dRam001ddd88 <= 1.0) {
      dVar5 = dRam001ddd88;
    }
    dVar4 = 0.0;
    if (0.0 <= dRam001ddd88) {
      dVar4 = dVar5;
    }
    *(double *)(pbVar2 + 8) = dVar4;
    if ((*pbVar2 & 0xfe) == 2) {
      *(int *)(pbVar2 + 0x88) = (int)dVar4;
    }
    if (uStack_16._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_16._1_1_ = '\x06';
    uVar1 = uStack_20 >> 0x30;
    uStack_20._0_6_ = CONCAT24(uRam001514c4,uRam001514c0);
    uStack_20 = CONCAT26((short)uVar1,(undefined6)uStack_20) & 0xff00ffffffffffff;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (uStack_16._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    *(undefined8 *)(iVar3 + 8) = uRam001ddd90;
    dVar5 = 0.001;
    if (0.001 <= dRam001ddd98) {
      dVar5 = dRam001ddd98;
    }
    *(double *)(iVar3 + 0x10) = dVar5;
    *(undefined8 *)(iVar3 + 0x18) = uRam001ddda0;
    *(undefined8 *)(iVar3 + 0x20) = uRam001ddda8;
    uStack_16 = 0xa00;
    uStack_20 = uRam001372af;
    uStack_18 = uRam001372b7;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (uStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    *(undefined8 *)(iVar3 + 8) = uRam001dddb0;
    *(undefined8 *)(iVar3 + 0x10) = uRam001dddb8;
    *(undefined8 *)(iVar3 + 0x18) = uRam001dddc0;
    uStack_16 = 0xa00;
    uStack_20 = uRam00132552;
    uStack_18 = uRam0013255a;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (uStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    *(undefined8 *)(iVar3 + 8) = uRam001dddd0;
    *(undefined8 *)(iVar3 + 0x10) = uRam001dddd8;
    *(undefined8 *)(iVar3 + 0x18) = uRam001dddc8;
    uStack_16._1_1_ = '\t';
    uStack_20 = uRam001412fc;
    uStack_18 = (ushort)bRam00141304;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    pbVar2 = *(byte **)(aiStack_8[0] + 0x1c);
    dVar5 = 1.0;
    if (dRam001ddde0 <= 1.0) {
      dVar5 = dRam001ddde0;
    }
    dVar4 = 0.0;
    if (0.0 <= dRam001ddde0) {
      dVar4 = dVar5;
    }
    *(double *)(pbVar2 + 8) = dVar4;
    if ((*pbVar2 & 0xfe) == 2) {
      *(int *)(pbVar2 + 0x88) = (int)dVar4;
    }
    if (uStack_16._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uVar1 = uStack_20 >> 0x20;
    uStack_20 = CONCAT44((uint)uVar1 & 0xffffff00,0x65634975);
    uStack_16._1_1_ = '\x04';
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (uStack_16._1_1_ < '\0') {
      unnamed_function_14769((undefined4)uStack_20);
    }
    dVar5 = 1.0;
    if (dRam001ddde8 <= 1.0) {
      dVar5 = dRam001ddde8;
    }
    dVar4 = 0.0;
    if (0.0 <= dRam001ddde8) {
      dVar4 = dVar5;
    }
    *(double *)(iVar3 + 8) = dVar4;
    *(undefined8 *)(iVar3 + 0x10) = uRam001dddf0;
    dVar5 = 0.002;
    if (0.002 <= dRam001dddf8) {
      dVar5 = dRam001dddf8;
    }
    *(double *)(iVar3 + 0x18) = dVar5;
    *(undefined8 *)(iVar3 + 0x20) = uRam001dde00;
    uStack_16 = 0xa00;
    uStack_20 = uRam00137831;
    uStack_18 = uRam00137839;
    puStack_c = &uStack_20;
    unnamed_function_945(aiStack_8,0x1e2ed0,&puStack_c);
    iVar3 = *(int *)(aiStack_8[0] + 0x1c);
    if (uStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    dVar5 = 0.0;
    if (0.0 <= dRam001dde08) {
      dVar5 = dRam001dde08;
    }
    *(double *)(iVar3 + 8) = dVar5;
    *(undefined8 *)(iVar3 + 0x10) = uRam001dde10;
    dVar5 = 0.001;
    if (0.001 <= dRam001dde18) {
      dVar5 = dRam001dde18;
    }
    *(double *)(iVar3 + 0x18) = dVar5;
    *(undefined8 *)(iVar3 + 0x20) = uRam001dde20;
  }
  return;
}



/* F3627   WASM index 3627  Address 0x803c012d */

void unnamed_function_3627(undefined4 param1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piStack_10;
  int aiStack_c [2];
  undefined4 uStack_4;
  
  piVar3 = (int *)unnamed_function_3625();
  piVar3 = (int *)*piVar3;
  while (piVar3 != (int *)0x1e2ed4) {
    piStack_10 = piVar3 + 4;
    uStack_4 = param1;
    unnamed_function_1250(aiStack_c,&uStack_4,piStack_10,&piStack_10);
    iVar4 = piVar3[7];
    iVar5 = piVar3[8];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    *(int *)(aiStack_c[0] + 0x1c) = iVar4;
    piVar6 = *(int **)(aiStack_c[0] + 0x20);
    *(int *)(aiStack_c[0] + 0x20) = iVar5;
    if ((piVar6 != (int *)0x0) && (iVar4 = piVar6[1], piVar6[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
      iVar4 = piVar6[2];
      if ((iVar4 == 0) || (piVar6[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
      }
    }
    piVar6 = (int *)piVar3[1];
    piVar2 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar2[2];
        bVar1 = piVar2 != (int *)*piVar3;
        piVar2 = piVar3;
      } while (bVar1);
    }
    else {
      do {
        piVar3 = piVar6;
        piVar6 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return;
}



/* F3628   WASM index 3628  Address 0x803c0240 */

void unnamed_function_3628(int *param1,int param2)

{
  int iVar1;
  undefined1 (*param1_00) [16];
  longlong *plVar2;
  int iVar3;
  int param1_01;
  
  iVar1 = export::_Znwm(0xae0);
  param1[1] = 0xadd;
  param1[2] = -0x7ffff520;
  *param1 = iVar1;
  iVar3 = 0xadd;
  memory_copy(0,0,0xadd,0x172db9,iVar1);
  *(undefined1 *)(iVar1 + 0xadd) = 0;
  if (param2 == 0) {
    param1_00 = (undefined1 (*) [16])export::_Znwm(0x40);
    param1_00[2] = auRam0016d316;
    param1_00[1] = auRam0016d306;
    *param1_00 = auRam0016d2f6;
    param1_01 = iVar1;
    while (plVar2 = (longlong *)unnamed_function_14742(param1_01,0x6c,iVar3 + -0x2f),
          plVar2 != (longlong *)0x0) {
      if (((*plVar2 == *(longlong *)*param1_00 && plVar2[2] == *(longlong *)param1_00[1]) &&
          plVar2[4] == *(longlong *)param1_00[2]) &&
          ((plVar2[1] == *(longlong *)(*param1_00 + 8) &&
           plVar2[3] == *(longlong *)(param1_00[1] + 8)) &&
          plVar2[5] == *(longlong *)(param1_00[2] + 8))) {
        if ((plVar2 != (longlong *)(iVar1 + 0xadd)) && ((int)plVar2 - iVar1 != -1)) {
          export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE7replaceEmmPKcm
                    (param1,(int)plVar2 - iVar1,0x30,0x167112,3);
        }
        break;
      }
      param1_01 = (int)plVar2 + 1;
      iVar3 = (iVar1 + 0xadd) - param1_01;
      if (iVar3 < 0x30) break;
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3629   WASM index 3629  Address 0x803c037d */

void unnamed_function_3629(undefined4 param1,undefined4 param2)

{
  unnamed_function_2705(param2,0x18eb70,0x16);
  unnamed_function_3626();
  unnamed_function_3630();
  unnamed_function_2706(param1,0x18eb70,0x16);
  return;
}



/* F3630   WASM index 3630  Address 0x803c039f */

void unnamed_function_3630(void)

{
  int *piVar1;
  undefined4 ****ppppuVar2;
  undefined4 ***pppuVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uStack_24;
  int iStack_1c;
  int ***pppiStack_14;
  undefined4 ***pppuStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  if (iRam001e2ee8 != 0) {
    uStack_8 = (undefined8 *)CONCAT13(7,(undefined3)uStack_8);
    pppuStack_10 = ppppiRam00142134;
    piStack_c = (int *)(uint)uRam00142138;
    pppiStack_14 = (int ***)&pppuStack_10;
    unnamed_function_945(&uStack_24,iRam001e2ee8 + 0x1b0,&pppiStack_14);
    iVar6 = *(int *)((int)(int *)uStack_24 + 0x1c);
    piVar1 = *(int **)((int)(int *)uStack_24 + 0x20);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769(pppuStack_10);
    }
    if (iVar6 != 0) {
      *(double *)(iVar6 + 8) = (double)(float)dRam001dddb0;
      *(double *)(iVar6 + 0x10) = (double)(float)dRam001dddb8;
      *(double *)(iVar6 + 0x18) = (double)(float)dRam001dddc0;
    }
    if ((piVar1 != (int *)0x0) && (iVar6 = piVar1[1], piVar1[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  iVar6 = iRam001e2ee0;
  if (cRam001e2ef0 != '\0') {
    iStack_1c = 0;
    uStack_24 = 0;
    if (iRam001e2ee0 == 0) {
      piVar1 = piRam001e2edc;
      iVar6 = 0;
      iRam001e2ee0 = 0;
      piRam001e2edc = (int *)0x0;
      iVar4 = 0;
    }
    else {
      iVar6 = iRam001e2ee0 << 3;
      piVar1 = piRam001e2edc;
      do {
        iVar4 = piVar1[1];
        if ((iVar4 != 0) &&
           (piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar4),
           piVar5 != (int *)0x0)) {
          iVar4 = *piVar1;
          if (iVar4 != 0) {
            if (0.0 < dRam001dde28) {
              *(byte *)(iVar4 + 0x1f0) = bRam001e2ef1 ^ 1;
              pppiStack_14 = (int ***)((int)(int *)uStack_24 + uStack_24._4_4_ * 8);
              uStack_8 = &uStack_24;
              pppuStack_10 = &pppiStack_14;
              piStack_c = piVar1;
              if (uStack_24._4_4_ == iStack_1c) {
                unnamed_function_3631(&pppuStack_10);
                ppppuVar2 = (undefined4 ****)pppiStack_14;
              }
              else {
                *pppiStack_14 = (int **)*piVar1;
                pppuVar3 = (undefined4 ***)piVar1[1];
                ((undefined4 ****)pppiStack_14)[1] = pppuVar3;
                if (pppuVar3 != (undefined4 ***)0x0) {
                  pppuVar3[2] = (undefined4 **)((int)pppuVar3[2] + 1);
                }
                ppppuVar2 = (undefined4 ****)pppiStack_14 + 2;
              }
              uStack_24 = CONCAT44((int)ppppuVar2 - (int)(int *)uStack_24 >> 3,(int *)uStack_24);
            }
            else {
              unnamed_function_6807(iVar4);
            }
          }
          iVar4 = piVar5[1];
          piVar5[1] = iVar4 + -1;
          if (iVar4 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
            iVar4 = piVar5[2];
            if ((iVar4 == 0) || (piVar5[2] = iVar4 + -1, iVar4 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
            }
          }
        }
        piVar1 = piVar1 + 2;
        iVar6 = iVar6 + -8;
      } while (iVar6 != 0);
      piVar1 = piRam001e2edc;
      iVar6 = uStack_24._4_4_;
      piRam001e2edc = (int *)uStack_24;
      iVar4 = iStack_1c;
    }
    uStack_24 = CONCAT44(iRam001e2ee0,piVar1);
    iStack_1c = iRam001e2ee4;
    iRam001e2ee4 = iVar4;
    if (piVar1 != (int *)0x0) {
      piVar5 = piVar1;
      if (iRam001e2ee0 != 0) {
        iVar4 = iRam001e2ee0 << 3;
        iRam001e2ee0 = iVar6;
        do {
          piVar5 = *(int **)((int)piVar1 + iVar4 + -4);
          if ((piVar5 != (int *)0x0) &&
             ((iVar6 = piVar5[2], iVar6 == 0 || (piVar5[2] = iVar6 + -1, iVar6 == 0)))) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
          iVar4 = iVar4 + -8;
        } while (iVar4 != 0);
        piVar5 = (int *)uStack_24;
        iVar6 = iRam001e2ee0;
      }
      iRam001e2ee0 = iVar6;
      uStack_24 = CONCAT44((int)piVar1 - (int)piVar5 >> 3,(int *)uStack_24);
      unnamed_function_14769(piVar5);
      iVar6 = iRam001e2ee0;
    }
  }
  iRam001e2ee0 = iVar6;
  return;
}



/* F3631   WASM index 3631  Address 0x803c071f */

void unnamed_function_3631(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  piVar2 = (int *)param1[2];
  iVar3 = piVar2[1];
  uVar4 = iVar3 + 1;
  if (0x1fffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar7 = piVar2[2] << 1;
  if (uVar7 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar4 = 0x1fffffff;
  if ((uint)piVar2[2] < 0xfffffff) {
    uVar4 = uVar7;
  }
  if (uVar4 < 0x20000000) {
    puVar5 = (undefined4 *)param1[1];
    iVar1 = export::_Znwm(uVar4 << 3);
    puVar6 = (undefined4 *)(iVar1 + iVar3 * 8);
    *puVar6 = *puVar5;
    iVar1 = puVar5[1];
    puVar6[1] = iVar1;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      iVar3 = piVar2[1];
    }
    iVar8 = iVar3 * 8;
    iVar1 = *piVar2;
    if (iVar8 != 0) {
      memory_copy(0,0,iVar8,iVar1,puVar6 + iVar3 * -2);
    }
    piVar2[2] = uVar4;
    piVar2[1] = iVar8 + 8 >> 3;
    *piVar2 = (int)(puVar6 + iVar3 * -2);
    if (iVar1 != 0) {
      unnamed_function_14769(iVar1);
    }
    *(undefined4 **)*param1 = puVar6 + 2;
    return;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3632   WASM index 3632  Address 0x803c0817 */

void unnamed_function_3632(void)

{
  uRam001e2ef0 = 1;
  unnamed_function_3630();
  return;
}



/* F3633   WASM index 3633  Address 0x803c0827 */

void unnamed_function_3633(uint param1)

{
  if (param1 != bRam001e2ef1) {
    bRam001e2ef1 = (byte)param1;
    unnamed_function_3630();
  }
  return;
}



/* F3634   WASM index 3634  Address 0x803c0845 */

void unnamed_function_3634(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e2f68;
  unnamed_function_3733(&uStack_4,uRam001e2f6c);
  return;
}



/* F3635   WASM index 3635  Address 0x803c0879 */

void unnamed_function_3635(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001e2f18;
  iVar3 = iRam001e2f10;
  while (param1_00 != (int *)0x0) {
    iVar1 = *param1_00;
    piVar2 = (int *)param1_00[4];
    iRam001e2f10 = iVar3;
    if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar1;
    iVar3 = iRam001e2f10;
  }
  iRam001e2f10 = 0;
  if (iVar3 != 0) {
    unnamed_function_14769(iVar3);
  }
  return;
}



/* F3636   WASM index 3636  Address 0x803c091c */

undefined4 unnamed_function_3636(undefined4 param1,undefined4 param2,undefined4 param3)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F3637   WASM index 3637  Address 0x803c0923 */

undefined4
unnamed_function_3637
          (undefined4 param1,double param2,double param3,double param4,double param5,double param6,
          double param7)

{
  unnamed_function_234();
  do {
    halt_trap();
  } while( true );
}



/* F3638   WASM index 3638  Address 0x803c092b */

void unnamed_function_3638(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 0x18);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0x1c) != 0) {
        iVar3 = *(int *)(param1 + 0x1c) << 3;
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
        iVar3 = *(int *)(param1 + 0x18);
      }
      *(int *)(param1 + 0x1c) = iVar1 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    iStack_4 = param1 + 8;
    unnamed_function_2767(&iStack_4,*(undefined4 *)(param1 + 0xc));
    piVar2 = *(int **)(param1 + 4);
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



/* F3639   WASM index 3639  Address 0x803c0a60 */

int unnamed_function_3639(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x20);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iStack_4 = param1 + 0xc;
  unnamed_function_2772(&iStack_4,*(undefined4 *)(param1 + 0x10));
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3640   WASM index 3640  Address 0x803c0c3c */

int unnamed_function_3640(int param1)

{
  int *piVar1;
  int iVar2;
  int iStack_4;
  
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x38);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x30);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x28);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  iStack_4 = param1 + 8;
  unnamed_function_2772(&iStack_4,*(undefined4 *)(param1 + 0xc));
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3641   WASM index 3641  Address 0x803c0e31 */

undefined4 * unnamed_function_3641(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param1[0x30];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x2a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x28];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x26];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x22];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x20];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1e];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1c];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x1a];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x18];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x16];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x14];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x12];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0x10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xe];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[0xc];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[10];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[8];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[6];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0xb) < '\0') {
    unnamed_function_14769(*param1);
  }
  return param1;
}



/* F3642   WASM index 3642  Address 0x803c15a8 */

void unnamed_function_3642(undefined4 *param1,int param2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  char *apcStack_60 [2];
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int aiStack_48 [2];
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (*(char *)(param2 + 0x128) == '\x01') {
    auStack_38 = *(undefined1 (*) [16])(param2 + 0x138);
    uVar7 = *(undefined4 *)(param2 + 0x148);
    iVar3 = *(int *)(param2 + 0x14c);
    uVar1 = *(undefined8 *)(param2 + 0x148);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uVar8 = *(undefined4 *)(param2 + 0x150);
    iVar9 = *(int *)(param2 + 0x154);
    uVar2 = *(undefined8 *)(param2 + 0x150);
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    uVar10 = *(undefined4 *)(param2 + 0x158);
    iVar11 = *(int *)(param2 + 0x15c);
    if (iVar11 != 0) {
      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
    }
    puVar4 = (undefined4 *)export::_Znwm(0x68);
    *puVar4 = 0x17430c;
    *(undefined8 *)(puVar4 + 1) = 0;
    memory_fill(0,0x58,0,puVar4 + 4);
    param1[1] = puVar4;
    *param1 = puVar4 + 4;
    uStack_28 = auStack_38._0_8_;
    uStack_20 = auStack_38._8_8_;
    uStack_88 = auStack_38._0_8_;
    uStack_80 = auStack_38._8_8_;
    auStack_70._8_4_ = uVar10;
    auStack_70._0_8_ = uVar2;
    auStack_70._12_4_ = iVar11;
    uStack_78 = uVar1;
    uStack_18 = uVar7;
    iStack_14 = iVar3;
    uStack_10 = uVar8;
    iStack_c = iVar9;
    uStack_8 = uVar10;
    iStack_4 = iVar11;
    unnamed_function_178(param1,&uStack_88);
  }
  else {
    unnamed_function_177(&uStack_28);
    iStack_3c = 0x18eea0;
    uStack_40 = 0x11f7;
    aiStack_48[0] = param2;
    unnamed_function_2929(param1,&uStack_28,aiStack_48);
    if (*(uint *)(iStack_3c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(aiStack_48[0]);
    }
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar3 = uStack_28._4_4_[2];
      if ((iVar3 == 0) || (uStack_28._4_4_[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 0x10) * 4))(uStack_28._4_4_);
      }
    }
    iVar3 = 0x18eeb0;
    iStack_4c = 0x18eeb0;
    uStack_50 = 0x11f8;
    pcVar12 = (char *)*param1;
    iStack_58 = param2;
    if (*pcVar12 == '\x01') {
      if (pcVar12[1] == '\x01') {
        dVar6 = import::h::now();
        *(double *)(param2 + 0x130) = dVar6 + 5000.0;
        apcStack_60[0] = *(char **)(pcVar12 + 0x30);
        if (-1 < pcVar12[0x3b]) {
          apcStack_60[0] = pcVar12 + 0x30;
        }
        unnamed_function_7048(2,0x136ebe,apcStack_60);
      }
    }
    else {
      if (*(int *)(pcVar12 + 0x4c) == *(int *)(pcVar12 + 0x50)) {
        puVar5 = (undefined8 *)unnamed_function_180(pcVar12 + 0x48,&iStack_58);
      }
      else {
        puVar5 = (undefined8 *)(*(int *)(pcVar12 + 0x48) + *(int *)(pcVar12 + 0x4c) * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x18eeb0;
        *(undefined4 *)(puVar5 + 1) = 0x11f8;
        *puVar5 = CONCAT44(uStack_54,param2);
        puVar5 = puVar5 + 2;
      }
      *(int *)(pcVar12 + 0x4c) = (int)puVar5 - *(int *)(pcVar12 + 0x48) >> 4;
      iVar3 = iStack_4c;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(iStack_58);
    }
  }
  return;
}



/* F3643   WASM index 3643  Address 0x803c187f */

void unnamed_function_3643(undefined4 *param1,undefined4 *param2,undefined1 (*param3) [16])

{
  undefined4 ****param8;
  char *pcVar1;
  uint *puVar2;
  undefined4 ***pppuVar3;
  undefined4 in_register_20000014;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulonglong *puVar8;
  undefined4 *puVar9;
  undefined4 *param1_00;
  double dVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 *puStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 ***pppuStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 ***pppuStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 ***pppuStack_40;
  int iStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint *puStack_20;
  int *piStack_1c;
  int *piStack_18;
  undefined1 auStack_10 [16];
  
  uVar11 = *param2;
  if (piRam001e2d20 == (int *)0x0) {
    piVar4 = (int *)export::_Znwm(0x34);
    *piVar4 = 0x1746f0;
    *(undefined1 (*) [16])(piVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piVar4 + 9) = ZEXT816(0);
    piVar22 = piVar4 + 3;
    piStack_1c = piVar22;
    piStack_18 = piVar4;
    piVar5 = (int *)export::_Znwm(0x14);
    piVar5[4] = (int)piVar4;
    piVar5[3] = (int)piVar22;
    *piVar5 = 0x18c43c;
    piVar5[1] = 0;
    piVar16 = piRam001e2d24;
    piVar5[2] = 0;
    piRam001e2d20 = piVar5 + 3;
    piRam001e2d24 = piVar5;
    piVar4[1] = piVar4[1] + 1;
    if ((piVar16 != (int *)0x0) && (iVar24 = piVar16[1], piVar16[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
      iVar24 = piVar16[2];
      if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    uVar15 = uRam001e2c5c;
    iVar23 = (int)cRam001e2c67;
    iVar24 = iRam001e2c60;
    if (-1 < iVar23) {
      iVar24 = iVar23;
    }
    uVar12 = iVar24 + 0x19;
    if (0x7fffffee < uVar12) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar12 < 0xb) {
      uStack_58 = CONCAT13((char)uVar12,(undefined3)uStack_58);
      puVar6 = &uStack_60;
    }
    else {
      puVar6 = (undefined8 *)export::_Znwm((uVar12 & 0x7ffffff0) + 0x10);
      uStack_58 = (uVar12 & 0x7ffffff0) + 0x80000010;
      uStack_60 = CONCAT44(uVar12,puVar6);
    }
    if (iVar24 != 0) {
      uVar17 = 0x1e2c5c;
      if (iVar23 < 0) {
        uVar17 = uVar15;
      }
      memory_copy(0,0,iVar24,uVar17,puVar6);
    }
    pauVar13 = (undefined1 (*) [16])((int)puVar6 + iVar24);
    pauVar13[1][9] = 0;
    pauVar13[1][8] = uRam001559ee;
    *(undefined8 *)pauVar13[1] = uRam001559e6;
    *pauVar13 = auRam001559d6;
    dVar10 = unnamed_function_7049();
    dVar10 = FLOOR(dVar10);
    unnamed_function_3044(&pppuStack_6c,dVar10);
    in_register_20000014 = (undefined4)((ulonglong)dVar10 >> 0x20);
    param8 = (undefined4 ****)pppuStack_6c;
    if (-1 < uStack_64._3_1_) {
      puStack_68 = (undefined4 *)(int)uStack_64._3_1_;
      param8 = &pppuStack_6c;
    }
    iVar24 = (uStack_58 & 0x7fffffff) - 1;
    iVar23 = (int)uStack_58._3_1_;
    if (-1 < iVar23) {
      iVar24 = 10;
    }
    iVar14 = uStack_60._4_4_;
    if (-1 < iVar23) {
      iVar14 = iVar23;
    }
    if ((undefined4 *)(iVar24 - iVar14) < puStack_68) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_60,iVar24,(int)puStack_68 + (iVar14 - iVar24),iVar14,iVar14,0,puStack_68,
                 param8);
    }
    else if (puStack_68 != (undefined4 *)0x0) {
      puVar6 = (undefined8 *)uStack_60;
      if (-1 < iVar23) {
        puVar6 = &uStack_60;
      }
      if (puStack_68 != (undefined4 *)0x0) {
        memory_copy(0,0,puStack_68,param8,iVar14 + (int)puVar6);
      }
      iVar14 = (int)puStack_68 + iVar14;
      if ((int)uStack_58 < 0) {
        uStack_60 = CONCAT44(iVar14,(undefined8 *)uStack_60);
      }
      else {
        uStack_58 = CONCAT13((char)iVar14,(undefined3)uStack_58) & 0x7fffffff;
      }
      *(undefined1 *)(iVar14 + (int)puVar6) = 0;
    }
    uVar12 = uStack_58;
    uStack_48 = uStack_58;
    pppuStack_50 = (undefined4 ***)uStack_60;
    iStack_4c = (int)((ulonglong)uStack_60 >> 0x20);
    uStack_58 = 0;
    uStack_48._3_1_ = (char)(uVar12 >> 0x18);
    pppuStack_40 = pppuStack_50;
    iStack_3c = iStack_4c;
    if (-1 < uStack_48._3_1_) {
      pppuStack_40 = &pppuStack_50;
      iStack_3c = (int)uStack_48._3_1_;
    }
    uStack_60 = 0;
    auStack_a0._12_4_ = iStack_3c;
    auStack_a0._8_4_ = pppuStack_40;
    uStack_48 = uVar12;
    unnamed_function_1608(&pcStack_38,auStack_a0 + 8);
    piVar4[1] = piVar4[1] + 1;
    iStack_74 = 0x18c470;
    puStack_78 = (undefined4 *)0xdb5;
    puVar7 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_38;
    puVar7[1] = piVar4;
    *puVar7 = piVar22;
    uStack_80 = CONCAT44(uStack_80._4_4_,puVar7);
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\0') {
        unnamed_function_3053(&uStack_80,pcStack_38 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x1c) == *(int *)(pcStack_38 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_38 + 0x18,&uStack_80);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_38 + 0x18) + *(int *)(pcStack_38 + 0x1c) * 0x10);
        *puVar6 = uStack_80;
        *(undefined4 **)(puVar6 + 1) = puStack_78;
        *(int *)((int)puVar6 + 0xc) = iStack_74;
        if (*(int *)(iStack_74 + 4) != 0) {
          puStack_78 = (undefined4 *)0x0;
          iStack_74 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar1 + 0x1c) = (int)puVar6 - *(int *)(pcVar1 + 0x18) >> 4;
    }
    piVar4[1] = piVar4[1] + 1;
    iVar24 = 0x18c480;
    auStack_90._8_4_ = 0xdb6;
    auStack_90._12_4_ = 0x18c480;
    puVar7 = (undefined4 *)export::_Znwm(8);
    pcVar1 = pcStack_38;
    puVar7[1] = piVar4;
    *puVar7 = piVar22;
    auStack_90._0_4_ = puVar7;
    if (*pcStack_38 == '\x01') {
      if (pcStack_38[1] == '\x01') {
        unnamed_function_3054(auStack_90,auStack_a0);
      }
    }
    else {
      if (*(int *)(pcStack_38 + 0x28) == *(int *)(pcStack_38 + 0x2c)) {
        puVar8 = (ulonglong *)unnamed_function_180(pcStack_38 + 0x24,auStack_90);
      }
      else {
        puVar8 = (ulonglong *)(*(int *)(pcStack_38 + 0x24) + *(int *)(pcStack_38 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar8 + 0xc) = 0x18c480;
        *puVar8 = auStack_90._0_8_;
        *(undefined4 *)(puVar8 + 1) = 0xdb6;
        auStack_90._8_4_ = 0;
        auStack_90._12_4_ = 0x1743cc;
        puVar8 = puVar8 + 2;
      }
      *(int *)(pcVar1 + 0x28) = (int)puVar8 - *(int *)(pcVar1 + 0x24) >> 4;
      iVar24 = auStack_90._12_4_;
    }
    if (*(uint *)(iVar24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar24 + 4) * 4))(auStack_90._0_4_);
    }
    if (*(uint *)(iStack_74 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))((undefined4)uStack_80);
    }
    piVar16 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar24 = piStack_34[1], piStack_34[1] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar24 = piVar16[2];
      if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
      }
    }
    if ((int)uStack_48 < 0) {
      unnamed_function_14769(pppuStack_50);
    }
    if (uStack_64 < 0) {
      unnamed_function_14769(pppuStack_6c);
    }
    if ((int)uStack_58 < 0) {
      unnamed_function_14769((undefined8 *)uStack_60);
    }
  }
  else {
    piStack_1c = (int *)*piRam001e2d20;
    piStack_18 = (int *)piRam001e2d20[1];
    if (piStack_18 != (int *)0x0) {
      piStack_18[1] = piStack_18[1] + 1;
    }
  }
  auStack_10 = *param3;
  uVar15 = *(undefined4 *)param3[1];
  piVar16 = *(int **)(param3[1] + 4);
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  uVar17 = *(undefined4 *)(param3[1] + 8);
  piVar4 = *(int **)(param3[1] + 0xc);
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  uVar18 = *(undefined4 *)param3[2];
  piVar5 = *(int **)(param3[2] + 4);
  if (piVar5 != (int *)0x0) {
    piVar5[1] = piVar5[1] + 1;
  }
  puStack_20 = (uint *)0x18ee90;
  uStack_24 = 0x11f9;
  puStack_2c = (undefined4 *)export::_Znwm(0x30);
  *puStack_2c = uVar11;
  puStack_2c[7] = piVar16;
  puStack_2c[6] = uVar15;
  *(undefined1 (*) [16])(puStack_2c + 2) = auStack_10;
  if (piVar16 != (int *)0x0) {
    piVar16[1] = piVar16[1] + 1;
  }
  puStack_2c[9] = piVar4;
  puStack_2c[8] = uVar17;
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  puStack_2c[0xb] = piVar5;
  puStack_2c[10] = uVar18;
  if ((piVar5 != (int *)0x0) && (piVar5[1] == -1)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar24 = piVar5[2];
    if ((iVar24 == 0) || (piVar5[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if ((piVar4 != (int *)0x0) && (iVar24 = piVar4[1], piVar4[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar24 = piVar4[2];
    if ((iVar24 == 0) || (piVar4[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar16 != (int *)0x0) && (iVar24 = piVar16[1], piVar16[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar16 + 8) * 4))(piVar16);
    iVar24 = piVar16[2];
    if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  puVar9 = (undefined4 *)export::_Znwm(0x68);
  puVar2 = puStack_20;
  uVar12 = uStack_24;
  *puVar9 = 0x17430c;
  *(undefined8 *)(puVar9 + 1) = 0;
  puVar19 = puVar9 + 4;
  memory_fill(0,0x58,0,puVar19);
  puVar9[1] = puVar9[1] + 1;
  param1[1] = puVar9;
  *param1 = puVar19;
  puVar7 = puStack_2c;
  if (*puStack_20 != 0) {
    puVar7 = (undefined4 *)(**(code **)((ulonglong)*puStack_20 * 4))(puStack_2c);
  }
  uStack_60._4_4_ = 0x18ee70;
  uStack_60._0_4_ = (undefined8 *)0x1227;
  param1_00 = (undefined4 *)export::_Znwm(0x18);
  piVar16 = piStack_1c;
  param1_00[3] = uStack_28;
  param1_00[2] = puVar7;
  param1_00[1] = puVar9;
  *param1_00 = puVar19;
  param1_00[5] = puVar2;
  param1_00[4] = uVar12;
  uVar20 = puVar2[1];
  puStack_68 = param1_00;
  if ((char)*piStack_1c == '\x01') {
    if (*(char *)((int)piStack_1c + 1) == '\0') {
      (**(code **)((ulonglong)uVar12 * 4))
                (&uStack_58,CONCAT44(in_register_20000014,param1_00 + 2),
                 (char *)((int)piStack_1c + 2));
      uStack_80 = CONCAT44(piStack_34,pcStack_38);
      auStack_90._4_4_ = uStack_44;
      auStack_90._0_4_ = uStack_48;
      auStack_90._8_4_ = pppuStack_40;
      auStack_90._12_4_ = iStack_3c;
      auStack_a0._4_4_ = uStack_54;
      auStack_a0._0_4_ = uStack_58;
      auStack_a0._8_4_ = pppuStack_50;
      auStack_a0._12_4_ = iStack_4c;
      unnamed_function_178(param1_00,auStack_a0);
    }
  }
  else {
    if (piStack_1c[5] == piStack_1c[6]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_1c + 4,&puStack_68);
    }
    else {
      puVar6 = (undefined8 *)(piStack_1c[4] + piStack_1c[5] * 0x10);
      *puVar6 = CONCAT44(uStack_64,param1_00);
      *(undefined8 **)(puVar6 + 1) = (undefined8 *)uStack_60;
      *(int *)((int)puVar6 + 0xc) = uStack_60._4_4_;
      if (*(int *)(uStack_60._4_4_ + 4) != 0) {
        uStack_60._0_4_ = (undefined8 *)0x0;
        uStack_60._4_4_ = 0x1743cc;
      }
      puVar6 = puVar6 + 2;
    }
    piVar16[5] = (int)puVar6 - piVar16[4] >> 4;
  }
  if (*(uint *)(uStack_60._4_4_ + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(uStack_60._4_4_ + 4) * 4))(puStack_68);
  }
  puVar21 = (uint *)0x1743cc;
  if (uVar20 == 0) {
    puVar21 = puVar2;
  }
  if (puVar21[1] != 0) {
    (**(code **)((ulonglong)puVar21[1] * 4))(puVar7);
  }
  puVar9[1] = puVar9[1] + 1;
  pppuVar3 = (undefined4 ***)0x18ee80;
  pppuStack_6c = (undefined4 ***)0x18ee80;
  uStack_70 = 0x1228;
  puVar7 = (undefined4 *)export::_Znwm(8);
  piVar16 = piStack_1c;
  puVar7[1] = puVar9;
  *puVar7 = puVar19;
  puStack_78 = puVar7;
  if ((char)*piStack_1c == '\x01') {
    if (*(char *)((int)piStack_1c + 1) == '\x01') {
      if (*(char *)((int)piStack_1c + 0xf) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,piStack_1c[1],piStack_1c[2]);
      }
      else {
        pppuStack_50 = (undefined4 ***)piStack_1c[3];
        uStack_58 = (uint)*(undefined8 *)(piStack_1c + 1);
        uStack_54 = (undefined4)((ulonglong)*(undefined8 *)(piStack_1c + 1) >> 0x20);
      }
      unnamed_function_244(puVar7,&uStack_58);
      if ((int)pppuStack_50 < 0) {
        unnamed_function_14769(uStack_58);
      }
    }
  }
  else {
    if (piStack_1c[8] == piStack_1c[9]) {
      puVar6 = (undefined8 *)unnamed_function_180(piStack_1c + 7,&puStack_78);
    }
    else {
      puVar6 = (undefined8 *)(piStack_1c[7] + piStack_1c[8] * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x18ee80;
      *puVar6 = CONCAT44(iStack_74,puVar7);
      *(undefined4 *)(puVar6 + 1) = 0x1228;
      pppuStack_6c = (undefined4 ***)0x1743cc;
      uStack_70 = 0;
      puVar6 = puVar6 + 2;
    }
    piVar16[8] = (int)puVar6 - piVar16[7] >> 4;
    pppuVar3 = pppuStack_6c;
  }
  if (pppuVar3[1] != (undefined4 **)0x0) {
    (**(code **)(ZEXT48(pppuVar3[1]) * 4))(puStack_78);
  }
  if (puStack_20[1] != 0) {
    (**(code **)((ulonglong)puStack_20[1] * 4))(puStack_2c);
  }
  piVar16 = piStack_18;
  if ((piStack_18 != (int *)0x0) &&
     (iVar24 = piStack_18[1], piStack_18[1] = iVar24 + -1, iVar24 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
    iVar24 = piVar16[2];
    if ((iVar24 == 0) || (piVar16[2] = iVar24 + -1, iVar24 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar16 + 0x10) * 4))(piVar16);
    }
  }
  return;
}



/* F3644   WASM index 3644  Address 0x803c2413 */

void unnamed_function_3644(int *param1,int *param2)

{
  double dVar1;
  int iVar2;
  int aiStack_10 [4];
  
  iVar2 = *param1;
  dVar1 = import::h::now();
  *(double *)(iVar2 + 0x130) = dVar1 + 5000.0;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x136ebe,aiStack_10);
  return;
}



/* F3645   WASM index 3645  Address 0x803c2460 */

void unnamed_function_3645(int param1,double param2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = 0.0;
  if ((ulonglong)((longlong)param2 << 1) < 0xffe0000000000000) {
    if (0.0 <= param2) {
      dVar2 = FLOOR(param2);
    }
    else {
      dVar2 = CEIL(param2);
    }
    dVar1 = dVar2 * 2.3283064365386963e-10;
    if (0.0 <= dVar1) {
      dVar1 = FLOOR(dVar1);
    }
    else {
      dVar1 = CEIL(dVar1);
    }
    dVar1 = (double)((ulonglong)ABS(dVar2 - dVar1 * 4294967296.0) |
                    (ulonglong)dVar2 & 0x8000000000000000);
    dVar2 = dVar1 + 4294967296.0;
    if (0.0 <= dVar1) {
      dVar2 = dVar1;
    }
    dVar2 = (double)(int)dVar2;
  }
  *(double *)(param1 + 0x390) = dVar2;
  dVar1 = ABS(dVar2);
  if ((((dVar1 == 0.0 || (longlong)dVar2 < 0 && (longlong)dVar1 - 1U < 0xfffffffffffff) ||
       dVar1 == INFINITY) || 0x7ff0000000000000 < (ulonglong)dVar1) ||
      (longlong)dVar1 + 0xfff0000000000000U < 0x7fe0000000000000 && (longlong)dVar2 < 0) {
    iRam001e3134 = 0;
  }
  else {
    if (0.0 <= dVar2) {
      dVar2 = FLOOR(dVar2);
    }
    else {
      dVar2 = CEIL(dVar2);
    }
    dVar1 = dVar2 * 2.3283064365386963e-10;
    if (0.0 <= dVar1) {
      dVar1 = FLOOR(dVar1);
    }
    else {
      dVar1 = CEIL(dVar1);
    }
    iRam001e3134 = (int)(dVar2 + dVar1 * -4294967296.0);
  }
  uRam001e3138 = 1;
  return;
}



/* F3646   WASM index 3646  Address 0x803c2560 */

void unnamed_function_3646(int *param1,int *param2)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar2 = *param1;
  if (((*(int *)(iVar2 + 0x208) != 0) && (*param2 != 0)) &&
     (iVar1 = unnamed_function_568(*param2 + 0x108,0x147223), iVar1 == 0)) {
    unnamed_function_6898(*(undefined4 *)(iVar2 + 0x208),*param2);
    sStack_16 = 0xa00;
    uStack_20 = uRam00147223;
    uStack_18 = uRam0014722b;
    iStack_4 = *param2 + 0x108;
    puStack_10 = &uStack_20;
    unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
    *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  return;
}



/* F3647   WASM index 3647  Address 0x803c2628 */

void unnamed_function_3647(undefined1 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  uint uVar27;
  double dVar28;
  undefined1 auStack_348 [8];
  undefined8 uStack_340;
  undefined4 uStack_338;
  undefined8 uStack_330;
  uint uStack_328;
  uint *apuStack_324 [3];
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined1 auStack_300 [16];
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined8 uStack_260;
  undefined8 uStack_258;
  double dStack_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined8 uStack_228;
  double dStack_220;
  undefined8 uStack_218;
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  double dStack_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined7 uStack_197;
  double dStack_190;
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
  uint uStack_130;
  int iStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_120 [8];
  int iStack_118;
  int iStack_114;
  undefined1 **appuStack_110 [2];
  undefined4 uStack_108;
  int iStack_104;
  undefined1 *puStack_100;
  undefined1 ***pppuStack_fc;
  undefined1 **ppuStack_f8;
  undefined1 *puStack_f4;
  undefined1 auStack_f0 [8];
  int iStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [8];
  int iStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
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
  undefined1 uStack_30;
  undefined7 uStack_2f;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((((int)param2[0x62] < 0) && ((*(byte *)(param2 + 0x76) & 1) == 0)) && (param2[0x8f] == 0)) &&
     (*(char *)((int)param2 + 0x18d) != '\x01')) {
    _auStack_d8 = ZEXT816(0);
    uStack_c8 = 0x3f800000;
    _auStack_f0 = ZEXT816(0);
    uStack_e0 = 0x3f800000;
    puStack_f4 = auStack_d8;
    ppuStack_f8 = &puStack_f4;
    pppuStack_fc = &ppuStack_f8;
    puStack_100 = auStack_f0;
    uStack_130 = 0x11fc;
    iStack_12c = 0x18eed0;
    auVar2 = _auStack_138;
    auStack_138._4_4_ = pppuStack_fc;
    auStack_138._0_4_ = puStack_100;
    _uStack_130 = auVar2._8_8_;
    unnamed_function_6816(*param2,auStack_138);
    if (*(uint *)(iStack_12c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(auStack_138._0_4_);
    }
    iStack_104 = 0x18eee0;
    uStack_108 = 0x11fd;
    appuStack_110[0] = &puStack_100;
    piVar21 = piRam001e2f68;
    if (cRam001e2f74 == '\0') {
      piRam001e2f68 = (int *)0x1e2f6c;
      uRam001e2f6c = 0;
      unnamed_function_14685(0x11f2);
      cRam001e2f74 = '\x01';
      piVar21 = piRam001e2f68;
    }
    while (piVar21 != (int *)0x1e2f6c) {
      if (*(char *)(piVar21[8] + 8) == '\0') {
        (**(code **)((ulonglong)(uint)piVar21[7] * 4))(piVar21 + 5,appuStack_110);
      }
      piVar18 = piVar21;
      piVar15 = (int *)piVar21[1];
      if ((int *)piVar21[1] == (int *)0x0) {
        do {
          piVar21 = (int *)piVar18[2];
          bVar1 = piVar18 != (int *)*piVar21;
          piVar18 = piVar21;
        } while (bVar1);
      }
      else {
        do {
          piVar21 = piVar15;
          piVar15 = (int *)*piVar21;
        } while ((int *)*piVar21 != (int *)0x0);
      }
    }
    if (param2[0x85] != 0) {
      iVar22 = param2[0x85] << 3;
      piVar21 = (int *)param2[0x84];
      do {
        iVar12 = *piVar21;
        if (iVar12 != 0) {
          auStack_120._0_4_ = puStack_f4;
          unnamed_function_345(auStack_138,auStack_120,iVar12,iVar12);
        }
        piVar21 = piVar21 + 2;
        iVar22 = iVar22 + -8;
      } while (iVar22 != 0);
    }
    if (param2[0x88] != 0) {
      piVar21 = (int *)param2[0x87];
      piVar18 = piVar21 + param2[0x88] * 10;
      do {
        iVar22 = *piVar21;
        if (iVar22 != 0) {
          auStack_120._0_4_ = auStack_f0;
          unnamed_function_345(auStack_138,auStack_120,iVar22,iVar22);
        }
        iVar22 = piVar21[2];
        if (iVar22 != 0) {
          iVar12 = *(int *)(iVar22 + 0x128);
          if (iVar12 != 0) {
            auStack_120._0_4_ = *ppuStack_f8;
            unnamed_function_345(auStack_138,auStack_120,iVar12,iVar12);
            iVar22 = piVar21[2];
          }
          piVar15 = *(int **)(iVar22 + 0x1b0);
          while (piVar15 != (int *)(iVar22 + 0x1b4)) {
            pcVar14 = (char *)piVar15[7];
            if (((pcVar14 != (char *)0x0) && (*pcVar14 == '\n')) &&
               (iVar12 = *(int *)(pcVar14 + 0x8c), iVar12 != 0)) {
              auStack_120._0_4_ = *ppuStack_f8;
              unnamed_function_345(auStack_138,auStack_120,iVar12,iVar12);
            }
            piVar8 = piVar15;
            piVar7 = (int *)piVar15[1];
            if ((int *)piVar15[1] == (int *)0x0) {
              do {
                piVar15 = (int *)piVar8[2];
                bVar1 = piVar8 != (int *)*piVar15;
                piVar8 = piVar15;
              } while (bVar1);
            }
            else {
              do {
                piVar15 = piVar7;
                piVar7 = (int *)*piVar15;
              } while ((int *)*piVar15 != (int *)0x0);
            }
          }
        }
        piVar21 = piVar21 + 10;
      } while (piVar21 != piVar18);
    }
    uStack_130 = 0x11fe;
    iStack_12c = 0x18eef0;
    auStack_138._0_4_ = 0x11ff;
    _auStack_120 = ZEXT816(0);
    dVar13 = import::h::now();
    piVar21 = piRam001e3124;
    if (piRam001e3124 != (int *)0x0) {
      do {
        auVar2 = _auStack_348;
        puVar17 = (uint *)piVar21[5];
        piVar18 = (int *)piVar21[6];
        if (piVar18 != (int *)0x0) {
          piVar18[1] = piVar18[1] + 1;
        }
        uStack_340._0_1_ = 0;
        auStack_348 = (undefined1  [8])0x656c646e75426666;
        auVar26 = _auStack_348;
        uStack_340._4_4_ = auVar2._12_4_;
        _auStack_348 = auVar26._0_11_;
        uStack_340._3_1_ = 8;
        iVar22 = unnamed_function_169(puVar17 + 0x47,auStack_348);
        if (uStack_340._3_1_ < '\0') {
          unnamed_function_14769(auStack_348._0_4_);
        }
        if (iVar22 == 0) {
          uStack_330 = uStack_330 & 0xffffffffffffff00;
          uStack_328 = uStack_328 & 0xffffff;
        }
        else if (*(char *)(iVar22 + 0x1f) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_330,*(undefined4 *)(iVar22 + 0x14),*(undefined4 *)(iVar22 + 0x18));
        }
        else {
          uStack_328 = *(uint *)(iVar22 + 0x1c);
          uStack_330 = *(ulonglong *)(iVar22 + 0x14);
        }
        if ((auStack_d8._4_4_ != 0) && (iStack_cc != 0)) {
          uVar20 = *puVar17;
          uVar16 = uVar20 & auStack_d8._4_4_ - 1;
          uVar25 = popcnt(auStack_d8._4_4_);
          if ((1 < uVar25) && (uVar16 = uVar20, (uint)auStack_d8._4_4_ <= uVar20)) {
            uVar16 = uVar20 % (uint)auStack_d8._4_4_;
          }
          piVar15 = *(int **)(auStack_d8._0_4_ + uVar16 * 4);
          if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
            do {
              uVar24 = piVar15[1];
              if (uVar24 == uVar20) {
                if (piVar15[2] == uVar20) goto code_r0x803c2ee6;
              }
              else {
                if (1 < uVar25) {
                  if ((uint)auStack_d8._4_4_ <= uVar24) {
                    uVar24 = uVar24 % (uint)auStack_d8._4_4_;
                  }
                }
                else {
                  uVar24 = uVar24 & auStack_d8._4_4_ - 1;
                }
                if (uVar24 != uVar16) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
        if (*(char *)(iStack_12c + 8) == '\0') {
          iVar22 = (**(code **)((ulonglong)uStack_130 * 4))(auStack_138,&uStack_330);
          if (iVar22 == 0) goto code_r0x803c2e6e;
code_r0x803c2ee6:
          piVar21 = (int *)*piVar21;
        }
        else {
code_r0x803c2e6e:
          auVar2 = _auStack_348;
          uStack_340._3_1_ = 9;
          _auStack_348 = auVar2._0_9_;
          uStack_340._1_1_ = 0;
          uStack_340._0_1_ = uRam00147061;
          auStack_348 = (undefined1  [8])uRam00147059;
          iVar22 = unnamed_function_172(puVar17 + 0x42,auStack_348);
          if (iVar22 == 0) {
            dVar28 = 0.0;
          }
          else {
            dVar28 = *(double *)(iVar22 + 0x18);
          }
          if (uStack_340._3_1_ < '\0') {
            unnamed_function_14769(auStack_348._0_4_);
          }
          if (dVar13 - dVar28 < 20000.0) goto code_r0x803c2ee6;
          iVar22 = unnamed_function_169(0x1e30e0,piVar21 + 2);
          if (iVar22 != 0) {
            unnamed_function_175(0x1e30e0,iVar22);
          }
          piVar21 = (int *)unnamed_function_175(0x1e311c,piVar21);
          unnamed_function_6945(puVar17);
          apuStack_324[0] = (uint *)(auStack_120._0_4_ + auStack_120._4_4_ * 4);
          uStack_340._0_4_ = (int)auStack_120;
          auStack_348._4_4_ = puVar17;
          auStack_348._0_4_ = apuStack_324;
          if (auStack_120._4_4_ == iStack_118) {
            unnamed_function_350(auStack_348);
            puVar17 = apuStack_324[0];
          }
          else {
            *apuStack_324[0] = *puVar17;
            puVar17 = apuStack_324[0] + 1;
          }
          auStack_120._4_4_ = (int)puVar17 - auStack_120._0_4_ >> 2;
        }
        if ((int)uStack_328 < 0) {
          unnamed_function_14769((undefined4)uStack_330);
        }
        if ((piVar18 != (int *)0x0) && (iVar22 = piVar18[1], piVar18[1] = iVar22 + -1, iVar22 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
          iVar22 = piVar18[2];
          if ((iVar22 == 0) || (piVar18[2] = iVar22 + -1, iVar22 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
      } while (piVar21 != (int *)0x0);
      if (auStack_120._4_4_ != 0) {
        _auStack_348 = ZEXT816(0);
        uStack_338 = 0x3f800000;
        iVar12 = auStack_120._4_4_ << 2;
        iVar22 = auStack_120._0_4_;
        do {
          apuStack_324[0] = (uint *)auStack_348;
          unnamed_function_345(&uStack_330,apuStack_324,iVar22,iVar22);
          iVar23 = iRam001e3178;
          iVar22 = iVar22 + 4;
          iVar12 = iVar12 + -4;
        } while (iVar12 != 0);
        if (iRam001e317c != 0) {
          iVar12 = iRam001e317c * 0x10;
          uVar16 = iVar12 - 0x10;
          uVar20 = (uVar16 >> 4) + 1 & 3;
          iVar22 = iRam001e3178;
          if (uVar20 != 0) {
            iVar11 = uVar20 << 4;
            do {
              iVar10 = (**(code **)((ulonglong)*(uint *)(iVar22 + 8) * 4))(iVar22,auStack_348);
              iStack_114 = iVar10 + iStack_114;
              iVar22 = iVar22 + 0x10;
              iVar11 = iVar11 + -0x10;
            } while (iVar11 != 0);
          }
          if (0x2f < uVar16) {
            do {
              iVar11 = (**(code **)((ulonglong)*(uint *)(iVar22 + 8) * 4))(iVar22,auStack_348);
              iStack_114 = iVar11 + iStack_114;
              iVar11 = (**(code **)((ulonglong)*(uint *)(iVar22 + 0x18) * 4))
                                 (iVar22 + 0x10,auStack_348);
              iStack_114 = iVar11 + iStack_114;
              iVar11 = (**(code **)((ulonglong)*(uint *)(iVar22 + 0x28) * 4))
                                 (iVar22 + 0x20,auStack_348);
              iStack_114 = iVar11 + iStack_114;
              iVar11 = (**(code **)((ulonglong)*(uint *)(iVar22 + 0x38) * 4))
                                 (iVar22 + 0x30,auStack_348);
              iStack_114 = iVar11 + iStack_114;
              iVar22 = iVar22 + 0x40;
            } while (iVar22 != iVar23 + iVar12);
          }
        }
        piVar21 = (int *)(int)uStack_340;
        while (piVar21 != (int *)0x0) {
          iVar22 = *piVar21;
          unnamed_function_14769(piVar21);
          piVar21 = (int *)iVar22;
        }
        uVar6 = auStack_348._0_4_;
        auVar2._12_4_ = 0;
        auVar2._0_12_ = stack0xfffffcbc;
        _auStack_348 = auVar2 << 0x20;
        if (uVar6 != 0) {
          unnamed_function_14769(uVar6);
        }
      }
    }
    if (*(uint *)(iStack_12c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_12c + 4) * 4))(auStack_138._0_4_);
    }
    _auStack_138 = ZEXT816(0);
    uStack_128 = 0x3f800000;
    iVar22 = 0;
    piVar21 = (int *)iRam001e2bc0;
    while (piVar18 = piRam001e2bd4, piVar21 != (int *)0x0) {
      puVar17 = (uint *)piVar21[5];
      piVar18 = (int *)piVar21[6];
      if (piVar18 != (int *)0x0) {
        piVar18[1] = piVar18[1] + 1;
      }
      if (puVar17 == (uint *)0x0) {
        piVar21 = (int *)unnamed_function_175(0x1e2bb8,piVar21);
      }
      else {
        if ((auStack_f0._4_4_ != 0) && (iStack_e4 != 0)) {
          uVar20 = *puVar17;
          uVar16 = uVar20 & auStack_f0._4_4_ - 1;
          uVar25 = popcnt(auStack_f0._4_4_);
          if ((1 < uVar25) && (uVar16 = uVar20, (uint)auStack_f0._4_4_ <= uVar20)) {
            uVar16 = uVar20 % (uint)auStack_f0._4_4_;
          }
          piVar15 = *(int **)(auStack_f0._0_4_ + uVar16 * 4);
          if ((piVar15 != (int *)0x0) && (piVar15 = (int *)*piVar15, piVar15 != (int *)0x0)) {
            do {
              uVar24 = piVar15[1];
              if (uVar24 == uVar20) {
                if (piVar15[2] == uVar20) {
                  piVar21 = (int *)*piVar21;
                  goto code_r0x803c3338;
                }
              }
              else {
                if (1 < uVar25) {
                  if ((uint)auStack_f0._4_4_ <= uVar24) {
                    uVar24 = uVar24 % (uint)auStack_f0._4_4_;
                  }
                }
                else {
                  uVar24 = uVar24 & auStack_f0._4_4_ - 1;
                }
                if (uVar24 != uVar16) break;
              }
              piVar15 = (int *)*piVar15;
            } while (piVar15 != (int *)0x0);
          }
        }
        piVar21 = (int *)unnamed_function_175(0x1e2bb8,piVar21);
        if (auStack_138 != (undefined1 *)0x0) {
          uStack_330 = CONCAT44(uStack_330._4_4_,auStack_138);
          unnamed_function_345((int)&uStack_330 + 4,&uStack_330,puVar17,puVar17);
        }
        unnamed_function_6765(puVar17);
      }
      iVar22 = iVar22 + 1;
code_r0x803c3338:
      if ((piVar18 != (int *)0x0) && (iVar12 = piVar18[1], piVar18[1] = iVar12 + -1, iVar12 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar12 = piVar18[2];
        if ((iVar12 == 0) || (piVar18[2] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
    }
    for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
      while ((((piVar18[7] == 0 || (*(int *)(piVar18[7] + 4) == -1)) &&
              ((piVar18[9] == 0 || (*(int *)(piVar18[9] + 4) == -1)))) &&
             ((piVar18[0xb] == 0 || (*(int *)(piVar18[0xb] + 4) == -1))))) {
        piVar21 = (int *)*piVar18;
        unnamed_function_170((int)&uStack_330 + 4,0x1e2bcc,piVar18);
        iVar12 = uStack_330._4_4_;
        uStack_330 = uStack_330 & 0xffffffff;
        if (iVar12 != 0) {
          if ((char)apuStack_324[0] == '\x01') {
            piVar18 = *(int **)(iVar12 + 0x2c);
            if ((piVar18 != (int *)0x0) &&
               ((iVar23 = piVar18[2], iVar23 == 0 || (piVar18[2] = iVar23 + -1, iVar23 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
            piVar18 = *(int **)(iVar12 + 0x24);
            if ((piVar18 != (int *)0x0) &&
               ((iVar23 = piVar18[2], iVar23 == 0 || (piVar18[2] = iVar23 + -1, iVar23 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
            piVar18 = *(int **)(iVar12 + 0x1c);
            if ((piVar18 != (int *)0x0) &&
               ((iVar23 = piVar18[2], iVar23 == 0 || (piVar18[2] = iVar23 + -1, iVar23 == 0)))) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
            if (*(char *)(iVar12 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar12 + 8));
            }
          }
          unnamed_function_14769(iVar12);
        }
        piVar18 = piVar21;
        if (piVar21 == (int *)0x0) goto code_r0x803c34dc;
      }
    }
code_r0x803c34dc:
    piVar21 = (int *)iRam001e2c4c;
    if (iStack_12c != 0) {
joined_r0x803c34fc:
      if (piVar21 != (int *)0x0) {
        uVar16 = *(uint *)(piVar21[5] + 0x18);
        if (uVar16 != 0) {
          uVar20 = 0;
          do {
            puVar17 = *(uint **)(*(int *)(piVar21[5] + 0x14) + uVar20 * 0x50);
            if (((puVar17 != (uint *)0x0) && (auStack_138._4_4_ != 0)) && (iStack_12c != 0)) {
              uVar24 = *puVar17;
              uVar25 = uVar24 & auStack_138._4_4_ - 1;
              uVar27 = popcnt(auStack_138._4_4_);
              if ((1 < uVar27) && (uVar25 = uVar24, (uint)auStack_138._4_4_ <= uVar24)) {
                uVar25 = uVar24 % (uint)auStack_138._4_4_;
              }
              piVar18 = *(int **)(auStack_138._0_4_ + uVar25 * 4);
              if ((piVar18 != (int *)0x0) && (piVar18 = (int *)*piVar18, piVar18 != (int *)0x0)) {
                do {
                  uVar19 = piVar18[1];
                  if (uVar19 == uVar24) {
                    if (piVar18[2] == uVar24) {
                      iVar12 = unnamed_function_169(0x1e2c24,piVar21 + 2);
                      if (iVar12 != 0) {
                        unnamed_function_175(0x1e2c24,iVar12);
                      }
                      piVar21 = (int *)unnamed_function_175(0x1e2c44,piVar21);
                      goto joined_r0x803c34fc;
                    }
                  }
                  else {
                    if (1 < uVar27) {
                      if ((uint)auStack_138._4_4_ <= uVar19) {
                        uVar19 = uVar19 % (uint)auStack_138._4_4_;
                      }
                    }
                    else {
                      uVar19 = uVar19 & auStack_138._4_4_ - 1;
                    }
                    if (uVar19 != uVar25) break;
                  }
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != (int *)0x0);
              }
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar16);
        }
        piVar21 = (int *)*piVar21;
        goto joined_r0x803c34fc;
      }
    }
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    *param1 = 5;
    dVar13 = (double)iVar22;
    *(double *)(param2 + 0xe0) = *(double *)(param2 + 0xe0) + dVar13;
    *(double *)(param2 + 0xde) = *(double *)(param2 + 0xde) + (double)iStack_114;
    dVar28 = (double)(uint)auStack_120._4_4_;
    auVar26._0_8_ = SUB168(*(undefined1 (*) [16])(param2 + 0xda),0) + 1.0;
    auVar26._8_8_ = SUB168(*(undefined1 (*) [16])(param2 + 0xda),8) + dVar28;
    *(undefined1 (*) [16])(param2 + 0xda) = auVar26;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar9;
    *(undefined4 **)(param1 + 0x20) = puVar9 + 3;
    uStack_13c = 3;
    uStack_140 = 0x12f4d9;
    uStack_168 = 2;
    uStack_158 = 0;
    auStack_150 = ZEXT816(0);
    uStack_1e8 = 0;
    auStack_1e0 = ZEXT816(0);
    uStack_1d0 = 0x30012f4d9;
    uStack_1f8 = CONCAT71(uStack_167,2);
    dStack_1f0 = dVar28;
    dStack_160 = dVar28;
    unnamed_function_7016(param1,&uStack_1d0,&uStack_1f8);
    uStack_16c = 4;
    uStack_170 = 0x134689;
    uStack_198 = 2;
    uStack_188 = 0;
    auStack_180 = ZEXT816(0);
    uStack_218 = 0;
    auStack_210 = ZEXT816(0);
    dStack_220 = (double)iStack_114;
    uStack_200 = 0x400134689;
    uStack_228 = CONCAT71(uStack_197,2);
    dStack_190 = dStack_220;
    unnamed_function_7016(param1,&uStack_200,&uStack_228);
    uStack_19c = 4;
    uStack_1a0 = 0x134c6a;
    uStack_1c8 = 2;
    uStack_1b8 = 0;
    auStack_1b0 = ZEXT816(0);
    uStack_248 = 0;
    auStack_240 = ZEXT816(0);
    uStack_230 = 0x400134c6a;
    uStack_258 = CONCAT71(uStack_1c7,2);
    dStack_250 = dVar13;
    dStack_1c0 = dVar13;
    unnamed_function_7016(param1,&uStack_230,&uStack_258);
    piVar21 = (int *)uStack_130;
    while (piVar21 != (int *)0x0) {
      iVar22 = *piVar21;
      unnamed_function_14769(piVar21);
      piVar21 = (int *)iVar22;
    }
    uVar6 = auStack_138._0_4_;
    auVar3._12_4_ = 0;
    auVar3._0_12_ = stack0xfffffecc;
    _auStack_138 = auVar3 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    if (auStack_120._0_4_ != 0) {
      auStack_120._4_4_ = 0;
      unnamed_function_14769(auStack_120._0_4_);
    }
    if (*(uint *)(iStack_104 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(appuStack_110[0]);
    }
    piVar21 = (int *)iStack_e8;
    while (piVar21 != (int *)0x0) {
      iVar22 = *piVar21;
      unnamed_function_14769(piVar21);
      piVar21 = (int *)iVar22;
    }
    uVar6 = auStack_f0._0_4_;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = stack0xffffff14;
    _auStack_f0 = auVar4 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
    piVar21 = (int *)iStack_d0;
    while (piVar21 != (int *)0x0) {
      iVar22 = *piVar21;
      unnamed_function_14769(piVar21);
      piVar21 = (int *)iVar22;
    }
    uVar6 = auStack_d8._0_4_;
    auVar5._12_4_ = 0;
    auVar5._0_12_ = stack0xffffff2c;
    _auStack_d8 = auVar5 << 0x20;
    if (uVar6 != 0) {
      unnamed_function_14769(uVar6);
    }
  }
  else {
    dVar13 = import::h::now();
    *(undefined8 *)(param1 + 8) = 0;
    *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
    *param1 = 5;
    *(double *)(param2 + 0xd8) = dVar13 + 400.0;
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    *(undefined4 **)(param1 + 0x24) = puVar9;
    *(undefined4 **)(param1 + 0x20) = puVar9 + 3;
    uStack_4 = 3;
    uStack_8 = 0x12f4d9;
    uStack_30 = 2;
    auStack_28 = ZEXT816(0);
    auStack_18 = ZEXT816(0);
    auStack_270 = ZEXT816(0);
    auStack_280 = ZEXT816(0);
    uStack_260 = 0x30012f4d9;
    uStack_288 = CONCAT71(uStack_2f,2);
    unnamed_function_7016(param1,&uStack_260,&uStack_288);
    uStack_34 = 4;
    uStack_38 = 0x134689;
    uStack_60 = 2;
    auStack_58 = ZEXT816(0);
    auStack_48 = ZEXT816(0);
    auStack_2b0 = ZEXT816(0);
    auStack_2a0 = ZEXT816(0);
    uStack_290 = 0x400134689;
    uStack_2b8 = CONCAT71(uStack_5f,2);
    unnamed_function_7016(param1,&uStack_290,&uStack_2b8);
    uStack_64 = 4;
    uStack_68 = 0x134c6a;
    uStack_90 = 2;
    auStack_88 = ZEXT816(0);
    auStack_78 = ZEXT816(0);
    auStack_2e0 = ZEXT816(0);
    auStack_2d0 = ZEXT816(0);
    uStack_2c0 = 0x400134c6a;
    uStack_2e8 = CONCAT71(uStack_8f,2);
    unnamed_function_7016(param1,&uStack_2c0,&uStack_2e8);
    uStack_94 = 4;
    uStack_98 = 0x12e590;
    uStack_c0 = 1;
    uStack_b8 = 0x3ff0000000000000;
    uStack_b0 = 0;
    auStack_a8 = ZEXT816(0);
    uStack_310 = 0x3ff0000000000000;
    uStack_308 = 0;
    auStack_300 = ZEXT816(0);
    uStack_2f0 = 0x40012e590;
    uStack_318 = CONCAT71(uStack_bf,1);
    unnamed_function_7016(param1,&uStack_2f0,&uStack_318);
  }
  return;
}



/* F3648   WASM index 3648  Address 0x803c39b0 */

void unnamed_function_3648(undefined4 *param1,int param2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  if ((byte)(*(char *)(param2 + 0x10) - 3U) < 6) {
    iVar4 = *(int *)(param2 + 0x380);
    if (iVar4 != 0) {
      uStack_4 = *param1;
      unnamed_function_345(auStack_c,&uStack_4,iVar4,iVar4);
    }
    if (*(int *)(param2 + 0x38c) != 0) {
      piVar5 = *(int **)(param2 + 0x388);
      piVar6 = piVar5 + *(int *)(param2 + 0x38c) * 2;
      do {
        iVar4 = *piVar5;
        if (iVar4 != 0) {
          puVar7 = (undefined4 *)param1[1];
          iVar8 = *(int *)(iVar4 + 0x128);
          if (iVar8 != 0) {
            uStack_4 = *(undefined4 *)*puVar7;
            unnamed_function_345(auStack_c,&uStack_4,iVar8,iVar8);
            iVar4 = *piVar5;
          }
          piVar9 = *(int **)(iVar4 + 0x1b0);
          while (piVar9 != (int *)(iVar4 + 0x1b4)) {
            pcVar10 = (char *)piVar9[7];
            if (((pcVar10 != (char *)0x0) && (*pcVar10 == '\n')) &&
               (iVar8 = *(int *)(pcVar10 + 0x8c), iVar8 != 0)) {
              uStack_4 = *(undefined4 *)*puVar7;
              unnamed_function_345(auStack_c,&uStack_4,iVar8,iVar8);
            }
            piVar3 = piVar9;
            piVar2 = (int *)piVar9[1];
            if ((int *)piVar9[1] == (int *)0x0) {
              do {
                piVar9 = (int *)piVar3[2];
                bVar1 = piVar3 != (int *)*piVar9;
                piVar3 = piVar9;
              } while (bVar1);
            }
            else {
              do {
                piVar9 = piVar2;
                piVar2 = (int *)*piVar9;
              } while ((int *)*piVar9 != (int *)0x0);
            }
          }
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != piVar6);
    }
  }
  return;
}



/* F3649   WASM index 3649  Address 0x803c3afa */

void unnamed_function_3649(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  uStack_10 = *(undefined8 *)*param1;
  iStack_4 = 0x18eed0;
  uStack_8 = 0x11fc;
  unnamed_function_6816(param2,&uStack_10);
  if (*(uint *)(iStack_4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))((undefined4)uStack_10);
  }
  return;
}



/* F3650   WASM index 3650  Address 0x803c3b53 */

undefined4 unnamed_function_3650(char *param1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  char *param1_00;
  
  iVar6 = 0;
  uVar8 = (uint)param1[0xb];
  uVar3 = *(uint *)(param1 + 4);
  if (-1 < (int)uVar8) {
    uVar3 = uVar8;
  }
  if (uVar3 != 0) {
    pcVar4 = *(char **)param1;
    if (-1 < (int)uVar8) {
      pcVar4 = param1;
    }
    do {
      param1_00 = *(char **)(iVar6 + 0x18edf0);
      uVar8 = unnamed_function_14745(param1_00);
      if (uVar8 <= uVar3) {
        pcVar5 = pcVar4;
        if (uVar8 == 0) {
          return 1;
        }
        while( true ) {
          cVar1 = *pcVar5;
          cVar2 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar2 = cVar1;
          }
          cVar1 = *param1_00;
          cVar7 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar7 = cVar1;
          }
          if (cVar2 != cVar7) break;
          pcVar5 = pcVar5 + 1;
          param1_00 = param1_00 + 1;
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) {
            return 1;
          }
        }
        if (uVar8 == 0) {
          return 1;
        }
      }
      iVar6 = iVar6 + 4;
    } while (iVar6 != 0x38);
    return 0;
  }
  return 1;
}



/* F3651   WASM index 3651  Address 0x803c3c24 */

void unnamed_function_3651(undefined4 *param1,int param2,int *param3)

{
  undefined1 auVar1 [16];
  undefined4 param1_00;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int *param2_00;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  int **ppiStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  undefined4 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar7 = *(int *)(param2 + 0x208);
  piVar2 = (int *)export::_Znwm(0x2c);
  *piVar2 = 0x18ef08;
  *(undefined1 (*) [16])(piVar2 + 1) = ZEXT816(0);
  piVar2[5] = 0;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1753c4;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  piVar2[10] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[7] = (int)puVar3;
  piVar2[6] = (int)(puVar3 + 3);
  piStack_8 = piVar2 + 3;
  iVar8 = *param3;
  iVar9 = param3[1];
  piStack_4 = piVar2;
  if (iVar9 == 0) {
    piVar2[10] = 0;
    piVar2[9] = iVar8;
  }
  else {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    piVar2[9] = iVar8;
    piVar10 = (int *)piVar2[10];
    piVar2[10] = iVar9;
    if ((piVar10 != (int *)0x0) && (iVar8 = piVar10[1], piVar10[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
      iVar8 = piVar10[2];
      if ((iVar8 == 0) || (piVar10[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
      }
    }
  }
  _auStack_20 = ZEXT816(0);
  uStack_10 = 0x3f800000;
  iStack_24 = 0x18ef1c;
  uStack_28 = 0x1200;
  ppiStack_2c = &piStack_8;
  puStack_30 = auStack_20;
  unnamed_function_6816(*param3,&puStack_30);
  if (*(uint *)(iStack_24 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(puStack_30);
  }
  piVar4 = (int *)export::_Znwm(0x1c);
  piVar10 = piStack_4;
  piVar2 = piStack_8;
  *piVar4 = 0x18d0d4;
  piVar4[1] = 0;
  piVar4[2] = 0;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  piVar4[1] = piVar4[1] + 1;
  piVar5 = (int *)export::_Znwm(0x18);
  piVar5[5] = (int)piVar4;
  param2_00 = piVar4 + 3;
  piVar5[4] = (int)param2_00;
  piVar5[3] = (int)piVar10;
  piVar5[2] = (int)piVar2;
  piVar5[1] = iVar7;
  *piVar5 = param2;
  piVar4[6] = 0x18ef3c;
  piVar4[5] = 0x1201;
  piVar4[3] = (int)piVar5;
  unnamed_function_3653(param1,param2_00);
  piVar4[1] = piVar4[1] + 1;
  iVar7 = 0x18ef4c;
  iStack_34 = 0x18ef4c;
  uStack_38 = 0x1202;
  puStack_40 = (undefined4 *)export::_Znwm(8);
  puStack_40[1] = piVar4;
  *puStack_40 = param2_00;
  pcVar11 = (char *)*param1;
  if (*pcVar11 == '\x01') {
    if (pcVar11[1] == '\0') {
      piVar4[5] = 0;
      iVar8 = piVar4[6];
      piVar4[6] = 0x1743cc;
      if (*(uint *)(iVar8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar8 + 4) * 4))(*param2_00);
      }
    }
  }
  else {
    if (*(int *)(pcVar11 + 0x14) == *(int *)(pcVar11 + 0x18)) {
      puVar6 = (undefined8 *)unnamed_function_180(pcVar11 + 0x10,&puStack_40);
    }
    else {
      puVar6 = (undefined8 *)(*(int *)(pcVar11 + 0x10) + *(int *)(pcVar11 + 0x14) * 0x10);
      *(undefined4 *)((int)puVar6 + 0xc) = 0x18ef4c;
      *puVar6 = CONCAT44(uStack_3c,puStack_40);
      *(undefined4 *)(puVar6 + 1) = 0x1202;
      iStack_34 = 0x1743cc;
      uStack_38 = 0;
      puVar6 = puVar6 + 2;
    }
    *(int *)(pcVar11 + 0x14) = (int)puVar6 - *(int *)(pcVar11 + 0x10) >> 4;
    iVar7 = iStack_34;
  }
  if (*(uint *)(iVar7 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar7 + 4) * 4))(puStack_40);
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
  piVar2 = (int *)iStack_18;
  while (piVar2 != (int *)0x0) {
    iVar7 = *piVar2;
    if (*(char *)((int)piVar2 + 0x13) < '\0') {
      unnamed_function_14769(piVar2[2]);
    }
    unnamed_function_14769(piVar2);
    piVar2 = (int *)iVar7;
  }
  param1_00 = auStack_20._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffe4;
  _auStack_20 = auVar1 << 0x20;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F3652   WASM index 3652  Address 0x803c4068 */

/* WARNING: Removing unreachable block (ram,0x803c4147) */
/* WARNING: Removing unreachable block (ram,0x803c416d) */

void unnamed_function_3652(undefined4 *param1,int param2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *param8;
  uint param7;
  int *piVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 ***pppuStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  cVar1 = *(char *)(param2 + 0x10);
  if (((byte)(cVar1 - 3U) < 6) && (*(int *)(param2 + 0x38c) != 0)) {
    bVar2 = cVar1 == '\x04';
    uVar3 = (uint)bVar2;
    uStack_8 = (int *)CONCAT13(bVar2,(undefined3)uStack_8);
    if (uVar3 != 0) {
      uVar11 = 0x136f05;
      if (uVar3 == 0) {
        uVar11 = 0x174302;
      }
      memory_copy(0,0,uVar3,uVar11,&uStack_10);
    }
    *(undefined1 *)((uint)&uStack_10 | uVar3) = 0;
    uVar3 = (uint)(cVar1 == '\x05');
    iVar9 = (int)bVar2;
    if (10U - iVar9 < uVar3) {
      uVar11 = 0x13d233;
      if (uVar3 == 0) {
        uVar11 = 0x174302;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_10,10,uVar3 + iVar9 + -10,iVar9,iVar9,0,uVar3,uVar11);
    }
    else if (cVar1 == '\x05') {
      memory_copy(0,0,1,0x13d233,&uStack_10);
      uStack_8 = (int *)CONCAT13(1,(undefined3)uStack_8);
                    /* WARNING: Ignoring partial resolution of indirect */
      uStack_10._1_1_ = 0;
    }
    uStack_18 = uStack_8;
    uStack_20 = uStack_10;
    if (*(int *)(param2 + 0x38c) != 0) {
      iVar9 = *(int *)(param2 + 0x38c) << 3;
      piVar4 = *(int **)(param2 + 0x388);
      bVar2 = false;
      do {
        if (*piVar4 != 0) {
          export::_ZNSt3__29to_stringEm(&pppuStack_2c,*(undefined4 *)(*piVar4 + 4));
          uVar3 = (uint)uStack_18._3_1_;
          param8 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar3) {
            param8 = &uStack_20;
          }
          param7 = uStack_20._4_4_;
          if (-1 < (int)uVar3) {
            param7 = uVar3;
          }
          iVar7 = ((uint)uStack_24 & 0x7fffffff) - 1;
          piVar10 = (int *)(int)uStack_24._3_1_;
          piVar5 = piStack_28;
          if (-1 < (int)piVar10) {
            iVar7 = 10;
            piVar5 = piVar10;
          }
          if ((uint)(iVar7 - (int)piVar5) < param7) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&pppuStack_2c,iVar7,(int)piVar5 + (param7 - iVar7),piVar5,piVar5,0,param7,
                       param8);
          }
          else if (param7 != 0) {
            ppppuVar6 = (undefined4 ****)pppuStack_2c;
            if (-1 < (int)piVar10) {
              ppppuVar6 = &pppuStack_2c;
            }
            if (param7 != 0) {
              memory_copy(0,0,param7,param8,(int)piVar5 + (int)ppppuVar6);
            }
            piVar5 = (int *)(param7 + (int)piVar5);
            piVar10 = piVar5;
            if (-1 < (int)uStack_24) {
              uStack_24 = (int *)(CONCAT13((char)piVar5,(undefined3)uStack_24) & 0x7fffffff);
              piVar10 = piStack_28;
            }
            piStack_28 = piVar10;
            *(undefined1 *)((int)piVar5 + (int)ppppuVar6) = 0;
          }
          uStack_8 = uStack_24;
          uStack_10 = CONCAT44(piStack_28,pppuStack_2c);
          iVar7 = unnamed_function_172(*param1,&uStack_10);
          if (iVar7 == 0) {
            puStack_14 = (undefined4 *)*param1;
            unnamed_function_228(&pppuStack_2c,&puStack_14,&uStack_10,&uStack_10);
            bVar2 = true;
          }
          if ((int)uStack_8 < 0) {
            unnamed_function_14769((undefined4)uStack_10);
          }
        }
        piVar4 = piVar4 + 2;
        iVar9 = iVar9 + -8;
      } while (iVar9 != 0);
      if (bVar2) {
        if (*(int *)(param2 + 8) == 0) {
code_r0x803c4480:
          unnamed_function_546();
          do {
            halt_trap();
          } while( true );
        }
        piVar5 = *(int **)param1[1];
        ppppuVar6 = *(undefined4 *****)(param2 + 4);
        piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
        if (piVar4 == (int *)0x0) goto code_r0x803c4480;
        piVar4[2] = piVar4[2] + 1;
        puStack_14 = (undefined4 *)(*piVar5 + piVar5[1] * 8);
        uStack_10 = CONCAT44(&pppuStack_2c,&puStack_14);
        uStack_8 = piVar5;
        if (piVar5[1] == piVar5[2]) {
          pppuStack_2c = ppppuVar6;
          piStack_28 = piVar4;
          unnamed_function_379(&uStack_10);
          puVar8 = puStack_14;
        }
        else {
          puStack_14[1] = piVar4;
          *puStack_14 = ppppuVar6;
          piStack_28 = (int *)0x0;
          pppuStack_2c = (undefined4 ****)0x0;
          puVar8 = puStack_14 + 2;
        }
        piVar5[1] = (int)puVar8 - *piVar5 >> 3;
        if ((piStack_28 != (int *)0x0) &&
           ((iVar9 = piStack_28[2], iVar9 == 0 || (piStack_28[2] = iVar9 + -1, iVar9 == 0)))) {
          (**(code **)((ulonglong)*(uint *)(*piStack_28 + 0x10) * 4))(piStack_28);
        }
        iVar9 = piVar4[1];
        piVar4[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
          iVar9 = piVar4[2];
          if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
      }
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
  }
  return;
}



/* F3653   WASM index 3653  Address 0x803c4487 */

void unnamed_function_3653(undefined4 param1,int *param2)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  int *piVar4;
  undefined4 *param2_00;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined8 uStack_28;
  int **ppiStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_4;
  
  piVar4 = (int *)*param2;
  param2_00 = (undefined4 *)*piVar4;
  dVar2 = import::h::now();
  piVar5 = (int *)piVar4[2];
  if ((uint)piVar5[1] <= (uint)piVar5[5]) {
code_r0x803c48ad:
    ppiStack_20 = (int **)piVar5[3];
    piStack_1c = (int *)piVar5[4];
    uStack_28 = *(undefined8 *)(piVar5 + 3);
    if (piStack_1c != (int *)0x0) {
      *(int *)((int)piStack_1c + 4) = *(int *)((int)piStack_1c + 4) + 1;
    }
    unnamed_function_3655(param1,param2_00,&uStack_28);
    return;
  }
code_r0x803c44be:
  dVar3 = import::h::now();
  piVar5 = (int *)piVar4[2];
  uVar6 = piVar5[5];
  if (dVar3 - dVar2 < 10.0) {
    piVar5[5] = uVar6 + 1;
    piVar5 = (int *)(*piVar5 + uVar6 * 8);
    iVar10 = piVar5[1];
    if ((iVar10 != 0) &&
       (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar10), piVar1 != (int *)0x0)
       ) {
      iVar10 = *piVar5;
      if (iVar10 != 0) {
        iVar12 = iVar10;
        do {
          if (iVar12 == *(int *)(piVar4[2] + 0x18)) {
            unnamed_function_6895(&piStack_10,piVar4[1],iVar10,param2_00[0x83],*param2_00);
            if (piStack_c == (int *)0x0) goto code_r0x803c47af;
            piVar11 = piStack_10 + (int)piStack_c * 2;
            piVar5 = piStack_10;
            goto code_r0x803c4577;
          }
          iVar12 = *(int *)(iVar12 + 0x20);
        } while (iVar12 != 0);
      }
      goto code_r0x803c4850;
    }
    goto code_r0x803c4899;
  }
  if (uVar6 < (uint)piVar5[1]) {
    piVar5 = (int *)piVar4[4];
    piVar4 = (int *)piVar4[5];
    if (piVar4 == (int *)0x0) {
      unnamed_function_3510(&piStack_10);
    }
    else {
      piVar4[1] = piVar4[1] + 1;
      unnamed_function_3510(&piStack_10);
      piVar4[1] = piVar4[1] + 1;
    }
    iStack_14 = 0x18ef2c;
    piStack_18 = (int *)0x1203;
    ppiStack_20 = (int **)export::_Znwm(8);
    ppiStack_20[1] = piVar4;
    *ppiStack_20 = piVar5;
    unnamed_function_3169(param1,&piStack_10,&ppiStack_20);
    if (*(uint *)(iStack_14 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppiStack_20);
    }
    piVar5 = piStack_c;
    if ((piStack_c != (int *)0x0) &&
       (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar10 = piVar4[1];
    piVar4[1] = iVar10 + -1;
    if (iVar10 != 0) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar10 = piVar4[2];
    if ((iVar10 != 0) && (piVar4[2] = iVar10 + -1, iVar10 != 0)) {
      return;
    }
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    return;
  }
  goto code_r0x803c48ad;
code_r0x803c4577:
  do {
    piVar7 = *(int **)(piVar4[2] + 0xc);
    iVar10 = piVar7[1];
    iVar12 = iVar10 * 8;
    if (iVar10 == 0) {
      iVar8 = 0;
code_r0x803c45ce:
      if (iVar8 == iVar12) goto code_r0x803c45d6;
    }
    else {
      iVar8 = 0;
      do {
        if (*(int *)(iVar8 + *piVar7) == *piVar5) goto code_r0x803c45ce;
        iVar8 = iVar8 + 8;
      } while (iVar12 != iVar8);
code_r0x803c45d6:
      piStack_4 = (int *)(iVar12 + *piVar7);
      ppiStack_20 = &piStack_4;
      piStack_1c = piVar5;
      piStack_18 = piVar7;
      if (piVar7[2] == iVar10) {
        unnamed_function_509(&ppiStack_20);
        piVar9 = piStack_4;
      }
      else {
        *piStack_4 = *piVar5;
        iVar10 = piVar5[1];
        piStack_4[1] = iVar10;
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        piVar9 = piStack_4 + 2;
      }
      piVar7[1] = (int)piVar9 - *piVar7 >> 3;
    }
    piVar5 = piVar5 + 2;
  } while (piVar11 != piVar5);
code_r0x803c47af:
  piVar5 = piStack_10;
  if (piStack_10 != (int *)0x0) {
    if (piStack_c != (int *)0x0) {
      iVar10 = (int)piStack_c << 3;
      do {
        piVar11 = *(int **)((int)piVar5 + iVar10 + -4);
        if ((piVar11 != (int *)0x0) && (iVar12 = piVar11[1], piVar11[1] = iVar12 + -1, iVar12 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
          iVar12 = piVar11[2];
          if ((iVar12 == 0) || (piVar11[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
          }
        }
        iVar10 = iVar10 + -8;
      } while (iVar10 != 0);
    }
    piStack_c = (int *)((int)piVar5 - (int)piStack_10 >> 3);
    unnamed_function_14769(piStack_10);
  }
code_r0x803c4850:
  iVar10 = piVar1[1];
  piVar1[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar10 = piVar1[2];
    if ((iVar10 == 0) || (piVar1[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
code_r0x803c4899:
  piVar5 = (int *)piVar4[2];
  if ((uint)piVar5[1] <= (uint)piVar5[5]) goto code_r0x803c48ad;
  goto code_r0x803c44be;
}



/* F3654   WASM index 3654  Address 0x803c48f6 */

undefined4 * unnamed_function_3654(undefined4 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\x01') {
    if (pcVar2[1] == '\0') {
      (**(code **)((ulonglong)*(uint *)(param2 + 1) * 4))(param2,pcVar2 + 2);
      return param1;
    }
  }
  else {
    if (*(int *)(pcVar2 + 0x14) == *(int *)(pcVar2 + 0x18)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar2 + 0x10,param2);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar2 + 0x10) + *(int *)(pcVar2 + 0x14) * 0x10);
      *puVar1 = *param2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param2 + 1);
      iVar3 = *(int *)((int)param2 + 0xc);
      *(int *)((int)puVar1 + 0xc) = iVar3;
      if (*(int *)(iVar3 + 4) != 0) {
        *(undefined4 *)(param2 + 1) = 0;
        *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar2 + 0x14) = (int)puVar1 - *(int *)(pcVar2 + 0x10) >> 4;
  }
  return param1;
}



/* F3655   WASM index 3655  Address 0x803c49a0 */

void unnamed_function_3655(undefined4 *param1,int param2,int *param3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar5 = *param3;
  if ((*(int *)(iVar5 + 4) == 0) || (iVar6 = *(int *)(param2 + 0x208), iVar6 == 0)) {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *puVar1 = 0x17439c;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    unnamed_function_192(param1);
    piVar7 = (int *)param3[1];
  }
  else {
    puVar1 = (undefined4 *)export::_Znwm(0x34);
    *puVar1 = 0x17439c;
    *(undefined1 (*) [16])(puVar1 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar1 + 9) = ZEXT816(0);
    param1[1] = puVar1;
    *param1 = puVar1 + 3;
    piVar2 = (int *)export::_Znwm(0x10);
    piVar2[3] = 0;
    *piVar2 = 0x179c70;
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar3 = (int *)export::_Znwm(0x1c);
    *piVar3 = 0x1745dc;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar7 = (int *)param3[1];
    if (piVar7 != (int *)0x0) {
      piVar7[1] = piVar7[1] + 1;
    }
    piVar2[1] = piVar2[1] + 1;
    piVar3[1] = piVar3[1] + 1;
    puVar1[1] = puVar1[1] + 1;
    piVar4 = (int *)export::_Znwm(0x24);
    piVar4[8] = (int)puVar1;
    piVar4[7] = (int)(puVar1 + 3);
    piVar4[6] = (int)piVar3;
    piVar4[5] = (int)(piVar3 + 3);
    piVar4[4] = (int)piVar2;
    piVar4[3] = (int)(piVar2 + 3);
    piVar4[2] = (int)piVar7;
    piVar4[1] = iVar5;
    *piVar4 = iVar6;
    piVar3[6] = 0x18ef6c;
    piVar3[5] = 0x1204;
    piVar3[3] = (int)piVar4;
    unnamed_function_3656(piVar3 + 3);
    iVar5 = piVar3[1];
    piVar3[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    iVar5 = piVar2[1];
    piVar2[1] = iVar5 + -1;
    if (iVar5 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar5 = piVar2[2];
      if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  return;
}



/* F3656   WASM index 3656  Address 0x803c4c60 */

void unnamed_function_3656(int *param1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  puVar2 = (undefined4 *)*param1;
  iVar3 = *(int *)(puVar2[1] + 4);
  if (iVar3 != 0) {
    iVar6 = iVar3 * -8;
    do {
      iVar10 = iVar3 + -1;
      iVar1 = unnamed_function_6896(*puVar2,*(undefined4 *)(iVar10 * 8 + *(int *)puVar2[1]));
      if (iVar1 != 0) {
        piVar8 = (int *)puVar2[1];
        iVar1 = *piVar8;
        puVar4 = (undefined8 *)(iVar1 + iVar10 * 8);
        if (iVar3 != piVar8[1]) {
          iVar11 = piVar8[1] * 8;
          iVar3 = iVar6 + iVar11;
          iVar11 = iVar11 + iVar1;
          do {
            puVar12 = puVar4 + 1;
            uVar9 = *puVar12;
            *puVar12 = 0;
            piVar5 = *(int **)((int)puVar4 + 4);
            *puVar4 = uVar9;
            if ((piVar5 != (int *)0x0) && (iVar1 = piVar5[1], piVar5[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
              iVar1 = piVar5[2];
              if ((iVar1 == 0) || (piVar5[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            iVar3 = iVar3 + -8;
            puVar4 = puVar12;
          } while (iVar3 != 0);
          iVar3 = piVar8[1];
          iVar1 = *piVar8;
          puVar4 = (undefined8 *)(iVar11 + -8);
        }
        puVar12 = (undefined8 *)(iVar1 + iVar3 * 8);
        if (puVar12 != puVar4) {
          do {
            piVar5 = *(int **)((int)puVar12 + -4);
            if ((piVar5 != (int *)0x0) && (iVar3 = piVar5[1], piVar5[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
              iVar3 = piVar5[2];
              if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
              }
            }
            puVar12 = puVar12 + -1;
          } while (puVar12 != puVar4);
          iVar1 = *piVar8;
        }
        piVar8[1] = (int)puVar4 - iVar1 >> 3;
      }
      iVar6 = iVar6 + 8;
      iVar3 = iVar10;
    } while (iVar10 != 0);
    if ((*(int *)(puVar2[1] + 4) != 0) &&
       (iVar3 = *(int *)puVar2[3], *(int *)puVar2[3] = iVar3 + 1, iVar3 < 300)) {
      uVar7 = puVar2[5];
      piVar8 = (int *)puVar2[6];
      if (piVar8 != (int *)0x0) {
        piVar8[1] = piVar8[1] + 2;
      }
      iStack_4 = 0x18ef5c;
      uStack_8 = 0x1205;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = piVar8;
      *apuStack_10[0] = uVar7;
      unnamed_function_6984(apuStack_10,10.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      if (piVar8 == (int *)0x0) {
        return;
      }
      iVar3 = piVar8[1];
      piVar8[1] = iVar3 + -1;
      if (iVar3 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar3 = piVar8[2];
      if ((iVar3 != 0) && (piVar8[2] = iVar3 + -1, iVar3 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      return;
    }
  }
  unnamed_function_192(puVar2 + 7);
  puVar2 = (undefined4 *)puVar2[5];
  puVar2[2] = 0;
  iVar3 = puVar2[3];
  puVar2[3] = 0x1743cc;
  if (*(uint *)(iVar3 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(*puVar2);
  }
  return;
}



/* F3657   WASM index 3657  Address 0x803c4f42 */

void unnamed_function_3657(int *param1,int param2,int *param3,int param4)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined1 auVar10 [4];
  undefined1 auStack_80 [8];
  int *piStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  int *piStack_60;
  undefined1 *puStack_5c;
  int iStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_16 [2];
  undefined8 *puStack_14;
  undefined8 uStack_10;
  int iStack_4;
  
  auStack_16[0] = (undefined1)param4;
  if ((*(int *)(param2 + 0x208) == 0) || (*param3 == 0)) {
    param1[0] = 0;
    param1[1] = 0;
  }
  else {
    puVar4 = (undefined4 *)export::_Znwm(0x40);
    *(undefined8 *)(puVar4 + 4) = 0;
    *puVar4 = 0x18ef84;
    *(undefined8 *)(puVar4 + 1) = 0;
    *(undefined1 (*) [16])(puVar4 + 6) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 10) = ZEXT816(0);
    puVar5 = (undefined4 *)export::_Znwm(0x34);
    *puVar5 = 0x17439c;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar5 + 9) = ZEXT816(0);
    *(undefined8 *)(puVar4 + 0xe) = 0;
    puVar4[6] = puVar5;
    *(undefined8 *)(puVar4 + 7) = 0;
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = (int)puVar4;
    *param1 = (int)(puVar4 + 4);
    puVar4[5] = puVar5 + 3;
    if ((param4 == 0) || (*(char *)(param2 + 0x1b0) != '\x01')) {
      unnamed_function_3651(&piStack_20,param2,param3);
    }
    else {
      piStack_1c = (int *)export::_Znwm(0x34);
      *piStack_1c = 0x17439c;
      *(undefined1 (*) [16])(piStack_1c + 1) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 5) = ZEXT816(0);
      *(undefined1 (*) [16])(piStack_1c + 9) = ZEXT816(0);
      piStack_20 = piStack_1c + 3;
      iVar7 = *param3;
      iVar3 = param3[1];
      auStack_80 = *(undefined1 (*) [8])param3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      piStack_1c[1] = piStack_1c[1] + 1;
      piStack_78 = piStack_20;
      piStack_74 = piStack_1c;
      piVar8 = (int *)(*(int *)(param2 + 0x1b4) + *(int *)(param2 + 0x1b8) * 0x10);
      auStack_64 = (undefined1  [4])piVar8;
      iStack_58 = param2 + 0x1b4;
      piStack_60 = (int *)(auStack_68 + 4);
      puStack_5c = auStack_80;
      if (*(int *)(param2 + 0x1b8) == *(int *)(param2 + 0x1bc)) {
        unnamed_function_656(&piStack_60);
        auVar10 = auStack_64;
      }
      else {
        piVar8[3] = (int)piStack_1c;
        piVar8[2] = (int)piStack_20;
        piVar8[1] = iVar3;
        *piVar8 = iVar7;
        _auStack_80 = ZEXT816(0);
        auVar10 = (undefined1  [4])(piVar8 + 4);
      }
      *(int *)(param2 + 0x1b8) = (int)auVar10 - *(int *)(param2 + 0x1b4) >> 4;
      piVar8 = piStack_74;
      if ((piStack_74 != (int *)0x0) &&
         (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
        iVar7 = piVar8[2];
        if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar2 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
        iVar7 = *(int *)(uVar2 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar2 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
    }
    uStack_48 = CONCAT13(9,(undefined3)uStack_48);
    uStack_50 = uRam0013fd01;
    uStack_48 = CONCAT31((int3)(uStack_48 >> 8),uRam0013fd09) & 0xffff00ff;
    iStack_4 = *param3 + 0x204;
    puStack_14 = &uStack_50;
    unnamed_function_605(&uStack_10,&iStack_4,&uStack_50,&puStack_14);
    *(undefined8 *)((int)uStack_10 + 0x18) = 0x3ff0000000000000;
    if ((int)uStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    iVar7 = *param3;
    piVar8 = (int *)param3[1];
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 2;
    }
    iStack_24 = 0x18ef98;
    uStack_28 = 0x1206;
    piStack_30 = (int *)export::_Znwm(8);
    piVar9 = piStack_20;
    piStack_30[1] = (int)piVar8;
    *piStack_30 = iVar7;
    if ((char)*piStack_20 == '\x01') {
      if (*(char *)((int)piStack_20 + 1) == '\0') {
        uStack_48 = CONCAT13(9,(undefined3)uStack_48);
        uStack_50 = uRam0013fd01;
        uStack_48 = CONCAT31((int3)(uStack_48 >> 8),uRam0013fd09) & 0xffff00ff;
        iStack_4 = iVar7 + 0x204;
        puStack_14 = &uStack_50;
        unnamed_function_605(&uStack_10,&iStack_4,&uStack_50,&puStack_14);
        *(undefined8 *)((int)uStack_10 + 0x18) = 0;
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (piStack_20[5] == piStack_20[6]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_20 + 4,&piStack_30);
      }
      else {
        puVar6 = (undefined8 *)(piStack_20[4] + piStack_20[5] * 0x10);
        *puVar6 = CONCAT44(uStack_2c,piStack_30);
        *(undefined4 *)(puVar6 + 1) = uStack_28;
        *(int *)((int)puVar6 + 0xc) = iStack_24;
        if (*(int *)(iStack_24 + 4) != 0) {
          uStack_28 = 0;
          iStack_24 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      piVar9[5] = (int)puVar6 - piVar9[4] >> 4;
    }
    if (piVar8 != (int *)0x0) {
      piVar8[1] = piVar8[1] + 1;
    }
    iVar3 = 0x18efa8;
    iStack_34 = 0x18efa8;
    uStack_38 = 0x1207;
    piStack_40 = (int *)export::_Znwm(8);
    piVar9 = piStack_20;
    piStack_40[1] = (int)piVar8;
    *piStack_40 = iVar7;
    if ((char)*piStack_20 == '\x01') {
      if (*(char *)((int)piStack_20 + 1) == '\x01') {
        uStack_48 = CONCAT13(9,(undefined3)uStack_48);
        uStack_50 = uRam0013fd01;
        uStack_48 = CONCAT31((int3)(uStack_48 >> 8),uRam0013fd09) & 0xffff00ff;
        iStack_4 = iVar7 + 0x204;
        puStack_14 = &uStack_50;
        unnamed_function_605(&uStack_10,&iStack_4,&uStack_50,&puStack_14);
        *(undefined8 *)((int)uStack_10 + 0x18) = 0;
        if ((int)uStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
      }
    }
    else {
      if (piStack_20[8] == piStack_20[9]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_20 + 7,&piStack_40);
      }
      else {
        puVar6 = (undefined8 *)(piStack_20[7] + piStack_20[8] * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x18efa8;
        *puVar6 = CONCAT44(uStack_3c,piStack_40);
        *(undefined4 *)(puVar6 + 1) = 0x1207;
        iStack_34 = 0x1743cc;
        uStack_38 = 0;
        puVar6 = puVar6 + 2;
      }
      piVar9[8] = (int)puVar6 - piVar9[7] >> 4;
      iVar3 = iStack_34;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(piStack_40);
    }
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))(piStack_30);
    }
    *(undefined1 *)(puVar4 + 4) = 1;
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    puVar4[5] = piStack_20;
    piVar9 = (int *)puVar4[6];
    puVar4[6] = piStack_1c;
    if ((piVar9 != (int *)0x0) && (iVar7 = piVar9[1], piVar9[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
      iVar7 = piVar9[2];
      if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    iVar7 = *(int *)(param2 + 0x214);
    _auStack_68 = ZEXT816(0);
    iStack_58 = 0x3f800000;
    iStack_6c = 0x18cefc;
    uStack_70 = 0xeac;
    piStack_78 = (int *)auStack_68;
    piStack_74 = (int *)(param2 + 0x210);
    unnamed_function_6816(*param3,auStack_80 + 8);
    if (*(uint *)(iStack_6c + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_6c + 4) * 4))(piStack_78);
    }
    piVar9 = piStack_60;
    while (piVar9 != (int *)0x0) {
      iVar3 = *piVar9;
      unnamed_function_14769(piVar9);
      piVar9 = (int *)iVar3;
    }
    auVar10 = auStack_68;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = _auStack_64;
    _auStack_68 = auVar1 << 0x20;
    if (auVar10 != (undefined1  [4])0x0) {
      unnamed_function_14769(auVar10);
    }
    iVar3 = *(int *)(param2 + 0x214) * 8;
    unnamed_function_594
              (*param1 + 0xc,*(int *)(param2 + 0x210) + iVar7 * 8,*(int *)(param2 + 0x210) + iVar3,
               iVar3 + iVar7 * -8 >> 3);
    uStack_10 = 0;
    iVar7 = *param3;
    iStack_44 = 0x18efb8;
    uStack_48 = 0x1208;
    puVar4 = (undefined4 *)export::_Znwm(0x14);
    puVar4[4] = param1;
    puVar4[2] = param3;
    puVar4[1] = param2;
    puVar4[3] = &uStack_10;
    *puVar4 = auStack_16;
    uStack_50 = CONCAT44(uStack_50._4_4_,puVar4);
    unnamed_function_6816(iVar7,&uStack_50);
    if (*(uint *)(iStack_44 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
    }
    *(undefined8 *)(*param1 + 0x28) = uStack_10;
    if ((piVar8 != (int *)0x0) && (iVar7 = piVar8[1], piVar8[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar7 = piVar8[2];
      if ((iVar7 == 0) || (piVar8[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  return;
}



/* F3658   WASM index 3658  Address 0x803c5888 */

void unnamed_function_3658(undefined4 *param1,undefined4 param2)

{
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  puStack_10 = &uStack_20;
  cStack_15 = '\t';
  uStack_17 = 0;
  uStack_20 = uRam0013fd01;
  uStack_18 = uRam0013fd09;
  iStack_4 = *(int *)*param1 + 0x204;
  unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
  *(undefined8 *)(aiStack_c[0] + 0x18) = 0;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F3659   WASM index 3659  Address 0x803c5917 */

/* WARNING: Removing unreachable block (ram,0x803c5c8d) */
/* WARNING: Removing unreachable block (ram,0x803c5ca0) */
/* WARNING: Removing unreachable block (ram,0x803c5cb8) */
/* WARNING: Removing unreachable block (ram,0x803c5cc4) */
/* WARNING: Removing unreachable block (ram,0x803c5cb6) */
/* WARNING: Removing unreachable block (ram,0x803c5cc7) */
/* WARNING: Removing unreachable block (ram,0x803c5c9e) */

void unnamed_function_3659(undefined4 *param1,int param2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  double dVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  longlong *plVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int *piVar18;
  double dVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined2 uVar22;
  undefined1 auStack_48 [8];
  undefined4 uStack_40;
  int *piStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  double dStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  dVar19 = 0.0;
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(int *)(param2 + 0x380) != 0)) {
    puVar8 = (undefined4 *)*param1;
    iVar9 = puVar8[1];
    iVar7 = unnamed_function_568(*(int *)(param2 + 0x380) + 0xa0,0x146c27);
    auVar3 = _auStack_48;
    if (iVar7 == 0) {
      puVar10 = (uint *)(param2 + 0x380);
      uStack_40._0_1_ = 0;
      auStack_48 = (undefined1  [8])0x64656d7261576666;
      auVar4 = _auStack_48;
      piStack_3c = auVar3._12_4_;
      _auStack_48 = auVar4._0_11_;
      uStack_40._3_1_ = 8;
      puStack_1c = auStack_48;
      puStack_18 = (undefined4 *)(*puVar10 + 0xa0);
      unnamed_function_605(&uStack_10,&puStack_18,puStack_1c,&puStack_1c);
      *(undefined8 *)((int)uStack_10 + 0x18) = 0x3ff0000000000000;
      if (uStack_40._3_1_ < '\0') {
        unnamed_function_14769(auStack_48._0_4_);
      }
      if (((*(char *)*puVar8 == '\x01') && (*(char *)(iVar9 + 0x1b1) == '\0')) &&
         (*(char *)(param2 + 0x10) != '\x04')) {
        if (cRam001e2c68 == '\0') {
          bVar1 = false;
        }
        else if (*(char *)(param2 + 0x10) == '\x05') {
          bVar1 = true;
        }
        else {
          unnamed_function_3207(auStack_48,*puVar10 + 0xa0);
          bVar1 = auStack_48._0_4_ != 0;
          unnamed_function_523(auStack_48);
        }
        uVar14 = *puVar10;
        if (*(int *)(uVar14 + 0x14) != 0) {
          iVar7 = *(int *)(uVar14 + 0x14) * 0x14;
          plVar11 = *(longlong **)(uVar14 + 0x10);
          do {
            iVar12 = *(int *)((int)plVar11 + 0xc);
            if (((iVar12 != 0) && (*(int *)(iVar12 + 0x20) == 0)) &&
               ((!bVar1 ||
                ((CONCAT22(*(char *)((int)plVar11 + 0xb) >> 7,(short)*(char *)((int)plVar11 + 0xb))
                  != 8 || (*plVar11 != 0x6e6f697469736f70)))))) {
              *(undefined1 *)(iVar12 + 0x40) = 1;
            }
            plVar11 = (longlong *)((int)plVar11 + 0x14);
            iVar7 = iVar7 + -0x14;
          } while (iVar7 != 0);
        }
        if (!(bool)(bVar1 | *(int *)(uVar14 + 0x1c) == 0)) {
          *(undefined1 *)(*(int *)(uVar14 + 0x1c) + 0x40) = 1;
        }
      }
      auStack_48._0_4_ = *puVar10;
      if (*(int *)(auStack_48._0_4_ + 0x14) != 0) {
        iVar12 = *(int *)(auStack_48._0_4_ + 0x10);
        iVar13 = *(int *)(auStack_48._0_4_ + 0x14) * 0x14;
        uVar14 = iVar13 - 0x14;
        uVar15 = uVar14 / 0x14 + 1 & 3;
        iVar7 = iVar12;
        if (uVar15 != 0) {
          iVar16 = uVar15 * 0x14;
          do {
            dVar6 = 0.0;
            if (*(int *)(iVar7 + 0xc) != 0) {
              dVar6 = (double)*(uint *)(*(int *)(iVar7 + 0xc) + 8);
            }
            iVar7 = iVar7 + 0x14;
            dVar19 = dVar19 + dVar6;
            iVar16 = iVar16 + -0x14;
          } while (iVar16 != 0);
        }
        if (0x3b < uVar14) {
          do {
            if (*(int *)(iVar7 + 0xc) == 0) {
              uVar20 = 0;
              uVar21 = 0;
              uVar22 = 0;
              uVar17 = 0;
            }
            else {
              dVar6 = (double)*(uint *)(*(int *)(iVar7 + 0xc) + 8);
              uVar20 = SUB81(dVar6,0);
              uVar21 = (undefined1)((ulonglong)dVar6 >> 8);
              uVar22 = (undefined2)((ulonglong)dVar6 >> 0x10);
              uVar17 = (undefined4)((ulonglong)dVar6 >> 0x20);
            }
            dVar19 = dVar19 + (double)CONCAT44(uVar17,CONCAT22(uVar22,CONCAT11(uVar21,uVar20)));
            if (*(int *)(iVar7 + 0x20) != 0) {
              dVar19 = dVar19 + (double)*(uint *)(*(int *)(iVar7 + 0x20) + 8);
            }
            if (*(int *)(iVar7 + 0x34) == 0) {
              uVar20 = 0;
              uVar21 = 0;
              uVar22 = 0;
              uVar17 = 0;
            }
            else {
              dVar6 = (double)*(uint *)(*(int *)(iVar7 + 0x34) + 8);
              uVar20 = SUB81(dVar6,0);
              uVar21 = (undefined1)((ulonglong)dVar6 >> 8);
              uVar22 = (undefined2)((ulonglong)dVar6 >> 0x10);
              uVar17 = (undefined4)((ulonglong)dVar6 >> 0x20);
            }
            dVar19 = dVar19 + (double)CONCAT44(uVar17,CONCAT22(uVar22,CONCAT11(uVar21,uVar20)));
            if (*(int *)(iVar7 + 0x48) != 0) {
              dVar19 = dVar19 + (double)*(uint *)(*(int *)(iVar7 + 0x48) + 8);
            }
            iVar7 = iVar7 + 0x50;
          } while (iVar7 != iVar12 + iVar13);
        }
      }
      if (*(int *)(auStack_48._0_4_ + 0x1c) != 0) {
        dVar19 = dVar19 + (double)*(uint *)(*(int *)(auStack_48._0_4_ + 0x1c) + 8);
      }
      uStack_38 = 0;
      uStack_37 = 0;
      dStack_30 = 0.0;
      uStack_28 = 0;
      piStack_24 = (int *)0x0;
      auStack_48._4_4_ = *(int *)(param2 + 900);
      if (auStack_48._4_4_ == 0) {
        _auStack_48 = ZEXT416((uint)auStack_48._0_4_);
      }
      else {
        *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
        _uStack_40 = 0;
      }
      if (*(int *)(param2 + 0x38c) == 0) {
        iVar7 = 0;
        uVar17 = 0;
      }
      else {
        uVar17 = **(undefined4 **)(param2 + 0x388);
        iVar7 = (*(undefined4 **)(param2 + 0x388))[1];
        if (iVar7 == 0) {
          iVar7 = 0;
        }
        else {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
      }
      piVar5 = piStack_3c;
      uStack_40 = uVar17;
      piStack_3c = (int *)iVar7;
      if ((piVar5 != (int *)0x0) && (iVar7 = piVar5[1], piVar5[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uStack_8 = CONCAT13(9,(undefined3)uStack_8);
      uStack_10 = uRam0012f547;
      uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam0012f54f) & 0xffff00ff;
      unnamed_function_6757(&puStack_18,*puVar10,&uStack_10);
      puVar2 = puStack_18;
      if ((piStack_14 != (int *)0x0) &&
         (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar7 = piStack_14[2];
        if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      uStack_38 = puVar2 != (undefined4 *)0x0;
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((int)uStack_10);
      }
      piVar5 = piStack_24;
      uStack_37 = *(char *)(param2 + 0x10) == '\x05';
      uStack_28 = *(undefined4 *)puVar8[2];
      piVar18 = (int *)((undefined4 *)puVar8[2])[1];
      if (piVar18 != (int *)0x0) {
        piVar18[1] = piVar18[1] + 1;
      }
      dStack_30 = dVar19;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        iVar7 = *piStack_24;
        piStack_24 = piVar18;
        (**(code **)((ulonglong)*(uint *)(iVar7 + 8) * 4))(piVar5);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, piVar18 = piStack_24, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          piVar18 = piStack_24;
        }
      }
      piStack_24 = piVar18;
      if (*(int *)(iVar9 + 0x220) == *(int *)(iVar9 + 0x224)) {
        uVar17 = unnamed_function_3671(iVar9 + 0x21c,auStack_48);
        uVar20 = (undefined1)uVar17;
        uVar21 = (undefined1)((uint)uVar17 >> 8);
        uVar22 = (undefined2)((uint)uVar17 >> 0x10);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(iVar9 + 0x21c) + *(int *)(iVar9 + 0x220) * 0x28);
        *puVar2 = auStack_48._0_4_;
        puVar2[1] = auStack_48._4_4_;
        if (auStack_48._4_4_ != 0) {
          *(int *)(auStack_48._4_4_ + 4) = *(int *)(auStack_48._4_4_ + 4) + 1;
        }
        puVar2[2] = uStack_40;
        puVar2[3] = piStack_3c;
        if (piStack_3c != (int *)0x0) {
          *(int *)((int)piStack_3c + 4) = *(int *)((int)piStack_3c + 4) + 1;
        }
        auVar3[1] = uStack_37;
        auVar3[0] = uStack_38;
        auVar3._2_6_ = uStack_36;
        auVar3._8_8_ = dStack_30;
        *(undefined1 (*) [16])(puVar2 + 4) = auVar3;
        puVar2[8] = uStack_28;
        puVar2[9] = piStack_24;
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        puVar2 = puVar2 + 10;
        uVar20 = SUB41(puVar2,0);
        uVar21 = (undefined1)((uint)puVar2 >> 8);
        uVar22 = (undefined2)((uint)puVar2 >> 0x10);
      }
      *(int *)(iVar9 + 0x220) =
           (CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(iVar9 + 0x21c)) / 0x28;
      *(double *)puVar8[3] = dVar19 + *(double *)puVar8[3];
      iVar7 = *(int *)puVar8[4];
      puStack_18 = (undefined4 *)(*(int *)(iVar7 + 0x18) + *(int *)(iVar7 + 0x1c) * 8);
      uStack_8 = iVar7 + 0x18;
      uStack_10 = CONCAT44(puVar10,&puStack_18);
      if (*(int *)(iVar7 + 0x1c) == *(int *)(iVar7 + 0x20)) {
        unnamed_function_509(&uStack_10);
        uVar20 = SUB41(puStack_18,0);
        uVar21 = (undefined1)((uint)puStack_18 >> 8);
        uVar22 = (undefined2)((uint)puStack_18 >> 0x10);
      }
      else {
        *puStack_18 = *(undefined4 *)(param2 + 0x380);
        iVar9 = *(int *)(param2 + 900);
        puStack_18[1] = iVar9;
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        puVar8 = puStack_18 + 2;
        uVar20 = SUB41(puVar8,0);
        uVar21 = (undefined1)((uint)puVar8 >> 8);
        uVar22 = (undefined2)((uint)puVar8 >> 0x10);
      }
      piVar5 = piStack_24;
      *(int *)(iVar7 + 0x1c) =
           CONCAT22(uVar22,CONCAT11(uVar21,uVar20)) - *(int *)(iVar7 + 0x18) >> 3;
      if ((piStack_24 != (int *)0x0) &&
         (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar7 = piVar5[2];
        if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      uVar17 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar7 = *(int *)(uVar17 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar17 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar17 + 0x10) * 4))(uVar17);
        }
      }
    }
  }
  return;
}



/* F3660   WASM index 3660  Address 0x803c6155 */

void unnamed_function_3660(undefined4 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\x01') {
    if (pcVar2[1] == '\x01') {
      (**(code **)((ulonglong)*(uint *)(param2 + 1) * 4))(param2,pcVar2 + 4);
      return;
    }
  }
  else {
    if (*(int *)(pcVar2 + 0x20) == *(int *)(pcVar2 + 0x24)) {
      puVar1 = (undefined8 *)unnamed_function_180(pcVar2 + 0x1c,param2);
    }
    else {
      puVar1 = (undefined8 *)(*(int *)(pcVar2 + 0x1c) + *(int *)(pcVar2 + 0x20) * 0x10);
      *puVar1 = *param2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param2 + 1);
      iVar3 = *(int *)((int)param2 + 0xc);
      *(int *)((int)puVar1 + 0xc) = iVar3;
      if (*(int *)(iVar3 + 4) != 0) {
        *(undefined4 *)(param2 + 1) = 0;
        *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
      }
      puVar1 = puVar1 + 2;
    }
    *(int *)(pcVar2 + 0x20) = (int)puVar1 - *(int *)(pcVar2 + 0x1c) >> 4;
  }
  return;
}



/* F3661   WASM index 3661  Address 0x803c61fe */

void unnamed_function_3661(int param1,int param2)

{
  int *piVar1;
  undefined8 *puVar2;
  int param3;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  *(char *)(param1 + 0x1b0) = (char)param2;
  if (param2 == 0) {
    iStack_8 = *(int *)(param1 + 0x1b8);
    param3 = *(int *)(param1 + 0x1b4);
    *(undefined8 *)(param1 + 0x1b4) = 0;
    uStack_4 = *(undefined4 *)(param1 + 0x1bc);
    *(undefined4 *)(param1 + 0x1bc) = 0;
    iStack_c = param3;
    if (iStack_8 != 0) {
      iVar3 = param3 + iStack_8 * 0x10;
      do {
        unnamed_function_3651(&piStack_14,param1,param3);
        uVar4 = *(undefined4 *)(param3 + 8);
        piVar5 = *(int **)(param3 + 0xc);
        if (piVar5 != (int *)0x0) {
          piVar5[1] = piVar5[1] + 2;
        }
        iStack_1c = 0x18efc8;
        uStack_20 = 0x1209;
        puStack_28 = (undefined4 *)export::_Znwm(8);
        piVar1 = piStack_14;
        puStack_28[1] = piVar5;
        *puStack_28 = uVar4;
        if ((char)*piStack_14 == '\x01') {
          if (*(char *)((int)piStack_14 + 1) == '\0') {
            unnamed_function_192(puStack_28);
          }
        }
        else {
          if (piStack_14[5] == piStack_14[6]) {
            puVar2 = (undefined8 *)unnamed_function_180(piStack_14 + 4,&puStack_28);
          }
          else {
            puVar2 = (undefined8 *)(piStack_14[4] + piStack_14[5] * 0x10);
            *puVar2 = CONCAT44(uStack_24,puStack_28);
            *(undefined4 *)(puVar2 + 1) = uStack_20;
            *(int *)((int)puVar2 + 0xc) = iStack_1c;
            if (*(int *)(iStack_1c + 4) != 0) {
              uStack_20 = 0;
              iStack_1c = 0x1743cc;
            }
            puVar2 = puVar2 + 2;
          }
          piVar1[5] = (int)puVar2 - piVar1[4] >> 4;
        }
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
        }
        if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        piVar5 = piStack_10;
        if ((piStack_10 != (int *)0x0) &&
           (iVar6 = piStack_10[1], piStack_10[1] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_10 + 8) * 4))(piStack_10);
          iVar6 = piVar5[2];
          if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
          }
        }
        param3 = param3 + 0x10;
      } while (param3 != iVar3);
    }
    piStack_14 = &iStack_c;
    unnamed_function_526(&piStack_14);
  }
  return;
}



/* F3662   WASM index 3662  Address 0x803c6441 */

void unnamed_function_3662(int param1)

{
  int iVar1;
  double dVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int *param4;
  int *piVar6;
  int param2;
  int iVar7;
  undefined1 auStack_8 [4];
  int iStack_4;
  
  if (*(int *)(param1 + 0x23c) == 0) {
    return;
  }
  dVar2 = import::h::now();
  iVar4 = *(int *)(param1 + 0x23c);
joined_r0x803c6468:
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    iVar5 = *(int *)(param1 + 0x238);
    iVar4 = iVar4 + -1;
    param4 = (int *)(iVar5 + iVar4 * 0x38);
    if (*(int *)(*param4 + 0x20) != 0) break;
    if (param4[2] != 0) {
      *(undefined1 *)(param4[2] + 0x92) = 0;
    }
    unnamed_function_3663(auStack_8,param4 + 0xe,iVar5 + *(int *)(param1 + 0x23c) * 0x38,param4);
    iVar1 = iStack_4;
    iVar7 = *(int *)(param1 + 0x238);
    iVar5 = iVar7 + *(int *)(param1 + 0x23c) * 0x38;
    if (iStack_4 != iVar5) {
      do {
        iVar5 = iVar5 + -0x38;
        iVar7 = unnamed_function_3664(iVar5);
      } while (iVar1 != iVar7);
      iVar7 = *(int *)(param1 + 0x238);
    }
    *(int *)(param1 + 0x23c) = (iVar1 - iVar7) / 0x38;
  }
  if (*(char *)param4[10] != '\x01') goto code_r0x803c65a4;
  if (param4[5] != 0) {
    iVar5 = param4[5] << 3;
    piVar6 = (int *)param4[4];
    do {
      iVar1 = unnamed_function_568(*piVar6 + 0x108,0x147223);
      if (iVar1 == 0) goto code_r0x803c65a4;
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  if (param4[8] != 0) {
    iVar5 = param4[8] << 3;
    piVar6 = (int *)param4[7];
    do {
      iVar1 = unnamed_function_568(*piVar6 + 0xa0,0x147223);
      if (iVar1 == 0) goto code_r0x803c65a4;
      piVar6 = piVar6 + 2;
      iVar5 = iVar5 + -8;
    } while (iVar5 != 0);
  }
  goto code_r0x803c65ba;
code_r0x803c65a4:
  if (4000.0 < dVar2 - *(double *)(param4 + 0xc)) {
code_r0x803c65ba:
    iVar5 = param4[2];
    if (iVar5 == 0) {
      bVar3 = 1;
    }
    else {
      *(undefined1 *)(iVar5 + 0x92) = 0;
      bVar3 = *(byte *)(iVar5 + 0x91) ^ 1;
    }
    *(byte *)(*param4 + 0x1f0) = bVar3 & 1;
    param2 = param4[3];
    iVar5 = *(int *)(param1 + 0x238) + iVar4 * 0x38;
    unnamed_function_3663
              (auStack_8,iVar5 + 0x38,*(int *)(param1 + 0x238) + *(int *)(param1 + 0x23c) * 0x38,
               iVar5);
    iVar1 = iStack_4;
    iVar7 = *(int *)(param1 + 0x238);
    iVar5 = iVar7 + *(int *)(param1 + 0x23c) * 0x38;
    if (iStack_4 != iVar5) {
      do {
        iVar5 = iVar5 + -0x38;
        iVar7 = unnamed_function_3664(iVar5);
      } while (iVar1 != iVar7);
      iVar7 = *(int *)(param1 + 0x238);
    }
    *(int *)(param1 + 0x23c) = (iVar1 - iVar7) / 0x38;
    if (param2 != 0) {
      unnamed_function_3665(param1,param2);
    }
  }
  goto joined_r0x803c6468;
}



/* F3663   WASM index 3663  Address 0x803c6686 */

void unnamed_function_3663
               (undefined4 *param1,undefined8 *param2,undefined8 *param3,undefined8 *param4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  
  if (param2 != param3) {
    do {
      puVar2 = param4;
      puVar1 = param2;
      uVar4 = *puVar1;
      *puVar1 = 0;
      piVar3 = *(int **)((int)puVar2 + 4);
      *puVar2 = uVar4;
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      puVar2[1] = puVar1[1];
      unnamed_function_1811(puVar2 + 2,puVar1 + 2);
      unnamed_function_1811((int)puVar2 + 0x1c,(int)puVar1 + 0x1c);
      uVar4 = puVar1[5];
      puVar1[5] = 0;
      piVar3 = *(int **)((int)puVar2 + 0x2c);
      puVar2[5] = uVar4;
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      puVar2[6] = puVar1[6];
      param2 = puVar1 + 7;
      param4 = puVar2 + 7;
    } while (puVar1 + 7 != param3);
    param4 = puVar2 + 7;
    param2 = puVar1 + 7;
  }
  param1[1] = param4;
  *param1 = param2;
  return;
}



/* F3664   WASM index 3664  Address 0x803c67f0 */

int unnamed_function_3664(int param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param1 + 0x2c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = *(int *)(param1 + 0x1c);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x20) != 0) {
      iVar3 = *(int *)(param1 + 0x20) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x1c);
    }
    *(int *)(param1 + 0x20) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar2 = *(int *)(param1 + 0x10);
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (*(int *)(param1 + 0x14) != 0) {
      iVar3 = *(int *)(param1 + 0x14) << 3;
      do {
        piVar1 = *(int **)(iVar3 + iVar2 + -4);
        if ((piVar1 != (int *)0x0) && (iVar4 = piVar1[1], piVar1[1] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
          iVar4 = piVar1[2];
          if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        iVar3 = iVar3 + -8;
      } while (iVar3 != 0);
      iVar3 = *(int *)(param1 + 0x10);
    }
    *(int *)(param1 + 0x14) = iVar2 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  piVar1 = *(int **)(param1 + 4);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F3665   WASM index 3665  Address 0x803c69ec */

void unnamed_function_3665(int param1,int param2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x324) != 0) {
    unnamed_function_3666(param1);
  }
  piVar1 = *(int **)(param2 + 0xa8);
  *(undefined8 *)(param2 + 0xa4) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param2 + 0xb0);
  *(undefined8 *)(param2 + 0xac) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param2 + 0xb8);
  *(undefined8 *)(param2 + 0xb4) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param2 + 0xc0);
  *(undefined8 *)(param2 + 0xbc) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  *(undefined4 *)(param2 + 0xc4) = 0;
  *(undefined1 *)(param1 + 0x1ec) = 1;
  *(int *)(param1 + 0x1c0) = *(int *)(param1 + 0x1c0) + 1;
  return;
}



/* F3666   WASM index 3666  Address 0x803c6b9f */

void unnamed_function_3666(int param1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param1 + 0x3c) != 0) {
    iVar4 = *(int *)(param1 + 0x38);
    iVar3 = iVar4 + *(int *)(param1 + 0x3c) * 0xd0;
    do {
      piVar5 = *(int **)(iVar4 + 0xa4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], iVar6 != 0)) {
        piVar5 = (int *)*piVar5;
        uVar2 = iVar6 * 0x78 - 0x78;
        piVar1 = piVar5;
        if ((uVar2 / 0x78 & 1) == 0) {
          if (*(char *)((int)piVar5 + 0x6a) == '\x01') {
            *(undefined1 *)((int)piVar5 + 0x6a) = 0;
            *(byte *)(*piVar5 + 0x1f0) =
                 *(byte *)((int)piVar5 + 0x69) & (*(byte *)((int)piVar5 + 0x6b) ^ 1);
          }
          piVar5[0x1b] = 0;
          piVar1 = piVar5 + 0x1e;
        }
        if (0x77 < uVar2) {
          do {
            if (*(char *)((int)piVar1 + 0x6a) == '\x01') {
              *(char *)((int)piVar1 + 0x6a) = '\0';
              *(byte *)(*piVar1 + 0x1f0) =
                   *(byte *)((int)piVar1 + 0x69) & (*(byte *)((int)piVar1 + 0x6b) ^ 1);
            }
            piVar1[0x1b] = 0;
            if (*(char *)((int)piVar1 + 0xe2) == '\x01') {
              *(char *)((int)piVar1 + 0xe2) = '\0';
              *(byte *)(piVar1[0x1e] + 0x1f0) =
                   *(byte *)((int)piVar1 + 0xe1) & (*(byte *)((int)piVar1 + 0xe3) ^ 1);
            }
            piVar1[0x39] = 0;
            piVar1 = piVar1 + 0x3c;
          } while (piVar1 != piVar5 + iVar6 * 0x1e);
        }
      }
      iVar4 = iVar4 + 0xd0;
    } while (iVar4 != iVar3);
  }
  iVar3 = *(int *)(param1 + 0x3e4);
  iVar4 = iVar3;
  if (*(int *)(param1 + 1000) != 0) {
    iVar4 = *(int *)(param1 + 1000) * 0x14;
    do {
      piVar5 = *(int **)(iVar4 + iVar3 + -4);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      piVar5 = *(int **)(iVar4 + iVar3 + -0xc);
      if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
        iVar6 = piVar5[2];
        if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
        }
      }
      iVar4 = iVar4 + -0x14;
    } while (iVar4 != 0);
    iVar4 = *(int *)(param1 + 0x3e4);
  }
  *(undefined4 *)(param1 + 0x324) = 0;
  *(int *)(param1 + 1000) = (iVar3 - iVar4) / 0x14;
  return;
}



/* F3667   WASM index 3667  Address 0x803c6de3 */

int unnamed_function_3667(int *param1)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  int iStack_10;
  int iStack_c;
  int aiStack_8 [2];
  
  piVar4 = (int *)param1[0x8a];
  if (piVar4 != (int *)0x0) goto code_r0x803c7ed2;
  piVar4 = (int *)export::_Znwm(0x28);
  *(undefined1 (*) [16])(piVar4 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar4 + 2) = ZEXT816(0);
  unnamed_function_1523(&puStack_38);
  *(ulonglong *)piVar4 = CONCAT44(piStack_34,puStack_38);
  piVar2 = (int *)export::_Znwm(0x590);
  piVar2[5] = 0;
  piVar2[6] = 0;
  *piVar2 = 0x177b60;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[4] = 0x197fec;
  iRam001e4880 = iRam001e4880 + 1;
  piVar2[7] = iRam001e4880;
  memory_fill(0,0x4c,0,piVar2 + 9);
  *(undefined1 (*) [16])(piVar2 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
  auVar11._8_8_ = 0x3ff0000000000000;
  auVar11._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar2 + 0x20) = auVar11;
  auVar12._8_8_ = 0x3ff0000000000000;
  auVar12._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar2 + 0x1c) = auVar12;
  piVar2[0x28] = 0;
  piVar2[0x29] = 0;
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x2a);
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x4a);
  piVar2[0x6a] = 0x101;
  memory_fill(0,0x50,0,piVar2 + 0x6c);
  piVar2[0x84] = 1;
  piVar2[0x82] = 0;
  piVar2[0x83] = 0;
  piVar2[0x80] = 0x1000001;
  *(undefined1 (*) [16])(piVar2 + 0x85) = ZEXT816(0);
  piVar2[0x89] = 0x3f800000;
  *(undefined1 (*) [16])(piVar2 + 0x8a) = ZEXT816(0);
  piVar2[0x8e] = 0x3f800000;
  *(undefined1 (*) [16])(piVar2 + 0x8f) = ZEXT816(0);
  piVar2[0x9b] = 0x1743cc;
  piVar2[0x9a] = 0x173;
  piVar2[0x97] = 0x1743cc;
  piVar2[0x96] = 0x173;
  piVar2[0x93] = 0x3f800000;
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x9c);
  memory_copy(0,0,0x48,0x18ee28,piVar2 + 0xbc);
  piVar2[0xd3] = 0;
  *(undefined1 (*) [16])(piVar2 + 0xce) = ZEXT816(0);
  *(undefined1 *)(piVar2 + 0xd2) = 0;
  piVar2[0xd6] = 0;
  piVar2[0xd7] = 0;
  piVar2[0xd4] = 0;
  piVar2[0xd5] = 0x3ff00000;
  *(undefined1 (*) [16])(piVar2 + 0xd8) = ZEXT816(0);
  piVar2[0xe3] = 0x1743cc;
  piVar2[0xe2] = 0x174;
  piVar2[0xde] = 0;
  piVar2[0xdf] = 0;
  piVar2[0xdc] = 0;
  piVar2[0xdd] = 0x3ff00000;
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0xe4);
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x104);
  memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x124);
  *(undefined1 (*) [16])(piVar2 + 0x152) = ZEXT816(0x4041800000000000);
  auVar13._8_8_ = 0x4024000000000000;
  auVar13._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(piVar2 + 0x14e) = auVar13;
  auVar14._8_8_ = 0x4024000000000000;
  auVar14._0_8_ = 0x3fb999999999999a;
  *(undefined1 (*) [16])(piVar2 + 0x14a) = auVar14;
  auVar15._8_8_ = 0x3ff0000000000000;
  auVar15._0_8_ = 0x4046800000000000;
  *(undefined1 (*) [16])(piVar2 + 0x146) = auVar15;
  *(undefined1 *)(piVar2 + 0x156) = 0;
  piVar2[4] = 0x177b7c;
  *(undefined1 *)(piVar2 + 0x144) = 0;
  *(undefined1 (*) [16])(piVar2 + 0x158) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x15c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar2 + 0x160) = ZEXT816(0);
  *(undefined1 *)(piVar2 + 8) = 10;
  piVar6 = piVar2 + 4;
  unnamed_function_6917(piVar6);
  piVar5 = (int *)piVar2[6];
  if (piVar5 == (int *)0x0) {
    piVar2[5] = (int)piVar6;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
code_r0x803c7227:
    iVar7 = piVar2[1];
    piVar2[1] = iVar7 + -1;
    if (iVar7 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  else if (piVar5[1] == -1) {
    piVar2[5] = (int)piVar6;
    piVar2[1] = piVar2[1] + 1;
    piVar2[2] = piVar2[2] + 1;
    piVar2[6] = (int)piVar2;
    iVar7 = piVar5[2];
    if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
    goto code_r0x803c7227;
  }
  piVar4[2] = (int)piVar6;
  piVar6 = (int *)piVar4[3];
  piVar4[3] = (int)piVar2;
  if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar7 = piVar6[2];
    if ((iVar7 == 0) || (piVar6[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  puVar3 = (undefined4 *)export::_Znwm(0x80);
  *puVar3 = 0x17a468;
  *(undefined8 *)(puVar3 + 1) = 0;
  iVar7 = unnamed_function_6967(puVar3 + 4,4,4,4);
  piVar4[4] = iVar7;
  piVar2 = (int *)piVar4[5];
  piVar4[5] = (int)puVar3;
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  *(undefined1 *)(piVar4[4] + 0x14) = 1;
  unnamed_function_6778(&puStack_38);
  piVar2 = (int *)piVar4[7];
  *(ulonglong *)(piVar4 + 6) = CONCAT44(piStack_34,puStack_38);
  puStack_38 = (undefined4 *)0x0;
  piStack_34 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar7 = piVar4[6];
  *(undefined1 *)(iVar7 + 0x78) = 0;
  *(undefined1 *)(iVar7 + 0xa1) = 0;
  *(undefined2 *)(iVar7 + 0x71) = 0;
  aiStack_8[0] = 0;
  iStack_c = 0;
  iStack_10 = 0;
  iVar7 = *param1;
  iStack_2c = 0x18efd8;
  uStack_30 = 0x120a;
  puStack_38 = (undefined4 *)export::_Znwm(0xc);
  puStack_38[2] = &iStack_10;
  puStack_38[1] = &iStack_c;
  *puStack_38 = aiStack_8;
  unnamed_function_6816(iVar7,&puStack_38);
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(puStack_38);
  }
  if (0 < aiStack_8[0]) {
    iVar7 = 0;
    do {
      iVar9 = *piVar4;
      uStack_28 = 0x3ff0000000000000;
      uStack_30 = 0;
      iStack_2c = 0x3ff00000;
      puStack_38 = (undefined4 *)0x0;
      piStack_34 = (int *)0x3ff00000;
      uStack_40 = 0x3fe1111111111111;
      uStack_48 = 0x3fe1111111111111;
      uStack_50 = 0x3fe1111111111111;
      uStack_58 = 0x3fe0000000000000;
      unnamed_function_1524(&uStack_20,&puStack_38,&uStack_50,&uStack_58);
      uStack_18 = uStack_20;
      uStack_20 = 0;
      unnamed_function_6805(iVar9,&uStack_18);
      piVar2 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_20._4_4_;
      if ((uStack_20._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < aiStack_8[0]);
  }
  if (0 < iStack_c) {
    iVar7 = 0;
    do {
      uStack_28 = 0x3ff0000000000000;
      uStack_30 = 0;
      iStack_2c = 0x3ff00000;
      puStack_38 = (undefined4 *)0x0;
      piStack_34 = (int *)0x3ff00000;
      piVar2 = (int *)export::_Znwm(0x3c0);
      *piVar2 = 0x177bb8;
      piVar2[1] = 0;
      piVar2[2] = 0;
      uStack_60 = uStack_28;
      auStack_70._4_4_ = piStack_34;
      auStack_70._0_4_ = puStack_38;
      auStack_70._8_4_ = uStack_30;
      auStack_70._12_4_ = iStack_2c;
      puVar3 = (undefined4 *)unnamed_function_1525(piVar2 + 4,auStack_70,0.5);
      piVar6 = (int *)piVar2[6];
      if (piVar6 == (int *)0x0) {
        piVar2[5] = (int)puVar3;
        piVar2[1] = piVar2[1] + 1;
        piVar2[2] = piVar2[2] + 1;
        piVar2[6] = (int)piVar2;
code_r0x803c7741:
        iVar9 = piVar2[1];
        piVar2[1] = iVar9 + -1;
        if (iVar9 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar9 = piVar2[2];
          if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      else if (piVar6[1] == -1) {
        piVar2[5] = (int)puVar3;
        piVar2[1] = piVar2[1] + 1;
        piVar2[2] = piVar2[2] + 1;
        piVar2[6] = (int)piVar2;
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
        goto code_r0x803c7741;
      }
      piVar2[0x14] = 0;
      piVar2[0x15] = 0x3ff00000;
      piVar2[0x12] = 0;
      piVar2[0x13] = 0x40000000;
      piVar2[0x10] = 0;
      piVar2[0x11] = 0x3ff00000;
      iVar9 = *piVar4;
      piVar2[1] = piVar2[1] + 1;
      puStack_38 = puVar3;
      piStack_34 = piVar2;
      unnamed_function_6805(iVar9,&puStack_38);
      piVar6 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar9 = piVar6[2];
        if ((iVar9 == 0) || (piVar6[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
      }
      iVar9 = piVar2[1];
      piVar2[1] = iVar9 + -1;
      if (iVar9 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_c);
  }
  if (0 < iStack_10) {
    iVar7 = 0;
    do {
      iVar9 = *piVar4;
      uStack_28 = 0x3ff0000000000000;
      uStack_30 = 0;
      iStack_2c = 0x3ff00000;
      puStack_38 = (undefined4 *)0x0;
      piStack_34 = (int *)0x3ff00000;
      uStack_20 = 0x3f847ae147ae147b;
      uStack_58 = CONCAT44(uStack_58._4_4_,4);
      piVar2 = (int *)export::_Znwm(0x3c0);
      *piVar2 = 0x18b600;
      piVar2[1] = 0;
      piVar2[2] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[4] = 0x197fec;
      auVar1._4_4_ = piStack_34;
      auVar1._0_4_ = puStack_38;
      auVar1._8_4_ = uStack_30;
      auVar1._12_4_ = iStack_2c;
      iRam001e4880 = iRam001e4880 + 1;
      piVar2[7] = iRam001e4880;
      memory_fill(0,0x4c,0,piVar2 + 9);
      *(undefined1 (*) [16])(piVar2 + 0x24) = ZEXT816(0x3ff0000000000000) << 0x40;
      auVar16._8_8_ = 0x3ff0000000000000;
      auVar16._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(piVar2 + 0x20) = auVar16;
      auVar17._8_8_ = 0x3ff0000000000000;
      auVar17._0_8_ = 0x3ff0000000000000;
      *(undefined1 (*) [16])(piVar2 + 0x1c) = auVar17;
      piVar2[0x28] = 0;
      piVar2[0x29] = 0;
      memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x2a);
      memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x4a);
      piVar2[0x6a] = 0x101;
      memory_fill(0,0x50,0,piVar2 + 0x6c);
      piVar2[0x84] = 1;
      piVar2[0x82] = 0;
      piVar2[0x83] = 0;
      piVar2[0x80] = 0x1000001;
      *(undefined1 (*) [16])(piVar2 + 0x85) = ZEXT816(0);
      piVar2[0x89] = 0x3f800000;
      *(undefined1 (*) [16])(piVar2 + 0x8a) = ZEXT816(0);
      piVar2[0x8e] = 0x3f800000;
      *(undefined1 (*) [16])(piVar2 + 0x8f) = ZEXT816(0);
      piVar2[0x9b] = 0x1743cc;
      piVar2[0x9a] = 0x173;
      piVar2[0x97] = 0x1743cc;
      piVar2[0x96] = 0x173;
      piVar2[0x93] = 0x3f800000;
      memory_copy(0,0,0x80,0x18ed70,piVar2 + 0x9c);
      memory_copy(0,0,0x48,0x18ee28,piVar2 + 0xbc);
      *(undefined8 *)(piVar2 + 0xe8) = uStack_28;
      *(undefined1 (*) [16])(piVar2 + 0xe4) = auVar1;
      piVar2[0xd3] = 0;
      *(undefined1 (*) [16])(piVar2 + 0xce) = ZEXT816(0);
      *(undefined1 *)(piVar2 + 0xd2) = 0;
      piVar2[0xd6] = 0;
      piVar2[0xd7] = 0;
      piVar2[0xd4] = 0;
      piVar2[0xd5] = 0x3ff00000;
      *(undefined1 (*) [16])(piVar2 + 0xd8) = ZEXT816(0);
      piVar2[0xe3] = 0x1743cc;
      piVar2[0xe2] = 0x174;
      piVar2[0xde] = 0;
      piVar2[0xdf] = 0;
      piVar2[0xdc] = 0;
      piVar2[0xdd] = 0x3ff00000;
      piVar2[0xee] = 0;
      piVar2[0xef] = 0x40000000;
      *(double *)(piVar2 + 0xec) = (double)(int)uStack_58;
      *(undefined8 *)(piVar2 + 0xea) = uStack_20;
      *(undefined1 *)(piVar2 + 8) = 0xf;
      piVar2[4] = 0x18b61c;
      piVar5 = piVar2 + 4;
      uStack_18 = CONCAT44(piVar2,piVar5);
      piVar6 = (int *)piVar2[6];
      if (piVar6 == (int *)0x0) {
        piVar2[5] = (int)piVar5;
        piVar2[1] = piVar2[1] + 1;
        piVar2[2] = piVar2[2] + 1;
        piVar2[6] = (int)piVar2;
code_r0x803c7c3c:
        iVar10 = piVar2[1];
        piVar2[1] = iVar10 + -1;
        if (iVar10 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
          iVar10 = piVar2[2];
          if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
          }
        }
      }
      else if (piVar6[1] == -1) {
        piVar2[5] = (int)piVar5;
        piVar2[1] = piVar2[1] + 1;
        piVar2[2] = piVar2[2] + 1;
        piVar2[6] = (int)piVar2;
        iVar10 = piVar6[2];
        if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
        }
        goto code_r0x803c7c3c;
      }
      uStack_50 = uStack_18;
      uStack_18 = 0;
      unnamed_function_6805(iVar9,&uStack_50);
      piVar2 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = uStack_18._4_4_;
      if ((uStack_18._4_4_ != (int *)0x0) &&
         (iVar9 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
        iVar9 = piVar2[2];
        if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iStack_10);
  }
  unnamed_function_539(&puStack_38);
  piVar2 = (int *)piVar4[9];
  *(ulonglong *)(piVar4 + 8) = CONCAT44(piStack_34,puStack_38);
  puStack_38 = (undefined4 *)0x0;
  piStack_34 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (iVar7 = piVar2[1], piVar2[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar7 = *piVar4;
  puStack_38 = (undefined4 *)piVar4[8];
  piStack_34 = (int *)piVar4[9];
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
  }
  unnamed_function_6805(iVar7,&puStack_38);
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar7 = piVar2[2];
    if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar7 = param1[0x8a];
  param1[0x8a] = (int)piVar4;
  if (iVar7 != 0) {
    uVar8 = unnamed_function_3025(iVar7);
    unnamed_function_14769(uVar8);
    piVar4 = (int *)param1[0x8a];
  }
code_r0x803c7ed2:
  iVar7 = *piVar4;
  uVar8 = *(undefined4 *)(*param1 + 0x3a0);
  iVar9 = *(int *)(*param1 + 0x3a4);
  if (iVar9 != 0) {
    *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
  }
  *(undefined4 *)(iVar7 + 0x3a0) = uVar8;
  piVar4 = *(int **)(iVar7 + 0x3a4);
  *(int *)(iVar7 + 0x3a4) = iVar9;
  if ((piVar4 != (int *)0x0) && (iVar7 = piVar4[1], piVar4[1] = iVar7 + -1, iVar7 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar7 = piVar4[2];
    if ((iVar7 == 0) || (piVar4[2] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  return param1[0x8a];
}



/* F3668   WASM index 3668  Address 0x803c7f76 */

void unnamed_function_3668(int *param1,int param2)

{
  char cVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param1;
  cVar1 = *(char *)(param2 + 0x10);
  if (cVar1 != '\r') {
    if (cVar1 == '\x0e') {
      puVar2 = puVar2 + 1;
    }
    else {
      if (cVar1 != '\x0f') {
        return;
      }
      puVar2 = puVar2 + 2;
    }
  }
  *(int *)*puVar2 = *(int *)*puVar2 + 1;
  return;
}



/* F3669   WASM index 3669  Address 0x803c7fbd */

void unnamed_function_3669(int param1,double param2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  double dVar8;
  double dVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *param2_00;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  double dVar20;
  undefined8 uStack_58;
  undefined2 uStack_50;
  short sStack_4e;
  int iStack_48;
  int *piStack_44;
  int iStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  int iStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  bVar1 = false;
  dVar8 = 0.0;
  if (((*(int *)(param1 + 0x220) != 0) && (*(int *)(param1 + 0x208) != 0)) &&
     ((*(byte *)(param1 + 0x1b0) & 1) == 0)) {
    puVar5 = (undefined4 *)unnamed_function_3667(param1);
    dVar9 = param2;
    if (param2 == 0.0) {
      dVar9 = *(double *)(param1 + 0x230);
    }
    iStack_18 = 0;
    uStack_20 = 0;
    iVar11 = *(int *)(param1 + 0x220);
    if ((iVar11 != 0) && (0.0 < dVar9)) {
      piVar12 = (int *)(param1 + 0x21c);
      do {
        iVar11 = *piVar12 + iVar11 * 0x28;
        iStack_48 = *(int *)(iVar11 + -0x28);
        piStack_44 = *(int **)(iVar11 + -0x24);
        if (piStack_44 != (int *)0x0) {
          piStack_44[1] = piStack_44[1] + 1;
        }
        iStack_40 = *(int *)(iVar11 + -0x20);
        piStack_3c = *(int **)(iVar11 + -0x1c);
        if (piStack_3c != (int *)0x0) {
          piStack_3c[1] = piStack_3c[1] + 1;
        }
        auStack_38 = *(undefined1 (*) [16])(iVar11 + -0x18);
        iStack_28 = *(int *)(iVar11 + -8);
        piStack_24 = *(int **)(iVar11 + -4);
        if (piStack_24 != (int *)0x0) {
          piStack_24[1] = piStack_24[1] + 1;
        }
        unnamed_function_3670
                  (piVar12,*(int *)(param1 + 0x21c) + *(int *)(param1 + 0x220) * 0x28 + -0x28);
        if (*(int *)(iStack_28 + 0x20) != 0) {
          iVar11 = unnamed_function_568(iStack_28 + 0x204,0x13fd01);
          if (iVar11 == 0) {
            uVar4 = auStack_38._8_8_;
            bVar10 = (auStack_38[0] ^ 1) & iStack_40 != 0;
            if ((bVar10 == 0) || ((auStack_38[1] & 1) == 0)) {
              piVar6 = (int *)export::_Znwm(0x3b8);
              *piVar6 = 0x1758f8;
              piVar6[1] = 0;
              piVar6[2] = 0;
              piVar18 = piVar6 + 4;
              piVar13 = &iStack_40;
              if (bVar10 == 0) {
                piVar13 = puVar5 + 6;
              }
              unnamed_function_689(piVar18,&iStack_48,piVar13);
              piVar13 = (int *)piVar6[6];
              if (piVar13 == (int *)0x0) {
                piVar6[5] = (int)piVar18;
                piVar6[1] = piVar6[1] + 1;
                piVar6[2] = piVar6[2] + 1;
                piVar6[6] = (int)piVar6;
code_r0x803c839a:
                iVar11 = piVar6[1];
                piVar6[1] = iVar11 + -1;
                if (iVar11 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
                  iVar11 = piVar6[2];
                  if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                  }
                }
              }
              else if (piVar13[1] == -1) {
                piVar6[5] = (int)piVar18;
                piVar6[1] = piVar6[1] + 1;
                piVar6[2] = piVar6[2] + 1;
                piVar6[6] = (int)piVar6;
                iVar11 = piVar13[2];
                if ((iVar11 == 0) || (piVar13[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
                }
                goto code_r0x803c839a;
              }
              *(undefined1 *)(piVar6 + 0x6a) = 0;
              *(undefined1 *)((int)piVar6 + 0x203) = 0;
code_r0x803c83f4:
              uVar14 = puVar5[8];
              piVar6[1] = piVar6[1] + 1;
              bVar3 = false;
              uStack_58._0_4_ = piVar18;
              uStack_58._4_4_ = piVar6;
            }
            else {
              aiStack_c[0] = 1;
              unnamed_function_3123(&uStack_58,&iStack_48,&iStack_40,aiStack_c);
              unnamed_function_6828((int *)uStack_58,0,0x18ec80);
              piVar18 = (int *)uStack_58;
              piVar6 = uStack_58._4_4_;
              if (uStack_58._4_4_ != (int *)0x0) {
                uStack_58._4_4_[1] = uStack_58._4_4_[1] + 1;
                if ((uStack_58._4_4_ != (int *)0x0) &&
                   (iVar11 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
                  iVar11 = piVar6[2];
                  if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
                  }
                }
                *(undefined1 *)(piVar18 + 0x66) = 0;
                *(undefined1 *)((int)piVar18 + 499) = 0;
                goto code_r0x803c83f4;
              }
              *(undefined1 *)((int *)uStack_58 + 0x66) = 0;
              *(undefined1 *)((int)(int *)uStack_58 + 499) = 0;
              uVar14 = puVar5[8];
              uStack_58._4_4_ = (int *)0x0;
              bVar3 = true;
            }
            piVar18 = uStack_58._4_4_;
            unnamed_function_6805(uVar14,&uStack_58);
            piVar6 = uStack_58._4_4_;
            if ((uStack_58._4_4_ != (int *)0x0) &&
               (iVar11 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
              iVar11 = piVar6[2];
              if ((iVar11 == 0) || (piVar6[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
              }
            }
            sStack_4e = 0xa00;
            uStack_58 = uRam00147223;
            uStack_50 = uRam0014722b;
            puStack_10 = &uStack_58;
            iStack_4 = iStack_48 + 0xa0;
            unnamed_function_605(aiStack_c,&iStack_4,puStack_10,&puStack_10);
            *(undefined8 *)(aiStack_c[0] + 0x18) = 0x3ff0000000000000;
            if (sStack_4e < 0) {
              unnamed_function_14769((int *)uStack_58);
            }
            dVar8 = dVar8 + (double)uVar4;
            bVar1 = true;
            bVar2 = true;
            if ((!bVar3) &&
               (iVar11 = piVar18[1], piVar18[1] = iVar11 + -1, bVar1 = bVar2, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
              iVar11 = piVar18[2];
              if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
              }
            }
          }
          else {
            if (uStack_20._4_4_ == iStack_18) {
              piVar18 = (int *)unnamed_function_3671(&uStack_20,&iStack_48);
            }
            else {
              piVar18 = (int *)((int)uStack_20 + uStack_20._4_4_ * 0x28);
              *piVar18 = iStack_48;
              piVar18[1] = (int)piStack_44;
              if (piStack_44 != (int *)0x0) {
                piStack_44[1] = piStack_44[1] + 1;
              }
              piVar18[2] = iStack_40;
              piVar18[3] = (int)piStack_3c;
              if (piStack_3c != (int *)0x0) {
                piStack_3c[1] = piStack_3c[1] + 1;
              }
              *(undefined1 (*) [16])(piVar18 + 4) = auStack_38;
              piVar18[8] = iStack_28;
              piVar18[9] = (int)piStack_24;
              if (piStack_24 != (int *)0x0) {
                piStack_24[1] = piStack_24[1] + 1;
              }
              piVar18 = piVar18 + 10;
            }
            uStack_20 = CONCAT44(((int)piVar18 - (int)uStack_20) / 0x28,(int)uStack_20);
          }
        }
        piVar18 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar11 = piVar18[2];
          if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = piStack_3c;
        if ((piStack_3c != (int *)0x0) &&
           (iVar11 = piStack_3c[1], piStack_3c[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
          iVar11 = piVar18[2];
          if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar11 = piStack_44[1], piStack_44[1] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar11 = piVar18[2];
          if ((iVar11 == 0) || (piVar18[2] = iVar11 + -1, iVar11 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        iVar11 = *(int *)(param1 + 0x220);
        iVar15 = iVar11;
        if (dVar9 <= dVar8) {
          iVar15 = 0;
        }
      } while (iVar15 != 0);
      if (uStack_20._4_4_ != 0) {
        iVar19 = uStack_20._4_4_ * 0x28;
        iVar15 = (int)uStack_20;
        iVar17 = *(int *)(param1 + 0x21c);
        iVar16 = 0;
        do {
          param2_00 = (undefined4 *)(iVar16 + iVar15);
          if (*(int *)(param1 + 0x224) == iVar11) {
            puVar7 = (undefined4 *)unnamed_function_3671(piVar12,param2_00);
          }
          else {
            puVar7 = (undefined4 *)(iVar17 + iVar11 * 0x28);
            *puVar7 = *param2_00;
            iVar11 = param2_00[1];
            puVar7[1] = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            puVar7[2] = param2_00[2];
            iVar11 = param2_00[3];
            puVar7[3] = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            *(undefined1 (*) [16])(puVar7 + 4) = *(undefined1 (*) [16])(param2_00 + 4);
            puVar7[8] = param2_00[8];
            iVar11 = param2_00[9];
            puVar7[9] = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            }
            puVar7 = puVar7 + 10;
          }
          iVar17 = *(int *)(param1 + 0x21c);
          iVar11 = ((int)puVar7 - iVar17) / 0x28;
          *(int *)(param1 + 0x220) = iVar11;
          iVar16 = iVar16 + 0x28;
        } while (iVar19 != iVar16);
      }
      if (bVar1) {
        uVar14 = *(undefined4 *)(**(int **)(param1 + 0x208) + 0x228);
        dVar8 = import::h::now();
        unnamed_function_6892(*(undefined4 *)(param1 + 0x208),puVar5[4]);
        unnamed_function_6893(*(undefined4 *)(param1 + 0x208),*puVar5,puVar5[2]);
        unnamed_function_6892(*(undefined4 *)(param1 + 0x208),uVar14);
        if (param2 == 0.0) {
          iVar11 = *(int *)(param1 + 0x23c);
          dVar9 = import::h::now();
          dVar20 = 3.0;
          if (iVar11 == 0) {
            dVar20 = 1.5;
          }
          if (dVar20 < dVar9 - dVar8) {
            dVar8 = *(double *)(param1 + 0x230) * 0.6;
            if (dVar8 <= 131072.0) {
              dVar8 = 131072.0;
            }
            *(double *)(param1 + 0x230) = dVar8;
          }
          else if (dVar9 - dVar8 < dVar20 * 0.6) {
            dVar8 = *(double *)(param1 + 0x230) * 1.25;
            if (2097152.0 <= dVar8) {
              dVar8 = 2097152.0;
            }
            *(double *)(param1 + 0x230) = dVar8;
          }
        }
        iVar15 = puVar5[8];
        iVar11 = *(int *)(iVar15 + 0x28);
        if (iVar11 != 0) {
          iVar15 = iVar11 * 8;
          do {
            iVar15 = iVar15 + -8;
            iVar16 = *(int *)(*(int *)(puVar5[8] + 0x24) + iVar15);
            if (*(char *)(iVar16 + 0x10) == '\x05') {
              if (cRam001e487c == '\0') {
                unnamed_function_14685(0x2096);
                cRam001e487c = '\x01';
              }
              if (iRam001e4874 != 0) {
                iVar17 = iRam001e4874 << 2;
                piVar12 = piRam001e4870;
                do {
                  piVar18 = (int *)*piVar12;
                  iVar19 = *piVar18;
                  if (*(char *)(iVar19 + 4) == '\x01') {
                    if (piVar18[0x20] != iRam001e486c) {
                      import::g::cur(piVar18[0x20]);
                      iRam001e486c = piVar18[0x20];
                      iVar19 = *piVar18;
                    }
                    unnamed_function_6744(iVar19,iVar16);
                  }
                  piVar12 = piVar12 + 1;
                  iVar17 = iVar17 + -4;
                } while (iVar17 != 0);
              }
            }
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          iVar15 = puVar5[8];
        }
        unnamed_function_6809(iVar15);
      }
    }
    if ((int)uStack_20 != 0) {
      unnamed_function_3670(&uStack_20,(int)uStack_20);
      unnamed_function_14769((int)uStack_20);
    }
  }
  return;
}



/* F3670   WASM index 3670  Address 0x803c899f */

void unnamed_function_3670(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *param1;
  piVar2 = (int *)(iVar1 + param1[1] * 0x28);
  if (piVar2 != param2) {
    piVar2 = piVar2 + -9;
    do {
      piVar3 = (int *)piVar2[8];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)piVar2[2];
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = (int *)*piVar2;
      if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar1 = piVar3[2];
        if ((iVar1 == 0) || (piVar3[2] = iVar1 + -1, iVar1 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piVar2 + -1;
      piVar2 = piVar2 + -10;
    } while (piVar3 != param2);
    iVar1 = *param1;
  }
  param1[1] = ((int)param2 - iVar1) / 0x28;
  return;
}



/* F3671   WASM index 3671  Address 0x803c8af2 */

/* WARNING: Removing unreachable block (ram,0x803c8e5c) */
/* WARNING: Removing unreachable block (ram,0x803c8e67) */
/* WARNING: Removing unreachable block (ram,0x803c8e76) */
/* WARNING: Removing unreachable block (ram,0x803c8e89) */
/* WARNING: Removing unreachable block (ram,0x803c8ea1) */
/* WARNING: Removing unreachable block (ram,0x803c8ead) */
/* WARNING: Removing unreachable block (ram,0x803c8e9f) */
/* WARNING: Removing unreachable block (ram,0x803c8eb0) */
/* WARNING: Removing unreachable block (ram,0x803c8e87) */
/* WARNING: Removing unreachable block (ram,0x803c8e74) */
/* WARNING: Removing unreachable block (ram,0x803c8ec1) */
/* WARNING: Removing unreachable block (ram,0x803c8ece) */
/* WARNING: Removing unreachable block (ram,0x803c8ee1) */
/* WARNING: Removing unreachable block (ram,0x803c8ef9) */
/* WARNING: Removing unreachable block (ram,0x803c8f05) */
/* WARNING: Removing unreachable block (ram,0x803c8ef7) */
/* WARNING: Removing unreachable block (ram,0x803c8f08) */
/* WARNING: Removing unreachable block (ram,0x803c8edf) */
/* WARNING: Removing unreachable block (ram,0x803c8ecc) */
/* WARNING: Removing unreachable block (ram,0x803c8f19) */
/* WARNING: Removing unreachable block (ram,0x803c8f23) */
/* WARNING: Removing unreachable block (ram,0x803c8f36) */
/* WARNING: Removing unreachable block (ram,0x803c8f4e) */
/* WARNING: Removing unreachable block (ram,0x803c8f5a) */
/* WARNING: Removing unreachable block (ram,0x803c8f4c) */
/* WARNING: Removing unreachable block (ram,0x803c8f5d) */
/* WARNING: Removing unreachable block (ram,0x803c8f34) */
/* WARNING: Removing unreachable block (ram,0x803c8f21) */
/* WARNING: Removing unreachable block (ram,0x803c8f6c) */
/* WARNING: Removing unreachable block (ram,0x803c8f7e) */
/* WARNING: Removing unreachable block (ram,0x803c8f7b) */

undefined4 * unnamed_function_3671(int *param1,undefined4 *param2)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int *piVar10;
  uint uVar11;
  int *piVar12;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x6666666 < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar11 = param1[2] << 1;
  if (uVar11 <= uVar5) {
    uVar11 = uVar5;
  }
  uVar5 = 0x6666666;
  if ((uint)param1[2] < 0x3333333) {
    uVar5 = uVar11;
  }
  if (uVar5 < 0x6666667) {
    iVar3 = export::_Znwm(uVar5 * 0x28);
    puVar6 = (undefined4 *)(iVar3 + iVar4 * 0x28);
    *puVar6 = *param2;
    iVar4 = param2[1];
    puVar6[1] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6[2] = param2[2];
    iVar4 = param2[3];
    puVar6[3] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    *(undefined1 (*) [16])(puVar6 + 4) = *(undefined1 (*) [16])(param2 + 4);
    puVar6[8] = param2[8];
    iVar4 = param2[9];
    puVar6[9] = iVar4;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    pauVar7 = (undefined1 (*) [16])*param1;
    piVar12 = param1 + 1;
    iVar4 = *piVar12;
    pauVar8 = (undefined1 (*) [16])((int)pauVar7 + iVar4 * 0x28);
    pauVar9 = (undefined1 (*) [16])(puVar6 + iVar4 * -10);
    pauVar1 = pauVar7;
    pauVar2 = pauVar9;
    if (iVar4 != 0) {
      do {
        *pauVar2 = *pauVar1;
        *pauVar1 = ZEXT816(0);
        pauVar2[1] = pauVar1[1];
        *(undefined4 *)((int)pauVar2[2] + 4) = *(undefined4 *)(pauVar1[2] + 4);
        *(undefined4 *)pauVar2[2] = *(undefined4 *)pauVar1[2];
        *(undefined4 *)(pauVar1[2] + 4) = 0;
        *(undefined4 *)pauVar1[2] = 0;
        pauVar2 = (undefined1 (*) [16])((int)pauVar2[2] + 8);
        pauVar1 = (undefined1 (*) [16])(pauVar1[2] + 8);
      } while (pauVar1 != pauVar8);
    }
    for (; pauVar7 != pauVar8; pauVar7 = (undefined1 (*) [16])(pauVar7[2] + 8)) {
      piVar10 = *(int **)(pauVar7[2] + 4);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)(*pauVar7 + 0xc);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
      piVar10 = *(int **)(*pauVar7 + 4);
      if ((piVar10 != (int *)0x0) && (iVar4 = piVar10[1], piVar10[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
        iVar4 = piVar10[2];
        if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
        }
      }
    }
    *piVar12 = 0;
    iVar4 = *param1;
    *piVar12 = ((int)puVar6 + (0x28 - (int)pauVar9)) / 0x28;
    *param1 = (int)pauVar9;
    param1[2] = uVar5;
    if (iVar4 != 0) {
      unnamed_function_14769(iVar4);
    }
    return puVar6 + 10;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F3672   WASM index 3672  Address 0x803c8fbd */

void unnamed_function_3672(int param1,int *param2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 param2_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *apuStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  piVar4 = (int *)0x0;
  iVar9 = 0;
  if (*(int *)(param1 + 0x208) == 0) {
    return;
  }
  if (*param2 == 0) {
    return;
  }
  puVar3 = (undefined4 *)unnamed_function_3667(param1);
  uStack_4 = 0;
  uStack_c = 0;
  iStack_10 = 0x18efe8;
  uStack_14 = 0x120b;
  apuStack_1c[0] = &uStack_c;
  unnamed_function_6816(*param2,apuStack_1c);
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apuStack_1c[0]);
  }
  iVar5 = *param2;
  uVar1 = *(undefined1 *)(iVar5 + 0x1f0);
  *(undefined1 *)(iVar5 + 0x1f0) = 1;
  iVar5 = *(int *)(iVar5 + 0x20);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 8) == 0) {
code_r0x803c9202:
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    iVar9 = *(int *)(iVar5 + 4);
    piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar5 + 8));
    if (piVar4 == (int *)0x0) goto code_r0x803c9202;
  }
  unnamed_function_6805(puVar3[8],param2);
  param2_00 = *(undefined4 *)(**(int **)(param1 + 0x208) + 0x228);
  unnamed_function_6892(*(int **)(param1 + 0x208),puVar3[4]);
  unnamed_function_6893(*(undefined4 *)(param1 + 0x208),*puVar3,puVar3[2]);
  unnamed_function_6892(*(undefined4 *)(param1 + 0x208),param2_00);
  unnamed_function_6808(puVar3[8],param2);
  if (iVar9 != 0) {
    unnamed_function_6805(iVar9,param2);
  }
  *(undefined1 *)(*param2 + 0x1f0) = uVar1;
  if (uStack_c._4_4_ != 0) {
    uVar6 = uStack_c._4_4_ * 4 - 4;
    piVar2 = (int *)uStack_c;
    if (0xb < uVar6) {
      uVar7 = (uVar6 >> 2) + 1;
      uVar8 = uVar7 & 0x7ffffffc;
      uVar6 = uVar8;
      do {
        *(undefined1 *)(*piVar2 + 499) = 1;
        *(undefined1 *)(piVar2[1] + 499) = 1;
        *(undefined1 *)(piVar2[2] + 499) = 1;
        *(undefined1 *)(piVar2[3] + 499) = 1;
        piVar2 = piVar2 + 4;
        uVar6 = uVar6 - 4;
      } while (uVar6 != 0);
      piVar2 = (int *)uStack_c + uVar8;
      if (uVar8 == uVar7) goto code_r0x803c918e;
    }
    do {
      *(undefined1 *)(*piVar2 + 499) = 1;
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)uStack_c + uStack_c._4_4_);
  }
code_r0x803c918e:
  if ((piVar4 != (int *)0x0) && (iVar9 = piVar4[1], piVar4[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar9 = piVar4[2];
    if ((iVar9 == 0) || (piVar4[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  iVar9 = (int)(int *)uStack_c;
  if ((int *)uStack_c != (int *)0x0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar9);
  }
  return;
}



/* F3673   WASM index 3673  Address 0x803c9209 */

void unnamed_function_3673(int *param1,int param2)

{
  int *piVar1;
  int iStack_18;
  int *piStack_14;
  int **ppiStack_10;
  int *piStack_c;
  int *piStack_8;
  
  if (((byte)(*(char *)(param2 + 0x10) - 3U) < 3) && (*(char *)(param2 + 499) == '\x01')) {
    piVar1 = (int *)*param1;
    piStack_14 = (int *)(*piVar1 + piVar1[1] * 4);
    piStack_c = &iStack_18;
    ppiStack_10 = &piStack_14;
    if (piVar1[1] == piVar1[2]) {
      iStack_18 = param2;
      piStack_8 = piVar1;
      unnamed_function_350(&ppiStack_10);
    }
    else {
      *piStack_14 = param2;
      piStack_14 = piStack_14 + 1;
    }
    piVar1[1] = (int)piStack_14 - *piVar1 >> 2;
    *(undefined1 *)(param2 + 499) = 0;
  }
  return;
}



/* F3674   WASM index 3674  Address 0x803c92c1 */

uint unnamed_function_3674(int param1,double param2,double param3,double param4,double param5)

{
  double dVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = 1;
  if (*(char *)(param1 + 0x1c4) == '\x01') {
    dVar1 = INFINITY;
    if ((*(char *)(param1 + 0x388) == '\0') && ((*(byte *)(param1 + 0x18c) & 1) != 0)) {
      if (*(char *)(param1 + 0x18d) == '\x01') {
        dVar1 = 64.0;
        if (*(char *)(param1 + 0x389) == '\0') {
          dVar1 = 128.0;
        }
      }
      else {
        dVar3 = *(double *)(param1 + 0x268) + 128.0;
        if (*(double *)(param1 + 0x268) <= 0.0) {
          dVar3 = 528.0;
        }
        dVar1 = dVar3;
        if ((*(char *)(param1 + 0x389) == '\x01') && (dVar1 = 90.0, dVar3 <= 90.0)) {
          dVar1 = dVar3;
        }
      }
    }
    if ((ulonglong)((longlong)dVar1 << 1) < 0xffe0000000000000) {
      dVar3 = *(double *)(param1 + 0x1c8);
      if (dVar3 < param2) {
        dVar3 = param2 - dVar3;
      }
      else if (param4 < dVar3) {
        dVar3 = dVar3 - param4;
      }
      else {
        dVar3 = 0.0;
      }
      dVar4 = *(double *)(param1 + 0x1d0);
      if (dVar4 < param3) {
        dVar4 = param3 - dVar4;
      }
      else if (param5 < dVar4) {
        dVar4 = dVar4 - param5;
      }
      else {
        dVar4 = 0.0;
      }
      uVar2 = (uint)(dVar3 * dVar3 + dVar4 * dVar4 <= dVar1 * dVar1);
    }
  }
  return uVar2;
}



/* F3675   WASM index 3675  Address 0x803c93fa */

void unnamed_function_3675(undefined1 *param1,int param2)

{
  char cVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int param2_00;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  double *pdVar14;
  double *pdVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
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
  
  iVar11 = 0;
  iVar21 = 0;
  dVar3 = 0.0;
  dVar25 = 0.0;
  dVar16 = 0.0;
  if (-1 < *(int *)(param2 + 0x188)) {
    dVar16 = 1.0;
    dVar25 = 0.0;
    if (*(char *)(*(int *)(param2 + 0x38) + *(int *)(param2 + 0x188) * 0xd0 + 0x90) == '\0') {
      dVar25 = 1.0;
    }
  }
  iVar6 = *(int *)(param2 + 0x220);
  iVar7 = *(int *)(param2 + 0x214);
  uVar8 = *(uint *)(param2 + 0x23c);
  if (*(char *)(param2 + 0x1c4) == '\x01') {
    if ((*(char *)(param2 + 0x128) == '\x01') && (*(char *)(param2 + 0x328) == '\0')) {
      do {
        dVar3 = (double)(uint)(iVar11 * 0x200);
        dVar17 = (double)(iVar11 * 0x200 + 0x200);
        uVar22 = 0;
        iVar10 = 0;
        param2_00 = 0;
        do {
          piVar12 = (int *)(*(int *)(param2 + 0x38) + iVar21 + iVar10);
          iVar20 = (int)*(char *)((int)piVar12 + 0xb);
          iVar4 = piVar12[1];
          if (-1 < iVar20) {
            iVar4 = iVar20;
          }
          if (iVar4 == 5) {
            piVar9 = (int *)*piVar12;
            if (-1 < iVar20) {
              piVar9 = piVar12;
            }
            if (*piVar9 == 0x74706d65 && (char)piVar9[1] == 'y') {
              dVar18 = *(double *)(param2 + 0x1c8);
              if (dVar18 < (double)uVar22) {
                dVar19 = (double)uVar22 - dVar18;
              }
              else {
                dVar19 = dVar18 - (double)(uVar22 + 0x200);
                if (dVar18 <= (double)(uVar22 + 0x200)) {
                  dVar19 = 0.0;
                }
              }
              dVar18 = *(double *)(param2 + 0x1d0);
              dVar24 = dVar18 - dVar17;
              if (dVar18 <= dVar17) {
                dVar24 = 0.0;
              }
              dVar26 = dVar3 - dVar18;
              if (dVar3 <= dVar18) {
                dVar26 = dVar24;
              }
              uVar23 = 0x40b44000;
              if (*(char *)(param2 + 0x389) == '\0') {
                uVar23 = 0x40f32400;
              }
              if ((dVar19 * dVar19 + dVar26 * dVar26 < (double)((ulonglong)uVar23 << 0x20)) &&
                 (iVar4 = unnamed_function_3676(param2,param2_00,iVar11), iVar4 != 0)) {
                if ((char)piVar12[0x24] == '\0') {
                  dVar25 = dVar25 + 1.0;
                }
                dVar16 = dVar16 + 1.0;
              }
            }
          }
          uVar22 = uVar22 + 0x200;
          param2_00 = param2_00 + 1;
          iVar10 = iVar10 + 0xd0;
        } while (iVar10 != 0x1a00);
        iVar21 = iVar21 + 0x1a00;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x20);
      dVar3 = 0.0;
      if (*(char *)(param2 + 0x1c4) != '\x01') goto code_r0x803c981e;
    }
    dVar3 = 0.0;
    if (*(char *)(param2 + 0x328) == '\0') {
      if (*(char *)(param2 + 0x388) == '\0') {
        if ((*(byte *)(param2 + 0x18c) & 1) == 0) {
          dVar3 = INFINITY;
        }
        else if (*(char *)(param2 + 0x18d) == '\x01') {
          dVar3 = 64.0;
          if (*(char *)(param2 + 0x389) == '\0') {
            dVar3 = 128.0;
          }
        }
        else {
          dVar17 = *(double *)(param2 + 0x268) + 128.0;
          if (*(double *)(param2 + 0x268) <= 0.0) {
            dVar17 = 528.0;
          }
          dVar3 = dVar17;
          if ((*(char *)(param2 + 0x389) == '\x01') && (dVar3 = 90.0, dVar17 <= 90.0)) {
            dVar3 = dVar17;
          }
        }
      }
      else {
        dVar3 = INFINITY;
      }
      if (*(int *)(param2 + 0x3c) == 0) {
        dVar3 = 0.0;
      }
      else {
        dVar17 = dVar3 * dVar3;
        if (0xffdfffffffffffff < (ulonglong)((longlong)dVar3 << 1)) {
          dVar17 = INFINITY;
        }
        piVar12 = *(int **)(param2 + 0x38);
        piVar9 = piVar12 + *(int *)(param2 + 0x3c) * 0x34;
        dVar3 = 0.0;
        do {
          iVar21 = (int)*(char *)((int)piVar12 + 0xb);
          iVar11 = piVar12[1];
          if (-1 < iVar21) {
            iVar11 = iVar21;
          }
          if (iVar11 == 6) {
            piVar13 = (int *)*piVar12;
            if (-1 < iVar21) {
              piVar13 = piVar12;
            }
            if (((*piVar13 == 0x64616f6c && (short)piVar13[1] == 0x6465) &&
                (piVar13 = (int *)piVar12[0x21], piVar13 != (int *)0x0)) && (piVar13[1] != 0)) {
              pdVar14 = (double *)*piVar13;
              pdVar15 = pdVar14 + piVar13[1] * 6;
              dVar18 = *(double *)(param2 + 0x1d0);
              dVar19 = *(double *)(param2 + 0x1c8);
              do {
                if (dVar19 < *pdVar14) {
                  dVar24 = *pdVar14 - dVar19;
                }
                else if (pdVar14[2] < dVar19) {
                  dVar24 = dVar19 - pdVar14[2];
                }
                else {
                  dVar24 = 0.0;
                }
                dVar26 = pdVar14[1] - dVar18;
                if (pdVar14[1] <= dVar18) {
                  if (pdVar14[3] < dVar18) {
                    dVar26 = dVar18 - pdVar14[3];
                  }
                  else {
                    dVar26 = 0.0;
                  }
                }
                dVar2 = dVar3 + 1.0;
                if (dVar17 < dVar24 * dVar24 + dVar26 * dVar26) {
                  dVar2 = dVar3;
                }
                dVar3 = dVar2;
                pdVar14 = pdVar14 + 6;
              } while (pdVar14 != pdVar15);
            }
          }
          piVar12 = piVar12 + 0x34;
        } while (piVar12 != piVar9);
      }
    }
  }
code_r0x803c981e:
  *(undefined8 *)(param1 + 8) = 0;
  *(undefined1 (*) [16])(param1 + 0x10) = ZEXT816(0);
  *param1 = 5;
  cVar1 = *(char *)(param2 + 0x1d8);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  puVar5[5] = 0;
  *puVar5 = 0x174360;
  *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x24) = puVar5;
  *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
  uStack_4 = 5;
  uStack_8 = 0x1353f6;
  uStack_30 = 2;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_128 = 0x5001353f6;
  uStack_150 = CONCAT71(uStack_2f,2);
  dStack_148 = dVar16;
  dStack_28 = dVar16;
  unnamed_function_7016(param1,&uStack_128,&uStack_150);
  uStack_34 = 4;
  uStack_38 = 0x12e19a;
  uStack_60 = 2;
  dVar17 = dVar3 + 1.0;
  if (cVar1 == '\0') {
    dVar17 = dVar3;
  }
  uStack_50 = 0;
  auStack_48 = ZEXT816(0);
  uStack_170 = 0;
  auStack_168 = ZEXT816(0);
  uStack_158 = 0x40012e19a;
  uStack_180 = CONCAT71(uStack_5f,2);
  dStack_178 = dVar17;
  dStack_58 = dVar17;
  unnamed_function_7016(param1,&uStack_158,&uStack_180);
  uStack_64 = 5;
  uStack_68 = 0x13d596;
  uStack_90 = 2;
  uStack_80 = 0;
  auStack_78 = ZEXT816(0);
  uStack_1a0 = 0;
  auStack_198 = ZEXT816(0);
  uStack_188 = 0x50013d596;
  uStack_1b0 = CONCAT71(uStack_8f,2);
  dStack_1a8 = dVar25;
  dStack_88 = dVar25;
  unnamed_function_7016(param1,&uStack_188,&uStack_1b0);
  uStack_94 = 6;
  uStack_98 = 0x13c5bd;
  uStack_c0 = 2;
  dStack_1d8 = (double)uVar8;
  uStack_b0 = 0;
  auStack_a8 = ZEXT816(0);
  uStack_1d0 = 0;
  auStack_1c8 = ZEXT816(0);
  uStack_1b8 = 0x60013c5bd;
  uStack_1e0 = CONCAT71(uStack_bf,2);
  dStack_b8 = dStack_1d8;
  unnamed_function_7016(param1,&uStack_1b8,&uStack_1e0);
  uStack_c4 = 4;
  uStack_c8 = 0x13b07a;
  uStack_f0 = 2;
  uVar22 = iVar6 + iVar7;
  dStack_208 = (double)uVar22;
  uStack_e0 = 0;
  auStack_d8 = ZEXT816(0);
  uStack_200 = 0;
  auStack_1f8 = ZEXT816(0);
  uStack_1e8 = 0x40013b07a;
  uStack_210 = CONCAT71(uStack_ef,2);
  dStack_e8 = dStack_208;
  unnamed_function_7016(param1,&uStack_1e8,&uStack_210);
  uStack_f4 = 5;
  uStack_f8 = 0x13c3f0;
  uStack_120 = 2;
  dVar25 = 1.0;
  if (uVar8 == 0) {
    dVar25 = 0.0;
  }
  dStack_238 = 1.0;
  if (uVar22 == 0) {
    dStack_238 = 0.0;
  }
  dStack_238 = dVar16 + dVar17 + dVar25 + dStack_238;
  uStack_110 = 0;
  auStack_108 = ZEXT816(0);
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_218 = 0x50013c3f0;
  uStack_240 = CONCAT71(uStack_11f,2);
  dStack_118 = dStack_238;
  unnamed_function_7016(param1,&uStack_218,&uStack_240);
  return;
}



/* F3676   WASM index 3676  Address 0x803c9c59 */

undefined4 unnamed_function_3676(int param1,int param2,int param3)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  uVar4 = 0;
  unnamed_function_3056(&uStack_c,param2,param3);
  if (((iStack_4 != 0) || ((param2 < 0x10 && (param3 < 0x10)))) &&
     (*(char *)(param1 + 0x128) == '\x01')) {
    unnamed_function_2458(&uStack_30,uStack_c,uStack_8);
    iVar5 = (uStack_28 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_28._3_1_;
    if (bVar1) {
      iVar5 = 10;
    }
    iVar7 = uStack_30._4_4_;
    if (bVar1) {
      iVar7 = (int)uStack_28._3_1_;
    }
    if ((uint)(iVar5 - iVar7) < 8) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar5,(iVar7 - iVar5) + 8,iVar7,iVar7,0,8,0x1479f3);
    }
    else {
      puVar6 = (undefined8 *)uStack_30;
      if (bVar1) {
        puVar6 = &uStack_30;
      }
      *(undefined8 *)((int)puVar6 + iVar7) = 0x64337974696e752e;
      iVar7 = iVar7 + 8;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar7,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar7,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar7 + (int)puVar6) = 0;
    }
    uVar2 = uStack_28;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uVar3 = uStack_20;
    uStack_28 = 0;
    uStack_20._4_4_ = (int)((ulonglong)uStack_30 >> 0x20);
    uStack_18._3_1_ = (char)(uVar2 >> 0x18);
    puStack_14 = (undefined8 *)uStack_30;
    iStack_10 = uStack_20._4_4_;
    if (-1 < uStack_18._3_1_) {
      puStack_14 = &uStack_20;
      iStack_10 = (int)uStack_18._3_1_;
    }
    uStack_30 = 0;
    uStack_38 = CONCAT44(iStack_10,puStack_14);
    uStack_20 = uVar3;
    uStack_18 = uVar2;
    iVar5 = unnamed_function_7015(param1 + 0x138,&uStack_38);
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if (iVar5 == 0) {
      uVar4 = 0;
    }
    else if (*(char *)(*(int *)(param1 + 0x16c) + 8) == '\0') {
      uVar4 = (**(code **)((ulonglong)*(uint *)(param1 + 0x168) * 4))(param1 + 0x160,param2,param3);
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}



/* F3677   WASM index 3677  Address 0x803c9e27 */

void unnamed_function_3677(int *param1,int *param2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 *apuStack_80 [2];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *apuStack_70 [2];
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  double dStack_28;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  piVar5 = (int *)*param1;
  iVar6 = *piVar5;
  *(undefined1 *)(iVar6 + 0x1d8) = 0;
  if (*param2 == 0) {
    return;
  }
  piVar7 = (int *)piVar5[1];
  iVar11 = (int)*(char *)((int)piVar7 + 0xb);
  iVar9 = piVar7[1];
  if (-1 < iVar11) {
    iVar9 = iVar11;
  }
  if (iVar9 != 6) {
code_r0x803c9eb4:
    unnamed_function_3214(param2);
    return;
  }
  piVar8 = (int *)*piVar7;
  if (-1 < iVar11) {
    piVar8 = piVar7;
  }
  if (((*piVar8 != 0x64616f6c || (short)piVar8[1] != 0x6465) || (piVar7[0x23] != piVar5[4])) ||
     (iVar9 = piVar7[3], iVar9 == 0)) goto code_r0x803c9eb4;
  *(undefined1 *)(*param2 + 0x1f0) = 0;
  unnamed_function_6805(iVar9,param2);
  unnamed_function_3743(*(undefined4 *)(piVar5[1] + 0xc));
  iVar9 = piVar5[1];
  if ((*(int *)(iVar9 + 0x3c) == 0) && (iVar11 = *(int *)(piVar5[2] + 0x1c), iVar11 != 0)) {
    iVar9 = piVar5[1];
    bVar2 = false;
    if ((*(int *)(iVar11 + 4) == 0) &&
       ((bVar2 = false, *(int *)(iVar11 + 0x10) == 0 && (*(int *)(iVar11 + 0x1c) == 0)))) {
      bVar2 = *(int *)(iVar11 + 0x24) == 0;
    }
    if (!bVar2) {
      unnamed_function_619(iVar9 + 0x3c,piVar5[2] + 0x1c);
      iVar9 = piVar5[1];
    }
  }
  uStack_8 = *(undefined4 *)(iVar9 + 0x44);
  iStack_4 = *(int *)(iVar9 + 0x48);
  uStack_88 = *(undefined8 *)(iVar9 + 0x44);
  iVar9 = piVar5[5];
  uVar10 = *(undefined4 *)(iVar6 + 0x44);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_2763(uVar10,iVar9,&uStack_88);
  puVar1 = (undefined8 *)(piVar5[1] + 0x9c);
  uStack_10 = *(undefined4 *)puVar1;
  iStack_c = *(int *)(piVar5[1] + 0xa0);
  uStack_90 = *puVar1;
  iVar9 = piVar5[5];
  uVar10 = *(undefined4 *)(iVar6 + 0x48);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  unnamed_function_3775(uVar10,iVar9,&uStack_90);
  puVar1 = (undefined8 *)(piVar5[1] + 0x9c);
  uStack_18 = *(undefined4 *)puVar1;
  iStack_14 = *(int *)(piVar5[1] + 0xa0);
  uStack_98 = *puVar1;
  iVar9 = piVar5[5];
  uVar10 = *(undefined4 *)(iVar6 + 0x68);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  unnamed_function_2771(uVar10,iVar9,&uStack_98);
  unnamed_function_3657(&pcStack_20,iVar6,param2,0);
  iVar9 = piVar5[1];
  if (pcStack_20 == (char *)0x0) {
    *(double *)(iVar9 + 200) = *(double *)(iVar9 + 200) + 0.0;
  }
  else {
    *(double *)(iVar9 + 200) = *(double *)(iVar9 + 200) + *(double *)(pcStack_20 + 0x28);
    if (*pcStack_20 == '\x01') {
      uStack_38 = 0;
      auStack_48 = ZEXT816(0);
      auStack_58 = ZEXT816(0);
      puStack_2c = (undefined4 *)export::_Znwm(0x10);
      *(undefined1 *)(puStack_2c + 3) = 0;
      *puStack_2c = 0x1745a4;
      *(undefined8 *)(puStack_2c + 1) = 0;
      dStack_28 = 0.0;
      puStack_30 = puStack_2c + 3;
      unnamed_function_619(auStack_58,param2);
      auStack_58._8_4_ = 0;
      auStack_58._12_4_ = piVar5[1];
      if (auStack_48 != pcStack_20 + 0xc) {
        unnamed_function_594
                  (auStack_48,*(int *)(pcStack_20 + 0xc),
                   *(int *)(pcStack_20 + 0xc) + *(int *)(pcStack_20 + 0x10) * 8,
                   *(int *)(pcStack_20 + 0x10));
      }
      if (auStack_48 + 0xc != pcStack_20 + 0x18) {
        unnamed_function_594
                  (auStack_48 + 0xc,*(int *)(pcStack_20 + 0x18),
                   *(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 8,
                   *(int *)(pcStack_20 + 0x1c));
      }
      dStack_28 = import::h::now();
      puVar4 = puStack_2c;
      puVar3 = puStack_30;
      puStack_60 = puStack_30;
      puStack_5c = puStack_2c;
      if (puStack_2c != (undefined4 *)0x0) {
        puStack_2c[1] = puStack_2c[1] + 2;
      }
      iStack_64 = 0x18f018;
      uStack_68 = 0x120e;
      apuStack_70[0] = (undefined4 *)export::_Znwm(8);
      apuStack_70[0][1] = puVar4;
      *apuStack_70[0] = puVar3;
      uVar10 = unnamed_function_3654(pcStack_20 + 4,apuStack_70);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = puVar4[1] + 1;
      }
      iStack_74 = 0x18f028;
      uStack_78 = 0x120f;
      apuStack_80[0] = (undefined4 *)export::_Znwm(8);
      apuStack_80[0][1] = puVar4;
      *apuStack_80[0] = puVar3;
      unnamed_function_3660(uVar10,apuStack_80);
      if (*(uint *)(iStack_74 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))(apuStack_80[0]);
      }
      if (*(uint *)(iStack_64 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(apuStack_70[0]);
      }
      piVar5 = (int *)(iVar6 + 0x238);
      if (*(int *)(iVar6 + 0x23c) == *(int *)(iVar6 + 0x240)) {
        iVar9 = unnamed_function_3748(piVar5,auStack_58);
      }
      else {
        iVar9 = unnamed_function_3747(*piVar5 + *(int *)(iVar6 + 0x23c) * 0x38,auStack_58);
        iVar9 = iVar9 + 0x38;
      }
      *(int *)(iVar6 + 0x23c) = (iVar9 - *piVar5) / 0x38;
      unnamed_function_523(&puStack_60);
      unnamed_function_3664(auStack_58);
      goto code_r0x803ca2bf;
    }
  }
  *(undefined1 *)(*param2 + 0x1f0) = 1;
  unnamed_function_3665(iVar6,iVar9);
code_r0x803ca2bf:
  if (piStack_1c == (int *)0x0) {
    return;
  }
  iVar6 = piStack_1c[1];
  piStack_1c[1] = iVar6 + -1;
  if (iVar6 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
  iVar6 = piStack_1c[2];
  if ((iVar6 != 0) && (piStack_1c[2] = iVar6 + -1, iVar6 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
  return;
}



/* F3678   WASM index 3678  Address 0x803ca31d */

void unnamed_function_3678(int *param1,int *param2)

{
  int aiStack_10 [4];
  
  *(undefined1 *)(*param1 + 0x1d8) = 0;
  aiStack_10[0] = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    aiStack_10[0] = (int)param2;
  }
  unnamed_function_7048(2,0x13697a,aiStack_10);
  return;
}



/* F3679   WASM index 3679  Address 0x803ca35f */

void unnamed_function_3679(int param1,int param2,int param3)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 ****ppppuVar9;
  undefined1 uVar10;
  char cVar11;
  undefined1 uVar12;
  char cVar13;
  undefined2 uVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  iVar8 = param3 * 0x20 + param2;
  puVar4 = (undefined4 *)(*(int *)(param1 + 0x38) + iVar8 * 0xd0);
  iVar5 = puVar4[3];
  if (iVar5 != 0) {
    uVar6 = *(undefined4 *)(param1 + 0x14);
    uStack_18._4_4_ = (int *)puVar4[4];
    if (uStack_18._4_4_ != (int *)0x0) {
      uStack_18._4_4_[1] = uStack_18._4_4_[1] + 1;
    }
    uStack_18._0_4_ = iVar5;
    unnamed_function_6808(uVar6,&uStack_18);
    piVar7 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    iVar5 = puVar4[3];
    iVar1 = *(int *)(iVar5 + 0x28);
    if (iVar1 == 0) {
      uVar10 = (undefined1)iVar5;
      uVar12 = (undefined1)((uint)iVar5 >> 8);
      uVar14 = (undefined2)((uint)iVar5 >> 0x10);
    }
    else {
      iVar5 = iVar1 * 8 + -4;
      do {
        piVar7 = (int *)(*(int *)(puVar4[3] + 0x24) + iVar5);
        iVar16 = *piVar7;
        iVar17 = piVar7[-1];
        uStack_18 = CONCAT44(iVar16,iVar17);
        if (iVar16 != 0) {
          *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        }
        iVar16 = unnamed_function_568(iVar17 + 0x204,0x13bb53);
        if (iVar16 != 0) {
          unnamed_function_6808(puVar4[3],&uStack_18);
          unnamed_function_3214(&uStack_18);
        }
        piVar7 = uStack_18._4_4_;
        if ((uStack_18._4_4_ != (int *)0x0) &&
           (iVar16 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar16 + -1, iVar16 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
          iVar16 = piVar7[2];
          if ((iVar16 == 0) || (piVar7[2] = iVar16 + -1, iVar16 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
        iVar5 = iVar5 + -8;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      uVar6 = puVar4[3];
      uVar10 = (undefined1)uVar6;
      uVar12 = (undefined1)((uint)uVar6 >> 8);
      uVar14 = (undefined2)((uint)uVar6 >> 0x10);
    }
    iVar5 = puVar4[4];
    uStack_18 = CONCAT44(iVar5,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)));
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    unnamed_function_3214(&uStack_18);
    piVar7 = uStack_18._4_4_;
    if ((uStack_18._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
      iVar5 = piVar7[2];
      if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  uStack_50 = 0;
  uStack_8 = 0;
  unnamed_function_3061(param2,param3,&uStack_50);
  unnamed_function_2458(&uStack_18,param2,param3);
  uStack_58 = 0;
  uStack_20 = 0;
  unnamed_function_3062(&uStack_18,&uStack_58);
  if (uStack_10._3_1_ < '\0') {
    unnamed_function_14769((int)uStack_18);
  }
  piVar7 = (int *)puVar4[0x22];
  *(undefined8 *)(puVar4 + 0x21) = 0;
  puVar4[0x23] = puVar4[0x23] + 1;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined2 *)((int)puVar4 + 0x91) = 0;
  piVar7 = (int *)puVar4[0x26];
  *(undefined8 *)(puVar4 + 0x25) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[10];
  *(undefined8 *)(puVar4 + 9) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[8];
  *(undefined8 *)(puVar4 + 7) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[4];
  *(undefined8 *)(puVar4 + 3) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x18b7a4;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT216(0);
  puVar4[5] = puVar2 + 3;
  piVar7 = (int *)puVar4[6];
  puVar4[6] = puVar2;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0xc];
  *(undefined8 *)(puVar4 + 0xb) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0xe];
  *(undefined8 *)(puVar4 + 0xd) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x14];
  *(undefined8 *)(puVar4 + 0x13) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x16];
  *(undefined8 *)(puVar4 + 0x15) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x18];
  *(undefined8 *)(puVar4 + 0x17) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x1a];
  *(undefined8 *)(puVar4 + 0x19) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x1c];
  *(undefined8 *)(puVar4 + 0x1b) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x1e];
  *(undefined8 *)(puVar4 + 0x1d) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x20];
  *(undefined8 *)(puVar4 + 0x1f) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined4 *)(param1 + 0x10c) = 0;
  *(undefined4 *)(param1 + 0xb4) = 0;
  piVar7 = (int *)puVar4[0x10];
  *(undefined8 *)(puVar4 + 0xf) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x12];
  *(undefined8 *)(puVar4 + 0x11) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uStack_28 = 0;
  uStack_60 = 0;
  unnamed_function_2763(*(undefined4 *)(param1 + 0x44),iVar8,&uStack_60);
  piVar7 = (int *)puVar4[0x28];
  *(undefined8 *)(puVar4 + 0x27) = 0;
  if ((piVar7 != (int *)0x0) && (iVar5 = piVar7[1], piVar7[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar5 = piVar7[2];
    if ((iVar5 == 0) || (piVar7[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  uStack_30 = 0;
  uStack_68 = 0;
  unnamed_function_3775(*(undefined4 *)(param1 + 0x48),iVar8,&uStack_68);
  uStack_38 = 0;
  uStack_70 = 0;
  unnamed_function_2771(*(undefined4 *)(param1 + 0x68),iVar8,&uStack_70);
  piVar7 = (int *)puVar4[0x2c];
  *(undefined8 *)(puVar4 + 0x2b) = 0;
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x2a];
  *(undefined8 *)(puVar4 + 0x29) = 0;
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x2e];
  *(undefined8 *)(puVar4 + 0x2d) = 0;
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  piVar7 = (int *)puVar4[0x30];
  *(undefined8 *)(puVar4 + 0x2f) = 0;
  if ((piVar7 != (int *)0x0) && (iVar8 = piVar7[1], piVar7[1] = iVar8 + -1, iVar8 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
    iVar8 = piVar7[2];
    if ((iVar8 == 0) || (piVar7[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
  *(undefined8 *)(puVar4 + 0x32) = 0;
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    puVar4[1] = 5;
    puVar4 = (undefined4 *)*puVar4;
  }
  else {
    *(undefined1 *)((int)puVar4 + 0xb) = 5;
  }
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 1) = uRam0012e23d;
  *puVar4 = uRam0012e239;
  unnamed_function_3680(param1);
  if (*(int *)(param1 + 0x34c) != 0) {
    unnamed_function_2576(*(int *)(param1 + 0x34c),param2,param3);
  }
  unnamed_function_2458(&pppuStack_44,param2,param3);
  iVar8 = (uStack_3c & 0x7fffffff) - 1;
  sVar15 = (short)((uint)iStack_40 >> 0x10);
  cVar13 = (char)((uint)iStack_40 >> 8);
  cVar11 = (char)iStack_40;
  if (-1 < (int)uStack_3c) {
    iVar8 = 10;
    cVar13 = uStack_3c._3_1_ >> 7;
    sVar15 = (short)(uStack_3c._3_1_ >> 7);
    cVar11 = uStack_3c._3_1_;
  }
  iVar5 = CONCAT22(sVar15,CONCAT11(cVar13,cVar11));
  if ((uint)(iVar8 - CONCAT22(sVar15,CONCAT11(cVar13,cVar11))) < 8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_44,iVar8,(iVar5 - iVar8) + 8,iVar5,iVar5,0,8,0x1479f3);
  }
  else {
    ppppuVar9 = (undefined4 ****)pppuStack_44;
    if (-1 < (int)uStack_3c) {
      ppppuVar9 = &pppuStack_44;
    }
    *(undefined8 *)((int)ppppuVar9 + CONCAT22(sVar15,CONCAT11(cVar13,cVar11))) = 0x64337974696e752e;
    iVar5 = iVar5 + 8;
    iVar8 = iVar5;
    if (-1 < (int)uStack_3c) {
      uStack_3c = CONCAT13((char)iVar5,(undefined3)uStack_3c) & 0x7fffffff;
      iVar8 = iStack_40;
    }
    iStack_40 = iVar8;
    *(undefined1 *)((int)ppppuVar9 + iVar5) = 0;
  }
  uStack_10 = uStack_3c;
  uStack_18 = CONCAT44(iStack_40,pppuStack_44);
  unnamed_function_2459(&pppuStack_44,param2,param3);
  iVar8 = unnamed_function_3055(param2,param3);
  if (iVar8 == 0) {
    unnamed_function_173(&uStack_18);
    unnamed_function_173(&pppuStack_44);
    unnamed_function_2488(&uStack_18);
    unnamed_function_2488(&pppuStack_44);
    unnamed_function_2962(&uStack_18);
    unnamed_function_2962(&pppuStack_44);
    unnamed_function_4021(&uStack_18);
    unnamed_function_4021(&pppuStack_44);
  }
  dVar3 = import::h::now();
  *(double *)(param1 + 0x360) = dVar3 + 400.0;
  if ((int)uStack_3c < 0) {
    unnamed_function_14769(pppuStack_44);
  }
  if ((int)uStack_10 < 0) {
    unnamed_function_14769((int)uStack_18);
  }
  return;
}



/* F3680   WASM index 3680  Address 0x803cb074 */

void unnamed_function_3680(int param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int param1_00;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  undefined1 auStack_48 [8];
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int **ppiStack_18;
  int **ppiStack_14;
  int *piStack_10;
  int *piStack_8;
  int *piStack_4;
  
  uVar13 = 0;
  uVar28 = 0;
  iVar27 = 0;
  param1_00 = 0;
  uVar8 = 0;
  uVar14 = 0;
  iVar11 = 0;
  iVar12 = 0;
  uVar19 = 0;
  uVar25 = 0;
  iVar18 = 0;
  iVar24 = 0;
  uVar7 = 0;
  uVar10 = 0;
  uVar29 = 0;
  uVar17 = 0;
  uVar23 = 0;
  uVar6 = 0;
  iStack_1c = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_28 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  _auStack_48 = ZEXT816(0);
  uStack_38 = 0x3f800000;
  if (*(int *)(param1 + 0x3c) != 0) {
    piVar26 = *(int **)(param1 + 0x38);
    piVar3 = piVar26 + *(int *)(param1 + 0x3c) * 0x34;
    do {
      iVar30 = (int)*(char *)((int)piVar26 + 0xb);
      iVar16 = piVar26[1];
      if (-1 < iVar30) {
        iVar16 = iVar30;
      }
      if (iVar16 == 6) {
        piVar4 = (int *)*piVar26;
        if (-1 < iVar30) {
          piVar4 = piVar26;
        }
        if (*piVar4 == 0x64616f6c && (short)piVar4[1] == 0x6465) {
          piVar4 = (int *)piVar26[0xb];
          if (piVar4 != (int *)0x0) {
            piStack_4 = (int *)(iStack_24 + iStack_20 * 4);
            piStack_10 = &iStack_24;
            ppiStack_14 = &piStack_8;
            ppiStack_18 = &piStack_4;
            piStack_8 = piVar4;
            if (iStack_20 == iStack_1c) {
              unnamed_function_350(&ppiStack_18);
              piVar4 = piStack_4;
            }
            else {
              *piStack_4 = (int)piVar4;
              piVar4 = piStack_4 + 1;
            }
            iStack_20 = (int)piVar4 - iStack_24 >> 2;
          }
          piVar4 = (int *)piVar26[0xd];
          if (piVar4 != (int *)0x0) {
            piStack_4 = (int *)(iStack_30 + iStack_2c * 4);
            piStack_10 = &iStack_30;
            ppiStack_14 = &piStack_8;
            ppiStack_18 = &piStack_4;
            piStack_8 = piVar4;
            if (iStack_2c == iStack_28) {
              unnamed_function_350(&ppiStack_18);
              piVar4 = piStack_4;
            }
            else {
              *piStack_4 = (int)piVar4;
              piVar4 = piStack_4 + 1;
            }
            iStack_2c = (int)piVar4 - iStack_30 >> 2;
          }
          piVar4 = (int *)piVar26[0x13];
          if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
            iVar30 = piVar4[1] << 3;
            puVar15 = (undefined4 *)*piVar4;
            uVar21 = uVar28;
            iVar16 = iVar27;
            do {
              uVar22 = *puVar15;
              if (uVar21 == uVar6) {
                uVar28 = uVar21 + 1;
                if (0x3fffffff < uVar28) goto code_r0x803cbb6e;
                uVar6 = uVar21 << 1;
                if (uVar21 << 1 <= uVar28) {
                  uVar6 = uVar28;
                }
                uVar28 = 0x3fffffff;
                if (uVar21 < 0x1fffffff) {
                  uVar28 = uVar6;
                }
                if (uVar28 == 0) {
                  iVar27 = 0;
                }
                else {
                  if (0x3fffffff < uVar28) goto code_r0x803cb7f2;
                  iVar27 = export::_Znwm(uVar28 << 2);
                }
                iVar20 = uVar21 * 4;
                puVar5 = (undefined4 *)(iVar27 + iVar20);
                *puVar5 = uVar22;
                if (iVar20 != 0) {
                  memory_copy(0,0,iVar20,iVar16,iVar27);
                }
                if (iVar16 != 0) {
                  unnamed_function_14769(iVar16);
                }
              }
              else {
                puVar5 = (undefined4 *)(iVar16 + uVar6 * 4);
                *puVar5 = uVar22;
                uVar28 = uVar21;
                iVar27 = iVar16;
              }
              puVar15 = puVar15 + 2;
              uVar6 = (int)puVar5 + (4 - iVar27) >> 2;
              iVar30 = iVar30 + -8;
              uVar21 = uVar28;
              iVar16 = iVar27;
            } while (iVar30 != 0);
          }
          piVar4 = (int *)piVar26[0x15];
          if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
            iVar16 = piVar4[1] << 3;
            piVar4 = (int *)*piVar4;
            do {
              iVar30 = *piVar4;
              if (0 < *(int *)(iVar30 + 4)) {
                if (uVar8 == uVar7) {
                  uVar7 = uVar8 + 1;
                  if (0x3fffffff < uVar7) goto code_r0x803cbb6e;
                  uVar21 = uVar8 << 1;
                  if (uVar8 << 1 <= uVar7) {
                    uVar21 = uVar7;
                  }
                  uVar7 = 0x3fffffff;
                  if (uVar8 < 0x1fffffff) {
                    uVar7 = uVar21;
                  }
                  if (uVar7 == 0) {
                    iVar20 = 0;
                  }
                  else {
                    if (0x3fffffff < uVar7) goto code_r0x803cb7f2;
                    iVar20 = export::_Znwm(uVar7 << 2);
                  }
                  iVar31 = uVar8 * 4;
                  *(int *)(iVar20 + iVar31) = iVar30;
                  if (iVar31 != 0) {
                    memory_copy(0,0,iVar31,param1_00,iVar20);
                  }
                  if (param1_00 != 0) {
                    unnamed_function_14769(param1_00);
                  }
                }
                else {
                  *(int *)(param1_00 + uVar8 * 4) = iVar30;
                  iVar20 = param1_00;
                }
                uVar8 = uVar8 + 1;
                param1_00 = iVar20;
              }
              piVar4 = piVar4 + 2;
              iVar16 = iVar16 + -8;
            } while (iVar16 != 0);
          }
          piVar4 = (int *)piVar26[0x19];
          if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
            piVar9 = (int *)*piVar4;
            piVar4 = piVar9 + piVar4[1] * 2;
            iVar16 = iVar11;
            do {
              iVar30 = *piVar9;
              if (uVar14 == uVar10) {
                uVar10 = uVar14 + 1;
                if (0x3fffffff < uVar10) goto code_r0x803cbb6e;
                uVar21 = uVar14 << 1;
                if (uVar14 << 1 <= uVar10) {
                  uVar21 = uVar10;
                }
                uVar10 = 0x3fffffff;
                if (uVar14 < 0x1fffffff) {
                  uVar10 = uVar21;
                }
                if (uVar10 == 0) {
                  iVar11 = 0;
                }
                else {
                  if (0x3fffffff < uVar10) goto code_r0x803cb7f2;
                  iVar11 = export::_Znwm(uVar10 << 2);
                }
                iVar20 = uVar14 * 4;
                *(int *)(iVar11 + iVar20) = iVar30;
                if (iVar20 != 0) {
                  memory_copy(0,0,iVar20,iVar16,iVar11);
                }
                if (iVar16 != 0) {
                  unnamed_function_14769(iVar16);
                }
              }
              else {
                *(int *)(iVar16 + uVar14 * 4) = iVar30;
                iVar11 = iVar16;
              }
              iVar16 = *(int *)(*piVar9 + 0x1d4);
              if (iVar16 != 0) {
                iVar16 = iVar16 << 3;
                puVar15 = *(undefined4 **)(*piVar9 + 0x1d0);
                iVar20 = uVar13 << 2;
                uVar21 = uVar13 << 1;
                iVar30 = iVar12;
                do {
                  uVar22 = *puVar15;
                  if (uVar13 == uVar29) {
                    uVar29 = uVar13 + 1;
                    if (0x3fffffff < uVar29) goto code_r0x803cbb6e;
                    uVar32 = uVar21;
                    if (uVar21 <= uVar29) {
                      uVar32 = uVar29;
                    }
                    uVar29 = 0x3fffffff;
                    if (uVar13 < 0x1fffffff) {
                      uVar29 = uVar32;
                    }
                    if (uVar29 == 0) {
                      iVar12 = 0;
                    }
                    else {
                      if (0x3fffffff < uVar29) goto code_r0x803cb7f2;
                      iVar12 = export::_Znwm(uVar29 << 2);
                    }
                    *(undefined4 *)(iVar12 + iVar20) = uVar22;
                    if (iVar20 != 0) {
                      memory_copy(0,0,iVar20,iVar30,iVar12);
                    }
                    if (iVar30 != 0) {
                      unnamed_function_14769(iVar30);
                    }
                  }
                  else {
                    *(undefined4 *)(iVar20 + iVar30) = uVar22;
                    iVar12 = iVar30;
                  }
                  iVar20 = iVar20 + 4;
                  uVar21 = uVar21 + 2;
                  puVar15 = puVar15 + 2;
                  uVar13 = uVar13 + 1;
                  iVar16 = iVar16 + -8;
                  iVar30 = iVar12;
                } while (iVar16 != 0);
              }
              uVar14 = uVar14 + 1;
              piVar9 = piVar9 + 2;
              iVar16 = iVar11;
            } while (piVar9 != piVar4);
          }
          puVar15 = (undefined4 *)piVar26[0x1b];
          if ((puVar15 != (undefined4 *)0x0) && (puVar15[1] != 0)) {
            iVar16 = puVar15[1] << 3;
            puVar15 = (undefined4 *)*puVar15;
            do {
              piVar4 = (int *)*puVar15;
              piStack_4 = (int *)auStack_48;
              piStack_8 = piVar4;
              unnamed_function_3462(&ppiStack_18,&piStack_4,piVar4,&piStack_8);
              ppiStack_18[3] = piVar4;
              puVar15 = puVar15 + 2;
              iVar16 = iVar16 + -8;
            } while (iVar16 != 0);
          }
          piVar4 = (int *)piVar26[0x1d];
          if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
            iVar20 = piVar4[1] << 3;
            puVar15 = (undefined4 *)*piVar4;
            iVar30 = uVar19 << 2;
            uVar21 = uVar19 << 1;
            iVar16 = iVar18;
            do {
              uVar22 = *puVar15;
              if (uVar19 == uVar17) {
                uVar17 = uVar19 + 1;
                if (0x3fffffff < uVar17) goto code_r0x803cbb6e;
                uVar32 = uVar21;
                if (uVar21 <= uVar17) {
                  uVar32 = uVar17;
                }
                uVar17 = 0x3fffffff;
                if (uVar19 < 0x1fffffff) {
                  uVar17 = uVar32;
                }
                if (uVar17 == 0) {
                  iVar18 = 0;
                }
                else {
                  if (0x3fffffff < uVar17) goto code_r0x803cb7f2;
                  iVar18 = export::_Znwm(uVar17 << 2);
                }
                *(undefined4 *)(iVar18 + iVar30) = uVar22;
                if (iVar30 != 0) {
                  memory_copy(0,0,iVar30,iVar16,iVar18);
                }
                if (iVar16 != 0) {
                  unnamed_function_14769(iVar16);
                }
              }
              else {
                *(undefined4 *)(iVar30 + iVar16) = uVar22;
                iVar18 = iVar16;
              }
              iVar30 = iVar30 + 4;
              uVar21 = uVar21 + 2;
              puVar15 = puVar15 + 2;
              uVar19 = uVar19 + 1;
              iVar20 = iVar20 + -8;
              iVar16 = iVar18;
            } while (iVar20 != 0);
          }
          piVar4 = (int *)piVar26[0x1f];
          if ((piVar4 != (int *)0x0) && (piVar4[1] != 0)) {
            iVar20 = piVar4[1] << 3;
            puVar15 = (undefined4 *)*piVar4;
            iVar30 = uVar25 << 2;
            uVar21 = uVar25 << 1;
            iVar16 = iVar24;
            do {
              uVar22 = *puVar15;
              if (uVar25 == uVar23) {
                uVar23 = uVar25 + 1;
                if (0x3fffffff < uVar23) {
code_r0x803cbb6e:
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar32 = uVar21;
                if (uVar21 <= uVar23) {
                  uVar32 = uVar23;
                }
                uVar23 = 0x3fffffff;
                if (uVar25 < 0x1fffffff) {
                  uVar23 = uVar32;
                }
                if (uVar23 == 0) {
                  iVar24 = 0;
                }
                else {
                  if (0x3fffffff < uVar23) {
code_r0x803cb7f2:
                    unnamed_function_197();
                    do {
                      halt_trap();
                    } while( true );
                  }
                  iVar24 = export::_Znwm(uVar23 << 2);
                }
                *(undefined4 *)(iVar24 + iVar30) = uVar22;
                if (iVar30 != 0) {
                  memory_copy(0,0,iVar30,iVar16,iVar24);
                }
                if (iVar16 != 0) {
                  unnamed_function_14769(iVar16);
                }
              }
              else {
                *(undefined4 *)(iVar30 + iVar16) = uVar22;
                iVar24 = iVar16;
              }
              iVar30 = iVar30 + 4;
              uVar21 = uVar21 + 2;
              puVar15 = puVar15 + 2;
              uVar25 = uVar25 + 1;
              iVar20 = iVar20 + -8;
              iVar16 = iVar24;
            } while (iVar20 != 0);
          }
        }
      }
      piVar26 = piVar26 + 0x34;
    } while (piVar3 != piVar26);
  }
  if (*(int *)(param1 + 0x80) != 0) {
    *(undefined4 *)(param1 + 0x84) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x80));
  }
  *(int *)(param1 + 0x80) = iStack_24;
  *(ulonglong *)(param1 + 0x84) = CONCAT44(iStack_1c,iStack_20);
  *(int *)(param1 + 0x7c) = *(int *)(param1 + 0x7c) + 1;
  iStack_1c = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  if (*(int *)(param1 + 0x8c) != 0) {
    *(undefined4 *)(param1 + 0x90) = 0;
    unnamed_function_14769(*(int *)(param1 + 0x8c));
  }
  *(int *)(param1 + 0x8c) = iStack_30;
  *(ulonglong *)(param1 + 0x90) = CONCAT44(iStack_28,iStack_2c);
  iStack_28 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  if (*(int *)(param1 + 0xa4) != 0) {
    *(undefined4 *)(param1 + 0xa8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xa4));
  }
  *(uint *)(param1 + 0xac) = uVar28;
  *(uint *)(param1 + 0xa8) = uVar6;
  *(int *)(param1 + 0xa4) = iVar27;
  if (*(int *)(param1 + 0xfc) != 0) {
    *(undefined4 *)(param1 + 0x100) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xfc));
  }
  *(uint *)(param1 + 0x104) = uVar7;
  *(uint *)(param1 + 0x100) = uVar8;
  *(int *)(param1 + 0xfc) = param1_00;
  if (*(int *)(param1 + 0xbc) != 0) {
    *(undefined4 *)(param1 + 0xc0) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xbc));
  }
  *(uint *)(param1 + 0xc4) = uVar10;
  *(uint *)(param1 + 0xc0) = uVar14;
  *(int *)(param1 + 0xbc) = iVar11;
  if (*(int *)(param1 + 200) != 0) {
    *(undefined4 *)(param1 + 0xcc) = 0;
    unnamed_function_14769(*(int *)(param1 + 200));
  }
  *(uint *)(param1 + 0xd0) = uVar29;
  *(uint *)(param1 + 0xcc) = uVar13;
  *(int *)(param1 + 200) = iVar12;
  piVar26 = (int *)(param1 + 0x114);
  if (*(int *)(param1 + 0x120) != 0) {
    piVar3 = (int *)*(int *)(param1 + 0x11c);
    while (piVar3 != (int *)0x0) {
      iVar27 = *piVar3;
      unnamed_function_14769(piVar3);
      piVar3 = (int *)iVar27;
    }
    *(undefined4 *)(param1 + 0x11c) = 0;
    if ((*(int *)(param1 + 0x118) != 0) && (iVar27 = *(int *)(param1 + 0x118) << 2, iVar27 != 0)) {
      memory_fill(0,iVar27,0,*piVar26);
    }
    *(undefined4 *)(param1 + 0x120) = 0;
  }
  uVar22 = auStack_48._0_4_;
  auVar1._12_4_ = 0;
  auVar1._0_12_ = stack0xffffffbc;
  _auStack_48 = auVar1 << 0x20;
  iVar27 = *piVar26;
  *piVar26 = uVar22;
  if (iVar27 != 0) {
    unnamed_function_14769(iVar27);
  }
  auVar1 = _auStack_48;
  *(undefined4 *)(param1 + 0x118) = auStack_48._4_4_;
  auStack_48._4_4_ = 0;
  auVar2 = _auStack_48;
  *(undefined4 *)(param1 + 0x124) = uStack_38;
  iStack_40 = auVar1._8_4_;
  *(int *)(param1 + 0x11c) = iStack_40;
  iStack_3c = auVar1._12_4_;
  *(int *)(param1 + 0x120) = iStack_3c;
  if (iStack_3c != 0) {
    uVar28 = *(uint *)(iStack_40 + 4);
    uVar29 = *(uint *)(param1 + 0x118);
    if ((uVar29 & uVar29 - 1) == 0) {
      uVar28 = uVar28 & uVar29 - 1;
    }
    else if (uVar29 <= uVar28) {
      uVar28 = uVar28 % uVar29;
    }
    *(int *)(*piVar26 + uVar28 * 4) = param1 + 0x11c;
    _iStack_40 = 0;
    auVar2 = _auStack_48;
  }
  _auStack_48 = auVar2;
  if (*(int *)(param1 + 0xd4) != 0) {
    *(undefined4 *)(param1 + 0xd8) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xd4));
  }
  *(uint *)(param1 + 0xdc) = uVar17;
  *(uint *)(param1 + 0xd8) = uVar19;
  *(int *)(param1 + 0xd4) = iVar18;
  if (*(int *)(param1 + 0xe0) != 0) {
    *(undefined4 *)(param1 + 0xe4) = 0;
    unnamed_function_14769(*(int *)(param1 + 0xe0));
  }
  *(uint *)(param1 + 0xe8) = uVar23;
  *(uint *)(param1 + 0xe4) = uVar25;
  *(int *)(param1 + 0xe0) = iVar24;
  piVar26 = (int *)iStack_40;
  while (piVar26 != (int *)0x0) {
    iVar27 = *piVar26;
    unnamed_function_14769(piVar26);
    piVar26 = (int *)iVar27;
  }
  uVar22 = auStack_48._0_4_;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = stack0xffffffbc;
  _auStack_48 = auVar2 << 0x20;
  if (uVar22 != 0) {
    unnamed_function_14769(uVar22);
  }
  if (iStack_30 != 0) {
    iStack_2c = 0;
    unnamed_function_14769(iStack_30);
  }
  if (iStack_24 != 0) {
    iStack_20 = 0;
    unnamed_function_14769(iStack_24);
  }
  return;
}



/* F3681   WASM index 3681  Address 0x803cbb75 */

/* WARNING: Removing unreachable block (ram,0x803cbe68) */

void unnamed_function_3681(int *param1,undefined4 param2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  undefined1 (*param1_00) [16];
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  uint param3;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint *puVar20;
  undefined4 *puVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 uVar26;
  char cVar27;
  undefined1 uVar28;
  char cVar29;
  undefined2 uVar30;
  short sVar31;
  uint uVar32;
  undefined1 (*pauVar33) [16];
  double dVar34;
  undefined1 (*pauVar35) [16];
  undefined8 uStack_58;
  undefined4 uStack_50;
  int iStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  char *pcStack_8;
  int *piStack_4;
  
  param3 = 0;
  iVar14 = 0;
  uVar19 = 0;
  piVar10 = (int *)*param1;
  iVar11 = *piVar10;
  param1_00 = (undefined1 (*) [16])0x0;
  do {
    dVar22 = (double)(uint)(iVar14 * 0x200);
    dVar23 = (double)(iVar14 * 0x200 + 0x200);
    uVar12 = 0x200;
    iVar13 = 0;
    do {
      dVar24 = *(double *)(piVar10 + 2);
      if (dVar24 < (double)(uVar12 - 0x200)) {
        dVar25 = (double)(uVar12 - 0x200) - dVar24;
      }
      else {
        dVar25 = dVar24 - (double)uVar12;
        if (dVar24 <= (double)uVar12) {
          dVar25 = 0.0;
        }
      }
      dVar34 = *(double *)(piVar10 + 4);
      dVar24 = dVar22 - dVar34;
      uVar26 = SUB81(dVar24,0);
      uVar28 = (undefined1)((ulonglong)dVar24 >> 8);
      uVar30 = (undefined2)((ulonglong)dVar24 >> 0x10);
      uVar9 = (undefined4)((ulonglong)dVar24 >> 0x20);
      dVar24 = dVar34 - dVar23;
      if (dVar34 <= dVar23) {
        dVar24 = 0.0;
      }
      if (dVar22 <= dVar34) {
        uVar26 = SUB81(dVar24,0);
        uVar28 = (undefined1)((ulonglong)dVar24 >> 8);
        uVar30 = (undefined2)((ulonglong)dVar24 >> 0x10);
        uVar9 = (undefined4)((ulonglong)dVar24 >> 0x20);
      }
      dVar24 = dVar25 * dVar25 +
               (double)CONCAT44(uVar9,CONCAT22(uVar30,CONCAT11(uVar28,uVar26))) *
               (double)CONCAT44(uVar9,CONCAT22(uVar30,CONCAT11(uVar28,uVar26)));
      uVar15 = 0x40b44000;
      if (*(char *)(iVar11 + 0x389) == '\0') {
        uVar15 = 0x40f32400;
      }
      if ((dVar24 < (double)((ulonglong)uVar15 << 0x20)) &&
         (iVar17 = unnamed_function_3676(iVar11,iVar13,iVar14), iVar17 != 0)) {
        if (param3 == uVar19) {
          uVar15 = param3 + 1;
          if (0xfffffff < uVar15) {
            unnamed_function_201();
            do {
              halt_trap();
            } while( true );
          }
          uVar19 = 0xfffffff;
          uVar32 = param3 << 1;
          uVar26 = (undefined1)uVar32;
          uVar28 = (undefined1)(uVar32 >> 8);
          uVar30 = (undefined2)(uVar32 >> 0x10);
          if (uVar32 <= uVar15) {
            uVar26 = (undefined1)uVar15;
            uVar28 = (undefined1)(uVar15 >> 8);
            uVar30 = (undefined2)(uVar15 >> 0x10);
          }
          if (param3 < 0x7ffffff) {
            uVar19 = CONCAT22(uVar30,CONCAT11(uVar28,uVar26));
          }
          if (uVar19 == 0) {
            pauVar35 = (undefined1 (*) [16])0x0;
          }
          else {
            if (0xfffffff < uVar19) {
              unnamed_function_197();
              do {
                halt_trap();
              } while( true );
            }
            pauVar35 = (undefined1 (*) [16])export::_Znwm(uVar19 << 4);
          }
          pauVar33 = pauVar35 + param3;
          *(double *)(*pauVar33 + 8) = dVar24;
          *(int *)(*pauVar33 + 4) = iVar14;
          *(int *)*pauVar33 = iVar13;
          if (param3 * 0x10 != 0) {
            memory_copy(0,0,param3 * 0x10,param1_00,pauVar35);
          }
          if (param1_00 != (undefined1 (*) [16])0x0) {
            unnamed_function_14769(param1_00);
          }
        }
        else {
          pauVar35 = param1_00 + param3;
          *(double *)(*pauVar35 + 8) = dVar24;
          *(int *)(*pauVar35 + 4) = iVar14;
          *(int *)*pauVar35 = iVar13;
          pauVar35 = param1_00;
        }
        param3 = param3 + 1;
        param1_00 = pauVar35;
      }
      uVar12 = uVar12 + 0x200;
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x20);
    iVar14 = iVar14 + 1;
  } while (iVar14 != 0x20);
  uVar19 = param3;
  if (0x80 < (int)param3) {
    do {
      iVar14 = export::_ZnwmRKSt9nothrow_t(uVar19 << 4,0x1d7f6e);
      if (iVar14 != 0) {
        unnamed_function_3751(param1_00,param1_00 + param3,param3,iVar14,uVar19);
        unnamed_function_14769(iVar14);
        goto code_r0x803cbd94;
      }
      uVar19 = uVar19 >> 1;
    } while (uVar19 != 0);
  }
  unnamed_function_3751(param1_00,param1_00 + param3,param3,0,0);
code_r0x803cbd94:
  pauVar35 = param1_00;
  uVar19 = param3 * 0x10;
  iVar14 = iRam001e2570;
  uVar12 = param3;
  if (*(char *)(iVar11 + 0x389) == '\0') {
    while (iRam001e2570 = iVar14, uVar12 != 0) {
      dVar22 = *(double *)(*pauVar35 + 8);
      unnamed_function_3056(&uStack_38,*(undefined4 *)*pauVar35,*(undefined4 *)(*pauVar35 + 4));
      unnamed_function_2458(&uStack_58,uStack_38,uStack_34);
      piVar4 = uStack_50;
      uVar12 = ((uint)uStack_50 & 0x7fffffff) - 1;
      bVar1 = -1 < (int)uStack_50;
      sVar31 = (short)(uStack_58 >> 0x30);
      cVar29 = (char)(uStack_58 >> 0x28);
      cVar27 = (char)(uStack_58 >> 0x20);
      if (bVar1) {
        uVar12 = 10;
        cVar29 = uStack_50._3_1_ >> 7;
        sVar31 = (short)(uStack_50._3_1_ >> 7);
        cVar27 = uStack_50._3_1_;
      }
      iVar14 = CONCAT22(sVar31,CONCAT11(cVar29,cVar27));
      if (uVar12 - CONCAT22(sVar31,CONCAT11(cVar29,cVar27)) < 8) {
        uVar15 = iVar14 + 8;
        if (0x7fffffee < uVar15) {
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        uVar26 = (undefined1)uVar15;
        uVar28 = (undefined1)(uVar15 >> 8);
        uVar30 = (undefined2)(uVar15 >> 0x10);
        uVar32 = uVar12 << 1;
        if (uVar15 <= uVar32) {
          uVar26 = (undefined1)uVar32;
          uVar28 = (undefined1)(uVar32 >> 8);
          uVar30 = (undefined2)(uVar32 >> 0x10);
        }
        uVar32 = 0x7ffffff0;
        if (uVar12 < 0x3fffffe8) {
          uVar32 = (CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) & 0x7ffffff0) + 0x10;
        }
        iVar13 = export::_Znwm(uVar32);
        if (iVar14 != 0) {
          uVar26 = (undefined1)uStack_58;
          uVar28 = (undefined1)(uStack_58 >> 8);
          uVar30 = (undefined2)(uStack_58 >> 0x10);
          if (bVar1) {
            uVar26 = SUB41(&uStack_58,0);
            uVar28 = (undefined1)((uint)&uStack_58 >> 8);
            uVar30 = (undefined2)((uint)&uStack_58 >> 0x10);
          }
          memory_copy(0,0,iVar14,CONCAT22(uVar30,CONCAT11(uVar28,uVar26)),iVar13);
        }
        *(undefined1 *)(uVar15 + iVar13) = 0;
        *(undefined8 *)(iVar14 + iVar13) = 0x64337974696e752e;
        if ((int)piVar4 < 0) {
          unnamed_function_14769((undefined1 (*) [16])uStack_58);
        }
        uStack_58 = CONCAT44(uVar15,iVar13);
        uStack_50 = (int *)(uVar32 | 0x80000000);
      }
      else {
        puVar16 = (undefined8 *)(undefined1 (*) [16])uStack_58;
        if (bVar1) {
          puVar16 = &uStack_58;
        }
        *(undefined8 *)((int)puVar16 + CONCAT22(sVar31,CONCAT11(cVar29,cVar27))) =
             0x64337974696e752e;
        iVar14 = iVar14 + 8;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar14,(undefined1 (*) [16])uStack_58);
        }
        else {
          uStack_50 = (int *)(CONCAT13((char)iVar14,(undefined3)uStack_50) & 0x7fffffff);
        }
        *(undefined1 *)(iVar14 + (int)puVar16) = 0;
      }
      piStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_50 = (int *)0x0;
      uVar12 = (uint)(25600.0 <= dVar22);
      unnamed_function_2509(&pcStack_8,&uStack_48,uVar12);
      pcVar3 = pcStack_8;
      iStack_c = 0x18f058;
      uStack_10 = 0x1212;
      if (*pcStack_8 == '\0') {
        if (*(int *)(pcStack_8 + 0x28) == *(int *)(pcStack_8 + 0x2c)) {
          uVar9 = unnamed_function_180(pcStack_8 + 0x24,&uStack_18);
          uVar26 = (undefined1)uVar9;
          uVar28 = (undefined1)((uint)uVar9 >> 8);
          uVar30 = (undefined2)((uint)uVar9 >> 0x10);
        }
        else {
          puVar16 = (undefined8 *)(*(int *)(pcStack_8 + 0x24) + *(int *)(pcStack_8 + 0x28) * 0x10);
          *puVar16 = CONCAT44(uStack_14,uStack_18);
          *(undefined4 *)(puVar16 + 1) = 0x1212;
          *(undefined4 *)((int)puVar16 + 0xc) = 0x18f058;
          if (iRam0018f05c != 0) {
            uStack_10 = 0;
            iStack_c = 0x1743cc;
          }
          puVar16 = puVar16 + 2;
          uVar26 = SUB41(puVar16,0);
          uVar28 = (undefined1)((uint)puVar16 >> 8);
          uVar30 = (undefined2)((uint)puVar16 >> 0x10);
        }
        *(int *)(pcVar3 + 0x28) =
             CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - *(int *)(pcVar3 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_c + 4) * 4))(uStack_18);
      }
      piVar4 = piStack_4;
      if ((piStack_4 != (int *)0x0) &&
         (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar14 = piVar4[2];
        if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if ((int)piStack_40 < 0) {
        unnamed_function_14769((char *)uStack_48);
      }
      if ((int)uStack_50 < 0) {
        unnamed_function_14769((undefined1 (*) [16])uStack_58);
      }
      unnamed_function_2459(&uStack_48,uStack_38,uStack_34);
      unnamed_function_2509(&uStack_58,&uStack_48,uVar12);
      iStack_1c = 0x18f068;
      uStack_20 = 0x1213;
      pcVar3 = (char *)(undefined1 (*) [16])uStack_58;
      if (*(char *)(undefined1 (*) [16])uStack_58 == '\0') {
        if (*(int *)((int)(undefined1 (*) [16])uStack_58 + 0x28) ==
            *(int *)((int)(undefined1 (*) [16])uStack_58 + 0x2c)) {
          uVar9 = unnamed_function_180
                            ((char *)((int)(undefined1 (*) [16])uStack_58 + 0x24),&uStack_28);
          uVar26 = (undefined1)uVar9;
          uVar28 = (undefined1)((uint)uVar9 >> 8);
          uVar30 = (undefined2)((uint)uVar9 >> 0x10);
        }
        else {
          puVar16 = (undefined8 *)
                    (*(int *)((int)(undefined1 (*) [16])uStack_58 + 0x24) +
                    *(int *)((int)(undefined1 (*) [16])uStack_58 + 0x28) * 0x10);
          *puVar16 = CONCAT44(uStack_24,uStack_28);
          *(undefined4 *)(puVar16 + 1) = 0x1213;
          *(undefined4 *)((int)puVar16 + 0xc) = 0x18f068;
          if (iRam0018f06c != 0) {
            uStack_20 = 0;
            iStack_1c = 0x1743cc;
          }
          puVar16 = puVar16 + 2;
          uVar26 = SUB41(puVar16,0);
          uVar28 = (undefined1)((uint)puVar16 >> 8);
          uVar30 = (undefined2)((uint)puVar16 >> 0x10);
        }
        *(int *)(pcVar3 + 0x28) =
             CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - *(int *)(pcVar3 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_1c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(uStack_28);
      }
      piVar4 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar14 = piVar4[2];
        if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
        }
      }
      if ((int)piStack_40 < 0) {
        unnamed_function_14769((char *)uStack_48);
      }
      uVar19 = uVar19 - 0x10;
      pauVar35 = pauVar35 + 1;
      iVar14 = iRam001e2570;
      uVar12 = uVar19;
    }
    if (iRam001e2574 != 0) {
      iVar13 = iRam001e2574 * 0xc;
      do {
        unnamed_function_2509(&uStack_48,iVar14,1);
        iStack_2c = 0x18f078;
        uStack_30 = 0x1214;
        pcVar3 = (char *)uStack_48;
        if (*(char *)uStack_48 == '\0') {
          if (*(int *)((char *)uStack_48 + 0x28) == *(int *)((char *)uStack_48 + 0x2c)) {
            uVar9 = unnamed_function_180((char *)uStack_48 + 0x24,&uStack_38);
            uVar26 = (undefined1)uVar9;
            uVar28 = (undefined1)((uint)uVar9 >> 8);
            uVar30 = (undefined2)((uint)uVar9 >> 0x10);
          }
          else {
            puVar16 = (undefined8 *)
                      (*(int *)((char *)uStack_48 + 0x24) +
                      *(int *)((char *)uStack_48 + 0x28) * 0x10);
            *puVar16 = CONCAT44(uStack_34,uStack_38);
            *(undefined4 *)(puVar16 + 1) = 0x1214;
            *(undefined4 *)((int)puVar16 + 0xc) = 0x18f078;
            if (iRam0018f07c != 0) {
              uStack_30 = 0;
              iStack_2c = 0x1743cc;
            }
            puVar16 = puVar16 + 2;
            uVar26 = SUB41(puVar16,0);
            uVar28 = (undefined1)((uint)puVar16 >> 8);
            uVar30 = (undefined2)((uint)puVar16 >> 0x10);
          }
          *(int *)(pcVar3 + 0x28) =
               CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - *(int *)(pcVar3 + 0x24) >> 4;
        }
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(uStack_38);
        }
        piVar4 = uStack_48._4_4_;
        if ((uStack_48._4_4_ != (int *)0x0) &&
           (iVar17 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar17 + -1, iVar17 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
          iVar17 = piVar4[2];
          if ((iVar17 == 0) || (piVar4[2] = iVar17 + -1, iVar17 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
          }
        }
        iVar14 = iVar14 + 0xc;
        iVar13 = iVar13 + -0xc;
      } while (iVar13 != 0);
    }
  }
  piVar4 = (int *)export::_Znwm(0x18);
  piVar4[5] = 0;
  *piVar4 = 0x18f090;
  *(undefined1 (*) [16])(piVar4 + 1) = ZEXT216(0);
  piVar8 = piVar4 + 3;
  if ((*(char *)(iVar11 + 0x389) == '\0') && (param3 != 0)) {
    pauVar35 = (undefined1 (*) [16])0x0;
    uVar19 = 0;
    iVar14 = 0;
    do {
      pauVar33 = (undefined1 (*) [16])(*param1_00 + uVar19);
      if (*(double *)(*pauVar33 + 8) < 25600.0) {
        pauVar35 = pauVar35 + iVar14;
        uStack_58 = CONCAT44(uStack_58._4_4_,pauVar35);
        uStack_48 = CONCAT44(pauVar33,&uStack_58);
        if (iVar14 == piVar4[5]) {
          piStack_40 = piVar8;
          unnamed_function_319(&uStack_48);
          pauVar33 = (undefined1 (*) [16])uStack_58;
        }
        else {
          *pauVar35 = *pauVar33;
          pauVar33 = pauVar35 + 1;
          piStack_40 = piVar8;
        }
        pauVar35 = (undefined1 (*) [16])piVar4[3];
        iVar14 = (int)pauVar33 - (int)pauVar35 >> 4;
        piVar4[4] = iVar14;
      }
      uVar19 = uVar19 + 0x10;
    } while (param3 * 0x10 != uVar19);
    if (iVar14 != 0) goto code_r0x803cc4a1;
    uStack_58 = CONCAT44(uStack_58._4_4_,pauVar35);
    uStack_48 = CONCAT44(param1_00,&uStack_58);
    if (piVar4[5] == 0) goto code_r0x803cc486;
    *pauVar35 = *param1_00;
    pauVar35 = pauVar35 + 1;
    uVar26 = SUB41(pauVar35,0);
    uVar28 = (undefined1)((uint)pauVar35 >> 8);
    uVar30 = (undefined2)((uint)pauVar35 >> 0x10);
    piStack_40 = piVar8;
  }
  else {
    if (param3 == 0) goto code_r0x803cc4a1;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_48 = CONCAT44(param1_00,&uStack_58);
code_r0x803cc486:
    piStack_40 = piVar8;
    unnamed_function_319(&uStack_48);
    uVar26 = (undefined1)uStack_58;
    uVar28 = (undefined1)(uStack_58 >> 8);
    uVar30 = (undefined2)(uStack_58 >> 0x10);
  }
  piVar4[4] = CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - piVar4[3] >> 4;
code_r0x803cc4a1:
  piVar5 = (int *)export::_Znwm(0x10);
  piVar5[3] = 0;
  *piVar5 = 0x174618;
  piVar5[1] = 0;
  piVar5[2] = 0;
  piVar6 = (int *)export::_Znwm(0x1c);
  piVar6[1] = 1;
  piVar6[2] = 0;
  piVar4[1] = piVar4[1] + 1;
  piVar5[1] = piVar5[1] + 1;
  piVar6[6] = 0x1743cc;
  piVar6[5] = 0x169;
  *piVar6 = 0x18d0d4;
  iVar13 = piVar10[8];
  iVar14 = piVar10[6];
  iVar17 = piVar10[7];
  puVar18 = (uint *)piVar10[9];
  if (*puVar18 != 0) {
    iVar14 = (**(code **)((ulonglong)*puVar18 * 4))(iVar14);
  }
  uVar19 = puVar18[1];
  piVar7 = (int *)export::_Znwm(0x2c);
  piVar7[8] = iVar17;
  piVar7[7] = iVar14;
  piVar6[5] = 0x1215;
  iVar17 = piVar6[3];
  piVar6[3] = (int)piVar7;
  piVar7[10] = (int)puVar18;
  piVar7[9] = iVar13;
  piVar7[6] = (int)piVar6;
  piVar2 = piVar6 + 3;
  piVar7[5] = (int)piVar2;
  piVar7[4] = (int)piVar5;
  piVar7[3] = (int)(piVar5 + 3);
  piVar7[2] = (int)piVar4;
  piVar7[1] = (int)piVar8;
  *piVar7 = iVar11;
  iVar11 = piVar6[6];
  piVar6[6] = 0x18f0b4;
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(iVar17);
  }
  puVar20 = (uint *)0x1743cc;
  if (uVar19 == 0) {
    puVar20 = puVar18;
  }
  if (puVar20[1] != 0) {
    (**(code **)((ulonglong)puVar20[1] * 4))(iVar14);
    if (puVar20[1] != 0) {
      (**(code **)((ulonglong)puVar20[1] * 4))(iVar14);
    }
  }
  (**(code **)((ulonglong)(uint)piVar6[5] * 4))(&pcStack_8,piVar2);
  iVar14 = piVar10[0xb];
  iVar11 = piVar10[10];
  iVar13 = piVar10[0xc];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  piVar6[1] = piVar6[1] + 1;
  iStack_3c = 0x18f0c4;
  piStack_40 = (int *)0x1216;
  piVar8 = (int *)export::_Znwm(0x14);
  pcVar3 = pcStack_8;
  piVar8[4] = (int)piVar6;
  piVar8[3] = (int)piVar2;
  piVar8[2] = iVar13;
  piVar8[1] = iVar14;
  *piVar8 = iVar11;
  uStack_48 = CONCAT44(uStack_48._4_4_,piVar8);
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\0') {
      *(undefined8 *)(iVar11 + 0x1a8) = 0;
      *(undefined2 *)(iVar11 + 0x18d) = 0;
      dVar22 = import::h::now();
      *(double *)(iVar11 + 400) = dVar22 + 3000.0;
      uRam001e2e78 = 0x4034000000000000;
      puVar21 = (undefined4 *)piVar8[3];
      puVar21[2] = 0;
      iVar14 = puVar21[3];
      puVar21[3] = 0x1743cc;
      if (*(uint *)(iVar14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar14 + 4) * 4))(*puVar21);
      }
      unnamed_function_192(piVar8 + 1);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x14) == *(int *)(pcStack_8 + 0x18)) {
      uVar9 = unnamed_function_180(pcStack_8 + 0x10,&uStack_48);
      uVar26 = (undefined1)uVar9;
      uVar28 = (undefined1)((uint)uVar9 >> 8);
      uVar30 = (undefined2)((uint)uVar9 >> 0x10);
    }
    else {
      puVar16 = (undefined8 *)(*(int *)(pcStack_8 + 0x10) + *(int *)(pcStack_8 + 0x14) * 0x10);
      *puVar16 = uStack_48;
      *(int **)(puVar16 + 1) = piStack_40;
      *(int *)((int)puVar16 + 0xc) = iStack_3c;
      if (*(int *)(iStack_3c + 4) != 0) {
        piStack_40 = (int *)0x0;
        iStack_3c = 0x1743cc;
      }
      puVar16 = puVar16 + 2;
      uVar26 = SUB41(puVar16,0);
      uVar28 = (undefined1)((uint)puVar16 >> 8);
      uVar30 = (undefined2)((uint)puVar16 >> 0x10);
    }
    *(int *)(pcVar3 + 0x14) =
         CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - *(int *)(pcVar3 + 0x10) >> 4;
  }
  iVar14 = piVar10[0xb];
  iVar11 = piVar10[10];
  iVar13 = piVar10[0xc];
  if (iVar13 != 0) {
    *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
  }
  piVar6[1] = piVar6[1] + 1;
  iVar17 = 0x18f0d4;
  iStack_4c = 0x18f0d4;
  uStack_50 = (int *)0x1217;
  piVar10 = (int *)export::_Znwm(0x14);
  piVar10[4] = (int)piVar6;
  piVar10[3] = (int)piVar2;
  piVar10[2] = iVar13;
  piVar10[1] = iVar14;
  *piVar10 = iVar11;
  uStack_58 = CONCAT44(uStack_58._4_4_,piVar10);
  if (*pcStack_8 == '\x01') {
    if (pcStack_8[1] == '\x01') {
      unnamed_function_3754(&uStack_58,pcStack_8 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_8 + 0x20) == *(int *)(pcStack_8 + 0x24)) {
      uVar9 = unnamed_function_180(pcStack_8 + 0x1c,&uStack_58);
      uVar26 = (undefined1)uVar9;
      uVar28 = (undefined1)((uint)uVar9 >> 8);
      uVar30 = (undefined2)((uint)uVar9 >> 0x10);
    }
    else {
      puVar16 = (undefined8 *)(*(int *)(pcStack_8 + 0x1c) + *(int *)(pcStack_8 + 0x20) * 0x10);
      *(undefined4 *)((int)puVar16 + 0xc) = 0x18f0d4;
      *puVar16 = uStack_58;
      *(undefined4 *)(puVar16 + 1) = 0x1217;
      iStack_4c = 0x1743cc;
      uStack_50 = (int *)0x0;
      puVar16 = puVar16 + 2;
      uVar26 = SUB41(puVar16,0);
      uVar28 = (undefined1)((uint)puVar16 >> 8);
      uVar30 = (undefined2)((uint)puVar16 >> 0x10);
    }
    *(int *)(pcStack_8 + 0x20) =
         CONCAT22(uVar30,CONCAT11(uVar28,uVar26)) - *(int *)(pcStack_8 + 0x1c) >> 4;
    iVar17 = iStack_4c;
  }
  if (*(uint *)(iVar17 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar17 + 4) * 4))((undefined1 (*) [16])uStack_58);
  }
  if (*(uint *)(iStack_3c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((char *)uStack_48);
  }
  if ((piStack_4 != (int *)0x0) && (iVar14 = piStack_4[1], piStack_4[1] = iVar14 + -1, iVar14 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar14 = piStack_4[2];
    if ((iVar14 == 0) || (piStack_4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  iVar14 = piVar6[1];
  piVar6[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar14 = piVar6[2];
    if ((iVar14 == 0) || (piVar6[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  iVar14 = piVar5[1];
  piVar5[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar14 = piVar5[2];
    if ((iVar14 == 0) || (piVar5[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  iVar14 = piVar4[1];
  piVar4[1] = iVar14 + -1;
  if (iVar14 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
    iVar14 = piVar4[2];
    if ((iVar14 == 0) || (piVar4[2] = iVar14 + -1, iVar14 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (param1_00 != (undefined1 (*) [16])0x0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F3682   WASM index 3682  Address 0x803cca07 */

void unnamed_function_3682(int *param1,undefined8 *param2)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_10;
  int iStack_8;
  
  piVar2 = (int *)*param1;
  iVar3 = *piVar2;
  *(undefined8 *)(iVar3 + 0x1a8) = 0;
  *(undefined2 *)(iVar3 + 0x18d) = 0;
  dVar1 = import::h::now();
  *(double *)(iVar3 + 400) = dVar1 + 3000.0;
  uRam001e2e78 = 0x4034000000000000;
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



/* F3683   WASM index 3683  Address 0x803ccab0 */

void unnamed_function_3683(int param1,double param2)

{
  if (param2 <= 0.0) {
    param2 = 0.0;
  }
  *(double *)(param1 + 0x1a8) = param2;
  if (*(char *)(param1 + 0x18d) == '\x01') {
    if (param2 == 0.0) {
      param2 = 60.0;
    }
    dRam001e2e78 = param2;
    if (param2 <= 0.0) {
      dRam001e2e78 = 0.0;
    }
  }
  return;
}



/* F3684   WASM index 3684  Address 0x803ccb18 */

void unnamed_function_3684(undefined4 *param1,undefined4 *param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined4 *puVar7;
  undefined4 *param1_00;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  undefined8 uStack_68;
  undefined2 uStack_60;
  short sStack_5e;
  int iStack_5c;
  int *piStack_58;
  undefined8 *puStack_50;
  int aiStack_4c [2];
  int aiStack_44 [3];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_1c;
  int *piStack_18;
  undefined8 *puStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  puVar7 = (undefined4 *)*param2;
  param1_00 = (undefined4 *)*puVar7;
  dVar5 = import::h::now();
  iVar8 = param1_00[0x85];
  while ((iVar8 != 0 && (dVar6 = import::h::now(), dVar6 - dVar5 < 6.0))) {
    iVar8 = param1_00[0x84] + param1_00[0x85] * 8;
    iStack_1c = *(int *)(iVar8 + -8);
    piStack_18 = *(int **)(iVar8 + -4);
    if (piStack_18 != (int *)0x0) {
      piStack_18[1] = piStack_18[1] + 1;
      iVar8 = param1_00[0x84] + param1_00[0x85] * 8;
      piVar14 = *(int **)(iVar8 + -4);
      if ((piVar14 != (int *)0x0) && (iVar15 = piVar14[1], piVar14[1] = iVar15 + -1, iVar15 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
        iVar15 = piVar14[2];
        if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
    }
    iVar8 = (iVar8 - param1_00[0x84]) + -8;
    param1_00[0x85] = CONCAT22((short)(iVar8 >> 0x13),(short)(iVar8 >> 3));
    unnamed_function_6898(param1_00[0x82],iStack_1c);
    uStack_30 = uRam00147223;
    uStack_28 = CONCAT22(0xa00,uRam0014722b);
    puStack_10 = &uStack_30;
    iStack_4 = iStack_1c + 0x108;
    unnamed_function_605(&iStack_c,&iStack_4,puStack_10,&puStack_10);
    *(undefined8 *)(iStack_c + 0x18) = 0x3ff0000000000000;
    if (uStack_28 < 0) {
      unnamed_function_14769((int)uStack_30);
    }
    unnamed_function_4014(&iStack_1c);
    piVar14 = piStack_18;
    if ((piStack_18 != (int *)0x0) &&
       (iVar8 = piStack_18[1], piStack_18[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar8 = piVar14[2];
      if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
      }
    }
    iVar8 = param1_00[0x85];
  }
  if (param1_00[0x8f] != 0) {
    iVar8 = param1_00[0x8f] * 0x38;
    puVar9 = (undefined4 *)(param1_00[0x8e] + 0x28);
    do {
      if (*(char *)*puVar9 == '\0') goto code_r0x803ccd54;
      puVar9 = puVar9 + 0xe;
      iVar8 = iVar8 + -0x38;
    } while (iVar8 != 0);
  }
  unnamed_function_3669(param1_00,16777216.0);
code_r0x803ccd54:
  unnamed_function_3662(param1_00);
  if ((((param1_00[0x85] == 0) && (param1_00[0x88] == 0)) && (param1_00[0x8f] == 0)) ||
     (dVar5 = import::h::now(), 4000.0 < dVar5 - *(double *)(puVar7 + 2))) {
    if (param1_00[0x82] != 0) {
      if (*(char *)(param1_00 + 0x6c) == '\x01') {
        unnamed_function_3661(param1_00,0);
      }
      uVar3 = uRam0014722b;
      uVar2 = uRam00147223;
      iVar8 = param1_00[0x85];
      while (iVar8 != 0) {
        iVar8 = param1_00[0x84] + iVar8 * 8;
        iStack_5c = *(int *)(iVar8 + -8);
        piStack_58 = *(int **)(iVar8 + -4);
        if (piStack_58 != (int *)0x0) {
          piStack_58[1] = piStack_58[1] + 1;
          iVar8 = param1_00[0x84] + param1_00[0x85] * 8;
          piVar14 = *(int **)(iVar8 + -4);
          if ((piVar14 != (int *)0x0) &&
             (iVar15 = piVar14[1], piVar14[1] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
            iVar15 = piVar14[2];
            if ((iVar15 == 0) || (piVar14[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
            }
          }
        }
        iVar8 = (iVar8 - param1_00[0x84]) + -8;
        param1_00[0x85] = CONCAT22((short)(iVar8 >> 0x13),(short)(iVar8 >> 3));
        unnamed_function_6898(param1_00[0x82],iStack_5c);
        sStack_5e = 0xa00;
        uStack_68 = uVar2;
        uStack_60 = uVar3;
        puStack_50 = &uStack_68;
        aiStack_44[0] = iStack_5c + 0x108;
        unnamed_function_605(aiStack_4c,aiStack_44,puStack_50,&puStack_50);
        *(undefined8 *)(aiStack_4c[0] + 0x18) = 0x3ff0000000000000;
        if (sStack_5e < 0) {
          unnamed_function_14769((undefined4)uStack_68);
        }
        unnamed_function_4014(&iStack_5c);
        piVar14 = piStack_58;
        if ((piStack_58 != (int *)0x0) &&
           (iVar8 = piStack_58[1], piStack_58[1] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_58 + 8) * 4))(piStack_58);
          iVar8 = piVar14[2];
          if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
          }
        }
        iVar8 = param1_00[0x85];
      }
      iVar8 = param1_00[0x88];
      while (iVar8 != 0) {
        unnamed_function_3669(param1_00,INFINITY);
        iVar8 = param1_00[0x88];
      }
      unnamed_function_6894(param1_00[0x82],*param1_00,param1_00[0x83]);
      iVar8 = param1_00[0x8e];
      iVar15 = iVar8;
      if (param1_00[0x8f] != 0) {
        iVar15 = param1_00[0x8f] * 0x38 + iVar8;
        do {
          iVar15 = iVar15 + -0x38;
          iVar4 = unnamed_function_3664(iVar15);
        } while (iVar8 != iVar4);
        iVar15 = param1_00[0x8e];
      }
      param1_00[0x8f] = (iVar8 - iVar15) / 0x38;
      if (param1_00[0xf] != 0) {
        piVar14 = (int *)param1_00[0xe];
        piVar10 = piVar14 + param1_00[0xf] * 0x34;
        do {
          *(undefined2 *)((int)piVar14 + 0x91) = 0;
          if (((CONCAT22(*(char *)((int)piVar14 + 0xb) >> 7,(short)*(char *)((int)piVar14 + 0xb)) ==
                6) && (*piVar14 == 0x64616f6c && (short)piVar14[1] == 0x6465)) &&
             (iVar8 = piVar14[3], iVar8 != 0)) {
            *(undefined1 *)(iVar8 + 0x1f0) = 1;
            if (*(int *)(iVar8 + 0x28) != 0) {
              piVar11 = *(int **)(iVar8 + 0x24);
              piVar12 = piVar11 + *(int *)(iVar8 + 0x28) * 2;
              bVar1 = false;
              do {
                while ((iVar8 = unnamed_function_568(*piVar11 + 0x204,0x13bb53), iVar8 != 0 &&
                       (*(char *)(*piVar11 + 0x1f0) != '\x01'))) {
                  bVar1 = true;
                  *(undefined1 *)(*piVar11 + 0x1f0) = 1;
                  piVar11 = piVar11 + 2;
                  if (piVar11 == piVar12) goto code_r0x803cd0e8;
                }
                piVar11 = piVar11 + 2;
              } while (piVar11 != piVar12);
              if (bVar1) {
code_r0x803cd0e8:
                unnamed_function_3665(param1_00,piVar14);
              }
            }
          }
          piVar14 = piVar14 + 0x34;
        } while (piVar14 != piVar10);
      }
    }
    unnamed_function_6895(&uStack_30,param1_00[0x82],*param1_00,param1_00[0x83],*param1_00);
    piVar14 = (int *)export::_Znwm(0x18);
    *piVar14 = 0x1753c4;
    piVar14[1] = 0;
    piVar14[2] = 0;
    piVar14[3] = (int)uStack_30;
    piVar14[4] = uStack_30._4_4_;
    piVar14[5] = uStack_28;
    if (uStack_30._4_4_ == 0) {
      puVar7 = (undefined4 *)export::_Znwm(0x34);
      *puVar7 = 0x17439c;
      *(undefined1 (*) [16])(puVar7 + 1) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar7 + 5) = ZEXT216(0);
      *(undefined1 (*) [16])(puVar7 + 9) = ZEXT216(0);
      param1[1] = puVar7;
      *param1 = puVar7 + 3;
      unnamed_function_192(param1);
    }
    else {
      piVar14[1] = piVar14[1] + 1;
      uStack_30 = CONCAT44(piVar14,piVar14 + 3);
      uStack_38 = uStack_30;
      unnamed_function_3655(param1,param1_00,&uStack_38);
    }
    iVar8 = piVar14[1];
    piVar14[1] = iVar8 + -1;
  }
  else {
    uVar13 = puVar7[4];
    piVar14 = (int *)puVar7[5];
    if (piVar14 == (int *)0x0) {
      unnamed_function_3510(&iStack_c);
    }
    else {
      piVar14[1] = piVar14[1] + 1;
      unnamed_function_3510(&iStack_c);
      piVar14[1] = piVar14[1] + 1;
    }
    iStack_24 = 0x18f104;
    uStack_28 = 0x121a;
    puVar7 = (undefined4 *)export::_Znwm(8);
    puVar7[1] = piVar14;
    *puVar7 = uVar13;
    uStack_30 = CONCAT44(uStack_30._4_4_,puVar7);
    unnamed_function_3169(param1,&iStack_c,&uStack_30);
    if (*(uint *)(iStack_24 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_24 + 4) * 4))((int)uStack_30);
    }
    if ((piStack_8 != (int *)0x0) && (iVar8 = piStack_8[1], piStack_8[1] = iVar8 + -1, iVar8 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_8 + 8) * 4))(piStack_8);
      iVar8 = piStack_8[2];
      if ((iVar8 == 0) || (piStack_8[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8 + 0x10) * 4))(piStack_8);
      }
    }
    if (piVar14 == (int *)0x0) {
      return;
    }
    iVar8 = piVar14[1];
    piVar14[1] = iVar8 + -1;
  }
  if (iVar8 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar14 + 8) * 4))(piVar14);
    iVar8 = piVar14[2];
    if ((iVar8 == 0) || (piVar14[2] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
    }
  }
  return;
}



/* F3685   WASM index 3685  Address 0x803cd35c */

/* WARNING: Removing unreachable block (ram,0x803ce2e3) */
/* WARNING: Removing unreachable block (ram,0x803ce42e) */

void unnamed_function_3685(int param1,undefined1 (*param2) [16])

{
  char cVar1;
  bool bVar2;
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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  ulonglong uVar18;
  undefined3 uVar19;
  undefined2 uVar20;
  char cVar21;
  undefined2 uVar22;
  undefined1 uVar23;
  double dVar24;
  uint uVar25;
  undefined1 auVar26 [4];
  undefined1 uVar27;
  undefined4 param1_00;
  char *pcVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined8 *puVar31;
  double dVar32;
  double dVar33;
  byte bVar34;
  float *pfVar35;
  int *piVar36;
  uint uVar37;
  undefined1 auVar38 [4];
  int *piVar39;
  int *piVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  uint *puVar49;
  double *pdVar50;
  int *piVar51;
  undefined4 *puVar52;
  undefined4 *puVar53;
  undefined4 *puVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  uint uVar59;
  undefined4 uVar60;
  undefined1 (*pauVar61) [16];
  double dVar62;
  double dVar65;
  undefined8 uVar66;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  double dVar63;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  double dVar64;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined4 uVar90;
  char *apcStack_130 [2];
  int iStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  int *piStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  int iStack_10c;
  char *pcStack_108;
  int *piStack_104;
  undefined1 auStack_100 [16];
  int iStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  char cStack_e0;
  undefined2 uStack_df;
  undefined1 uStack_dd;
  undefined2 uStack_dc;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  uint *puStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  undefined1 auStack_88 [20];
  int *piStack_74;
  int *piStack_6c;
  int *piStack_64;
  undefined1 auStack_60 [4];
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined1 auStack_28 [24];
  undefined8 *puStack_10;
  undefined1 *apuStack_c [2];
  undefined8 *puStack_4;
  
  uVar37 = 0;
  iVar46 = 0;
  iVar47 = 0;
  param1_00 = unnamed_function_7032(auStack_28,0xd);
  dVar32 = import::h::now();
  if (*(double *)(param1 + 0x198) <= dVar32) {
    dVar32 = import::h::now();
    *(double *)(param1 + 0x198) = dVar32 + 5000.0;
    dVar32 = import::h::now();
    for (piVar39 = (int *)iRam001e2bac; piVar39 != (int *)0x0; piVar39 = (int *)*piVar39) {
      while ((((piVar39[5] != 0 && (piVar39[6] != 0)) && (*(int *)(piVar39[6] + 4) == 0)) &&
             (20000.0 <= dVar32 - *(double *)(piVar39[5] + 0xb8)))) {
        piVar39 = (int *)unnamed_function_175(0x1e2ba4,piVar39);
        if (piVar39 == (int *)0x0) goto code_r0x803cd463;
      }
    }
code_r0x803cd463:
    if (((*(int *)(param1 + 0x214) == 0) && (*(int *)(param1 + 0x220) == 0)) &&
       (*(int *)(param1 + 0x23c) == 0)) {
      unnamed_function_3675(auStack_50,param1);
      uStack_54 = 5;
      uStack_58 = 0x13c3f0;
      uStack_d0 = 0x50013c3f0;
      pcVar28 = (char *)unnamed_function_7014(auStack_50,&uStack_d0);
      dVar32 = *(double *)(pcVar28 + 8);
      cVar1 = *pcVar28;
      if ((piStack_2c != (int *)0x0) &&
         (iVar48 = piStack_2c[1], piStack_2c[1] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
        iVar48 = piStack_2c[2];
        if ((iVar48 == 0) || (piStack_2c[2] = iVar48 + -1, iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
        }
      }
      if ((piStack_34 != (int *)0x0) &&
         (iVar48 = piStack_34[1], piStack_34[1] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
        iVar48 = piStack_34[2];
        if ((iVar48 == 0) || (piStack_34[2] = iVar48 + -1, iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
        }
      }
      if ((piStack_3c != (int *)0x0) &&
         (iVar48 = piStack_3c[1], piStack_3c[1] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar48 = piStack_3c[2];
        if ((iVar48 == 0) || (piStack_3c[2] = iVar48 + -1, iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
        }
      }
      if ((byte)(cVar1 - 1U) < 2 && dVar32 == 0.0) {
        if (*(double *)(param1 + 0x1a0) == 0.0) {
          dVar32 = import::h::now();
          *(double *)(param1 + 0x1a0) = dVar32;
        }
        dVar32 = import::h::now();
        for (piVar39 = (int *)iRam001e2bac; piVar39 != (int *)0x0; piVar39 = (int *)*piVar39) {
          iVar48 = piVar39[5];
          if ((((iVar48 != 0) && (*(char *)(iVar48 + 0xc0) == '\0')) &&
              (10000.0 <= dVar32 - *(double *)(iVar48 + 0xb8))) &&
             ((*(int *)(iVar48 + 0x44) == 0 && (*(int *)(iVar48 + 0x68) == 0)))) {
            if (*(char *)(iVar48 + 0x73) == '\0') {
              uVar43 = *(uint *)(iVar48 + 0x14);
              if (uVar43 == 0) {
                dVar33 = INFINITY;
                dVar55 = -INFINITY;
                dVar57 = -INFINITY;
                dVar62 = -INFINITY;
                dVar56 = INFINITY;
                dVar65 = INFINITY;
              }
              else {
                pfVar35 = *(float **)(iVar48 + 0x10);
                uVar59 = 0;
                dVar62 = -INFINITY;
                dVar65 = INFINITY;
                dVar56 = INFINITY;
                dVar33 = INFINITY;
                dVar57 = -INFINITY;
                dVar55 = -INFINITY;
                do {
                  dVar64 = NAN;
                  dVar58 = NAN;
                  if (uVar59 + 1 < uVar43) {
                    dVar58 = (double)pfVar35[1];
                  }
                  dVar63 = (double)*pfVar35;
                  if (uVar59 + 2 < uVar43) {
                    dVar64 = (double)pfVar35[2];
                  }
                  dVar24 = dVar64;
                  if (dVar64 <= dVar55) {
                    dVar24 = dVar55;
                  }
                  dVar55 = dVar24;
                  if (dVar33 <= dVar64) {
                    dVar64 = dVar33;
                  }
                  dVar33 = dVar64;
                  dVar64 = dVar58;
                  if (dVar58 <= dVar57) {
                    dVar64 = dVar57;
                  }
                  dVar57 = dVar64;
                  if (dVar56 <= dVar58) {
                    dVar58 = dVar56;
                  }
                  dVar56 = dVar58;
                  dVar58 = dVar63;
                  if (dVar63 <= dVar62) {
                    dVar58 = dVar62;
                  }
                  dVar62 = dVar58;
                  if (dVar65 <= dVar63) {
                    dVar63 = dVar65;
                  }
                  dVar65 = dVar63;
                  pfVar35 = pfVar35 + 3;
                  uVar59 = uVar59 + 3;
                } while (uVar59 < uVar43);
              }
              *(double *)(iVar48 + 0xa0) = dVar55;
              *(double *)(iVar48 + 0x98) = dVar57;
              *(double *)(iVar48 + 0x90) = dVar62;
              *(double *)(iVar48 + 0x88) = dVar33;
              *(double *)(iVar48 + 0x80) = dVar56;
              *(double *)(iVar48 + 0x78) = dVar65;
              *(undefined1 *)(iVar48 + 0x73) = 1;
            }
            *(undefined4 *)(iVar48 + 0x24) = 0;
            iVar44 = *(int *)(iVar48 + 0x1c);
            *(undefined8 *)(iVar48 + 0x1c) = 0;
            if (iVar44 != 0) {
              unnamed_function_14769(iVar44);
            }
            *(undefined8 *)(iVar48 + 0x2c) = 0;
            iVar44 = *(int *)(iVar48 + 0x28);
            *(undefined4 *)(iVar48 + 0x28) = 0;
            if (iVar44 != 0) {
              unnamed_function_14769(iVar44);
            }
            iVar44 = *(int *)(iVar48 + 0xa8);
            *(undefined8 *)(iVar48 + 0xa8) = 0;
            *(undefined4 *)(iVar48 + 0xb0) = 0;
            if (iVar44 != 0) {
              unnamed_function_14769(iVar44);
            }
            *(undefined1 *)(iVar48 + 0xc0) = 1;
          }
        }
        dVar32 = import::h::now();
        piVar39 = piRam001e2584;
        if (10000.0 <= dVar32 - *(double *)(param1 + 0x1a0)) {
          for (; piVar39 != (int *)0x0; piVar39 = (int *)*piVar39) {
            while ((piVar39[4] == 0 || (*(int *)(piVar39[4] + 4) == -1))) {
              piVar51 = (int *)*piVar39;
              unnamed_function_170(&piStack_e8,0x1e257c,piVar39);
              piVar39 = piStack_e8;
              piStack_e8 = (int *)0x0;
              if (piVar39 != (int *)0x0) {
                if (cStack_e0 == '\x01') {
                  unnamed_function_2463(piVar39 + 2);
                }
                unnamed_function_14769(piVar39);
              }
              piVar39 = piVar51;
              if (piVar51 == (int *)0x0) goto code_r0x803cd9f6;
            }
            piStack_e8 = (int *)0x0;
            uStack_e4 = 0;
            cStack_e0 = '\0';
            uStack_df = 0;
            uStack_dd = 0;
            uStack_dc = 0;
            uStack_da = 0;
            uStack_d9 = 0;
            uStack_d8 = 0x3f800000;
            unnamed_function_2464(&piStack_e8,piVar39 + 5);
            piVar51 = (int *)CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0));
            piVar40 = piStack_e8;
            while (piVar51 != (int *)0x0) {
              iVar48 = *piVar51;
              piVar36 = (int *)piVar51[5];
              piStack_e8 = piVar40;
              if ((piVar36 != (int *)0x0) &&
                 (iVar44 = piVar36[1], piVar36[1] = iVar44 + -1, iVar44 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar36 + 8) * 4))(piVar36);
                iVar44 = piVar36[2];
                if ((iVar44 == 0) || (piVar36[2] = iVar44 + -1, iVar44 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar36 + 0x10) * 4))(piVar36);
                }
              }
              unnamed_function_14769(piVar51);
              piVar51 = (int *)iVar48;
              piVar40 = piStack_e8;
            }
            piStack_e8 = (int *)0x0;
            if (piVar40 != (int *)0x0) {
              unnamed_function_14769(piVar40);
            }
          }
        }
        goto code_r0x803cd9f6;
      }
    }
    *(undefined8 *)(param1 + 0x1a0) = 0;
  }
code_r0x803cd9f6:
  if ((*(double *)(param1 + 400) != 0.0) &&
     (dVar32 = import::h::now(), *(double *)(param1 + 400) < dVar32)) {
    *(undefined8 *)(param1 + 400) = 0;
    uRam001e2e78 = 0;
  }
  if ((*(int *)(param1 + 0x208) != 0) && (*(int *)(param1 + 0x214) != 0)) {
    dVar32 = 2.0;
    if (*(int *)(param1 + 0x23c) == 0) {
      dVar32 = 1.0;
    }
    dVar33 = 786432.0;
    if (*(int *)(param1 + 0x23c) == 0) {
      dVar33 = 262144.0;
    }
    dVar55 = 0.0;
    dVar56 = import::h::now();
    do {
      if ((*(int *)(param1 + 0x214) == 0) || (dVar33 <= dVar55)) break;
      iVar48 = *(int *)(param1 + 0x210) + *(int *)(param1 + 0x214) * 8;
      iVar44 = *(int *)(iVar48 + -4);
      uStack_a0 = *(undefined8 *)(iVar48 + -8);
      if (iVar44 != 0) {
        *(int *)(iVar44 + 4) = *(int *)(iVar44 + 4) + 1;
        iVar48 = *(int *)(param1 + 0x210) + *(int *)(param1 + 0x214) * 8;
        piVar39 = *(int **)(iVar48 + -4);
        if ((piVar39 != (int *)0x0) && (iVar44 = piVar39[1], piVar39[1] = iVar44 + -1, iVar44 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar39 + 8) * 4))(piVar39);
          iVar44 = piVar39[2];
          if ((iVar44 == 0) || (piVar39[2] = iVar44 + -1, iVar44 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
          }
        }
      }
      *(int *)(param1 + 0x214) = (iVar48 - *(int *)(param1 + 0x210)) + -8 >> 3;
      if (*(int *)((int)uStack_a0 + 0x20) == 0) {
        dVar57 = 65536.0;
      }
      else {
        dVar57 = (double)*(int *)((int)uStack_a0 + 0x20) * (double)*(int *)((int)uStack_a0 + 0x24);
      }
      unnamed_function_6898(*(undefined4 *)(param1 + 0x208),(int)uStack_a0);
      uStack_48._2_2_ = 0xa00;
      uStack_48._0_2_ = uRam0014722b;
      _auStack_50 = uRam00147223;
      apuStack_c[0] = auStack_50;
      uStack_b0 = CONCAT44(uStack_b0._4_4_,(int)uStack_a0 + 0x108);
      unnamed_function_605(&iStack_94,&uStack_b0,apuStack_c[0],apuStack_c);
      *(undefined8 *)(iStack_94 + 0x18) = 0x3ff0000000000000;
      if (uStack_48._3_1_ < '\0') {
        unnamed_function_14769(auStack_50);
      }
      unnamed_function_4014(&uStack_a0);
      dVar62 = import::h::now();
      piVar39 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar48 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar48 + -1, iVar48 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar48 = piVar39[2];
        if ((iVar48 == 0) || (piVar39[2] = iVar48 + -1, iVar48 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar39 + 0x10) * 4))(piVar39);
        }
      }
      dVar55 = dVar55 + dVar57;
    } while (dVar62 - dVar56 < dVar32);
  }
  dVar32 = 0.0;
  unnamed_function_3669(param1,0.0);
  unnamed_function_3662(param1);
  dVar33 = import::h::now();
  if (dVar33 < *(double *)(param1 + 0x1f0)) goto code_r0x803cf756;
  *(undefined1 *)(param1 + 0x1c4) = 1;
  *(double *)(param1 + 0x1f0) = dVar33 + 66.0;
  auVar67 = *param2;
  *(undefined1 (*) [16])(param1 + 0x1c8) = auVar67;
  if (*(char *)(param1 + 0x128) == '\0') {
    if (*(double *)(param1 + 0x130) <= dVar33) {
      *(double *)(param1 + 0x130) = dVar33 + 5000.0;
      unnamed_function_3642(auStack_60,param1);
      if ((piStack_5c != (int *)0x0) &&
         (iVar46 = piStack_5c[1], piStack_5c[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
        iVar46 = piStack_5c[2];
        if ((iVar46 == 0) || (piStack_5c[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
        }
      }
    }
    goto code_r0x803cf756;
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = auVar67._8_8_;
  auVar69 = auVar3 << 0x40;
  if ((*(double *)(param1 + 0x360) != 0.0) &&
     (auVar67._0_8_ = dVar33, auVar69 = auVar67, *(double *)(param1 + 0x360) < dVar33)) {
    auVar68._4_12_ = auVar67._4_12_;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = auVar68._4_12_;
    auVar69 = auVar4 << 0x20;
    if ((*(int *)(param1 + 0x188) < 0) &&
       (((auVar68._0_4_ = 1, auVar69 = auVar68, (*(byte *)(param1 + 0x1d8) & 1) == 0 &&
         (*(int *)(param1 + 0x23c) == 0)) && (*(char *)(param1 + 0x18d) == '\0')))) {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auVar67._8_8_;
      *(undefined8 *)(param1 + 0x360) = 0;
      auVar69._4_12_ = SUB1612(auVar5 << 0x40,4);
      auVar69._0_4_ = param1;
      dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),param1);
      unnamed_function_3647(auStack_88,param1);
      if (piStack_64 != (int *)0x0) {
        iVar48 = piStack_64[1];
        auVar69._0_4_ = iVar48 + -1;
        piStack_64[1] = auVar69._0_4_;
        if (iVar48 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
          iVar48 = piStack_64[2];
          if (iVar48 != 0) {
            auVar69._0_4_ = iVar48 + -1;
            piStack_64[2] = auVar69._0_4_;
            if (iVar48 != 0) goto code_r0x803cde00;
          }
          auVar69._0_4_ = *(uint *)(*piStack_64 + 0x10);
          (**(code **)((ulonglong)auVar69._0_4_ * 4))(piStack_64);
        }
      }
code_r0x803cde00:
      if (piStack_6c != (int *)0x0) {
        iVar48 = piStack_6c[1];
        auVar69._0_4_ = iVar48 + -1;
        piStack_6c[1] = auVar69._0_4_;
        if (iVar48 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
          iVar48 = piStack_6c[2];
          if (iVar48 != 0) {
            auVar69._0_4_ = iVar48 + -1;
            piStack_6c[2] = auVar69._0_4_;
            if (iVar48 != 0) goto code_r0x803cde53;
          }
          auVar69._0_4_ = *(uint *)(*piStack_6c + 0x10);
          (**(code **)((ulonglong)auVar69._0_4_ * 4))(piStack_6c);
        }
      }
code_r0x803cde53:
      if (piStack_74 != (int *)0x0) {
        iVar48 = piStack_74[1];
        auVar69._0_4_ = iVar48 + -1;
        piStack_74[1] = auVar69._0_4_;
        if (iVar48 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
          iVar48 = piStack_74[2];
          if (iVar48 != 0) {
            auVar69._0_4_ = iVar48 + -1;
            piStack_74[2] = auVar69._0_4_;
            if (iVar48 != 0) goto code_r0x803cdea6;
          }
          auVar69._0_4_ = *(uint *)(*piStack_74 + 0x10);
          (**(code **)((ulonglong)auVar69._0_4_ * 4))(piStack_74);
        }
      }
    }
  }
code_r0x803cdea6:
  dVar55 = *(double *)(param1 + 0x3a0);
  auVar71._8_8_ = auVar69._8_8_;
  if (dVar55 == 0.0) {
    dVar55 = 15000.0;
  }
  dVar56 = *(double *)(param1 + 0x3a8);
  if (dVar56 == 0.0) {
    dVar56 = dVar33 + dVar55;
    *(double *)(param1 + 0x3a8) = dVar56;
  }
  auVar71._0_8_ = dVar33;
  if (dVar56 < dVar33) {
    *(double *)(param1 + 0x3a8) = dVar33 + dVar55;
    _auStack_50 = ZEXT816(0);
    auVar89._4_12_ = auStack_50._4_12_;
    uVar66 = 0;
    uStack_40 = 0x3f800000;
    uVar43 = *(uint *)(param1 + 0x3c);
    if (uVar43 != 0) {
      iVar48 = 0;
      do {
        piVar39 = (int *)(*(int *)(param1 + 0x38) + iVar48);
        if (*(char *)((int)piVar39 + 0xb) == '\x06') {
          if (*piVar39 == 0x64616f6c && (short)piVar39[1] == 0x6465) {
code_r0x803cdfb7:
            unnamed_function_3056
                      (&iStack_94,uVar37 & 0x1f,
                       CONCAT22((ushort)(uVar37 >> 0x15),(short)(uVar37 >> 5)));
            unnamed_function_2458(&uStack_b0,iStack_94,iStack_90);
            iVar44 = CONCAT22(uStack_a8._3_1_ >> 7,(short)uStack_a8._3_1_);
            if (10U - iVar44 < 8) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_b0,10,iVar44 + -2,iVar44,iVar44,0,8,0x1479f3);
            }
            else {
              *(undefined8 *)((int)&uStack_b0 + iVar44) = 0x64337974696e752e;
              if ((int)uStack_a8 < 0) {
                uStack_b0 = CONCAT44(iVar44 + 8,(int)uStack_b0);
              }
              else {
                uStack_a8 = CONCAT13((char)(iVar44 + 8),(undefined3)uStack_a8) & 0x7fffffff;
              }
              *(undefined1 *)((int)&uStack_a8 + iVar44) = 0;
            }
            uStack_98 = uStack_a8;
            uStack_a0 = uStack_b0;
            auVar8._8_8_ = 0;
            auVar8._0_8_ = auVar89._8_8_;
            uStack_b0 = 0;
            auVar89._4_12_ = SUB1612(auVar8 << 0x40,4);
            uStack_a8 = 0;
            puStack_10 = &uStack_a0;
            puStack_4 = (undefined8 *)auStack_50;
            unnamed_function_3686(apuStack_c,&puStack_4,puStack_10,&puStack_10);
            *(undefined4 *)(apuStack_c[0] + 0x14) = 1;
            if ((int)uStack_98 < 0) {
              unnamed_function_14769((int)uStack_a0);
            }
            if ((int)uStack_a8 < 0) {
              unnamed_function_14769((int)uStack_b0);
            }
            unnamed_function_2459(&uStack_a0,iStack_94,iStack_90);
            apuStack_c[0] = auStack_50;
            puStack_4 = &uStack_a0;
            unnamed_function_3686(&uStack_b0,apuStack_c,&uStack_a0,&puStack_4);
            *(undefined4 *)((int)uStack_b0 + 0x14) = 1;
            if ((int)uStack_98 < 0) {
              unnamed_function_14769((int)uStack_a0);
            }
            uVar43 = *(uint *)(param1 + 0x3c);
          }
        }
        else if ((*(char *)((int)piVar39 + 0xb) == '\a') &&
                (*piVar39 == 0x64616f6c && *(int *)((int)piVar39 + 3) == 0x676e6964))
        goto code_r0x803cdfb7;
        uVar66 = auVar89._8_8_;
        iVar48 = iVar48 + 0xd0;
        uVar37 = uVar37 + 1;
      } while (uVar37 < uVar43);
    }
    dVar32 = *(double *)(param1 + 0x398);
    if (dVar32 == 0.0) {
      dVar32 = 180000.0;
    }
    auVar70._8_8_ = uVar66;
    auVar70._0_8_ = dVar32;
    iStack_f0 = 0;
    uStack_ec = 0;
    piStack_e8 = (int *)0x0;
    uStack_e4 = 0;
    cStack_e0 = '\0';
    uStack_df = 0x8000;
    uStack_dd = 0x3f;
    for (puVar52 = (undefined4 *)uStack_48; puVar52 != (undefined4 *)0x0;
        puVar52 = (undefined4 *)*puVar52) {
      if (puVar52[5] != 0) {
        piStack_d4 = &iStack_f0;
        unnamed_function_228(&uStack_dc,&piStack_d4,puVar52 + 2,puVar52 + 2);
      }
    }
    unnamed_function_196(&iStack_94,dVar32,&iStack_f0);
    iVar48 = iStack_f0;
    piVar39 = piStack_e8;
    auVar89._4_12_ = auVar70._4_12_;
    while (piVar39 != (int *)0x0) {
      iVar44 = *piVar39;
      iStack_f0 = iVar48;
      if (*(char *)((int)piVar39 + 0x13) < '\0') {
        unnamed_function_14769(piVar39[2]);
      }
      auVar70._0_4_ = piVar39;
      unnamed_function_14769(piVar39);
      iVar48 = iStack_f0;
      piVar39 = (int *)iVar44;
      auVar89._4_12_ = auVar70._4_12_;
    }
    iStack_f0 = 0;
    if (iVar48 != 0) {
      unnamed_function_14769(iVar48);
    }
    if (iStack_90 != 0) {
      iVar44 = iStack_90 * 0xc;
      iVar48 = iStack_94;
      do {
        unnamed_function_2488(iVar48);
        iVar48 = iVar48 + 0xc;
        iVar44 = iVar44 + -0xc;
      } while (iVar44 != 0);
    }
    if (iStack_94 != 0) {
      if (iStack_90 != 0) {
        iStack_90 = iStack_90 * 0xc;
        do {
          iStack_90 = iStack_90 + -0xc;
        } while (iStack_90 != 0);
      }
      iStack_90 = 0;
      unnamed_function_14769(iStack_94);
    }
    piVar39 = (undefined4 *)uStack_48;
    while (piVar39 != (int *)0x0) {
      iVar48 = *piVar39;
      if (*(char *)((int)piVar39 + 0x13) < '\0') {
        unnamed_function_14769(piVar39[2]);
      }
      unnamed_function_14769(piVar39);
      piVar39 = (int *)iVar48;
    }
    auVar38 = auStack_50;
    auVar9._12_4_ = 0;
    auVar9._0_12_ = auVar89._4_12_;
    auVar71 = auVar9 << 0x20;
    auVar12._12_4_ = 0;
    auVar12._0_12_ = _auStack_4c;
    _auStack_50 = auVar12 << 0x20;
    if (auVar38 != (undefined1  [4])0x0) {
      unnamed_function_14769(auVar38);
    }
  }
  dVar55 = *(double *)(param1 + 0x3b0);
  auVar73._8_8_ = auVar71._8_8_;
  if (dVar55 == 0.0) {
    dVar55 = dVar33 + 1500.0;
    *(double *)(param1 + 0x3b0) = dVar55;
  }
  auVar73._0_8_ = dVar33;
  if (dVar55 < dVar33) {
    auVar72._0_8_ = dVar33 + 1500.0;
    auVar72._8_8_ = auVar73._8_8_;
    *(double *)(param1 + 0x3b0) = auVar72._0_8_;
    auVar73._4_12_ = auVar72._4_12_;
    auVar73._0_4_ = 0x80;
    unnamed_function_2513(auStack_50);
    auVar38 = auStack_50;
    if (auStack_4c != (undefined1  [4])0x0) {
      auVar73._0_4_ = 0xc;
      iVar48 = (int)auStack_4c * 0xc;
      do {
        unnamed_function_2488(auVar38);
        auVar38 = (undefined1  [4])((int)auVar38 + 0xc);
        auVar73._0_4_ = 0xc;
        iVar48 = iVar48 + -0xc;
      } while (iVar48 != 0);
      auVar38 = auStack_50;
    }
    if (auVar38 != (undefined1  [4])0x0) {
      auVar26 = auVar38;
      if (auStack_4c != (undefined1  [4])0x0) {
        iVar48 = (int)auStack_4c * 0xc;
        do {
          iVar48 = iVar48 + -0xc;
          auVar26 = auStack_50;
        } while (iVar48 != 0);
      }
      auVar73._0_4_ = ((int)auVar38 - (int)auVar26) / 0xc;
      auStack_4c = (undefined1  [4])auVar73._0_4_;
      unnamed_function_14769(auVar26);
    }
  }
  dVar33 = 0.0;
  if (*(char *)(param1 + 0x388) == '\0') {
    dVar33 = *(double *)(param1 + 0x270);
  }
  dVar55 = (dVar33 + 48.0) * (dVar33 + 48.0);
  auVar10._8_8_ = 0;
  auVar10._0_8_ = auVar73._8_8_;
  if (dVar33 <= 0.0) {
    dVar55 = 0.0;
  }
  auVar89._4_12_ = SUB1612(auVar10 << 0x40,4);
  dVar56 = *(double *)(*param2 + 8);
  dVar57 = *(double *)*param2;
  dVar33 = INFINITY;
  iVar48 = 0;
  uVar37 = 0xffffffff;
  do {
    dVar58 = (double)(uint)(iVar48 * 0x200);
    dVar65 = (double)(iVar48 * 0x200 + 0x200);
    dVar62 = dVar56 - dVar65;
    if (dVar56 <= dVar65) {
      dVar62 = 0.0;
    }
    dVar65 = dVar58 - dVar56;
    if (dVar58 <= dVar56) {
      dVar65 = dVar62;
    }
    auVar89._0_8_ = dVar65;
    uVar43 = 0;
    iVar45 = 0;
    iVar44 = 0;
    dVar62 = dVar33;
    do {
      uVar90 = (undefined4)((ulonglong)dVar32 >> 0x20);
      piVar39 = (int *)(*(int *)(param1 + 0x38) + iVar46 + iVar45);
      auVar74._8_8_ = auVar89._8_8_;
      if (dVar57 < (double)uVar43) {
        dVar33 = (double)uVar43 - dVar57;
      }
      else {
        dVar33 = dVar57 - (double)(uVar43 + 0x200);
        if (dVar57 <= (double)(uVar43 + 0x200)) {
          dVar33 = 0.0;
        }
      }
      auVar74._0_8_ = dVar65 * dVar65;
      dVar58 = dVar33 * dVar33 + dVar65 * dVar65;
      auVar75._4_12_ = auVar74._4_12_;
      uVar59 = (uint)(char)*(byte *)((int)piVar39 + 0xb);
      auVar75._0_4_ = 6;
      dVar33 = dVar62;
      if ((uVar59 == 6) &&
         (auVar75._0_4_ = CONCAT22(0,*(ushort *)(piVar39 + 1) ^ 0x6465),
         *piVar39 == 0x64616f6c && auVar75._0_4_ == 0)) {
        auVar75._8_8_ = auVar74._8_8_;
        auVar75._0_8_ = 0x40d9000000000000;
        if (*(char *)(param1 + 0x389) == '\0') {
          auVar75._0_8_ = 0x40fc390000000000;
        }
        if (dVar58 <= auVar75._0_8_) goto code_r0x803ce62b;
        auVar76._4_12_ = auVar75._4_12_;
        if (*(char *)(param1 + 0x170) == '\x01') {
          unnamed_function_2458(auStack_50,iVar44,iVar48);
          dVar32 = (double)CONCAT44(uVar90,auStack_50);
          iVar41 = unnamed_function_172(param1 + 0x174,auStack_50);
          if (uStack_48._3_1_ < '\0') {
            unnamed_function_14769(auStack_50);
          }
          auVar13._12_4_ = 0;
          auVar13._0_12_ = auVar76._4_12_;
          auVar75 = auVar13 << 0x20;
          uVar90 = (undefined4)((ulonglong)dVar32 >> 0x20);
          if (iVar41 != 0) {
            uVar59 = (uint)*(byte *)((int)piVar39 + 0xb);
            goto code_r0x803ce62b;
          }
        }
        auVar76._0_4_ = iVar44;
        dVar32 = (double)CONCAT44(uVar90,iVar44);
        unnamed_function_3679(param1,iVar44,iVar48);
      }
      else {
code_r0x803ce62b:
        uVar27 = uStack_dd;
        uVar20 = uStack_df;
        cVar1 = cStack_e0;
        auVar76._4_12_ = auVar75._4_12_;
        auVar76._0_4_ = 5;
        auVar77._8_8_ = auVar75._8_8_;
        if (uVar59 == 5) {
          auVar76._0_4_ = *(byte *)(piVar39 + 1) ^ 0x79;
          if (*piVar39 == 0x74706d65 && auVar76._0_4_ == 0) {
            auVar76._8_8_ = auVar77._8_8_;
            auVar76._0_8_ = 0x40b4400000000000;
            if (*(char *)(param1 + 0x389) == '\0') {
              auVar76._0_8_ = 0x40f3240000000000;
            }
            if (dVar58 < auVar76._0_8_) {
              dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),iVar44);
              uVar59 = unnamed_function_3676(param1,iVar44,iVar48);
              uVar59 = uVar59 & 0xffff & (uint)(dVar58 < dVar62);
              uVar25 = iVar44 + iVar47;
              if (uVar59 == 0) {
                uVar25 = uVar37;
              }
              uVar37 = uVar25;
              auVar76._0_8_ = dVar62;
              dVar33 = dVar58;
              if (uVar59 == 0) {
                dVar33 = dVar62;
              }
            }
          }
        }
        else if ((uVar59 == 6) &&
                (auVar76._0_4_ = CONCAT22(0,*(ushort *)(piVar39 + 1) ^ 0x6465),
                *piVar39 == 0x64616f6c && auVar76._0_4_ == 0)) {
          auVar77._0_8_ = dVar55;
          auVar76._4_12_ = auVar77._4_12_;
          bVar2 = dVar55 < dVar58 && 0.0 < dVar55;
          uVar59 = (uint)bVar2;
          auVar76._0_4_ = CONCAT31(0,*(byte *)((int)piVar39 + 0x91));
          if (uVar59 != auVar76._0_4_) {
            *(byte *)((int)piVar39 + 0x91) = bVar2;
            auVar76._0_4_ = 0xc;
            if ((piVar39[3] != 0) && (auVar76._0_4_ = 0x92, *(char *)((int)piVar39 + 0x92) == '\0'))
            {
              auVar14._12_4_ = 0;
              auVar14._0_12_ = auVar76._4_12_;
              auVar76 = auVar14 << 0x20;
              *(bool *)(piVar39[3] + 0x1f0) = uVar59 == 0;
            }
          }
          if (uVar59 == 0) {
            auVar86._4_12_ = auVar76._4_12_;
            cStack_e0 = (char)piVar39;
            cVar21 = cStack_e0;
            uStack_dd = (undefined1)((uint)piVar39 >> 0x18);
            uVar23 = uStack_dd;
            uStack_df = (undefined2)((uint)piVar39 >> 8);
            uVar22 = uStack_df;
            cStack_e0 = cVar1;
            uStack_df = uVar20;
            uStack_dd = uVar27;
            if (*(char *)(param1 + 0x388) == '\0') {
              dVar62 = *(double *)(param1 + 600);
              if (piVar39[0x2b] == 0) {
                puVar52 = (undefined4 *)export::_Znwm(0x18);
                puVar52[5] = 0;
                *puVar52 = 0x18ca84;
                *(undefined1 (*) [16])(puVar52 + 1) = ZEXT216(0);
                piVar39[0x2b] = (int)(puVar52 + 3);
                piVar51 = (int *)piVar39[0x2c];
                piVar39[0x2c] = (int)puVar52;
                if ((piVar51 != (int *)0x0) &&
                   (iVar41 = piVar51[1], piVar51[1] = iVar41 + -1, iVar41 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
                  iVar41 = piVar51[2];
                  if ((iVar41 == 0) || (piVar51[2] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
                  }
                }
                if (piVar39[3] != 0) {
                  piStack_d4 = (int *)0x18f134;
                  uStack_d8 = 0x121c;
                  dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),&cStack_e0);
                  cStack_e0 = cVar21;
                  uStack_df = uVar22;
                  uStack_dd = uVar23;
                  unnamed_function_6816(piVar39[3],&cStack_e0);
                  if (piStack_d4[1] != 0) {
                    (**(code **)((ulonglong)(uint)piStack_d4[1] * 4))
                              (CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
                  }
                }
              }
              uVar20 = uRam0014415e;
              uVar90 = uRam0014415a;
              iVar41 = ((int *)piVar39[0x2b])[1];
              if (iVar41 != 0) {
                auVar78._8_8_ = auVar76._8_8_;
                dVar62 = dVar62 + 40.0;
                auVar78._0_8_ = dVar62;
                auVar86._4_12_ = auVar78._4_12_;
                iVar41 = iVar41 << 3;
                piVar51 = *(int **)piVar39[0x2b];
                do {
                  uStack_d8 = CONCAT13(6,(undefined3)uStack_d8);
                  uStack_da = 0;
                  cStack_e0 = (char)uVar90;
                  uStack_df = (undefined2)((uint)uVar90 >> 8);
                  uStack_dd = (undefined1)((uint)uVar90 >> 0x18);
                  uStack_dc = uVar20;
                  dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),&cStack_e0);
                  auVar86._0_4_ = unnamed_function_172(*piVar51 + 0x22c,&cStack_e0);
                  auVar11._12_4_ = 0;
                  auVar11._0_12_ = auVar86._4_12_;
                  auVar79 = auVar11 << 0x20;
                  if (uStack_d8 < 0) {
                    unnamed_function_14769(CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
                  }
                  bVar34 = 0;
                  piVar40 = (int *)0x0;
                  if (auVar86._0_4_ == 0) {
code_r0x803ce875:
                    auVar80._8_8_ = auVar79._8_8_;
                    auVar80._0_8_ = dVar62 * dVar62;
                    auVar86._4_12_ = auVar80._4_12_;
                    if (dVar58 <= dVar62 * dVar62) {
code_r0x803ce8a9:
                      dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),0x13ab55);
                      uVar29 = unnamed_function_568(*piVar51 + 0x204,0x13ab55);
                      bVar34 = (byte)uVar29 ^ 1;
                    }
                  }
                  else {
                    iVar42 = *(int *)(auVar86._0_4_ + 0x14);
                    piVar40 = *(int **)(auVar86._0_4_ + 0x18);
                    if (piVar40 != (int *)0x0) {
                      auVar79._0_4_ = piVar40[1] + 1;
                      auVar79._4_12_ = auVar86._4_12_;
                      piVar40[1] = auVar79._0_4_;
                    }
                    if (iVar42 == 0) goto code_r0x803ce875;
                    auVar81._8_8_ = auVar79._8_8_;
                    dVar64 = *(double *)(iVar42 + 8) - dVar57;
                    dVar63 = *(double *)(iVar42 + 0x10) - dVar56;
                    auVar81._0_8_ = dVar62;
                    auVar86._4_12_ = auVar81._4_12_;
                    if (SQRT(dVar64 * dVar64 + dVar63 * dVar63) - *(double *)(iVar42 + 0x18) <=
                        dVar62) goto code_r0x803ce8a9;
                  }
                  *(byte *)(*piVar51 + 0x1f0) = bVar34;
                  if ((piVar40 != (int *)0x0) &&
                     (auVar86._0_4_ = piVar40[1], piVar40[1] = auVar86._0_4_ + -1,
                     auVar86._0_4_ == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar40 + 8) * 4))(piVar40);
                    auVar86._0_4_ = piVar40[2];
                    if ((auVar86._0_4_ == 0) ||
                       (piVar40[2] = auVar86._0_4_ + -1, auVar86._0_4_ == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar40 + 0x10) * 4))(piVar40);
                    }
                  }
                  piVar51 = piVar51 + 2;
                  iVar41 = iVar41 + -8;
                } while (iVar41 != 0);
              }
            }
            auVar82._4_12_ = auVar86._4_12_;
            auVar82._0_4_ = 0x10;
            if (*(char *)(param1 + 0x388) == '\0') {
              if (piVar39[0x29] == 0) {
                puVar52 = (undefined4 *)export::_Znwm(0x18);
                puVar52[5] = 0;
                *puVar52 = 0x18f15c;
                *(undefined1 (*) [16])(puVar52 + 1) = ZEXT816(0);
                piVar39[0x29] = (int)(puVar52 + 3);
                piVar51 = (int *)piVar39[0x2a];
                piVar39[0x2a] = (int)puVar52;
                if ((piVar51 != (int *)0x0) &&
                   (iVar41 = piVar51[1], piVar51[1] = iVar41 + -1, iVar41 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
                  iVar41 = piVar51[2];
                  if ((iVar41 == 0) || (piVar51[2] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
                  }
                }
                if (piVar39[3] != 0) {
                  piStack_d4 = (int *)0x18f170;
                  uStack_d8 = 0x121d;
                  dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),&cStack_e0);
                  cStack_e0 = cVar21;
                  uStack_df = uVar22;
                  uStack_dd = uVar23;
                  unnamed_function_6816(piVar39[3],&cStack_e0);
                  if (piStack_d4[1] != 0) {
                    (**(code **)((ulonglong)(uint)piStack_d4[1] * 4))
                              (CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
                  }
                }
                auVar82 = ZEXT1216((undefined1  [12])0x0) << 0x20;
                piVar39[0x31] = 0;
              }
              dVar58 = *(double *)(param1 + 0x268);
              dVar64 = *(double *)(*(int *)(param1 + 0x24c) + 8);
              auVar83._8_8_ = auVar82._8_8_;
              auVar6._8_8_ = 0;
              auVar6._0_8_ = auVar83._8_8_;
              auVar86._4_12_ = SUB1612(auVar6 << 0x40,4);
              dVar62 = dVar58;
              if (0.0 < dVar64) {
                dVar62 = 2.2 / dVar64;
                auVar83._0_8_ = dVar58;
                auVar86._4_12_ = auVar83._4_12_;
                if (dVar58 <= dVar62) {
                  dVar62 = dVar58;
                }
              }
              iVar41 = ((int *)piVar39[0x29])[1];
              if (iVar41 != 0) {
                auVar84._4_12_ = auVar86._4_12_;
                auVar84._0_4_ = 0x78;
                iVar42 = *(int *)piVar39[0x29];
                auVar86._0_4_ = 0;
                do {
                  piVar51 = (int *)(auVar86._0_4_ + iVar42);
                  auVar85._8_8_ = auVar84._8_8_;
                  auVar85._0_8_ =
                       (*(double *)(piVar51 + 2) - dVar57) * (*(double *)(piVar51 + 2) - dVar57) +
                       (*(double *)(piVar51 + 6) - dVar56) * (*(double *)(piVar51 + 6) - dVar56);
                  uVar90 = SUB84(dVar58,0);
                  uVar29 = (undefined4)((ulonglong)dVar58 >> 0x20);
                  if ((char)piVar51[0x1a] == '\0') {
                    uVar90 = SUB84(dVar62,0);
                    uVar29 = (undefined4)((ulonglong)dVar62 >> 0x20);
                  }
                  dVar64 = *(double *)(piVar51 + 8) + (double)CONCAT44(uVar29,uVar90);
                  bVar2 = auVar85._0_8_ <= dVar64 * dVar64;
                  auVar86._4_12_ = auVar85._4_12_;
                  *(bool *)((int)piVar51 + 0x69) = bVar2;
                  *(byte *)(*piVar51 + 0x1f0) =
                       bVar2 & (*(byte *)((int)piVar51 + 0x6a) ^ 1) &
                       (*(byte *)((int)piVar51 + 0x6b) ^ 1);
                  auVar86._0_4_ = auVar86._0_4_ + 0x78;
                  auVar84 = auVar86;
                } while (iVar41 * 0x78 != auVar86._0_4_);
              }
            }
            if (*(char *)(param1 + 0x388) == '\0') {
              if (piVar39[0x2d] == 0) {
                puVar52 = (undefined4 *)export::_Znwm(0x18);
                puVar52[5] = 0;
                *puVar52 = 0x18ca84;
                *(undefined1 (*) [16])(puVar52 + 1) = ZEXT816(0);
                piVar39[0x2d] = (int)(puVar52 + 3);
                piVar51 = (int *)piVar39[0x2e];
                piVar39[0x2e] = (int)puVar52;
                if ((piVar51 != (int *)0x0) &&
                   (iVar41 = piVar51[1], piVar51[1] = iVar41 + -1, iVar41 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
                  iVar41 = piVar51[2];
                  if ((iVar41 == 0) || (piVar51[2] = iVar41 + -1, iVar41 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
                  }
                }
                auVar86._4_12_ = (undefined1  [12])0x0;
                if (piVar39[3] != 0) {
                  piStack_d4 = (int *)0x18f144;
                  uStack_d8 = 0x121e;
                  auVar86._4_12_ = (undefined1  [12])0x0;
                  dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),&cStack_e0);
                  cStack_e0 = cVar21;
                  uStack_df = uVar22;
                  uStack_dd = uVar23;
                  unnamed_function_6816(piVar39[3],&cStack_e0);
                  if (piStack_d4[1] != 0) {
                    auVar86._4_12_ = (undefined1  [12])0x0;
                    (**(code **)((ulonglong)(uint)piStack_d4[1] * 4))
                              (CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
                  }
                }
              }
              dVar62 = dRam001dd8b0;
              uVar19 = uRam001347bf;
              uVar90 = uRam001347bb;
              iVar41 = ((int *)piVar39[0x2d])[1];
              if (iVar41 != 0) {
                auVar87._4_12_ = auVar86._4_12_;
                auVar87._0_4_ = 3;
                iVar41 = iVar41 << 3;
                piVar39 = *(int **)piVar39[0x2d];
                uVar27 = uRam001347bb._3_1_;
                do {
                  auVar86._4_12_ = auVar87._4_12_;
                  uStack_d8 = CONCAT13(7,(undefined3)uStack_d8);
                  uStack_d9 = 0;
                  cStack_e0 = (char)uVar90;
                  uStack_df = (undefined2)((uint)uVar90 >> 8);
                  uStack_dd = uVar27;
                  uStack_dc = (undefined2)uVar19;
                  uStack_da = (undefined1)((uint3)uVar19 >> 0x10);
                  uVar29 = (undefined4)((ulonglong)dVar32 >> 0x20);
                  auVar86._0_4_ = unnamed_function_172(*piVar39 + 0x22c,&cStack_e0);
                  if (uStack_d8 < 0) {
                    unnamed_function_14769(CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
                  }
                  if (auVar86._0_4_ == 0) {
                    piVar51 = (int *)0x0;
                    iVar42 = 0;
                  }
                  else {
                    iVar42 = *(int *)(auVar86._0_4_ + 0x14);
                    piVar51 = *(int **)(auVar86._0_4_ + 0x18);
                    if (piVar51 == (int *)0x0) {
                      piVar51 = (int *)0x0;
                    }
                    else {
                      piVar51[1] = piVar51[1] + 1;
                    }
                  }
                  dVar32 = (double)CONCAT44(uVar29,0x132fee);
                  auVar86._0_4_ = unnamed_function_568(*piVar39 + 0x204,0x132fee);
                  if ((auVar86._0_4_ == 0) || (cRam001dd8b8 != '\0')) {
                    auVar88._8_8_ = auVar87._8_8_;
                    auVar7._8_8_ = 0;
                    auVar7._0_8_ = auVar88._8_8_;
                    auVar86._4_12_ = SUB1612(auVar7 << 0x40,4);
                    if (dVar62 <= 0.0) {
                      *(undefined1 *)(*piVar39 + 0x1f0) = 0;
                    }
                    else {
                      bVar34 = 0;
                      dVar64 = *(double *)(iVar42 + 8) - dVar57;
                      dVar58 = *(double *)(iVar42 + 0x10) - dVar56;
                      auVar88._0_8_ =
                           SQRT(dVar64 * dVar64 + dVar58 * dVar58) - *(double *)(iVar42 + 0x18);
                      auVar86._4_12_ = auVar88._4_12_;
                      if (auVar88._0_8_ <= dVar62) {
                        dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),0x13ab55);
                        uVar29 = unnamed_function_568(*piVar39 + 0x204,0x13ab55);
                        bVar34 = (byte)uVar29 ^ 1;
                      }
                      *(byte *)(*piVar39 + 0x1f0) = bVar34;
                    }
                  }
                  else {
                    *(undefined1 *)(*piVar39 + 0x1f0) = 0;
                  }
                  if ((piVar51 != (int *)0x0) &&
                     (auVar86._0_4_ = piVar51[1], piVar51[1] = auVar86._0_4_ + -1,
                     auVar86._0_4_ == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
                    auVar86._0_4_ = piVar51[2];
                    if ((auVar86._0_4_ == 0) ||
                       (piVar51[2] = auVar86._0_4_ + -1, auVar86._0_4_ == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
                    }
                  }
                  piVar39 = piVar39 + 2;
                  auVar87._4_12_ = auVar86._4_12_;
                  auVar87._0_4_ = 8;
                  iVar41 = iVar41 + -8;
                } while (iVar41 != 0);
              }
            }
            auVar76._4_12_ = auVar86._4_12_;
            auVar76._0_4_ = 0x10;
          }
        }
      }
      uVar90 = (undefined4)((ulonglong)dVar32 >> 0x20);
      auVar89._4_12_ = auVar76._4_12_;
      uVar43 = uVar43 + 0x200;
      iVar44 = iVar44 + 1;
      iVar45 = iVar45 + 0xd0;
      auVar89._0_4_ = 0x1a00;
      dVar62 = dVar33;
    } while (iVar45 != 0x1a00);
    iVar46 = iVar46 + 0x1a00;
    iVar47 = iVar47 + 0x20;
    iVar48 = iVar48 + 1;
  } while (iVar48 != 0x20);
  if ((*(char *)(param1 + 0x1ec) != '\0') &&
     (puVar49 = *(uint **)(param1 + 0x1e8), (char)puVar49[2] == '\0')) {
    uStack_c0 = *(undefined8 *)(param1 + 0x1dc);
    uVar60 = *(undefined4 *)(param1 + 0x1e4);
    uVar18 = (ulonglong)uStack_c0 >> 0x20;
    uVar29 = (undefined4)uStack_c0;
    uVar30 = uVar29;
    uStack_b8 = uVar60;
    puStack_b4 = puVar49;
    if (*puVar49 != 0) {
      uVar29 = (**(code **)((ulonglong)*puVar49 * 4))(uVar29);
      uStack_c0 = CONCAT44(uStack_c0._4_4_,uVar29);
      uVar30 = uVar29;
      if (*puVar49 != 0) {
        uVar30 = (**(code **)((ulonglong)*puVar49 * 4))(uVar29);
      }
    }
    *(undefined4 *)(param1 + 0x1e4) = uVar60;
    *(int *)(param1 + 0x1e0) = (int)uVar18;
    uVar60 = *(undefined4 *)(param1 + 0x1dc);
    *(undefined4 *)(param1 + 0x1dc) = uVar30;
    iVar46 = *(int *)(param1 + 0x1e8);
    *(uint **)(param1 + 0x1e8) = puVar49;
    uVar43 = *(uint *)(iVar46 + 4);
    if (uVar43 != 0) {
      (**(code **)((ulonglong)uVar43 * 4))(uVar60);
    }
    *(undefined1 *)(param1 + 0x1ec) = 0;
    if ((char)puVar49[2] == '\x01') {
      uStack_b8 = 0x121b;
      puStack_b4 = (uint *)0x18f180;
      if (puVar49[1] != 0) {
        (**(code **)((ulonglong)puVar49[1] * 4))(uVar29);
      }
    }
    dVar32 = (double)CONCAT44(uVar90,param1);
    unnamed_function_3688(auStack_50,param1,&uStack_c0);
    if (puStack_b4[1] != 0) {
      (**(code **)((ulonglong)puStack_b4[1] * 4))((undefined4)uStack_c0);
    }
  }
  auVar67 = _auStack_50;
  if ((*(int *)(param1 + 0x188) < 0) && (*(char *)(param1 + 0x1d8) == '\0')) {
    iVar46 = 0;
    uVar27 = 0;
    if ((*(char *)(param1 + 0x1c4) == '\x01') && ((*(byte *)(param1 + 0x328) & 1) == 0)) {
      if (*(char *)(param1 + 0x388) == '\0') {
        if ((*(byte *)(param1 + 0x18c) & 1) == 0) {
          dVar33 = INFINITY;
        }
        else if (*(char *)(param1 + 0x18d) == '\x01') {
          dVar33 = 64.0;
          if (*(char *)(param1 + 0x389) == '\0') {
            dVar33 = 128.0;
          }
        }
        else {
          dVar55 = *(double *)(param1 + 0x268) + 128.0;
          if (*(double *)(param1 + 0x268) <= 0.0) {
            dVar55 = 528.0;
          }
          dVar33 = dVar55;
          if ((*(char *)(param1 + 0x389) == '\x01') && (dVar33 = 90.0, dVar55 <= 90.0)) {
            dVar33 = dVar55;
          }
        }
      }
      else {
        dVar33 = INFINITY;
      }
      auVar16[0xf] = 0;
      auVar16._0_15_ = stack0xffffffb1;
      _auStack_50 = auVar16 << 8;
      auVar3 = _auStack_50;
      auVar38 = auStack_50;
      if (*(int *)(param1 + 0x3c) != 0) {
        dVar55 = dVar33 * dVar33;
        if (0xffdfffffffffffff < (ulonglong)((longlong)dVar33 << 1)) {
          dVar55 = INFINITY;
        }
        dVar56 = *(double *)(param1 + 0x1d0);
        dVar57 = *(double *)(param1 + 0x1c8);
        uStack_48._0_4_ = auVar67._8_4_;
        auStack_4c = auVar67._4_4_;
        dVar33 = INFINITY;
        auVar26 = auStack_4c;
        do {
          piVar39 = (int *)(*(int *)(param1 + 0x38) + iVar46 * 0xd0);
          if ((((*(char *)((int)piVar39 + 0xb) == '\x06') &&
               (*piVar39 == 0x64616f6c && (short)piVar39[1] == 0x6465)) &&
              (piVar51 = (int *)piVar39[0x21], piVar51 != (int *)0x0)) && (piVar51[1] != 0)) {
            pdVar50 = (double *)*piVar51;
            iVar47 = 0;
            do {
              if (dVar57 < *pdVar50) {
                dVar62 = *pdVar50 - dVar57;
              }
              else if (pdVar50[2] < dVar57) {
                dVar62 = dVar57 - pdVar50[2];
              }
              else {
                dVar62 = 0.0;
              }
              dVar65 = pdVar50[1] - dVar56;
              if (pdVar50[1] <= dVar56) {
                if (pdVar50[3] < dVar56) {
                  dVar65 = dVar56 - pdVar50[3];
                }
                else {
                  dVar65 = 0.0;
                }
              }
              dVar62 = dVar62 * dVar62 + dVar65 * dVar65;
              if ((dVar62 <= dVar55) && (dVar62 < dVar33)) {
                uVar27 = 1;
                auVar38 = (undefined1  [4])piVar39;
                auVar26 = (undefined1  [4])iVar46;
                uStack_48._0_4_ = (undefined4 *)iVar47;
                dVar33 = dVar62;
              }
              pdVar50 = pdVar50 + 6;
              iVar47 = iVar47 + 1;
            } while (piVar51[1] != iVar47);
          }
          iVar46 = iVar46 + 1;
        } while (iVar46 != *(int *)(param1 + 0x3c));
        uStack_48._4_4_ = auVar67._12_4_;
        _auStack_50 = auVar3._0_8_;
        auVar17._4_8_ = uStack_48;
        auVar17._0_4_ = auVar26;
        auVar17._12_4_ = 0;
        _auStack_50 = auVar17 << 0x20;
      }
      auVar67 = _auStack_50;
      auStack_50 = auVar38;
      auVar3 = _auStack_50;
      uStack_48._5_3_ = auVar67._13_3_;
      _auStack_50 = auVar3._0_12_;
      uStack_48._4_1_ = uVar27;
    }
    else {
      uStack_48._4_1_ = 0;
      auVar15[0xf] = 0;
      auVar15._0_15_ = stack0xffffffb1;
      _auStack_50 = auVar15 << 8;
    }
    if (uStack_48._4_1_ == '\x01') {
      auVar38 = auStack_50;
      piVar39 = *(int **)((int)auStack_50 + 0x84);
      piVar51 = *(int **)((int)auStack_50 + 0x88);
      if (piVar51 != (int *)0x0) {
        piVar51[1] = piVar51[1] + 1;
      }
      iVar46 = *piVar39;
      pauVar61 = (undefined1 (*) [16])(iVar46 + (int)(undefined4 *)uStack_48 * 0x30);
      auVar67 = pauVar61[1];
      iStack_f0 = auVar67._0_4_;
      uStack_ec = auVar67._4_4_;
      piStack_e8 = auVar67._8_4_;
      uStack_e4 = auVar67._12_4_;
      auStack_100 = *pauVar61;
      if ((char)pauVar61[2][0xb] < '\0') {
        dVar32 = (double)CONCAT44((int)((ulonglong)dVar32 >> 0x20),*(undefined4 *)pauVar61[2]);
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&cStack_e0,*(undefined4 *)pauVar61[2],*(undefined4 *)(pauVar61[2] + 4));
        iVar46 = *piVar39;
      }
      else {
        uStack_d8 = *(int *)(pauVar61[2] + 8);
        uVar66 = *(undefined8 *)pauVar61[2];
        cStack_e0 = (char)uVar66;
        uStack_df = (undefined2)((ulonglong)uVar66 >> 8);
        uStack_dd = (undefined1)((ulonglong)uVar66 >> 0x18);
        uStack_dc = (undefined2)((ulonglong)uVar66 >> 0x20);
        uStack_da = (undefined1)((ulonglong)uVar66 >> 0x30);
        uStack_d9 = (undefined1)((ulonglong)uVar66 >> 0x38);
      }
      iVar48 = piVar39[1];
      iVar44 = (int)(undefined4 *)uStack_48 * 0x30;
      iVar47 = iVar46;
      if (iVar48 * 0x30 != iVar44 + 0x30) {
        iVar48 = iVar48 * 0x30 + -0x30;
        iVar47 = -iVar46;
        do {
          pauVar61 = (undefined1 (*) [16])(iVar46 + iVar44);
          pauVar61[1] = pauVar61[4];
          *pauVar61 = pauVar61[3];
          if ((char)pauVar61[2][0xb] < '\0') {
            unnamed_function_14769(*(undefined4 *)pauVar61[2]);
          }
          *(undefined4 *)(pauVar61[2] + 8) = *(undefined4 *)(pauVar61[5] + 8);
          *(undefined8 *)pauVar61[2] = *(undefined8 *)pauVar61[5];
          pauVar61[5][0xb] = 0;
          pauVar61[5][0] = 0;
          iVar47 = iVar47 + -0x30;
          iVar46 = iVar46 + 0x30;
          iVar48 = iVar48 + -0x30;
        } while (iVar44 != iVar48);
        iVar48 = piVar39[1];
        iVar46 = *piVar39;
        iVar47 = -iVar47;
      }
      puVar52 = (undefined4 *)(iVar44 + iVar47);
      uVar90 = (undefined4)((ulonglong)dVar32 >> 0x20);
      if (puVar52 != (undefined4 *)(iVar46 + iVar48 * 0x30)) {
        puVar53 = (undefined4 *)(iVar46 + iVar48 * 0x30 + -0x10);
        do {
          if (*(char *)((int)puVar53 + 0xb) < '\0') {
            unnamed_function_14769(*puVar53);
          }
          uVar90 = (undefined4)((ulonglong)dVar32 >> 0x20);
          puVar54 = puVar53 + -8;
          puVar53 = puVar53 + -0xc;
        } while (puVar54 != puVar52);
        iVar46 = *piVar39;
      }
      *(undefined1 *)(param1 + 0x1d8) = 1;
      piVar39[1] = ((int)puVar52 - iVar46) / 0x30;
      uVar29 = *(undefined4 *)((int)auVar38 + 0x8c);
      auVar26 = auStack_4c;
      (**(code **)((ulonglong)(uint)piVar39[5] * 4))
                (&pcStack_108,CONCAT44(uVar90,piVar39 + 3),&cStack_e0);
      if (piVar51 != (int *)0x0) {
        piVar51[1] = piVar51[1] + 1;
      }
      iStack_10c = 0x18f038;
      uStack_110 = 0x120c;
      piStack_118 = (int *)export::_Znwm(0x18);
      pcVar28 = pcStack_108;
      *(ulonglong *)(piStack_118 + 4) = CONCAT44(auVar26,uVar29);
      piStack_118[1] = (int)auVar38;
      *piStack_118 = param1;
      piStack_118[3] = (int)piVar51;
      piStack_118[2] = (int)piVar39;
      if (*pcStack_108 == '\x01') {
        if (pcStack_108[1] == '\0') {
          unnamed_function_3677(&piStack_118,pcStack_108 + 4);
        }
      }
      else {
        if (*(int *)(pcStack_108 + 0x1c) == *(int *)(pcStack_108 + 0x20)) {
          puVar31 = (undefined8 *)unnamed_function_180(pcStack_108 + 0x18,&piStack_118);
        }
        else {
          puVar31 = (undefined8 *)
                    (*(int *)(pcStack_108 + 0x18) + *(int *)(pcStack_108 + 0x1c) * 0x10);
          *puVar31 = CONCAT44(uStack_114,piStack_118);
          *(undefined4 *)(puVar31 + 1) = uStack_110;
          *(int *)((int)puVar31 + 0xc) = iStack_10c;
          if (*(int *)(iStack_10c + 4) != 0) {
            uStack_110 = 0;
            iStack_10c = 0x1743cc;
          }
          puVar31 = puVar31 + 2;
        }
        *(int *)(pcVar28 + 0x1c) = (int)puVar31 - *(int *)(pcVar28 + 0x18) >> 4;
      }
      iVar46 = 0x18f048;
      iStack_11c = 0x18f048;
      uStack_120 = 0x120d;
      iStack_128 = param1;
      if (*pcStack_108 == '\x01') {
        if (pcStack_108[1] == '\x01') {
          *(undefined1 *)(param1 + 0x1d8) = 0;
          apcStack_130[0] = *(char **)(pcStack_108 + 0xc);
          if (-1 < pcStack_108[0x17]) {
            apcStack_130[0] = pcStack_108 + 0xc;
          }
          unnamed_function_7048(2,0x13697a,apcStack_130);
        }
      }
      else {
        if (*(int *)(pcStack_108 + 0x28) == *(int *)(pcStack_108 + 0x2c)) {
          puVar31 = (undefined8 *)unnamed_function_180(pcStack_108 + 0x24,&iStack_128);
        }
        else {
          puVar31 = (undefined8 *)
                    (*(int *)(pcStack_108 + 0x24) + *(int *)(pcStack_108 + 0x28) * 0x10);
          *(undefined4 *)((int)puVar31 + 0xc) = 0x18f048;
          *(undefined4 *)(puVar31 + 1) = 0x120d;
          *puVar31 = CONCAT44(uStack_124,param1);
          puVar31 = puVar31 + 2;
        }
        *(int *)(pcStack_108 + 0x28) = (int)puVar31 - *(int *)(pcStack_108 + 0x24) >> 4;
        iVar46 = iStack_11c;
      }
      if (*(uint *)(iVar46 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar46 + 4) * 4))(iStack_128);
      }
      if (*(uint *)(iStack_10c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_10c + 4) * 4))(piStack_118);
      }
      if ((piStack_104 != (int *)0x0) &&
         (iVar46 = piStack_104[1], piStack_104[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_104 + 8) * 4))(piStack_104);
        iVar46 = piStack_104[2];
        if ((iVar46 == 0) || (piStack_104[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_104 + 0x10) * 4))(piStack_104);
        }
      }
      if (uStack_d8 < 0) {
        unnamed_function_14769(CONCAT13(uStack_dd,CONCAT21(uStack_df,cStack_e0)));
      }
      if ((piVar51 != (int *)0x0) && (iVar46 = piVar51[1], piVar51[1] = iVar46 + -1, iVar46 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar51 + 8) * 4))(piVar51);
        iVar46 = piVar51[2];
        if ((iVar46 == 0) || (piVar51[2] = iVar46 + -1, iVar46 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(piVar51);
        }
      }
    }
    else if ((-1 < (int)uVar37) && (*(char *)(param1 + 0x328) == '\0')) {
      unnamed_function_3689(auStack_c8,param1,uVar37 & 0x1f,uVar37 >> 5);
      unnamed_function_523(auStack_c8);
    }
  }
code_r0x803cf756:
  unnamed_function_7033(param1_00);
  return;
}



/* F3686   WASM index 3686  Address 0x803cf764 */

void unnamed_function_3686(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *param1_01;
  undefined8 *puVar11;
  uint uVar12;
  
  uVar8 = 0;
  iVar9 = (int)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < iVar9) {
    piVar7 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar9) {
    param2_00 = iVar9;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar7,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar8 = uVar4 - 1 & uVar1;
    uVar5 = popcnt(uVar4);
    if ((1 < uVar5) && (uVar8 = uVar1, uVar4 <= uVar1)) {
      uVar8 = uVar1 % uVar4;
    }
    puVar6 = *(undefined4 **)(*param1_00 + uVar8 * 4);
    if ((puVar6 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar6, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar10 = (int)*(char *)((int)piVar2 + 0x13);
          iVar9 = piVar2[3];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          if (iVar9 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar10) {
              param1_01 = piVar2 + 2;
            }
            iVar9 = unnamed_function_14743(param1_01,piVar7,param2_00);
            if (iVar9 == 0) {
              uVar3 = 0;
              goto code_r0x803cfa55;
            }
          }
        }
        else {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar8) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x18);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar11 = (undefined8 *)*param4;
  piVar2[4] = *(int *)(puVar11 + 1);
  *(undefined8 *)(piVar2 + 2) = *puVar11;
  *puVar11 = 0;
  *(undefined4 *)(puVar11 + 1) = 0;
  piVar2[5] = 0;
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x803cf9b8;
  uVar8 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar8 <= uVar4) {
    uVar8 = uVar4;
  }
  if (uVar8 == 1) {
    uVar8 = 2;
  }
  else if ((uVar8 & uVar8 - 1) != 0) {
    uVar8 = export::_ZNSt3__212__next_primeEm(uVar8);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar8) {
code_r0x803cf97c:
    unnamed_function_207(param1_00,uVar8);
  }
  else if (uVar8 < uVar4) {
    uVar5 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar5 = export::_ZNSt3__212__next_primeEm(uVar5);
    }
    else {
      iVar9 = clz(uVar5 - 1);
      if (1 < uVar5) {
        uVar5 = 1 << (0x20U - iVar9 & 0x1f);
      }
    }
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (uVar8 < uVar4) goto code_r0x803cf97c;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar8 = uVar4 - 1 & uVar1;
  }
  else {
    uVar8 = uVar1;
    if (uVar4 <= uVar1) {
      uVar8 = uVar1 % uVar4;
    }
  }
code_r0x803cf9b8:
  iVar9 = *param1_00;
  puVar6 = (undefined4 *)(iVar9 + uVar8 * 4);
  piVar7 = (int *)*puVar6;
  if (piVar7 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar6 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar8 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 % uVar4;
      }
      *(int **)(iVar9 + uVar8 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar7;
    *piVar7 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x803cfa55:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F3687   WASM index 3687  Address 0x803cfa61 */

undefined4
unnamed_function_3687
          (undefined4 param1,double param2,double param3,double param4,double param5,double param6,
          double param7)

{
  return 1;
}



/* F3688   WASM index 3688  Address 0x803cfa67 */

void unnamed_function_3688(int *param1,int param2,int param3)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  double dVar15;
  int **appiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar7 = 0;
  uVar12 = 0;
  if (*(int *)(param2 + 0x3c) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 1;
    do {
      piVar4 = (int *)(*(int *)(param2 + 0x38) + uVar12 * 0xd0);
      iVar14 = (int)*(char *)((int)piVar4 + 0xb);
      iVar10 = piVar4[1];
      if (-1 < iVar14) {
        iVar10 = iVar14;
      }
      if (iVar10 == 6) {
        piVar5 = (int *)*piVar4;
        if (-1 < iVar14) {
          piVar5 = piVar4;
        }
        if ((*piVar5 == 0x64616f6c && (short)piVar5[1] == 0x6465) && (piVar4[3] != 0)) {
          piVar5 = (int *)piVar4[0x29];
          if ((piVar5 == (int *)0x0) || (piVar4[0x2b] == 0)) {
            uVar2 = 0;
          }
          else {
            if (piVar5[1] != 0) {
              iVar10 = 0;
              uVar11 = 0;
              do {
                piVar5 = (int *)(*piVar5 + iVar10);
                uVar3 = (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                                  (param3,*(undefined8 *)(piVar5 + 10),*(undefined8 *)(piVar5 + 0xc)
                                   ,*(undefined8 *)(piVar5 + 0xe),*(undefined8 *)(piVar5 + 0x10),
                                   *(undefined8 *)(piVar5 + 0x12),*(undefined8 *)(piVar5 + 0x14));
                uVar6 = uVar3 ^ 1;
                if (uVar6 != *(byte *)((int)piVar5 + 0x6b)) {
                  *(byte *)((int)piVar5 + 0x6b) = (byte)uVar6;
                  if (*(char *)((int)piVar5 + 0x69) == '\x01') {
                    bVar13 = (byte)uVar3 & (*(byte *)((int)piVar5 + 0x6a) ^ 1);
                  }
                  else {
                    bVar13 = 0;
                  }
                  *(byte *)(*piVar5 + 0x1f0) = bVar13;
                }
                iVar10 = iVar10 + 0x78;
                iVar7 = uVar6 + iVar7;
                uVar11 = uVar11 + 1;
                piVar5 = (int *)piVar4[0x29];
              } while (uVar11 < (uint)piVar5[1]);
            }
            piVar5 = (int *)piVar4[0x2f];
            if (piVar5 == (int *)0x0) {
              piStack_24 = (int *)export::_Znwm(0x18);
              piStack_24[5] = 0;
              *piStack_24 = 0x18f198;
              *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
              piStack_28 = piStack_24 + 3;
              if (piVar4[3] == 0) {
code_r0x803cfc71:
                piStack_24[1] = piStack_24[1] + 1;
                piVar5 = piStack_24;
              }
              else {
                iStack_2c = 0x18f1ac;
                uStack_30 = 0x1223;
                appiStack_38[0] = &piStack_28;
                unnamed_function_6816(piVar4[3],appiStack_38);
                if (*(uint *)(iStack_2c + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(appiStack_38[0]);
                }
                if (piStack_24 != (int *)0x0) goto code_r0x803cfc71;
                piVar5 = (int *)0x0;
              }
              piVar4[0x2f] = (int)piStack_28;
              piVar9 = (int *)piVar4[0x30];
              piVar4[0x30] = (int)piVar5;
              if ((piVar9 != (int *)0x0) &&
                 (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar10 = piVar9[2];
                if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
              piVar9 = piStack_24;
              piVar5 = piStack_28;
              if ((piStack_24 != (int *)0x0) &&
                 (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
                iVar10 = piVar9[2];
                if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
            }
            if (piVar5[1] != 0) {
              iVar10 = 0;
              uVar11 = 0;
              do {
                piVar9 = (int *)(*piVar5 + iVar10);
                uVar3 = (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                                  (param3,*(undefined8 *)(piVar9 + 2),0xc0c3880000000000,
                                   *(undefined8 *)(piVar9 + 4),*(undefined8 *)(piVar9 + 6),
                                   0x40c3880000000000,*(undefined8 *)(piVar9 + 8));
                cStack_15 = '\t';
                uStack_17 = 0;
                uStack_20 = uRam0013ab55;
                uStack_18 = uRam0013ab5d;
                iStack_4 = *piVar9 + 0x204;
                puStack_10 = &uStack_20;
                unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
                *(double *)(aiStack_c[0] + 0x18) = (double)(uVar3 ^ 1);
                if (cStack_15 < '\0') {
                  unnamed_function_14769((undefined4)uStack_20);
                }
                if (uVar3 == 0) {
                  *(undefined1 *)(*piVar9 + 0x1f0) = 0;
                  iVar7 = iVar7 + 1;
                }
                else {
                  cStack_15 = '\t';
                  uStack_17 = 0;
                  uStack_20 = uRam00145472;
                  uStack_18 = uRam0014547a;
                  iVar14 = unnamed_function_172(*piVar9 + 0x204,&uStack_20);
                  if (iVar14 == 0) {
                    bVar1 = true;
                  }
                  else {
                    bVar1 = *(double *)(iVar14 + 0x18) == 0.0;
                  }
                  if (cStack_15 < '\0') {
                    unnamed_function_14769((undefined4)uStack_20);
                  }
                  if (bVar1) {
                    *(undefined1 *)(*piVar9 + 0x1f0) = 1;
                  }
                }
                iVar10 = iVar10 + 0x28;
                uVar11 = uVar11 + 1;
              } while (uVar11 < (uint)piVar5[1]);
            }
            piVar5 = (int *)piVar4[0x2d];
            if ((piVar5 != (int *)0x0) && (piVar5[1] != 0)) {
              iVar10 = 0;
              uVar11 = 0;
              do {
                piVar5 = (int *)(*piVar5 + iVar10);
                cStack_15 = '\a';
                uStack_20 = (ulonglong)
                            CONCAT43(CONCAT31(uRam001347bf,uRam001347bb._3_1_),(int3)uRam001347bb);
                iVar14 = unnamed_function_172(*piVar5 + 0x22c,&uStack_20);
                if (cStack_15 < '\0') {
                  unnamed_function_14769((undefined4)uStack_20);
                }
                iVar8 = *(int *)(iVar14 + 0x14);
                piVar9 = *(int **)(iVar14 + 0x18);
                if (piVar9 != (int *)0x0) {
                  piVar9[1] = piVar9[1] + 1;
                }
                dVar15 = *(double *)(iVar8 + 0x18);
                uVar3 = (**(code **)((ulonglong)*(uint *)(param3 + 8) * 4))
                                  (param3,*(double *)(iVar8 + 8) - dVar15,0xc0c3880000000000,
                                   *(double *)(iVar8 + 0x10) - dVar15,
                                   *(double *)(iVar8 + 8) + dVar15,0x40c3880000000000,
                                   dVar15 + *(double *)(iVar8 + 0x10));
                cStack_15 = '\t';
                uStack_17 = 0;
                uStack_20 = uRam0013ab55;
                uStack_18 = uRam0013ab5d;
                iStack_4 = *piVar5 + 0x204;
                puStack_10 = &uStack_20;
                unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
                *(double *)(aiStack_c[0] + 0x18) = (double)(uVar3 ^ 1);
                if (cStack_15 < '\0') {
                  unnamed_function_14769((undefined4)uStack_20);
                }
                if (uVar3 == 0) {
                  *(undefined1 *)(*piVar5 + 0x1f0) = 0;
                }
                if ((piVar9 != (int *)0x0) &&
                   (iVar14 = piVar9[1], piVar9[1] = iVar14 + -1, iVar14 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                  iVar14 = piVar9[2];
                  if ((iVar14 == 0) || (piVar9[2] = iVar14 + -1, iVar14 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                  }
                }
                iVar10 = iVar10 + 8;
                uVar11 = uVar11 + 1;
                piVar5 = (int *)piVar4[0x2d];
              } while (uVar11 < (uint)piVar5[1]);
            }
          }
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param2 + 0x3c));
  }
  *(undefined1 *)(param1 + 1) = uVar2;
  *param1 = iVar7;
  return;
}



/* F3689   WASM index 3689  Address 0x803d00c5 */

/* WARNING: Removing unreachable block (ram,0x803d2115) */
/* WARNING: Removing unreachable block (ram,0x803d2ca8) */

void unnamed_function_3689(undefined4 *param1,int param2,int param3,int param4)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int *piVar3;
  char *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  char cVar9;
  undefined4 in_register_20000014;
  undefined4 *puVar10;
  undefined8 *******pppppppuVar11;
  undefined4 *******pppppppuVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  int *piVar16;
  undefined4 *******pppppppuVar17;
  int iVar18;
  double dVar19;
  int *piVar20;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  undefined1 (*pauVar24) [16];
  int *piVar25;
  undefined1 auVar26 [4];
  undefined4 *puVar27;
  uint param1_00;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  undefined4 uVar32;
  uint uVar33;
  undefined4 *puVar34;
  undefined8 uVar35;
  undefined8 uStack_3a0;
  undefined4 *puStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  int iStack_38c;
  undefined4 *puStack_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  int iStack_37c;
  undefined4 ******ppppppuStack_378;
  uint uStack_374;
  char cStack_36d;
  undefined4 ******ppppppuStack_36c;
  uint uStack_368;
  undefined4 uStack_364;
  undefined8 uStack_360;
  undefined4 uStack_358;
  undefined8 uStack_350;
  undefined4 uStack_348;
  undefined8 *puStack_340;
  int iStack_33c;
  char *pcStack_338;
  int *piStack_334;
  undefined8 uStack_330;
  ulonglong uStack_328;
  ulonglong uStack_320;
  undefined8 uStack_318;
  undefined1 auStack_310 [16];
  undefined8 uStack_300;
  int iStack_2f8;
  ulonglong uStack_2f4;
  int iStack_2ec;
  undefined8 *apuStack_2e4 [2];
  undefined4 uStack_2dc;
  int iStack_2d8;
  undefined8 uStack_2d4;
  undefined8 uStack_2cc;
  int iStack_2c4;
  undefined4 *puStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  int iStack_2b4;
  undefined8 uStack_2ac;
  undefined8 uStack_2a4;
  int iStack_29c;
  undefined4 *puStack_298;
  undefined4 uStack_294;
  uint uStack_290;
  int iStack_28c;
  undefined4 ******ppppppuStack_288;
  uint uStack_284;
  char cStack_27d;
  undefined4 ******ppppppuStack_27c;
  uint uStack_278;
  char cStack_271;
  undefined8 uStack_270;
  undefined4 uStack_268;
  undefined8 uStack_260;
  undefined4 uStack_258;
  undefined8 *puStack_250;
  int iStack_24c;
  char *pcStack_248;
  int *piStack_244;
  undefined1 auStack_240 [4];
  undefined1 auStack_23c [12];
  undefined4 uStack_230;
  int *piStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  undefined4 uStack_220;
  int *piStack_21c;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  int *piStack_1f4;
  undefined4 uStack_1f0;
  int *piStack_1ec;
  undefined4 uStack_1e8;
  int *piStack_1e4;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  char *pcStack_170;
  int *piStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  int iStack_148;
  int iStack_144;
  int iStack_140;
  undefined4 ******ppppppuStack_13c;
  uint uStack_138;
  undefined4 uStack_134;
  undefined1 (*pauStack_130) [16];
  int *piStack_12c;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined4 *puStack_100;
  int *piStack_fc;
  int *piStack_f8;
  undefined8 uStack_f4;
  uint uStack_ec;
  int iStack_e8;
  undefined8 uStack_e4;
  int iStack_dc;
  undefined8 uStack_d8;
  int iStack_d0;
  int iStack_cc;
  undefined8 uStack_c8;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int iStack_ac;
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined8 uStack_94;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined1 (*pauStack_70) [16];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int iStack_58;
  undefined8 uStack_54;
  int iStack_4c;
  undefined8 uStack_48;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ******ppppppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 ******ppppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  iVar28 = param4 * 0x20 + param3;
  piVar20 = (int *)(*(int *)(param2 + 0x38) + iVar28 * 0xd0);
  iVar29 = (int)*(char *)((int)piVar20 + 0xb);
  iVar13 = piVar20[1];
  if (-1 < iVar29) {
    iVar13 = iVar29;
  }
  if (iVar13 != 5) {
code_r0x803d0130:
    puVar10 = (undefined4 *)export::_Znwm(0x34);
    *puVar10 = 0x17439c;
    *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
    param1[1] = puVar10;
    *param1 = puVar10 + 3;
    unnamed_function_192(param1);
    return;
  }
  piVar21 = (int *)*piVar20;
  piVar25 = piVar21;
  if (-1 < iVar29) {
    piVar25 = piVar20;
  }
  if (*piVar25 != 0x74706d65 || (char)piVar25[1] != 'y') goto code_r0x803d0130;
  if (iVar29 < 0) {
    piVar20[1] = 7;
  }
  else {
    *(undefined1 *)((int)piVar20 + 0xb) = 7;
    piVar21 = piVar20;
  }
  *(undefined1 *)((int)piVar21 + 7) = 0;
  *(uint *)((int)piVar21 + 3) = CONCAT31(uRam0013fdce,iRam0013fdca._3_1_);
  *piVar21 = iRam0013fdca;
  *(int *)(param2 + 0x188) = iVar28;
  unnamed_function_2458(&ppppppuStack_c,param3,param4);
  uVar31 = uStack_8;
  pppppppuVar17 = (undefined4 *******)ppppppuStack_c;
  uVar30 = (uint)uStack_4._3_1_;
  uVar23 = uStack_8;
  if (-1 < (int)uVar30) {
    uVar23 = uVar30;
  }
  uVar22 = uVar23 + 8;
  if (0x7fffffee < uVar22) {
code_r0x803d3824:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar22 < 0xb) {
    uStack_10 = CONCAT13((char)uVar22,(undefined3)uStack_10);
    pppppppuVar11 = &ppppppuStack_18;
  }
  else {
    pppppppuVar11 = (undefined8 *******)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
    uStack_10 = (uVar22 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_18 = (undefined8 ******)pppppppuVar11;
    uStack_14 = uVar22;
  }
  pppppppuVar11[0] = (undefined8 ******)0x64616f6c;
  pppppppuVar11[1] = (undefined8 ******)0x20676e69;
  if (uVar23 != 0) {
    pppppppuVar12 = pppppppuVar17;
    if (-1 < (int)uVar30) {
      pppppppuVar12 = &ppppppuStack_c;
    }
    memory_copy(0,0,uVar23,pppppppuVar12,pppppppuVar11 + 2);
  }
  *(undefined1 *)(uVar23 + (int)(pppppppuVar11 + 2)) = 0;
  if (*(char *)(*(int *)(param2 + 0x204) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(param2 + 0x200) * 4))
              (param2 + 0x1f8,CONCAT44(in_register_20000014,&ppppppuStack_18));
    uVar30 = uStack_4 >> 0x18;
    uVar31 = uStack_8;
    pppppppuVar17 = (undefined4 *******)ppppppuStack_c;
  }
  if (-1 < (char)uVar30) {
    uVar31 = uVar30;
  }
  uVar23 = uVar31 + 8;
  if (0x7fffffee < uVar23) goto code_r0x803d3824;
  if (uVar23 < 0xb) {
    uStack_1c = CONCAT13((char)uVar23,(undefined3)uStack_1c);
    pppppppuVar12 = &ppppppuStack_24;
  }
  else {
    pppppppuVar12 = (undefined4 *******)export::_Znwm((uVar23 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar23 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_24 = pppppppuVar12;
    uStack_20 = uVar23;
  }
  if (uVar31 != 0) {
    if (-1 < (char)uVar30) {
      pppppppuVar17 = &ppppppuStack_c;
    }
    memory_copy(0,0,uVar31,pppppppuVar17,pppppppuVar12);
  }
  *(undefined1 *)((undefined8 *)((int)pppppppuVar12 + uVar31) + 1) = 0;
  *(undefined8 *)((int)pppppppuVar12 + uVar31) = 0x64337974696e752e;
  unnamed_function_2459(&uStack_30,param3,param4);
  unnamed_function_166(&ppppppuStack_24);
  unnamed_function_166(&uStack_30);
  piVar21 = (int *)export::_Znwm(0x34);
  *piVar21 = 0x17439c;
  *(undefined1 (*) [16])(piVar21 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 9) = ZEXT816(0);
  param1[1] = piVar21;
  *param1 = piVar21 + 3;
  iStack_58 = param2;
  if (uStack_1c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_54,ppppppuStack_24,uStack_20);
  }
  else {
    iStack_4c = uStack_1c;
    uStack_54 = CONCAT44(uStack_20,ppppppuStack_24);
  }
  if (uStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,uStack_30,uStack_2c);
  }
  else {
    iStack_40 = uStack_28;
    uStack_48 = CONCAT44(uStack_2c,uStack_30);
  }
  piVar21[1] = piVar21[1] + 1;
  iStack_3c = iVar28;
  piStack_38 = piVar21 + 3;
  piStack_34 = piVar21;
  piVar21 = (int *)export::_Znwm(0x450);
  *piVar21 = 0x18cf14;
  piVar21[1] = 0;
  piVar21[2] = 0;
  pauVar24 = (undefined1 (*) [16])(piVar21 + 4);
  memory_fill(0,0x440,0,pauVar24);
  piVar21[0xc] = 0;
  *(undefined1 (*) [16])(piVar21 + 8) = ZEXT816(0);
  *pauVar24 = ZEXT816(0);
  puVar10 = (undefined4 *)export::_Znwm(0x68);
  *puVar10 = 0x17430c;
  *(undefined8 *)(puVar10 + 1) = 0;
  memory_fill(0,0x58,0,puVar10 + 4);
  piVar21[0x1b] = 0;
  piVar21[0x1c] = 0;
  *(undefined1 *)(piVar21 + 0x10) = 0;
  piVar21[0xe] = (int)puVar10;
  piVar21[0xd] = (int)(puVar10 + 4);
  *(undefined1 (*) [16])(piVar21 + 0x24) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x28) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x12) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x16) = ZEXT816(0);
  *(undefined1 *)(piVar21 + 0x1a) = 0;
  *(undefined1 (*) [16])(piVar21 + 0x1e) = ZEXT816(0);
  *(undefined1 *)(piVar21 + 0x22) = 0;
  unnamed_function_539(piVar21 + 0x2c);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x18b7a4;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  piVar21[0x30] = 0;
  piVar21[0x31] = 0;
  piVar21[0x2f] = (int)puVar10;
  piVar21[0x2e] = (int)(puVar10 + 3);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x18cff8;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  piVar21[0x33] = (int)puVar10;
  piVar21[0x32] = (int)(puVar10 + 3);
  puVar10 = (undefined4 *)export::_Znwm(0x18);
  puVar10[5] = 0;
  *puVar10 = 0x18d014;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  piVar21[0x36] = 0;
  piVar21[0x37] = 0;
  piVar21[0x35] = (int)puVar10;
  *(undefined1 (*) [16])(piVar21 + 0x38) = ZEXT816(0);
  piVar21[0x3e] = 0;
  piVar21[0x3f] = 0;
  piVar21[0x3c] = 0;
  piVar21[0x3d] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x40) = ZEXT816(0);
  piVar21[0x44] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x45) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x49) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x4d) = ZEXT816(0);
  piVar21[0x51] = 0;
  piVar21[0x52] = 0x3f800000;
  piVar21[0x57] = 0;
  piVar21[0x58] = 0;
  piVar21[0x59] = 0;
  *(undefined1 (*) [16])(piVar21 + 0x53) = ZEXT816(0);
  piVar21[0x34] = (int)(puVar10 + 3);
  *(undefined1 (*) [16])(piVar21 + 0x5b) = ZEXT816(0);
  piVar21[0x5a] = 0x3f800000;
  piVar21[0x5f] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x60) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 100) = ZEXT816(0);
  piVar21[0x68] = 0;
  piVar21[0x69] = 0;
  piVar21[0x6a] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x6b) = ZEXT816(0);
  piVar21[0x6f] = 0;
  piVar21[0x70] = 0;
  piVar21[0x71] = 0;
  piVar21[0x72] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x73) = ZEXT816(0);
  piVar21[0x7b] = 0;
  piVar21[0x7c] = 0;
  *(undefined1 (*) [16])(piVar21 + 0x77) = ZEXT816(0);
  piVar21[0x7f] = 0;
  piVar21[0x80] = 0;
  piVar21[0x7d] = 0x3f800000;
  piVar21[0x7e] = 0;
  puVar10 = (undefined4 *)export::_Znwm(0x3c);
  *puVar10 = 0x18cc70;
  *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
  *(undefined8 *)(puVar10 + 0xd) = 0xffffffff00000000;
  piVar21[0x82] = (int)puVar10;
  piVar21[0x81] = (int)(puVar10 + 3);
  unnamed_function_2777(piVar21 + 0x83);
  piVar21[0xcd] = 0;
  piVar21[0xce] = 0;
  *(undefined1 *)(piVar21 + 0x9a) = 0;
  *(undefined1 *)(piVar21 + 0x88) = 0;
  piVar21[0x85] = 0;
  piVar21[0x86] = 0;
  *(undefined1 (*) [16])(piVar21 + 0xcf) = ZEXT816(0);
  piVar21[0xd3] = 0;
  piVar21[0x8a] = 0;
  piVar21[0x8b] = 0;
  *(undefined1 (*) [16])(piVar21 + 0x8c) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x90) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x94) = ZEXT816(0);
  *(undefined1 *)(piVar21 + 0x98) = 0;
  memory_fill(0,0x99,0,piVar21 + 0x9c);
  *(undefined8 *)((int)piVar21 + 0x329) = 0;
  *(undefined1 (*) [16])(piVar21 + 199) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0xc3) = ZEXT816(0);
  piVar21[0xd4] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0xd5) = ZEXT816(0);
  piVar21[0xda] = 0;
  piVar21[0xdb] = 0;
  piVar21[0xd9] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0xdc) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0xe0) = ZEXT816(0);
  piVar21[0xe5] = 0;
  piVar21[0xe6] = 0;
  piVar21[0xe4] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0xe7) = ZEXT816(0);
  piVar21[0xeb] = 0;
  piVar21[0xec] = 0x3f800000;
  piVar21[0xf1] = 0;
  piVar21[0xf2] = 0;
  *(undefined1 (*) [16])(piVar21 + 0xed) = ZEXT816(0);
  piVar21[0xf3] = 0;
  piVar21[0xf4] = 0x3f800000;
  piVar21[0xf9] = 0;
  piVar21[0xfa] = 0;
  piVar21[0xfb] = 0;
  *(undefined1 (*) [16])(piVar21 + 0xf5) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0xfd) = ZEXT816(0);
  piVar21[0xfc] = 0x3f800000;
  piVar21[0x101] = 0;
  piVar21[0x102] = 0;
  piVar21[0x103] = 0;
  piVar21[0x104] = 0x3f800000;
  *(undefined1 (*) [16])(piVar21 + 0x105) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar21 + 0x109) = ZEXT816(0);
  piVar21[0x111] = 0;
  piVar21[0x112] = 0;
  *(undefined1 (*) [16])(piVar21 + 0x10d) = ZEXT816(0);
  piVar21[0x113] = 0x3f800000;
  piVar25 = (int *)piVar21[5];
  pauStack_130 = pauVar24;
  piStack_12c = piVar21;
  if (piVar25 == (int *)0x0) {
    piVar21[1] = piVar21[1] + 1;
    piVar21[2] = piVar21[2] + 1;
    *(undefined1 (**) [16])*pauVar24 = pauVar24;
    piVar21[5] = (int)piVar21;
code_r0x803d0c5a:
    iVar13 = piVar21[1];
    piVar21[1] = iVar13 + -1;
    if (iVar13 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
      iVar13 = piVar21[2];
      if ((iVar13 == 0) || (piVar21[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
      }
    }
  }
  else if (piVar25[1] == -1) {
    piVar21[1] = piVar21[1] + 1;
    piVar21[2] = piVar21[2] + 1;
    *(undefined1 (**) [16])*pauVar24 = pauVar24;
    piVar21[5] = (int)piVar21;
    iVar13 = piVar25[2];
    if ((iVar13 == 0) || (piVar25[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
    goto code_r0x803d0c5a;
  }
  *(int *)pauStack_130[2] = param4;
  *(int *)((int)pauStack_130[1] + 0xc) = param3;
  *(int *)((int)*pauStack_130 + 8) = param2;
  unnamed_function_2458(&ppppppuStack_13c,param3,param4);
  unnamed_function_3056(&iStack_148,param3,param4);
  if (iStack_140 != 0) {
    *(undefined1 *)((int)pauStack_130[5] + 8) = 1;
    *(int *)((int)pauStack_130[5] + 0xc) = iStack_148;
    *(int *)pauStack_130[6] = iStack_144;
    *(double *)pauStack_130[7] = (double)(param4 - iStack_144) * 512.0;
    *(double *)((int)pauStack_130[6] + 8) = (double)(param3 - iStack_148) * 512.0;
    unnamed_function_241((int *)((int)pauStack_130[7] + 8),iStack_140 + 0x40);
  }
  piVar21 = (int *)export::_Znwm(0x68);
  *piVar21 = 0x17430c;
  piVar21[1] = 0;
  piVar21[2] = 0;
  piVar25 = piVar21 + 4;
  memory_fill(0,0x58,0,piVar25);
  iVar13 = unnamed_function_169(0x1e2cd8,&ppppppuStack_13c);
  if (iVar13 == 0) {
    uVar32 = 0xffffffff;
    uVar14 = 0xffffffff;
    uVar31 = (uint)uStack_134._3_1_;
    uVar30 = uStack_138;
    if (-1 < (int)uVar31) {
      uVar30 = uVar31;
    }
    if (uVar30 == 9) {
      pppppppuVar17 = (undefined4 *******)ppppppuStack_13c;
      if (-1 < (int)uVar31) {
        pppppppuVar17 = &ppppppuStack_13c;
      }
      uVar32 = unnamed_function_14730(pppppppuVar17 + 1);
      uVar14 = unnamed_function_14730((int)pppppppuVar17 + 7);
    }
    puVar10 = (undefined4 *)unnamed_function_3055(uVar32,uVar14);
    uVar32 = uRam001e2c5c;
    if (puVar10 == (undefined4 *)0x0) {
      iVar29 = (int)cRam001e2c67;
      iVar13 = iRam001e2c60;
      if (-1 < iVar29) {
        iVar13 = iVar29;
      }
      uVar30 = iVar13 + 5;
      if (0x7fffffee < uVar30) {
code_r0x803d2793:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar30 < 0xb) {
        uStack_258 = CONCAT13((char)uVar30,(undefined3)uStack_258);
        puVar15 = &uStack_260;
      }
      else {
        puVar15 = (undefined8 *)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
        uStack_258 = (uVar30 & 0x7ffffff0) + 0x80000010;
        uStack_260 = CONCAT44(uVar30,puVar15);
      }
      if (iVar13 != 0) {
        uVar14 = 0x1e2c5c;
        if (iVar29 < 0) {
          uVar14 = uVar32;
        }
        memory_copy(0,0,iVar13,uVar14,puVar15);
      }
      puVar10 = (undefined4 *)((int)puVar15 + iVar13);
      *(undefined1 *)((int)puVar10 + 5) = 0;
      *(undefined1 *)(puVar10 + 1) = uRam001671e8;
      *puVar10 = uRam001671e4;
      uVar30 = uStack_138;
      pppppppuVar17 = (undefined4 *******)ppppppuStack_13c;
      if (-1 < uStack_134._3_1_) {
        uVar30 = (int)uStack_134._3_1_;
        pppppppuVar17 = &ppppppuStack_13c;
      }
      iVar13 = (uStack_258 & 0x7fffffff) - 1;
      iVar29 = (int)uStack_258._3_1_;
      if (-1 < iVar29) {
        iVar13 = 10;
      }
      iVar18 = uStack_260._4_4_;
      if (-1 < iVar29) {
        iVar18 = iVar29;
      }
      if ((uint)(iVar13 - iVar18) < uVar30) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_260,iVar13,(uVar30 + iVar18) - iVar13,iVar18,iVar18,0,uVar30,
                   pppppppuVar17);
      }
      else if (uVar30 != 0) {
        puVar15 = (undefined8 *)uStack_260;
        if (-1 < iVar29) {
          puVar15 = &uStack_260;
        }
        if (uVar30 != 0) {
          memory_copy(0,0,uVar30,pppppppuVar17,iVar18 + (int)puVar15);
        }
        iVar18 = uVar30 + iVar18;
        if ((int)uStack_258 < 0) {
          uStack_260 = CONCAT44(iVar18,(undefined8 *)uStack_260);
        }
        else {
          uStack_258 = CONCAT13((char)iVar18,(undefined3)uStack_258) & 0x7fffffff;
        }
        *(undefined1 *)(iVar18 + (int)puVar15) = 0;
      }
      uVar30 = uStack_258;
      uVar35 = uStack_260;
      auStack_23c._4_4_ = uStack_258;
      _auStack_240 = uStack_260;
      auVar8 = _auStack_240;
      uStack_260 = 0;
      uStack_258 = 0;
      iVar13 = (uVar30 & 0x7fffffff) - 1;
      auStack_23c[7] = (char)(uVar30 >> 0x18);
      bVar1 = -1 < auStack_23c[7];
      if (bVar1) {
        iVar13 = 10;
      }
      auStack_23c._0_4_ = (undefined4)((ulonglong)uVar35 >> 0x20);
      iVar29 = auStack_23c._0_4_;
      if (bVar1) {
        iVar29 = (int)auStack_23c[7];
      }
      _auStack_240 = auVar8;
      if ((uint)(iVar13 - iVar29) < 5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_240,iVar13,(iVar29 - iVar13) + 5,iVar29,iVar29,0,5,0x139936);
      }
      else {
        auStack_240 = SUB84(uVar35,0);
        auVar26 = auStack_240;
        if (bVar1) {
          auVar26 = (undefined1  [4])auStack_240;
        }
        *(undefined1 *)((undefined4 *)((int)auVar26 + iVar29) + 1) = uRam0013993a;
        *(undefined4 *)((int)auVar26 + iVar29) = uRam00139936;
        iVar29 = iVar29 + 5;
        if (auStack_23c[7] < '\0') {
          auStack_23c._0_4_ = iVar29;
        }
        else {
          auStack_23c[7] = (byte)iVar29 & 0x7f;
        }
        *(undefined1 *)((int)auVar26 + iVar29) = 0;
      }
      uStack_200 = CONCAT44(uStack_200._4_4_,auStack_23c._4_4_);
      uStack_208 = _auStack_240;
      _auStack_240 = ZEXT812(0);
      if ((int)uStack_258 < 0) {
        unnamed_function_14769((undefined8 *)uStack_260);
      }
      if (cRam001e2c68 == '\x01') {
        dVar19 = unnamed_function_7049();
        unnamed_function_3044(&uStack_260,FLOOR(dVar19));
        puVar15 = (undefined8 *)
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                            (&uStack_260,0,0x1559fb,4);
        uVar32 = *(undefined4 *)(puVar15 + 1);
        auStack_23c._4_4_ = uVar32;
        uVar35 = *puVar15;
        _auStack_240 = uVar35;
        auVar8 = _auStack_240;
        *puVar15 = 0;
        *(undefined4 *)(puVar15 + 1) = 0;
        auStack_240 = SUB84(uVar35,0);
        auStack_23c[7] = (char)((uint)uVar32 >> 0x18);
        uVar30 = (uint)auStack_23c[7];
        auVar26 = auStack_240;
        if (-1 < (int)uVar30) {
          auVar26 = (undefined1  [4])auStack_240;
        }
        auStack_23c._0_4_ = (undefined4)((ulonglong)uVar35 >> 0x20);
        uVar31 = auStack_23c._0_4_;
        if (-1 < (int)uVar30) {
          uVar31 = uVar30;
        }
        iVar13 = ((uint)uStack_200 & 0x7fffffff) - 1;
        iVar29 = (int)uStack_200._3_1_;
        if (-1 < iVar29) {
          iVar13 = 10;
        }
        iVar18 = uStack_208._4_4_;
        if (-1 < iVar29) {
          iVar18 = iVar29;
        }
        if ((uint)(iVar13 - iVar18) < uVar31) {
          _auStack_240 = auVar8;
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_208,iVar13,(uVar31 + iVar18) - iVar13,iVar18,iVar18,0,uVar31,auVar26);
          cVar9 = auStack_23c[7];
          auVar8 = _auStack_240;
        }
        else {
          cVar9 = auStack_23c[7];
          if (uVar31 != 0) {
            puVar15 = (undefined8 *)uStack_208;
            if (-1 < iVar29) {
              puVar15 = &uStack_208;
            }
            if (uVar31 != 0) {
              memory_copy(0,0,uVar31,auVar26,iVar18 + (int)puVar15);
            }
            iVar18 = uVar31 + iVar18;
            if (uStack_200._3_1_ < '\0') {
              uStack_208 = CONCAT44(iVar18,(undefined8 *)uStack_208);
            }
            else {
              uStack_200 = CONCAT44(uStack_200._4_4_,CONCAT13((char)iVar18,(undefined3)uStack_200))
                           & 0xffffffff7fffffff;
            }
            *(undefined1 *)(iVar18 + (int)puVar15) = 0;
          }
        }
        _auStack_240 = auVar8;
        if (cVar9 < '\0') {
          unnamed_function_14769(auStack_240);
        }
        if ((int)uStack_258 < 0) {
          unnamed_function_14769((undefined8 *)uStack_260);
        }
      }
      if (piRam001e2ca8 == (int *)0x0) {
        puVar10 = (undefined4 *)export::_Znwm(0x34);
        *puVar10 = 0x1746f0;
        *(undefined1 (*) [16])(puVar10 + 1) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar10 + 5) = ZEXT816(0);
        *(undefined1 (*) [16])(puVar10 + 9) = ZEXT816(0);
        auStack_23c._0_4_ = puVar10;
        puVar34 = puVar10 + 3;
        auStack_240 = (undefined1  [4])puVar34;
        piVar16 = (int *)export::_Znwm(0x14);
        piVar16[4] = (int)puVar10;
        piVar16[3] = (int)puVar34;
        *piVar16 = 0x18c43c;
        piVar16[1] = 0;
        piVar3 = piRam001e2cac;
        piVar16[2] = 0;
        piRam001e2ca8 = piVar16 + 3;
        piRam001e2cac = piVar16;
        puVar10[1] = puVar10[1] + 1;
        if ((piVar3 != (int *)0x0) && (iVar13 = piVar3[1], piVar3[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
          iVar13 = piVar3[2];
          if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
          }
        }
        uVar32 = uRam001e2c5c;
        iVar29 = (int)cRam001e2c67;
        iVar13 = iRam001e2c60;
        if (-1 < iVar29) {
          iVar13 = iVar29;
        }
        uVar30 = iVar13 + 5;
        if (0x7fffffee < uVar30) {
code_r0x803d25cd:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        if (uVar30 < 0xb) {
          uStack_364 = CONCAT13((char)uVar30,(undefined3)uStack_364);
          pppppppuVar17 = &ppppppuStack_36c;
        }
        else {
          pppppppuVar17 = (undefined4 *******)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
          uStack_364 = (uVar30 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_36c = pppppppuVar17;
          uStack_368 = uVar30;
        }
        if (iVar13 != 0) {
          uVar14 = 0x1e2c5c;
          if (iVar29 < 0) {
            uVar14 = uVar32;
          }
          memory_copy(0,0,iVar13,uVar14,pppppppuVar17);
        }
        puVar27 = (undefined4 *)((int)pppppppuVar17 + iVar13);
        *(undefined1 *)((int)puVar27 + 5) = 0;
        *(undefined1 *)(puVar27 + 1) = uRam001671e8;
        *puVar27 = uRam001671e4;
        uVar31 = uStack_364;
        uVar30 = (uStack_364 & 0x7fffffff) - 1;
        uVar22 = (uint)uStack_364._3_1_;
        uVar23 = uStack_368;
        if (-1 < (int)uVar22) {
          uVar30 = 10;
          uVar23 = uVar22;
        }
        if (uVar30 - uVar23 < 0xf) {
          uVar31 = uVar23 + 0xf;
          if (0x7fffffee < uVar31) goto code_r0x803d25cd;
          uVar33 = uVar31;
          if (uVar31 <= uVar30 << 1) {
            uVar33 = uVar30 << 1;
          }
          param1_00 = 0x7ffffff0;
          if (uVar30 < 0x3fffffe8) {
            param1_00 = (uVar33 & 0x7ffffff0) + 0x10;
          }
          pppppppuVar17 = (undefined4 *******)export::_Znwm(param1_00);
          if (uVar23 != 0) {
            pppppppuVar12 = (undefined4 *******)ppppppuStack_36c;
            if (-1 < (int)uVar22) {
              pppppppuVar12 = &ppppppuStack_36c;
            }
            memory_copy(0,0,uVar23,pppppppuVar12,pppppppuVar17);
          }
          *(ulonglong *)((int)(uVar23 + (int)pppppppuVar17) + 7) =
               CONCAT71(uRam001559f8,uRam001559f7);
          *(ulonglong *)(uVar23 + (int)pppppppuVar17) = CONCAT17(uRam001559f7,uRam001559f0);
          *(undefined1 *)(uVar31 + (int)pppppppuVar17) = 0;
          if ((int)uVar22 < 0) {
            unnamed_function_14769(ppppppuStack_36c);
          }
          uStack_364 = param1_00 | 0x80000000;
          ppppppuStack_36c = pppppppuVar17;
          uStack_368 = uVar31;
        }
        else {
          pppppppuVar17 = (undefined4 *******)ppppppuStack_36c;
          if (-1 < (int)uVar22) {
            pppppppuVar17 = &ppppppuStack_36c;
          }
          *(ulonglong *)((int)((int)pppppppuVar17 + uVar23) + 7) =
               CONCAT71(uRam001559f8,uRam001559f7);
          *(ulonglong *)((int)pppppppuVar17 + uVar23) = CONCAT17(uRam001559f7,uRam001559f0);
          uVar23 = uVar23 + 0xf;
          uVar30 = uVar23;
          if (-1 < (int)uVar31) {
            uStack_364 = CONCAT13((char)uVar23,(undefined3)uStack_364) & 0x7fffffff;
            uVar30 = uStack_368;
          }
          uStack_368 = uVar30;
          *(undefined1 *)(uVar23 + (int)pppppppuVar17) = 0;
        }
        uStack_358 = uStack_364;
        uStack_360 = CONCAT44(uStack_368,ppppppuStack_36c);
        dVar19 = unnamed_function_7049();
        unnamed_function_3044(&ppppppuStack_378,FLOOR(dVar19));
        pppppppuVar17 = (undefined4 *******)ppppppuStack_378;
        if (-1 < cStack_36d) {
          uStack_374 = (int)cStack_36d;
          pppppppuVar17 = &ppppppuStack_378;
        }
        iVar13 = (uStack_358 & 0x7fffffff) - 1;
        iVar29 = (int)uStack_358._3_1_;
        if (-1 < iVar29) {
          iVar13 = 10;
        }
        iVar18 = uStack_360._4_4_;
        if (-1 < iVar29) {
          iVar18 = iVar29;
        }
        if ((uint)(iVar13 - iVar18) < uStack_374) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_360,iVar13,(uStack_374 + iVar18) - iVar13,iVar18,iVar18,0,uStack_374,
                     pppppppuVar17);
        }
        else if (uStack_374 != 0) {
          puVar15 = (undefined8 *)uStack_360;
          if (-1 < iVar29) {
            puVar15 = &uStack_360;
          }
          if (uStack_374 != 0) {
            memory_copy(0,0,uStack_374,pppppppuVar17,iVar18 + (int)puVar15);
          }
          iVar18 = uStack_374 + iVar18;
          if ((int)uStack_358 < 0) {
            uStack_360 = CONCAT44(iVar18,(undefined8 *)uStack_360);
          }
          else {
            uStack_358 = CONCAT13((char)iVar18,(undefined3)uStack_358) & 0x7fffffff;
          }
          *(undefined1 *)(iVar18 + (int)puVar15) = 0;
        }
        uVar30 = uStack_358;
        uStack_348 = uStack_358;
        uStack_350 = uStack_360;
        uVar35 = uStack_350;
        uStack_358 = 0;
        uStack_350._4_4_ = (int)((ulonglong)uStack_360 >> 0x20);
        uStack_348._3_1_ = (char)(uVar30 >> 0x18);
        puStack_340 = (undefined8 *)uStack_360;
        iStack_33c = uStack_350._4_4_;
        if (-1 < uStack_348._3_1_) {
          puStack_340 = &uStack_350;
          iStack_33c = (int)uStack_348._3_1_;
        }
        uStack_360 = 0;
        uStack_3a0 = CONCAT44(iStack_33c,puStack_340);
        uStack_350 = uVar35;
        uStack_348 = uVar30;
        unnamed_function_1608(&pcStack_338,&uStack_3a0);
        puVar10[1] = puVar10[1] + 1;
        iStack_37c = 0x18c450;
        uStack_380 = 0xdb3;
        puStack_388 = (undefined4 *)export::_Znwm(8);
        pcVar4 = pcStack_338;
        puStack_388[1] = puVar10;
        *puStack_388 = puVar34;
        if (*pcStack_338 == '\x01') {
          if (pcStack_338[1] == '\0') {
            unnamed_function_3050(&puStack_388,pcStack_338 + 4);
          }
        }
        else {
          if (*(int *)(pcStack_338 + 0x1c) == *(int *)(pcStack_338 + 0x20)) {
            puVar15 = (undefined8 *)unnamed_function_180(pcStack_338 + 0x18,&puStack_388);
          }
          else {
            puVar15 = (undefined8 *)
                      (*(int *)(pcStack_338 + 0x18) + *(int *)(pcStack_338 + 0x1c) * 0x10);
            *puVar15 = CONCAT44(uStack_384,puStack_388);
            *(undefined4 *)(puVar15 + 1) = uStack_380;
            *(int *)((int)puVar15 + 0xc) = iStack_37c;
            if (*(int *)(iStack_37c + 4) != 0) {
              uStack_380 = 0;
              iStack_37c = 0x1743cc;
            }
            puVar15 = puVar15 + 2;
          }
          *(int *)(pcVar4 + 0x1c) = (int)puVar15 - *(int *)(pcVar4 + 0x18) >> 4;
        }
        puVar10[1] = puVar10[1] + 1;
        iVar13 = 0x18c460;
        iStack_38c = 0x18c460;
        uStack_390 = 0xdb4;
        puStack_398 = (undefined4 *)export::_Znwm(8);
        puStack_398[1] = puVar10;
        *puStack_398 = puVar34;
        if (*pcStack_338 == '\x01') {
          if (pcStack_338[1] == '\x01') {
            unnamed_function_3051(&puStack_398,&uStack_3a0);
          }
        }
        else {
          if (*(int *)(pcStack_338 + 0x28) == *(int *)(pcStack_338 + 0x2c)) {
            puVar15 = (undefined8 *)unnamed_function_180(pcStack_338 + 0x24,&puStack_398);
          }
          else {
            puVar15 = (undefined8 *)
                      (*(int *)(pcStack_338 + 0x24) + *(int *)(pcStack_338 + 0x28) * 0x10);
            *(undefined4 *)((int)puVar15 + 0xc) = 0x18c460;
            *puVar15 = CONCAT44(uStack_394,puStack_398);
            *(undefined4 *)(puVar15 + 1) = 0xdb4;
            iStack_38c = 0x1743cc;
            uStack_390 = 0;
            puVar15 = puVar15 + 2;
          }
          *(int *)(pcStack_338 + 0x28) = (int)puVar15 - *(int *)(pcStack_338 + 0x24) >> 4;
          iVar13 = iStack_38c;
        }
        if (*(uint *)(iVar13 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(puStack_398);
        }
        if (*(uint *)(iStack_37c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_37c + 4) * 4))(puStack_388);
        }
        if ((piStack_334 != (int *)0x0) &&
           (iVar13 = piStack_334[1], piStack_334[1] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(piStack_334);
          iVar13 = piStack_334[2];
          if ((iVar13 == 0) || (piStack_334[2] = iVar13 + -1, iVar13 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_334 + 0x10) * 4))(piStack_334);
          }
        }
        if ((int)uStack_348 < 0) {
          unnamed_function_14769((undefined4)uStack_350);
        }
        if (cStack_36d < '\0') {
          unnamed_function_14769(ppppppuStack_378);
        }
        if ((int)uStack_358 < 0) {
          unnamed_function_14769((undefined8 *)uStack_360);
        }
      }
      else {
        iVar13 = piRam001e2ca8[1];
        _auStack_240 = *(undefined8 *)piRam001e2ca8;
        if (iVar13 != 0) {
          *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        }
      }
      if (uStack_134 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_300,ppppppuStack_13c,uStack_138);
      }
      else {
        iStack_2f8 = uStack_134;
        uStack_300 = CONCAT44(uStack_138,ppppppuStack_13c);
      }
      if (uStack_200._3_1_ < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2f4,(undefined8 *)uStack_208,uStack_208._4_4_);
      }
      else {
        iStack_2ec = (uint)uStack_200;
        uStack_2f4 = uStack_208;
      }
      iStack_2d8 = 0x18c4d0;
      uStack_2dc = 0xdb9;
      apuStack_2e4[0] = (undefined8 *)export::_Znwm(0x18);
      if (iStack_2f8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (apuStack_2e4[0],(undefined4)uStack_300,uStack_300._4_4_);
      }
      else {
        *(int *)(apuStack_2e4[0] + 1) = iStack_2f8;
        *apuStack_2e4[0] = uStack_300;
      }
      *(int *)((int)apuStack_2e4[0] + 0x14) = iStack_2ec;
      *(ulonglong *)((int)apuStack_2e4[0] + 0xc) = uStack_2f4;
      uStack_2f4 = 0;
      iStack_2ec = 0;
      unnamed_function_2892(&uStack_180,auStack_240,apuStack_2e4);
      if (*(uint *)(iStack_2d8 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2d8 + 4) * 4))(apuStack_2e4[0]);
      }
      if (iStack_2ec < 0) {
        unnamed_function_14769((undefined4)uStack_2f4);
      }
      if (iStack_2f8 < 0) {
        unnamed_function_14769((undefined4)uStack_300);
      }
      uVar32 = auStack_23c._0_4_;
      if (((int *)auStack_23c._0_4_ != (int *)0x0) &&
         (iVar13 = *(int *)(auStack_23c._0_4_ + 4), *(int *)(auStack_23c._0_4_ + 4) = iVar13 + -1,
         iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_23c._0_4_ + 8) * 4))(auStack_23c._0_4_);
        iVar13 = *(int *)(uVar32 + 8);
        if ((iVar13 == 0) || (*(int *)(uVar32 + 8) = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar32 + 0x10) * 4))(uVar32);
        }
      }
      if (uStack_200._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_208);
      }
    }
    else {
      puVar34 = (undefined4 *)export::_Znwm(0x68);
      *puVar34 = 0x17430c;
      *(undefined8 *)(puVar34 + 1) = 0;
      uVar32 = uRam001e2c5c;
      memory_fill(0,0x58,0,puVar34 + 4);
      uStack_180 = CONCAT44(puVar34,puVar34 + 4);
      iVar29 = (int)cRam001e2c67;
      iVar13 = iRam001e2c60;
      if (-1 < iVar29) {
        iVar13 = iVar29;
      }
      uVar30 = iVar13 + 10;
      if (0x7fffffee < uVar30) goto code_r0x803d2793;
      if (uVar30 < 0xb) {
        uStack_268 = CONCAT13((char)uVar30,(undefined3)uStack_268);
        puVar15 = &uStack_270;
      }
      else {
        puVar15 = (undefined8 *)export::_Znwm((uVar30 & 0x7ffffff0) + 0x10);
        uStack_268 = (uVar30 & 0x7ffffff0) + 0x80000010;
        uStack_270 = CONCAT44(uVar30,puVar15);
      }
      if (iVar13 != 0) {
        uVar14 = 0x1e2c5c;
        if (iVar29 < 0) {
          uVar14 = uVar32;
        }
        memory_copy(0,0,iVar13,uVar14,puVar15);
      }
      puVar15 = (undefined8 *)((int)puVar15 + iVar13);
      *(undefined1 *)((int)puVar15 + 10) = 0;
      *(undefined2 *)(puVar15 + 1) = uRam0016723c;
      *puVar15 = uRam00167234;
      export::_ZNSt3__29to_stringEi(&ppppppuStack_27c,*puVar10);
      pppppppuVar17 = (undefined4 *******)ppppppuStack_27c;
      if (-1 < cStack_271) {
        uStack_278 = (int)cStack_271;
        pppppppuVar17 = &ppppppuStack_27c;
      }
      iVar13 = (uStack_268 & 0x7fffffff) - 1;
      iVar29 = (int)uStack_268._3_1_;
      if (-1 < iVar29) {
        iVar13 = 10;
      }
      iVar18 = uStack_270._4_4_;
      if (-1 < iVar29) {
        iVar18 = iVar29;
      }
      if ((uint)(iVar13 - iVar18) < uStack_278) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_270,iVar13,(uStack_278 + iVar18) - iVar13,iVar18,iVar18,0,uStack_278,
                   pppppppuVar17);
      }
      else if (uStack_278 != 0) {
        puVar15 = (undefined8 *)uStack_270;
        if (-1 < iVar29) {
          puVar15 = &uStack_270;
        }
        if (uStack_278 != 0) {
          memory_copy(0,0,uStack_278,pppppppuVar17,iVar18 + (int)puVar15);
        }
        iVar18 = uStack_278 + iVar18;
        if ((int)uStack_268 < 0) {
          uStack_270 = CONCAT44(iVar18,(undefined8 *)uStack_270);
        }
        else {
          uStack_268 = CONCAT13((char)iVar18,(undefined3)uStack_268) & 0x7fffffff;
        }
        *(undefined1 *)(iVar18 + (int)puVar15) = 0;
      }
      uVar30 = uStack_268;
      uVar35 = uStack_270;
      uStack_258 = uStack_268;
      uStack_260 = uStack_270;
      uStack_270 = 0;
      uStack_268 = 0;
      iVar13 = (uVar30 & 0x7fffffff) - 1;
      uStack_258._3_1_ = (char)(uVar30 >> 0x18);
      bVar1 = -1 < uStack_258._3_1_;
      if (bVar1) {
        iVar13 = 10;
      }
      uStack_260._4_4_ = (int)((ulonglong)uVar35 >> 0x20);
      iVar29 = uStack_260._4_4_;
      if (bVar1) {
        iVar29 = (int)uStack_258._3_1_;
      }
      uStack_260 = uVar35;
      uStack_258 = uVar30;
      if ((uint)(iVar13 - iVar29) < 9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_260,iVar13,(iVar29 - iVar13) + 9,iVar29,iVar29,0,9,0x1559cc);
      }
      else {
        uStack_260._0_4_ = (undefined8 *)uVar35;
        puVar15 = (undefined8 *)uStack_260;
        if (bVar1) {
          puVar15 = &uStack_260;
        }
        *(undefined1 *)((undefined8 *)((int)puVar15 + iVar29) + 1) = uRam001559d4;
        *(undefined8 *)((int)puVar15 + iVar29) = uRam001559cc;
        iVar29 = iVar29 + 9;
        if ((int)uStack_258 < 0) {
          uStack_260 = CONCAT44(iVar29,(undefined8 *)uStack_260);
        }
        else {
          uStack_258 = CONCAT13((char)iVar29,(undefined3)uStack_258) & 0x7fffffff;
        }
        *(undefined1 *)(iVar29 + (int)puVar15) = 0;
      }
      auStack_23c._4_4_ = uStack_258;
      _auStack_240 = uStack_260;
      uStack_260 = 0;
      uStack_258 = 0;
      dVar19 = unnamed_function_7049();
      dVar19 = FLOOR(dVar19);
      unnamed_function_3044(&ppppppuStack_288,dVar19);
      uVar32 = (undefined4)((ulonglong)dVar19 >> 0x20);
      pppppppuVar17 = (undefined4 *******)ppppppuStack_288;
      if (-1 < cStack_27d) {
        uStack_284 = (int)cStack_27d;
        pppppppuVar17 = &ppppppuStack_288;
      }
      iVar13 = (auStack_23c._4_4_ & 0x7fffffff) - 1;
      iVar29 = (int)auStack_23c[7];
      if (-1 < iVar29) {
        iVar13 = 10;
      }
      iVar18 = auStack_23c._0_4_;
      if (-1 < iVar29) {
        iVar18 = iVar29;
      }
      if ((uint)(iVar13 - iVar18) < uStack_284) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (auStack_240,iVar13,(uStack_284 + iVar18) - iVar13,iVar18,iVar18,0,uStack_284,
                   pppppppuVar17);
      }
      else if (uStack_284 != 0) {
        auVar26 = auStack_240;
        if (-1 < iVar29) {
          auVar26 = (undefined1  [4])auStack_240;
        }
        if (uStack_284 != 0) {
          memory_copy(0,0,uStack_284,pppppppuVar17,(undefined1 *)((int)auVar26 + iVar18));
        }
        iVar18 = uStack_284 + iVar18;
        if (auStack_23c[7] < '\0') {
          auStack_23c._0_4_ = iVar18;
        }
        else {
          auStack_23c[7] = (byte)iVar18 & 0x7f;
        }
        *(undefined1 *)((int)auVar26 + iVar18) = 0;
      }
      auVar8 = _auStack_240;
      uStack_200 = CONCAT44(uStack_200._4_4_,auStack_23c._4_4_);
      uVar6 = uStack_200;
      uStack_208 = _auStack_240;
      uVar5 = uStack_208;
      auStack_23c._4_4_ = 0;
      uStack_208._4_4_ = auVar8._4_4_;
      uStack_200._3_1_ = auVar8[0xb];
      puStack_250 = auVar8._0_4_;
      iStack_24c = uStack_208._4_4_;
      if (-1 < uStack_200._3_1_) {
        puStack_250 = &uStack_208;
        iStack_24c = (int)uStack_200._3_1_;
      }
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auStack_23c._4_8_;
      _auStack_240 = auVar8 << 0x40;
      uStack_330 = CONCAT44(iStack_24c,puStack_250);
      uStack_208 = uVar5;
      uStack_200 = uVar6;
      unnamed_function_1608(&pcStack_248,&uStack_330);
      uStack_2ac._0_4_ = (char *)uStack_180;
      uStack_2ac._4_4_ = uStack_180._4_4_;
      if (uStack_180._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_180._4_4_ + 4) = *(int *)((int)uStack_180._4_4_ + 4) + 1;
      }
      if (uStack_134 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2a4,ppppppuStack_13c,uStack_138);
      }
      else {
        iStack_29c = uStack_134;
        uStack_2a4 = CONCAT44(uStack_138,ppppppuStack_13c);
      }
      uVar14 = (undefined4)uStack_2ac;
      iStack_28c = 0x18c490;
      uStack_290 = 0xdb7;
      puStack_298 = (undefined4 *)export::_Znwm(0x14);
      *puStack_298 = uVar14;
      puStack_298[1] = uStack_2ac._4_4_;
      uStack_2ac = 0;
      if (iStack_29c < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_298 + 2,(undefined4)uStack_2a4,uStack_2a4._4_4_);
      }
      else {
        puStack_298[4] = iStack_29c;
        *(undefined8 *)(puStack_298 + 2) = uStack_2a4;
      }
      pcVar4 = pcStack_248;
      if (*pcStack_248 == '\x01') {
        if (pcStack_248[1] == '\0') {
          uVar35 = CONCAT44(uVar32,pcStack_248 + 4);
          (**(code **)((ulonglong)uStack_290 * 4))(&puStack_298,uVar35);
          uVar32 = (undefined4)((ulonglong)uVar35 >> 0x20);
        }
      }
      else {
        if (*(int *)(pcStack_248 + 0x1c) == *(int *)(pcStack_248 + 0x20)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_248 + 0x18,&puStack_298);
        }
        else {
          puVar15 = (undefined8 *)
                    (*(int *)(pcStack_248 + 0x18) + *(int *)(pcStack_248 + 0x1c) * 0x10);
          *puVar15 = CONCAT44(uStack_294,puStack_298);
          *(uint *)(puVar15 + 1) = uStack_290;
          *(int *)((int)puVar15 + 0xc) = iStack_28c;
          if (*(int *)(iStack_28c + 4) != 0) {
            uStack_290 = 0;
            iStack_28c = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcVar4 + 0x1c) = (int)puVar15 - *(int *)(pcVar4 + 0x18) >> 4;
      }
      uStack_2d4._0_4_ = (char *)uStack_180;
      uStack_2d4._4_4_ = uStack_180._4_4_;
      if (uStack_180._4_4_ != (int *)0x0) {
        *(int *)((int)uStack_180._4_4_ + 4) = *(int *)((int)uStack_180._4_4_ + 4) + 1;
      }
      if (uStack_134 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_2cc,ppppppuStack_13c,uStack_138);
      }
      else {
        iStack_2c4 = uStack_134;
        uStack_2cc = CONCAT44(uStack_138,ppppppuStack_13c);
      }
      uVar14 = (undefined4)uStack_2d4;
      iStack_2b4 = 0x18c4a0;
      uStack_2b8 = 0xdb8;
      puStack_2c0 = (undefined4 *)export::_Znwm(0x14);
      *puStack_2c0 = uVar14;
      puStack_2c0[1] = uStack_2d4._4_4_;
      uStack_2d4 = 0;
      if (iStack_2c4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_2c0 + 2,(undefined4)uStack_2cc,uStack_2cc._4_4_);
      }
      else {
        puStack_2c0[4] = iStack_2c4;
        *(undefined8 *)(puStack_2c0 + 2) = uStack_2cc;
      }
      if (*pcStack_248 == '\x01') {
        if (pcStack_248[1] == '\x01') {
          (**(code **)((ulonglong)uStack_2b8 * 4))(&puStack_2c0,CONCAT44(uVar32,pcStack_248 + 0xc));
        }
      }
      else {
        if (*(int *)(pcStack_248 + 0x28) == *(int *)(pcStack_248 + 0x2c)) {
          puVar15 = (undefined8 *)unnamed_function_180(pcStack_248 + 0x24,&puStack_2c0);
        }
        else {
          puVar15 = (undefined8 *)
                    (*(int *)(pcStack_248 + 0x24) + *(int *)(pcStack_248 + 0x28) * 0x10);
          *puVar15 = CONCAT44(uStack_2bc,puStack_2c0);
          *(uint *)(puVar15 + 1) = uStack_2b8;
          *(int *)((int)puVar15 + 0xc) = iStack_2b4;
          if (*(int *)(iStack_2b4 + 4) != 0) {
            uStack_2b8 = 0;
            iStack_2b4 = 0x1743cc;
          }
          puVar15 = puVar15 + 2;
        }
        *(int *)(pcStack_248 + 0x28) = (int)puVar15 - *(int *)(pcStack_248 + 0x24) >> 4;
      }
      if (*(uint *)(iStack_2b4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2b4 + 4) * 4))(puStack_2c0);
      }
      if (iStack_2c4 < 0) {
        unnamed_function_14769((undefined4)uStack_2cc);
      }
      piVar3 = uStack_2d4._4_4_;
      if ((uStack_2d4._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_2d4._4_4_[1], uStack_2d4._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2d4._4_4_ + 8) * 4))(uStack_2d4._4_4_);
        iVar13 = piVar3[2];
        if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if (*(uint *)(iStack_28c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_28c + 4) * 4))(puStack_298);
      }
      if (iStack_29c < 0) {
        unnamed_function_14769((undefined4)uStack_2a4);
      }
      piVar3 = uStack_2ac._4_4_;
      if ((uStack_2ac._4_4_ != (int *)0x0) &&
         (iVar13 = uStack_2ac._4_4_[1], uStack_2ac._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_2ac._4_4_ + 8) * 4))(uStack_2ac._4_4_);
        iVar13 = piVar3[2];
        if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      if ((piStack_244 != (int *)0x0) &&
         (iVar13 = piStack_244[1], piStack_244[1] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_244 + 8) * 4))(piStack_244);
        iVar13 = piStack_244[2];
        if ((iVar13 == 0) || (piStack_244[2] = iVar13 + -1, iVar13 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_244 + 0x10) * 4))(piStack_244);
        }
      }
      if (uStack_200._3_1_ < '\0') {
        unnamed_function_14769((undefined8 *)uStack_208);
      }
      if (cStack_27d < '\0') {
        unnamed_function_14769(ppppppuStack_288);
      }
      if (auStack_23c[7] < '\0') {
        unnamed_function_14769(auStack_240);
      }
      if ((int)uStack_258 < 0) {
        unnamed_function_14769((undefined8 *)uStack_260);
      }
      if (cStack_271 < '\0') {
        unnamed_function_14769(ppppppuStack_27c);
      }
      if ((int)uStack_268 < 0) {
        unnamed_function_14769((undefined8 *)uStack_270);
      }
    }
  }
  else {
    _auStack_240 = *(undefined1 (*) [16])(iVar13 + 0x18);
    uStack_230 = *(undefined4 *)(iVar13 + 0x28);
    piStack_22c = *(int **)(iVar13 + 0x2c);
    if (piStack_22c != (int *)0x0) {
      piStack_22c[1] = piStack_22c[1] + 1;
    }
    uStack_228 = *(undefined4 *)(iVar13 + 0x30);
    piStack_224 = *(int **)(iVar13 + 0x34);
    if (piStack_224 != (int *)0x0) {
      piStack_224[1] = piStack_224[1] + 1;
    }
    uStack_220 = *(undefined4 *)(iVar13 + 0x38);
    piStack_21c = *(int **)(iVar13 + 0x3c);
    if (piStack_21c != (int *)0x0) {
      piStack_21c[1] = piStack_21c[1] + 1;
    }
    uStack_270 = CONCAT44(uStack_270._4_4_,&ppppppuStack_13c);
    uStack_260 = CONCAT44(uStack_260._4_4_,0x1e2cb0);
    unnamed_function_2006(&uStack_208,&uStack_260,&ppppppuStack_13c,&uStack_270);
    unnamed_function_241((int)(undefined8 *)uStack_208 + 0x18,auStack_240);
    piStack_1e4 = piStack_21c;
    uStack_1e8 = uStack_220;
    piStack_1ec = piStack_224;
    uStack_1f0 = uStack_228;
    piStack_1f4 = piStack_22c;
    uStack_1f8 = uStack_230;
    auStack_218 = _auStack_240;
    if (piStack_22c != (int *)0x0) {
      piStack_22c[1] = piStack_22c[1] + 1;
    }
    if (piStack_224 != (int *)0x0) {
      piStack_224[1] = piStack_224[1] + 1;
    }
    if (piStack_21c != (int *)0x0) {
      piStack_21c[1] = piStack_21c[1] + 1;
    }
    puVar10 = (undefined4 *)export::_Znwm(0x68);
    *puVar10 = 0x17430c;
    *(undefined8 *)(puVar10 + 1) = 0;
    memory_fill(0,0x58,0,puVar10 + 4);
    uStack_180 = CONCAT44(puVar10,puVar10 + 4);
    uStack_208 = auStack_218._0_8_;
    uStack_200 = auStack_218._8_8_;
    uStack_328 = auStack_218._0_8_;
    uStack_320 = auStack_218._8_8_;
    uStack_318 = CONCAT44(piStack_1f4,uStack_1f8);
    auStack_310._4_4_ = piStack_1ec;
    auStack_310._0_4_ = uStack_1f0;
    auStack_310._8_4_ = uStack_1e8;
    auStack_310._12_4_ = piStack_1e4;
    unnamed_function_178(&uStack_180,&uStack_328);
    piVar3 = piStack_21c;
    if ((piStack_21c != (int *)0x0) &&
       (iVar13 = piStack_21c[1], piStack_21c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_21c + 8) * 4))(piStack_21c);
      iVar13 = piVar3[2];
      if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_224;
    if ((piStack_224 != (int *)0x0) &&
       (iVar13 = piStack_224[1], piStack_224[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_224 + 8) * 4))(piStack_224);
      iVar13 = piVar3[2];
      if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_22c;
    if ((piStack_22c != (int *)0x0) &&
       (iVar13 = piStack_22c[1], piStack_22c[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_22c + 8) * 4))(piStack_22c);
      iVar13 = piVar3[2];
      if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  piVar21[1] = piVar21[1] + 1;
  iStack_14c = 0x18d028;
  uStack_150 = 0xead;
  puStack_158 = (undefined4 *)export::_Znwm(8);
  puStack_158[1] = piVar21;
  *puStack_158 = piVar25;
  pcVar4 = (char *)uStack_180;
  if (*(char *)uStack_180 == '\x01') {
    if (((char *)uStack_180)[1] == '\0') {
      auStack_1b8 = *(undefined1 (*) [16])((char *)uStack_180 + 8);
      iVar13 = *(int *)((char *)uStack_180 + 0x1c);
      auStack_118._0_8_ = *(undefined8 *)((char *)uStack_180 + 0x18);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      auStack_118._8_4_ = *(undefined4 *)((char *)uStack_180 + 0x20);
      auStack_118._12_4_ = *(undefined4 *)((char *)uStack_180 + 0x24);
      if (auStack_118._12_4_ != 0) {
        *(int *)(auStack_118._12_4_ + 4) = *(int *)(auStack_118._12_4_ + 4) + 1;
      }
      iVar13 = *(int *)((char *)uStack_180 + 0x2c);
      uStack_198 = *(undefined8 *)((char *)uStack_180 + 0x28);
      if (iVar13 != 0) {
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
      }
      auStack_1a8 = auStack_118;
      auStack_128 = auStack_1b8;
      uStack_108 = uStack_198;
      unnamed_function_178(puStack_158,auStack_1b8);
    }
  }
  else {
    if (*(int *)((char *)uStack_180 + 0x40) == *(int *)((char *)uStack_180 + 0x44)) {
      puVar15 = (undefined8 *)unnamed_function_180((char *)uStack_180 + 0x3c,&puStack_158);
    }
    else {
      puVar15 = (undefined8 *)
                (*(int *)((char *)uStack_180 + 0x3c) + *(int *)((char *)uStack_180 + 0x40) * 0x10);
      *puVar15 = CONCAT44(uStack_154,puStack_158);
      *(undefined4 *)(puVar15 + 1) = uStack_150;
      *(int *)((int)puVar15 + 0xc) = iStack_14c;
      if (*(int *)(iStack_14c + 4) != 0) {
        uStack_150 = 0;
        iStack_14c = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    *(int *)(pcVar4 + 0x40) = (int)puVar15 - *(int *)(pcVar4 + 0x3c) >> 4;
  }
  piVar21[1] = piVar21[1] + 1;
  iStack_15c = 0x18d038;
  uStack_160 = 0xeae;
  puStack_168 = (undefined4 *)export::_Znwm(8);
  puStack_168[1] = piVar21;
  *puStack_168 = piVar25;
  pcVar4 = (char *)uStack_180;
  if (*(char *)uStack_180 == '\x01') {
    if (((char *)uStack_180)[1] == '\x01') {
      uStack_108 = 0;
      auStack_118 = ZEXT816(0);
      auStack_128 = ZEXT816(0);
      uStack_1e0 = 0;
      auStack_1d8 = ZEXT816(0);
      auStack_1c8 = ZEXT816(0);
      unnamed_function_178(puStack_168,&uStack_1e0);
    }
  }
  else {
    if (*(int *)((char *)uStack_180 + 0x4c) == *(int *)((char *)uStack_180 + 0x50)) {
      puVar15 = (undefined8 *)unnamed_function_180((char *)uStack_180 + 0x48,&puStack_168);
    }
    else {
      puVar15 = (undefined8 *)
                (*(int *)((char *)uStack_180 + 0x48) + *(int *)((char *)uStack_180 + 0x4c) * 0x10);
      *puVar15 = CONCAT44(uStack_164,puStack_168);
      *(undefined4 *)(puVar15 + 1) = uStack_160;
      *(int *)((int)puVar15 + 0xc) = iStack_15c;
      if (*(int *)(iStack_15c + 4) != 0) {
        uStack_160 = 0;
        iStack_15c = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    *(int *)(pcVar4 + 0x4c) = (int)puVar15 - *(int *)(pcVar4 + 0x48) >> 4;
  }
  if (*(uint *)(iStack_15c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_15c + 4) * 4))(puStack_168);
  }
  if (*(uint *)(iStack_14c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_14c + 4) * 4))(puStack_158);
  }
  piVar3 = uStack_180._4_4_;
  if ((uStack_180._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_180._4_4_[1], uStack_180._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_180._4_4_ + 8) * 4))(uStack_180._4_4_);
    iVar13 = piVar3[2];
    if ((iVar13 == 0) || (piVar3[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar21[1] = piVar21[1] + 1;
  *(int **)((int)pauStack_130[2] + 4) = piVar25;
  piVar25 = *(int **)((int)pauStack_130[2] + 8);
  *(int **)((int)pauStack_130[2] + 8) = piVar21;
  if ((piVar25 != (int *)0x0) && (iVar13 = piVar25[1], piVar25[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar25 + 8) * 4))(piVar25);
    iVar13 = piVar25[2];
    if ((iVar13 == 0) || (piVar25[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar25 + 0x10) * 4))(piVar25);
    }
  }
  piVar25 = (int *)export::_Znwm(0x3c);
  *piVar25 = 0x18ced8;
  piVar25[1] = 0;
  piVar25[2] = 0;
  *(undefined1 (*) [16])(piVar25 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar25 + 7) = ZEXT816(0);
  *(undefined1 (*) [16])(piVar25 + 0xb) = ZEXT816(0);
  iVar29 = param4;
  iVar13 = param3;
  if ((char)*(int *)((int)pauStack_130[5] + 8) == '\x01') {
    iVar29 = *(int *)pauStack_130[6];
    iVar13 = *(int *)((int)pauStack_130[5] + 0xc);
  }
  piStack_60 = piVar25 + 3;
  piStack_5c = piVar25;
  unnamed_function_2458(&uStack_180,iVar13,iVar29);
  uVar30 = (uStack_178 & 0x7fffffff) - 1;
  iVar13 = (int)uStack_178._3_1_;
  bVar1 = -1 < iVar13;
  if (bVar1) {
    uVar30 = 10;
  }
  iVar29 = (int)uStack_180._4_4_;
  if (bVar1) {
    iVar29 = iVar13;
  }
  if (uVar30 - iVar29 < 8) {
    uVar31 = iVar29 + 8;
    if (0x7fffffee < uVar31) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    uVar23 = uVar31;
    if (uVar31 <= uVar30 << 1) {
      uVar23 = uVar30 << 1;
    }
    uVar22 = 0x7ffffff0;
    if (uVar30 < 0x3fffffe8) {
      uVar22 = (uVar23 & 0x7ffffff0) + 0x10;
    }
    iVar18 = export::_Znwm(uVar22);
    if (iVar29 != 0) {
      puVar15 = (undefined8 *)(char *)uStack_180;
      if (-1 < iVar13) {
        puVar15 = &uStack_180;
      }
      memory_copy(0,0,iVar29,puVar15,iVar18);
    }
    *(undefined1 *)(uVar31 + iVar18) = 0;
    *(undefined8 *)(iVar29 + iVar18) = 0x64337974696e752e;
    if (iVar13 < 0) {
      unnamed_function_14769((char *)uStack_180);
    }
    uStack_180 = CONCAT44(uVar31,iVar18);
    uStack_178 = uVar22 | 0x80000000;
  }
  else {
    puVar15 = (undefined8 *)(char *)uStack_180;
    if (bVar1) {
      puVar15 = &uStack_180;
    }
    *(undefined8 *)((int)puVar15 + iVar29) = 0x64337974696e752e;
    iVar29 = iVar29 + 8;
    if ((int)uStack_178 < 0) {
      uStack_180 = CONCAT44(iVar29,(char *)uStack_180);
    }
    else {
      uStack_178 = CONCAT13((char)iVar29,(undefined3)uStack_178) & 0x7fffffff;
    }
    *(undefined1 *)(iVar29 + (int)puVar15) = 0;
  }
  auStack_128._8_4_ = uStack_178;
  auStack_128._0_8_ = uStack_180;
  uStack_180 = 0;
  uStack_178 = 0;
  unnamed_function_2470(&pcStack_170,auStack_128,0);
  piVar3 = piStack_12c;
  pauVar24 = pauStack_130;
  if (piStack_12c != (int *)0x0) {
    piStack_12c[1] = piStack_12c[1] + 1;
  }
  piVar25[1] = piVar25[1] + 1;
  iVar13 = 0x18dfb0;
  iStack_184 = 0x18dfb0;
  uStack_188 = 0xeaf;
  puStack_190 = (undefined4 *)export::_Znwm(0x10);
  puStack_190[3] = piVar25;
  puStack_190[2] = piVar25 + 3;
  puStack_190[1] = piVar3;
  *puStack_190 = pauVar24;
  if (*pcStack_170 == '\x01') {
    if (pcStack_170[1] == '\0') {
      unnamed_function_3217(&puStack_190,pcStack_170 + 4);
    }
  }
  else {
    if (*(int *)(pcStack_170 + 0x1c) == *(int *)(pcStack_170 + 0x20)) {
      puVar15 = (undefined8 *)unnamed_function_180(pcStack_170 + 0x18,&puStack_190);
    }
    else {
      puVar15 = (undefined8 *)(*(int *)(pcStack_170 + 0x18) + *(int *)(pcStack_170 + 0x1c) * 0x10);
      *(undefined4 *)((int)puVar15 + 0xc) = 0x18dfb0;
      *puVar15 = CONCAT44(uStack_18c,puStack_190);
      *(undefined4 *)(puVar15 + 1) = 0xeaf;
      iStack_184 = 0x1743cc;
      uStack_188 = 0;
      puVar15 = puVar15 + 2;
    }
    *(int *)(pcStack_170 + 0x1c) = (int)puVar15 - *(int *)(pcStack_170 + 0x18) >> 4;
    iVar13 = iStack_184;
  }
  if (*(uint *)(iVar13 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar13 + 4) * 4))(puStack_190);
  }
  if ((piStack_16c != (int *)0x0) &&
     (iVar13 = piStack_16c[1], piStack_16c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
    iVar13 = piStack_16c[2];
    if ((iVar13 == 0) || (piStack_16c[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_16c + 0x10) * 4))(piStack_16c);
    }
  }
  if (auStack_128[0xb] < '\0') {
    unnamed_function_14769(auStack_128._0_4_);
  }
  if ((int)uStack_178 < 0) {
    unnamed_function_14769((char *)uStack_180);
  }
  iVar13 = piVar21[1];
  piVar21[1] = iVar13 + -1;
  if (iVar13 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar21 + 8) * 4))(piVar21);
    iVar13 = piVar21[2];
    if ((iVar13 == 0) || (piVar21[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  if (uStack_134._3_1_ < '\0') {
    unnamed_function_14769(ppppppuStack_13c);
  }
  piVar21 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar13 = piStack_12c[1], piStack_12c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar13 = piVar21[2];
    if ((iVar13 == 0) || (piVar21[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
    }
  }
  iStack_98 = iStack_58;
  iStack_ac = param2;
  piStack_a8 = piVar20;
  iStack_a4 = param3;
  iStack_a0 = param4;
  iStack_9c = iVar28;
  if (iStack_4c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_94,(undefined4)uStack_54,uStack_54._4_4_);
  }
  else {
    iStack_8c = iStack_4c;
    uStack_94 = uStack_54;
  }
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    iStack_80 = iStack_40;
    uStack_88 = uStack_48;
  }
  piVar21 = piStack_38;
  iVar13 = iStack_3c;
  iStack_7c = iStack_3c;
  uStack_78 = CONCAT44(piStack_34,piStack_38);
  piVar25 = (int *)0x0;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
    piVar25 = piStack_34;
  }
  iStack_64 = 0x18f284;
  uStack_68 = 0x121f;
  pauStack_70 = (undefined1 (*) [16])export::_Znwm(0x3c);
  piVar3 = piStack_60;
  iVar28 = iStack_8c;
  uVar35 = uStack_94;
  *(int *)pauStack_70[3] = iVar13;
  *(int **)(pauStack_70[3] + 4) = piVar21;
  *(int **)(pauStack_70[3] + 8) = piVar25;
  auVar2._4_4_ = piStack_a8;
  auVar2._0_4_ = iStack_ac;
  auVar2._8_4_ = iStack_a4;
  auVar2._12_4_ = iStack_a0;
  *pauStack_70 = auVar2;
  *(ulonglong *)pauStack_70[1] = CONCAT44(iStack_98,iStack_9c);
  uStack_94 = 0;
  *(undefined8 *)(pauStack_70[1] + 8) = uVar35;
  iStack_8c = 0;
  *(int *)pauStack_70[2] = iVar28;
  *(undefined8 *)(pauStack_70[2] + 4) = uStack_88;
  *(int *)(pauStack_70[2] + 0xc) = iStack_80;
  iStack_80 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  if ((char)*piStack_60 == '\x01') {
    if (*(char *)((int)piStack_60 + 1) == '\0') {
      unnamed_function_3693(&pauStack_70,piStack_60 + 1);
    }
  }
  else {
    if (piStack_60[7] == piStack_60[8]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_60 + 6,&pauStack_70);
    }
    else {
      puVar15 = (undefined8 *)(piStack_60[6] + piStack_60[7] * 0x10);
      *puVar15 = CONCAT44(uStack_6c,pauStack_70);
      *(undefined4 *)(puVar15 + 1) = uStack_68;
      *(int *)((int)puVar15 + 0xc) = iStack_64;
      if (*(int *)(iStack_64 + 4) != 0) {
        uStack_68 = 0;
        iStack_64 = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    piVar3[7] = (int)puVar15 - piVar3[6] >> 4;
  }
  piStack_f8 = piVar20;
  if ((int)uStack_4 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_f4,ppppppuStack_c,uStack_8);
  }
  else {
    uStack_ec = uStack_4;
    uStack_f4 = CONCAT44(uStack_8,ppppppuStack_c);
  }
  iStack_e8 = iStack_58;
  if (iStack_4c < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_e4,(undefined4)uStack_54,uStack_54._4_4_);
  }
  else {
    iStack_dc = iStack_4c;
    uStack_e4 = uStack_54;
  }
  if (iStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_d8,(undefined4)uStack_48,uStack_48._4_4_);
  }
  else {
    iStack_d0 = iStack_40;
    uStack_d8 = uStack_48;
  }
  piVar20 = piStack_38;
  iVar13 = iStack_3c;
  iStack_cc = iStack_3c;
  uStack_c8 = CONCAT44(piStack_34,piStack_38);
  piVar21 = (int *)0x0;
  if (piStack_34 != (int *)0x0) {
    piStack_34[1] = piStack_34[1] + 1;
    piVar21 = piStack_34;
  }
  iStack_b4 = 0x18f294;
  uStack_b8 = 0x1220;
  puVar10 = (undefined4 *)export::_Znwm(0x38);
  piVar25 = piStack_60;
  iVar28 = iStack_dc;
  uVar7 = uStack_e4;
  uVar30 = uStack_ec;
  uVar35 = uStack_f4;
  *puVar10 = piStack_f8;
  uStack_f4 = 0;
  *(undefined8 *)(puVar10 + 1) = uVar35;
  uStack_ec = 0;
  puVar10[3] = uVar30;
  puVar10[4] = iStack_e8;
  uStack_e4 = 0;
  *(undefined8 *)(puVar10 + 5) = uVar7;
  iStack_dc = 0;
  puVar10[7] = iVar28;
  *(undefined8 *)(puVar10 + 8) = uStack_d8;
  puVar10[10] = iStack_d0;
  uStack_d8 = 0;
  iStack_d0 = 0;
  puVar10[0xd] = piVar21;
  puVar10[0xc] = piVar20;
  puVar10[0xb] = iVar13;
  uStack_c8 = 0;
  puStack_c0 = puVar10;
  if ((char)*piStack_60 == '\x01') {
    if (*(char *)((int)piStack_60 + 1) == '\x01') {
      piStack_fc = (int *)piStack_60[3];
      if (-1 < *(char *)((int)piStack_60 + 0x17)) {
        piStack_fc = piStack_60 + 3;
      }
      puStack_100 = (undefined4 *)puVar10[1];
      if (-1 < *(char *)((int)puVar10 + 0xf)) {
        puStack_100 = puVar10 + 1;
      }
      unnamed_function_7048(2,0x136606,&puStack_100);
      puVar34 = (undefined4 *)*puVar10;
      if (*(char *)((int)puVar34 + 0xb) < '\0') {
        puVar34[1] = 6;
        puVar34 = (undefined4 *)*puVar34;
      }
      else {
        *(undefined1 *)((int)puVar34 + 0xb) = 6;
      }
      *(undefined1 *)((int)puVar34 + 6) = 0;
      *(undefined2 *)(puVar34 + 1) = uRam00146d25;
      *puVar34 = uRam00146d21;
      unnamed_function_3695(puVar10 + 4);
    }
  }
  else {
    if (piStack_60[10] == piStack_60[0xb]) {
      puVar15 = (undefined8 *)unnamed_function_180(piStack_60 + 9,&puStack_c0);
    }
    else {
      puVar15 = (undefined8 *)(piStack_60[9] + piStack_60[10] * 0x10);
      *puVar15 = CONCAT44(uStack_bc,puVar10);
      *(undefined4 *)(puVar15 + 1) = uStack_b8;
      *(int *)((int)puVar15 + 0xc) = iStack_b4;
      if (*(int *)(iStack_b4 + 4) != 0) {
        uStack_b8 = 0;
        iStack_b4 = 0x1743cc;
      }
      puVar15 = puVar15 + 2;
    }
    piVar25[10] = (int)puVar15 - piVar25[9] >> 4;
  }
  if (*(uint *)(iStack_b4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_b4 + 4) * 4))(puStack_c0);
  }
  piVar20 = uStack_c8._4_4_;
  if ((uStack_c8._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_c8._4_4_[1], uStack_c8._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_c8._4_4_ + 8) * 4))(uStack_c8._4_4_);
    iVar13 = piVar20[2];
    if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (iStack_d0 < 0) {
    unnamed_function_14769((undefined4)uStack_d8);
  }
  if (iStack_dc < 0) {
    unnamed_function_14769((undefined4)uStack_e4);
  }
  if ((int)uStack_ec < 0) {
    unnamed_function_14769((undefined4)uStack_f4);
  }
  if (*(uint *)(iStack_64 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(pauStack_70);
  }
  piVar20 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar13 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar13 = piVar20[2];
    if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  if (iStack_8c < 0) {
    unnamed_function_14769((undefined4)uStack_94);
  }
  piVar20 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar13 = piStack_5c[1], piStack_5c[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar13 = piVar20[2];
    if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  piVar20 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar13 = piStack_34[1], piStack_34[1] = iVar13 + -1, iVar13 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar13 = piVar20[2];
    if ((iVar13 == 0) || (piVar20[2] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
    }
  }
  if (iStack_40 < 0) {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iStack_4c < 0) {
    unnamed_function_14769((undefined4)uStack_54);
  }
  if (uStack_28._3_1_ < '\0') {
    unnamed_function_14769(uStack_30);
  }
  if (uStack_1c < 0) {
    unnamed_function_14769(ppppppuStack_24);
  }
  if (uStack_10 < 0) {
    unnamed_function_14769(ppppppuStack_18);
  }
  if (-1 < uStack_4._3_1_) {
    return;
  }
  unnamed_function_14769(ppppppuStack_c);
  return;
}



/* F3690   WASM index 3690  Address 0x803d382b */

void unnamed_function_3690(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  
  iVar2 = unnamed_function_568(param2 + 0x204,0x145472);
  if (iVar2 == 0) {
    return;
  }
  piVar3 = *(int **)(*param1 + 0xac);
  uVar4 = *(undefined4 *)(param2 + 4);
  uStack_1c = uVar4;
  if (*(int *)(param2 + 8) != 0) {
    piStack_18 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
    if (piStack_18 != (int *)0x0) {
      puStack_14 = (undefined4 *)(*piVar3 + piVar3[1] * 8);
      puStack_c = &uStack_1c;
      ppuStack_10 = &puStack_14;
      piStack_8 = piVar3;
      if (piVar3[1] == piVar3[2]) {
        unnamed_function_379(&ppuStack_10);
        puVar5 = puStack_14;
      }
      else {
        puStack_14[1] = piStack_18;
        *puStack_14 = uVar4;
        piStack_18 = (int *)0x0;
        uStack_1c = 0;
        puVar5 = puStack_14 + 2;
      }
      piVar1 = piStack_18;
      piVar3[1] = (int)puVar5 - *piVar3 >> 3;
      if (piStack_18 == (int *)0x0) {
        return;
      }
      iVar2 = piStack_18[1];
      piStack_18[1] = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar2 = piVar1[2];
      if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      return;
    }
    piStack_18 = (int *)0x0;
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3691   WASM index 3691  Address 0x803d3963 */

void unnamed_function_3691(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *param1_00;
  undefined8 uVar12;
  byte bVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined8 uStack_90;
  undefined8 uStack_88;
  double dStack_80;
  double dStack_78;
  undefined8 uStack_70;
  double dStack_68;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  byte bStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  byte bStack_28;
  undefined1 uStack_27;
  undefined6 uStack_26;
  undefined2 uStack_20;
  undefined6 uStack_1e;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  piVar20 = (int *)0x0;
  uVar10 = 0;
  if ((byte)(*(char *)(param2 + 0x10) - 3U) < 3) {
    unnamed_function_622(&uStack_90,param2 + 0x204,0x14617d);
    bVar1 = true;
    iVar14 = (int)uStack_88._3_1_;
    iVar6 = (int)uStack_90._4_4_;
    if (-1 < iVar14) {
      iVar6 = iVar14;
    }
    if (iVar6 == 4) {
      piVar17 = (int *)uStack_90;
      if (-1 < iVar14) {
        piVar17 = (int *)&uStack_90;
      }
      bVar1 = *piVar17 != 0x706f7270;
    }
    if (iVar14 < 0) {
      unnamed_function_14769((int *)uStack_90);
    }
    if (!bVar1) {
      iVar6 = *(int *)(param2 + 0x380);
      if (*(char *)(iVar6 + 0x39) == '\0') {
        unnamed_function_6762(iVar6);
      }
      if (*(char *)(iVar6 + 0x38) == '\0') {
        unnamed_function_6760(iVar6);
      }
      memory_fill(0,0x59,0,&uStack_90);
      iStack_2c = 0;
      bStack_28 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      uStack_26 = 0;
      uStack_27 = 1;
      uStack_20 = 0;
      uStack_1e = 0;
      uStack_8 = (int *)CONCAT13(7,(undefined3)uStack_8);
      ppuStack_10 = ppuRam00134a9a;
      uStack_c = (uint)uRam00134a9e;
      iVar14 = unnamed_function_172(iVar6 + 200,&ppuStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769(ppuStack_10);
      }
      if (iVar14 != 0) {
        piVar17 = *(int **)(iVar14 + 0x14);
        piVar20 = *(int **)(iVar14 + 0x18);
        if (piVar20 != (int *)0x0) {
          piVar20[1] = piVar20[1] + 1;
        }
        if ((piVar17 != (int *)0x0) && (piVar17[1] != 0)) {
          bStack_38 = 1;
          iVar14 = 0;
          do {
            iVar19 = iStack_34;
            iVar21 = *piVar17 + uVar10 * 0x28;
            iVar7 = *(int *)(iVar21 + 0x10);
            if ((iVar7 == 0) || (*(double *)(iVar7 + 0x38) == INFINITY)) {
              bStack_38 = 0;
              if (iStack_30 != 0) {
                iVar21 = iStack_34 + -4;
                iVar14 = iStack_30 << 3;
                do {
                  piVar17 = *(int **)(iVar14 + iVar21);
                  if ((piVar17 != (int *)0x0) &&
                     (iVar7 = piVar17[1], piVar17[1] = iVar7 + -1, iVar7 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
                    iVar7 = piVar17[2];
                    if ((iVar7 == 0) || (piVar17[2] = iVar7 + -1, iVar7 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
                    }
                  }
                  iVar14 = iVar14 + -8;
                } while (iVar14 != 0);
              }
              iStack_30 = iVar19 - iStack_34 >> 3;
              break;
            }
            if (iVar14 != iVar7) {
              puStack_14 = (undefined4 *)(iStack_34 + iStack_30 * 8);
              uStack_c = iVar21 + 0x10;
              ppuStack_10 = &puStack_14;
              uStack_8 = &iStack_34;
              if (iStack_2c == iStack_30) {
                unnamed_function_509(&ppuStack_10);
                puVar15 = puStack_14;
              }
              else {
                *puStack_14 = *(undefined4 *)(iVar21 + 0x10);
                iVar14 = *(int *)(iVar21 + 0x14);
                puStack_14[1] = iVar14;
                if (iVar14 != 0) {
                  *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
                }
                puVar15 = puStack_14 + 2;
              }
              iVar19 = iStack_34;
              iVar21 = (int)puVar15 - iStack_34;
              iStack_30 = iVar21 >> 3;
              iVar14 = iVar7;
              if (0x10 < iStack_30) {
                bStack_38 = 0;
                iVar7 = iStack_34 + -4;
                do {
                  piVar9 = *(int **)(iVar21 + iVar7);
                  if ((piVar9 != (int *)0x0) &&
                     (iVar16 = piVar9[1], piVar9[1] = iVar16 + -1, iVar16 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                    iVar16 = piVar9[2];
                    if ((iVar16 == 0) || (piVar9[2] = iVar16 + -1, iVar16 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                    }
                  }
                  iVar21 = iVar21 + -8;
                } while (iVar21 != 0);
                iStack_30 = iVar19 - iStack_34 >> 3;
              }
            }
            uVar10 = uVar10 + 1;
          } while ((uVar10 < (uint)piVar17[1]) && ((bStack_38 & 1) != 0));
        }
      }
      if (*(int *)(param2 + 8) != 0) {
        uVar8 = *(undefined4 *)(param2 + 4);
        iVar14 = export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
        piVar17 = uStack_90._4_4_;
        if (iVar14 != 0) {
          uStack_90 = CONCAT44(iVar14,uVar8);
          if ((piVar17 != (int *)0x0) &&
             (iVar14 = piVar17[1], piVar17[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
            iVar14 = piVar17[2];
            if ((iVar14 == 0) || (piVar17[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            }
          }
          iVar14 = iStack_2c;
          uStack_70 = *(undefined8 *)(iVar6 + 0x88);
          dStack_50 = *(double *)(param2 + 0x30);
          uStack_88 = dStack_50 + *(double *)(iVar6 + 0x70);
          dStack_48 = *(double *)(param2 + 0x38);
          dStack_80 = dStack_48 + *(double *)(iVar6 + 0x78);
          dStack_40 = *(double *)(param2 + 0x40);
          dStack_78 = dStack_40 + *(double *)(iVar6 + 0x80);
          dStack_68 = dStack_50 + *(double *)(iVar6 + 0x40);
          dStack_60 = dStack_48 + *(double *)(iVar6 + 0x48);
          dStack_58 = dStack_40 + *(double *)(iVar6 + 0x50);
          dStack_50 = dStack_50 + *(double *)(iVar6 + 0x58);
          dStack_48 = dStack_48 + *(double *)(iVar6 + 0x60);
          dStack_40 = dStack_40 + *(double *)(iVar6 + 0x68);
          if (*(int *)(param2 + 0x38c) == 0) {
            piVar17 = (int *)0x0;
            bVar13 = 1;
          }
          else {
            iVar6 = **(int **)(param2 + 0x388);
            piVar17 = (int *)(*(int **)(param2 + 0x388))[1];
            if (piVar17 != (int *)0x0) {
              piVar17[1] = piVar17[1] + 1;
            }
            if (iVar6 == 0) {
              bVar13 = 1;
            }
            else {
              bVar13 = *(byte *)(iVar6 + 0xa1) ^ 1;
            }
          }
          bStack_28 = bVar13 & 1;
          piVar9 = *(int **)(*param1 + 0xa4);
          if (piVar9[1] == piVar9[2]) {
            iVar6 = 0;
            iVar14 = piVar9[1];
            uVar10 = iVar14 + 1;
            if (0x2222222 < uVar10) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar18 = piVar9[2] << 1;
            if (uVar18 <= uVar10) {
              uVar18 = uVar10;
            }
            uVar10 = 0x2222222;
            if ((uint)piVar9[2] < 0x1111111) {
              uVar10 = uVar18;
            }
            if (uVar10 != 0) {
              if (0x2222222 < uVar10) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar6 = export::_Znwm(uVar10 * 0x78);
            }
            iVar19 = iStack_34;
            uVar12 = uStack_90;
            uStack_90 = 0;
            puVar11 = (undefined8 *)(iVar6 + iVar14 * 0x78);
            *puVar11 = uVar12;
            memory_copy(0,0,0x51,&uStack_88,puVar11 + 1);
            uVar12 = CONCAT44(iStack_2c,iStack_30);
            iStack_34 = 0;
            iStack_30 = 0;
            iStack_2c = 0;
            *(int *)((int)puVar11 + 0x5c) = iVar19;
            puVar11[0xc] = uVar12;
            auVar3[1] = uStack_27;
            auVar3[0] = bStack_28;
            auVar3._2_6_ = uStack_26;
            auVar3._8_2_ = uStack_20;
            auVar3._10_6_ = uStack_1e;
            *(undefined1 (*) [16])(puVar11 + 0xd) = auVar3;
            iVar6 = piVar9[1];
            param1_00 = (undefined8 *)*piVar9;
            if (iVar6 != 0) {
              iVar14 = iVar6 * 0x78;
              puVar4 = param1_00;
              puVar5 = puVar11 + iVar6 * -0xf;
              do {
                *puVar5 = *puVar4;
                *puVar4 = 0;
                memory_copy(0,0,0x51,puVar4 + 1,puVar5 + 1);
                uVar12 = *(undefined8 *)((int)puVar4 + 0x5c);
                *(undefined8 *)((int)puVar4 + 0x5c) = 0;
                *(undefined8 *)((int)puVar5 + 0x5c) = uVar12;
                uVar8 = *(undefined4 *)((int)puVar4 + 100);
                *(undefined4 *)((int)puVar4 + 100) = 0;
                *(undefined4 *)((int)puVar5 + 100) = uVar8;
                *(undefined1 (*) [16])(puVar5 + 0xd) = *(undefined1 (*) [16])(puVar4 + 0xd);
                puVar5 = puVar5 + 0xf;
                puVar4 = puVar4 + 0xf;
              } while (puVar4 != param1_00 + iVar6 * 0xf);
              do {
                unnamed_function_3766(param1_00);
                param1_00 = param1_00 + 0xf;
                iVar14 = iVar14 + -0x78;
              } while (iVar14 != 0);
              param1_00 = (undefined8 *)*piVar9;
            }
            *piVar9 = (int)(puVar11 + iVar6 * -0xf);
            piVar9[2] = uVar10;
            piVar9[1] = (iVar6 * 0x78 + 0x78) / 0x78;
            if (param1_00 != (undefined8 *)0x0) {
              unnamed_function_14769(param1_00);
            }
          }
          else {
            puVar11 = (undefined8 *)(*piVar9 + piVar9[1] * 0x78);
            *puVar11 = uStack_90;
            uStack_90 = 0;
            memory_copy(0,0,0x51,&uStack_88,puVar11 + 1);
            uVar12 = CONCAT44(iStack_30,iStack_34);
            iStack_34 = 0;
            iStack_30 = 0;
            *(undefined8 *)((int)puVar11 + 0x5c) = uVar12;
            iStack_2c = 0;
            *(int *)((int)puVar11 + 100) = iVar14;
            auVar2._8_2_ = uStack_20;
            auVar2._0_8_ = CONCAT62(uStack_26,CONCAT11(uStack_27,bVar13)) & 0xffffffffffffff01;
            auVar2._10_6_ = uStack_1e;
            *(undefined1 (*) [16])(puVar11 + 0xd) = auVar2;
          }
          piVar9[1] = ((int)puVar11 + (0x78 - *piVar9)) / 0x78;
          if ((piVar17 != (int *)0x0) && (iVar6 = piVar17[1], piVar17[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar17 + 8) * 4))(piVar17);
            iVar6 = piVar17[2];
            if ((iVar6 == 0) || (piVar17[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar17 + 0x10) * 4))(piVar17);
            }
          }
          if ((piVar20 != (int *)0x0) && (iVar6 = piVar20[1], piVar20[1] = iVar6 + -1, iVar6 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
            iVar6 = piVar20[2];
            if ((iVar6 == 0) || (piVar20[2] = iVar6 + -1, iVar6 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
            }
          }
          iVar6 = iStack_34;
          if (iStack_34 != 0) {
            if (iStack_30 != 0) {
              iVar19 = iStack_34 + -4;
              iVar14 = iStack_30 << 3;
              do {
                piVar20 = *(int **)(iVar14 + iVar19);
                if ((piVar20 != (int *)0x0) &&
                   (iVar21 = piVar20[1], piVar20[1] = iVar21 + -1, iVar21 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar20 + 8) * 4))(piVar20);
                  iVar21 = piVar20[2];
                  if ((iVar21 == 0) || (piVar20[2] = iVar21 + -1, iVar21 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
                  }
                }
                iVar14 = iVar14 + -8;
              } while (iVar14 != 0);
            }
            iStack_30 = iVar6 - iStack_34 >> 3;
            unnamed_function_14769(iStack_34);
          }
          piVar20 = uStack_90._4_4_;
          if (uStack_90._4_4_ == (int *)0x0) {
            return;
          }
          iVar6 = uStack_90._4_4_[1];
          uStack_90._4_4_[1] = iVar6 + -1;
          if (iVar6 != 0) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*uStack_90._4_4_ + 8) * 4))(uStack_90._4_4_);
          iVar6 = piVar20[2];
          if ((iVar6 != 0) && (piVar20[2] = iVar6 + -1, iVar6 != 0)) {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(*piVar20 + 0x10) * 4))(piVar20);
          return;
        }
      }
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
  }
  return;
}



/* F3692   WASM index 3692  Address 0x803d426d */

void unnamed_function_3692(int *param1,int param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  undefined4 **ppuStack_10;
  undefined4 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8._3_1_ = '\a';
  ppuStack_10 = ppuRam001347bb;
  puStack_c = (undefined4 *)(uint)uRam001347bf;
  iVar2 = unnamed_function_172(param2 + 0x22c,&ppuStack_10);
  if (uStack_8._3_1_ < '\0') {
    unnamed_function_14769(ppuStack_10);
  }
  if (iVar2 == 0) {
    return;
  }
  piVar3 = *(int **)(*param1 + 0xb4);
  uVar4 = *(undefined4 *)(param2 + 4);
  uStack_1c = uVar4;
  if (*(int *)(param2 + 8) != 0) {
    piStack_18 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param2 + 8));
    if (piStack_18 != (int *)0x0) {
      puStack_14 = (undefined4 *)(*piVar3 + piVar3[1] * 8);
      puStack_c = &uStack_1c;
      ppuStack_10 = &puStack_14;
      uStack_8 = piVar3;
      if (piVar3[1] == piVar3[2]) {
        unnamed_function_379(&ppuStack_10);
        puVar5 = puStack_14;
      }
      else {
        puStack_14[1] = piStack_18;
        *puStack_14 = uVar4;
        piStack_18 = (int *)0x0;
        uStack_1c = 0;
        puVar5 = puStack_14 + 2;
      }
      piVar1 = piStack_18;
      piVar3[1] = (int)puVar5 - *piVar3 >> 3;
      if (piStack_18 == (int *)0x0) {
        return;
      }
      iVar2 = piStack_18[1];
      piStack_18[1] = iVar2 + -1;
      if (iVar2 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar2 = piVar1[2];
      if ((iVar2 != 0) && (piVar1[2] = iVar2 + -1, iVar2 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      return;
    }
    piStack_18 = (int *)0x0;
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F3693   WASM index 3693  Address 0x803d43ea */

/* WARNING: Removing unreachable block (ram,0x803d4f02) */

void unnamed_function_3693(int *param1,int *param2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int *piVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  char *pcVar17;
  int *piVar18;
  char *pcVar19;
  char *pcVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  int *piVar29;
  int *piVar30;
  undefined4 uVar31;
  int iVar32;
  undefined4 *puVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  int iVar36;
  short *psVar37;
  short *psVar38;
  undefined4 *puVar39;
  uint uVar40;
  undefined1 uVar41;
  int iVar42;
  int iVar43;
  undefined1 (*pauVar44) [16];
  undefined8 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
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
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  longlong lStack_1f0;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined8 *puStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  undefined4 uStack_1b4;
  undefined1 uStack_1b0;
  undefined7 uStack_1af;
  double dStack_1a8;
  int iStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  int iStack_194;
  undefined1 auStack_190 [16];
  double dStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  int *piStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  longlong lStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  char cStack_e0;
  undefined7 uStack_df;
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int *piStack_cc;
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  ulonglong uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  double dStack_28;
  char *pcStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  puVar21 = (undefined4 *)0x0;
  dVar28 = 0.0;
  dVar25 = 0.0;
  dVar26 = 0.0;
  dVar27 = 0.0;
  uVar13 = 0;
  uVar14 = 0;
  uVar45 = 0;
  piVar29 = (int *)*param1;
  piVar30 = (int *)piVar29[1];
  iVar42 = (int)*(char *)((int)piVar30 + 0xb);
  iVar43 = piVar30[1];
  if (-1 < iVar42) {
    iVar43 = iVar42;
  }
  if (iVar43 != 7) {
code_r0x803d444c:
    iVar43 = *(int *)(*param2 + 4);
    auStack_58 = (undefined1  [8])*(undefined8 *)*param2;
    if (iVar43 != 0) {
      *(int *)(iVar43 + 4) = *(int *)(iVar43 + 4) + 1;
    }
    unnamed_function_3214(auStack_58);
    uVar31 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar43 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar43 + -1,
       iVar43 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar43 = *(int *)(uVar31 + 8);
      if ((iVar43 == 0) || (*(int *)(uVar31 + 8) = iVar43 + -1, iVar43 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
      }
    }
    unnamed_function_3695(piVar29 + 5);
    return;
  }
  piVar18 = (int *)*piVar30;
  if (-1 < iVar42) {
    piVar18 = piVar30;
  }
  if (*piVar18 != 0x64616f6c || *(int *)((int)piVar18 + 3) != 0x676e6964) goto code_r0x803d444c;
  iVar43 = *piVar29;
  unnamed_function_3743(*(undefined4 *)*param2);
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)*param2;
  iVar32 = ((undefined4 *)*param2)[1];
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0xc) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x10);
  *(int *)(iVar42 + 0x10) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  puVar33 = *(undefined4 **)(*param2 + 8);
  if (puVar33 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)export::_Znwm(0x18);
    puVar15[5] = 0;
    *puVar15 = 0x18b7a4;
    *(undefined1 (*) [16])(puVar15 + 1) = ZEXT816(0);
    puVar33 = puVar15 + 3;
  }
  else {
    puVar15 = *(undefined4 **)(*param2 + 0xc);
    if (puVar15 == (undefined4 *)0x0) {
      puVar15 = (undefined4 *)0x0;
    }
    else {
      puVar15[1] = puVar15[1] + 1;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x14) = puVar33;
  piVar30 = *(int **)(iVar42 + 0x18);
  *(undefined4 **)(iVar42 + 0x18) = puVar15;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x10);
  iVar32 = *(int *)(*param2 + 0x14);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x24) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x28);
  *(int *)(iVar42 + 0x28) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x10);
  iVar32 = *(int *)(*param2 + 0x14);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x1c) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x20);
  *(int *)(iVar42 + 0x20) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x88);
  iVar32 = *(int *)(*param2 + 0x8c);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x94) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x98);
  *(int *)(iVar42 + 0x98) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[2];
  iVar32 = piVar29[3];
  iVar34 = piVar29[1];
  pauVar35 = *(undefined1 (**) [16])(iVar34 + 0x94);
  if (pauVar35 == (undefined1 (*) [16])0x0) {
    uStack_98 = 0;
    _auStack_a8 = ZEXT816(0);
    uStack_b8 = SUB164(ZEXT816(0),0);
    iStack_b4 = SUB164(ZEXT816(0),4);
    iStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_b8 = 0;
code_r0x803d49b0:
    uStack_c0 = 0;
    piStack_bc = (int *)0x0;
    uStack_d0 = SUB164(ZEXT816(0),0);
    uStack_d0 = 0;
    piStack_cc = SUB164(ZEXT816(0),4);
    piStack_cc = (int *)0x0;
    uStack_c8 = 0;
    piStack_c4 = (int *)0x0;
    cStack_e0 = SUB161(ZEXT816(0),0);
    cStack_e0 = '\0';
    uStack_df = SUB167(ZEXT816(0),1);
    uStack_df = 0;
    iStack_d8 = 0;
    uStack_d4 = 0;
  }
  else {
    auVar49 = *pauVar35;
    uStack_b8 = auVar49._0_4_;
    uVar31 = uStack_b8;
    iStack_b4 = auVar49._4_4_;
    uStack_b0 = auVar49._8_4_;
    uStack_ac = auVar49._12_4_;
    iVar36 = *(int *)(pauVar35[1] + 4);
    auStack_a8 = *(undefined1 (*) [8])pauVar35[1];
    if (iVar36 != 0) {
      *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
    }
    uStack_a0._0_4_ = *(undefined4 *)(pauVar35[1] + 8);
    uStack_a0._4_4_ = *(int **)(pauVar35[1] + 0xc);
    if (uStack_a0._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_a0._4_4_ + 4) = *(int *)((int)uStack_a0._4_4_ + 4) + 1;
    }
    iVar36 = *(int *)(pauVar35[2] + 4);
    uStack_98 = *(undefined8 *)pauVar35[2];
    if (iVar36 != 0) {
      *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
    }
    uStack_b8._0_1_ = auVar49[0];
    bVar3 = (char)uStack_b8 != '\x05';
    uStack_b8 = uVar31;
    if (bVar3) goto code_r0x803d49b0;
    uStack_e8 = 0x30013018c;
    uStack_118 = 0x30013018c;
    pauVar35 = (undefined1 (*) [16])unnamed_function_7014(&uStack_b8,&uStack_118);
    auVar49 = *pauVar35;
    cStack_e0 = auVar49[0];
    uStack_df = auVar49._1_7_;
    iStack_d8 = auVar49._8_4_;
    uStack_d4 = auVar49._12_4_;
    uStack_d0 = *(undefined4 *)pauVar35[1];
    piStack_cc = *(int **)(pauVar35[1] + 4);
    if (piStack_cc != (int *)0x0) {
      piStack_cc[1] = piStack_cc[1] + 1;
    }
    uStack_c8 = *(undefined4 *)(pauVar35[1] + 8);
    piStack_c4 = *(int **)(pauVar35[1] + 0xc);
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_c0 = *(undefined4 *)pauVar35[2];
    piStack_bc = *(int **)(pauVar35[2] + 4);
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
  }
  pauVar35 = *(undefined1 (**) [16])(iVar34 + 0x24);
  if (cStack_e0 == '\x05') {
    puVar33 = (undefined4 *)export::_Znwm(0x60);
    auVar49._8_8_ = 0x3ff0000000000000;
    auVar49._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar33 + 0x10) = auVar49;
    auVar46._8_8_ = 0x3ff0000000000000;
    auVar46._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar33 + 0xc) = auVar46;
    auVar47._8_8_ = 0x3ff0000000000000;
    auVar47._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar33 + 8) = auVar47;
    auVar48._8_8_ = 0x3ff0000000000000;
    auVar48._0_8_ = 0x3ff0000000000000;
    *(undefined1 (*) [16])(puVar33 + 4) = auVar48;
    *(undefined8 *)(puVar33 + 0x16) = 0x3ff0000000000000;
    *(undefined8 *)(puVar33 + 0x14) = 0x3ff0000000000000;
    *puVar33 = 0x18c9f0;
    *(undefined8 *)(puVar33 + 1) = 0;
    uStack_f0 = CONCAT44(puVar33,puVar33 + 4);
    auStack_160[8] = 1;
    pauVar44 = pauVar35;
    if (pauVar35 == (undefined1 (*) [16])0x0) {
      pauVar44 = (undefined1 (*) [16])0x18c9a0;
    }
    auStack_160._0_8_ = *(undefined8 *)pauVar44[1];
    auVar49 = *pauVar44;
    uStack_170 = auVar49._0_4_;
    uStack_16c = auVar49._4_4_;
    uStack_168 = auVar49._8_4_;
    uStack_164 = auVar49._12_4_;
    unnamed_function_3068(&uStack_150,&cStack_e0,0x13db9a,&uStack_170);
    *(ulonglong *)(puVar33 + 8) = CONCAT44(uStack_13c,uStack_140);
    auVar8._4_4_ = uStack_14c;
    auVar8._0_4_ = uStack_150;
    auVar8._8_4_ = uStack_148;
    auVar8._12_4_ = uStack_144;
    *(undefined1 (*) [16])(puVar33 + 4) = auVar8;
    auStack_160[8] = 1;
    pauVar44 = pauVar35 + 3;
    if (pauVar35 == (undefined1 (*) [16])0x0) {
      pauVar44 = (undefined1 (*) [16])0x18c9b8;
    }
    auStack_160._0_8_ = *(undefined8 *)pauVar44[1];
    auVar49 = *pauVar44;
    uStack_170 = auVar49._0_4_;
    uStack_16c = auVar49._4_4_;
    uStack_168 = auVar49._8_4_;
    uStack_164 = auVar49._12_4_;
    unnamed_function_3068(&uStack_150,&cStack_e0,0x132d00,&uStack_170);
    *(ulonglong *)(puVar33 + 0x14) = CONCAT44(uStack_13c,uStack_140);
    auVar9._4_4_ = uStack_14c;
    auVar9._0_4_ = uStack_150;
    auVar9._8_4_ = uStack_148;
    auVar9._12_4_ = uStack_144;
    *(undefined1 (*) [16])(puVar33 + 0x10) = auVar9;
    uStack_174 = 5;
    uStack_178 = 0x13d24c;
    dStack_180 = 1.06106207559816e-313;
    uVar31 = unnamed_function_7014(&cStack_e0,&dStack_180);
    if (pauVar35 == (undefined1 (*) [16])0x0) {
      dVar24 = 1.0;
    }
    else {
      dVar24 = *(double *)(pauVar35[4] + 8);
    }
    dVar24 = unnamed_function_3066(uVar31,dVar24);
    *(double *)(puVar33 + 0x16) = dVar24;
    *(undefined8 *)(puVar33 + 10) = *(undefined8 *)(puVar33 + 4);
    *(undefined1 (*) [16])(puVar33 + 0xc) = *(undefined1 (*) [16])(puVar33 + 6);
  }
  else {
    uStack_f0 = 0;
  }
  puVar23 = &uStack_f0;
  if ((int)uStack_f0 == 0) {
    puVar23 = (undefined8 *)(iVar34 + 0x24);
  }
  uVar31 = *(undefined4 *)puVar23;
  piVar30 = (int *)((int)&uStack_f0 + 4);
  if ((int)uStack_f0 == 0) {
    piVar30 = (int *)(iVar34 + 0x28);
  }
  iVar36 = *piVar30;
  if (iVar36 != 0) {
    *(int *)(iVar36 + 4) = *(int *)(iVar36 + 4) + 1;
  }
  *(undefined4 *)(iVar34 + 0x1c) = uVar31;
  piVar30 = *(int **)(iVar34 + 0x20);
  *(int *)(iVar34 + 0x20) = iVar36;
  if ((piVar30 != (int *)0x0) && (iVar34 = piVar30[1], piVar30[1] = iVar34 + -1, iVar34 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar34 = piVar30[2];
    if ((iVar34 == 0) || (piVar30[2] = iVar34 + -1, iVar34 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  if (cStack_e0 == '\x05') {
    piVar30 = (int *)export::_Znwm(0x138);
    *piVar30 = 0x18ca0c;
    piVar30[1] = 0;
    piVar30[2] = 0;
    piVar18 = piVar30 + 4;
    memory_fill(0,0x128,0,piVar18);
    uStack_164 = 5;
    uStack_168 = 0x13b1b3;
    uStack_1e8 = 0x50013b1b3;
    uVar16 = unnamed_function_7015(&cStack_e0,&uStack_1e8);
    if (uVar16 != 0) {
      uStack_16c = 5;
      uStack_170 = 0x13b1b3;
      lStack_1f0 = 0x50013b1b3;
      uVar31 = unnamed_function_7014(&cStack_e0,&lStack_1f0);
      dVar28 = unnamed_function_3066(uVar31,1.5);
      *(undefined1 *)(piVar30 + 6) = 1;
      *(double *)(piVar30 + 4) = dVar28;
      uStack_150 = (undefined4)uRam0018c9c8;
      uStack_14c = (undefined4)((ulonglong)uRam0018c9c8 >> 0x20);
      auStack_160 = auRam0018c9b8;
      uStack_148 = CONCAT31(uStack_148._1_3_,1);
      unnamed_function_3068(&uStack_1c8,&cStack_e0,0x13b90f,auStack_160);
      *(undefined1 *)(piVar30 + 0xe) = uStack_1b0;
      *(ulonglong *)(piVar30 + 0xc) = CONCAT44(uStack_1b4,iStack_1b8);
      auVar4._4_4_ = uStack_1c4;
      auVar4._0_4_ = uStack_1c8;
      auVar4._8_4_ = puStack_1c0;
      auVar4._12_4_ = iStack_1bc;
      *(undefined1 (*) [16])(piVar30 + 8) = auVar4;
    }
    uStack_174 = 7;
    uStack_178 = 0x1324f0;
    uStack_1f8 = 0x1324f0;
    uStack_1f4 = 7;
    iVar34 = unnamed_function_7015(&cStack_e0,&uStack_1f8);
    if (iVar34 != 0) {
      uStack_150 = 0;
      uStack_14c = 0;
      auStack_160 = ZEXT816(0);
      uStack_148 = CONCAT31(uStack_148._1_3_,1);
      unnamed_function_3068(&uStack_1c8,&cStack_e0,0x1324f0,auStack_160);
      *(undefined1 *)(piVar30 + 0x16) = uStack_1b0;
      *(ulonglong *)(piVar30 + 0x14) = CONCAT44(uStack_1b4,iStack_1b8);
      auVar5._4_4_ = uStack_1c4;
      auVar5._0_4_ = uStack_1c8;
      auVar5._8_4_ = puStack_1c0;
      auVar5._12_4_ = iStack_1bc;
      *(undefined1 (*) [16])(piVar30 + 0x10) = auVar5;
      uVar16 = 1;
    }
    uStack_1d0 = 0x50014548c;
    uStack_200 = 0x14548c;
    uStack_1fc = 5;
    uVar31 = unnamed_function_7014(&cStack_e0,&uStack_200);
    unnamed_function_3164(&uStack_1c8,uVar31);
    memory_copy(0,0,0x49,&uStack_1c8,piVar30 + 0x18);
    uStack_1d4 = 2;
    uStack_1d8 = 0x12f25e;
    uStack_208 = 0x12f25e;
    uStack_204 = 2;
    uVar16 = uVar16 | *(byte *)(piVar30 + 0x2a);
    pcVar17 = (char *)unnamed_function_7014(&cStack_e0,&uStack_208);
    if (*pcVar17 == '\x05') {
      uStack_134 = 4;
      uStack_138 = 0x142bfb;
      uStack_210 = 0x142bfb;
      uStack_20c = 4;
      dVar28 = 0.0;
      pcVar20 = (char *)unnamed_function_7014(pcVar17,&uStack_210);
      cVar1 = *pcVar20;
      if (cVar1 == '\x01') {
        dVar28 = 1.0;
        if (*(double *)(pcVar20 + 8) == 0.0) {
          dVar28 = 0.0;
        }
      }
      else if (cVar1 == '\x02') {
        dVar28 = *(double *)(pcVar20 + 8);
      }
      else if (cVar1 == '\x03') {
        dVar28 = unnamed_function_3066(pcVar20,0.0);
      }
      if (ABS(dVar28) == INFINITY) goto code_r0x803d509d;
      if (0.0 <= dVar28) {
        dVar28 = FLOOR(dVar28);
      }
      else {
        dVar28 = CEIL(dVar28);
      }
      dVar24 = dVar28 * 2.3283064365386963e-10;
      if (0.0 <= dVar24) {
        dVar24 = FLOOR(dVar24);
      }
      else {
        dVar24 = CEIL(dVar24);
      }
      iVar34 = (int)(longlong)(dVar28 + dVar24 * -4294967296.0);
      if (iVar34 == 0) {
        iVar34 = 0;
        uVar41 = 0;
      }
      else {
        uVar16 = 1;
        uStack_13c = 1;
        uStack_140 = 0x139109;
        uStack_218 = 0x100139109;
        dVar28 = 0.0;
        pcVar20 = (char *)unnamed_function_7014(pcVar17,&uStack_218);
        if (*pcVar20 == '\x04') {
          iVar36 = unnamed_function_7011(pcVar20);
          if (iVar36 != 0) {
            uVar31 = unnamed_function_7012(pcVar20,0);
            dVar25 = unnamed_function_3066(uVar31,0.0);
          }
          if (*pcVar20 == '\x04') {
            uVar40 = unnamed_function_7011(pcVar20);
            if (1 < uVar40) {
              uVar31 = unnamed_function_7012(pcVar20,1);
              dVar26 = unnamed_function_3066(uVar31,0.0);
            }
            if (*pcVar20 == '\x04') {
              uVar40 = unnamed_function_7011(pcVar20);
              if (2 < uVar40) {
                uVar31 = unnamed_function_7012(pcVar20,2);
                dVar28 = unnamed_function_3066(uVar31,0.0);
              }
              if ((*pcVar20 == '\x04') && (uVar40 = unnamed_function_7011(pcVar20), 3 < uVar40)) {
                uVar31 = unnamed_function_7012(pcVar20,3);
                dVar27 = unnamed_function_3066(uVar31,0.0);
              }
            }
          }
        }
        uStack_150 = (undefined4)uRam0018c9c8;
        uStack_14c = (undefined4)((ulonglong)uRam0018c9c8 >> 0x20);
        auStack_160 = auRam0018c9b8;
        uStack_148 = CONCAT31(uStack_148._1_3_,1);
        unnamed_function_3068(&uStack_1c8,pcVar17,0x13b914,auStack_160);
        uVar13 = CONCAT44(uStack_1b4,iStack_1b8);
        uVar14 = CONCAT44(iStack_1bc,puStack_1c0);
        uVar45 = CONCAT44(uStack_1c4,uStack_1c8);
        uVar41 = 1;
      }
    }
    else {
code_r0x803d509d:
      iVar34 = 0;
      uVar41 = 0;
    }
    *(undefined1 *)(piVar30 + 0x3c) = uVar41;
    *(undefined8 *)(piVar30 + 0x3a) = uVar13;
    *(undefined8 *)(piVar30 + 0x38) = uVar14;
    *(undefined8 *)(piVar30 + 0x36) = uVar45;
    *(double *)(piVar30 + 0x34) = dVar27;
    *(double *)(piVar30 + 0x32) = dVar28;
    *(double *)(piVar30 + 0x30) = dVar26;
    *(double *)(piVar30 + 0x2e) = dVar25;
    piVar30[0x2c] = iVar34;
    uStack_1dc = 7;
    uStack_1e0 = 0x137e68;
    uStack_220 = 0x700137e68;
    uVar31 = unnamed_function_7014(&cStack_e0,&uStack_220);
    unnamed_function_3165(&uStack_1c8,uVar31);
    if (auStack_190[0] == '\0') {
      if ((uVar16 & 1) != 0) goto code_r0x803d5183;
      piVar18 = (int *)0x0;
      piVar11 = (int *)0x0;
    }
    else {
      piVar30[0x48] = iStack_1a0;
      *(double *)(piVar30 + 0x46) = dStack_1a8;
      auVar7._4_4_ = uStack_1b4;
      auVar7._0_4_ = iStack_1b8;
      auVar7[8] = uStack_1b0;
      auVar7._9_7_ = uStack_1af;
      *(undefined1 (*) [16])(piVar30 + 0x42) = auVar7;
      auVar6._4_4_ = uStack_1c4;
      auVar6._0_4_ = uStack_1c8;
      auVar6._8_4_ = puStack_1c0;
      auVar6._12_4_ = iStack_1bc;
      *(undefined1 (*) [16])(piVar30 + 0x3e) = auVar6;
      *(ulonglong *)(piVar30 + 0x49) = CONCAT44(uStack_198,uStack_19c);
      piVar30[0x4b] = iStack_194;
      *(undefined1 *)(piVar30 + 0x4c) = 1;
code_r0x803d5183:
      piVar30[1] = piVar30[1] + 1;
      piVar11 = piVar30;
    }
    uStack_f8 = CONCAT44(piVar11,piVar18);
    iVar34 = piVar30[1];
    piVar30[1] = iVar34 + -1;
    if (iVar34 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
      iVar34 = piVar30[2];
      if ((iVar34 == 0) || (piVar30[2] = iVar34 + -1, iVar34 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
      }
    }
  }
  else {
    uStack_f8 = 0;
  }
  uStack_120 = uStack_f8;
  unnamed_function_3061(iVar42,iVar32,&uStack_120);
  unnamed_function_2458(&uStack_104,iVar42,iVar32);
  if ((char)uStack_b8 == '\x05') {
    uStack_134 = 7;
    uStack_138 = 0x134e32;
    uStack_218 = 0x700134e32;
    pcVar17 = (char *)unnamed_function_7014(&uStack_b8,&uStack_218);
    if (*pcVar17 == '\x04') {
      piVar18 = (int *)export::_Znwm(0x18);
      piVar18[5] = 0;
      *piVar18 = 0x18ca28;
      *(undefined1 (*) [16])(piVar18 + 1) = ZEXT816(0);
      piVar30 = piVar18 + 3;
      iVar42 = unnamed_function_7011(pcVar17);
      if (iVar42 != 0) {
        uVar16 = 0;
        do {
          pcVar20 = (char *)unnamed_function_7012(pcVar17,uVar16);
          if (*pcVar20 == '\x05') {
            uStack_13c = 1;
            uStack_140 = 0x147fbe;
            uStack_220 = 0x100147fbe;
            pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_220);
            if (*pcVar19 == '\x04') {
              uStack_144 = 1;
              uStack_148 = 0x136f05;
              uStack_228 = 0x100136f05;
              pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_228);
              if (*pcVar19 == '\x04') {
                uStack_14c = 1;
                uStack_150 = 0x147fbe;
                uStack_230 = 0x100147fbe;
                uVar31 = unnamed_function_7014(pcVar20,&uStack_230);
                uVar40 = unnamed_function_7011(uVar31);
                if (2 < uVar40) {
                  auStack_160._8_4_ = 0x136f05;
                  auStack_160._12_4_ = 1;
                  uStack_238 = auStack_160._8_8_;
                  uVar31 = unnamed_function_7014(pcVar20,&uStack_238);
                  uVar40 = unnamed_function_7011(uVar31);
                  if (2 < uVar40) {
                    if (cRam001e2de9 == '\0') {
                      unnamed_function_14685(0xe6c);
                      cRam001e2de9 = '\x01';
                    }
                    auStack_160._0_8_ = 0x100000000;
                    auStack_160._0_4_ = 0x13848a;
                    uStack_240 = auStack_160._0_8_;
                    bVar3 = false;
                    pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_240);
                    if (*pcVar19 == '\x04') {
                      uStack_164 = 1;
                      uStack_168 = 0x13848a;
                      uStack_248 = 0x10013848a;
                      uVar31 = unnamed_function_7014(pcVar20,&uStack_248);
                      uVar40 = unnamed_function_7011(uVar31);
                      bVar3 = 2 < uVar40;
                    }
                    uStack_1b0 = 0;
                    uStack_1af = 0;
                    dStack_1a8 = 0.0;
                    iStack_1a0 = 0;
                    uStack_19c = 0;
                    dStack_180 = 0.0;
                    uStack_178 = 0;
                    uStack_174 = 0;
                    uStack_170 = 0;
                    uStack_16c = 0;
                    iStack_1b8 = 0;
                    auStack_190 = auRam0018c9d8;
                    uStack_198 = (undefined4)uRam0018c9d0;
                    iStack_194 = (int)((ulonglong)uRam0018c9d0 >> 0x20);
                    uStack_1d8 = 0x1439bf;
                    uStack_1d4 = 4;
                    puStack_1c0 = (undefined8 *)0x0;
                    iStack_1bc = 0;
                    uStack_250 = 0x4001439bf;
                    pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_250);
                    if (*pcVar19 == '\x03') {
                      uStack_1dc = 4;
                      uStack_1e0 = 0x1439bf;
                      uStack_258 = 0x4001439bf;
                      pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_258);
                      iVar42 = 0x1c0b90;
                      if (*pcVar19 == '\x03') {
                        iVar42 = *(int *)(pcVar19 + 0x10);
                      }
                      iVar32 = *(int *)(iVar42 + 4);
                      if (-1 < *(char *)(iVar42 + 0xb)) {
                        iVar32 = (int)*(char *)(iVar42 + 0xb);
                      }
                      if (iVar32 == 0) goto code_r0x803d5626;
                      uStack_1e8 = 0x4001439bf;
                      uStack_260 = 0x4001439bf;
                      pcVar19 = (char *)unnamed_function_7014(pcVar20,&uStack_260);
                      puVar23 = (undefined8 *)0x1c0b90;
                      if (*pcVar19 == '\x03') {
                        puVar23 = *(undefined8 **)(pcVar19 + 0x10);
                      }
                      if (*(char *)((int)puVar23 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (&uStack_1d0,*(undefined4 *)puVar23,
                                   *(undefined4 *)((int)puVar23 + 4));
                      }
                      else {
                        uStack_1c8 = *(int *)(puVar23 + 1);
                        uStack_1d0 = *puVar23;
                      }
                      iVar42 = (int)uStack_1c8._3_1_;
                      if (iStack_1b8 < 0) {
                        iVar32 = uStack_1d0._4_4_;
                        puVar23 = (undefined8 *)uStack_1d0;
                        if (-1 < iVar42) {
                          iVar32 = iVar42;
                          puVar23 = &uStack_1d0;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&puStack_1c0,puVar23,iVar32);
code_r0x803d5608:
                        if (uStack_1c8 < 0) {
                          unnamed_function_14769((undefined8 *)uStack_1d0);
                        }
                      }
                      else {
                        if (iVar42 < 0) {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (&puStack_1c0,(undefined8 *)uStack_1d0,uStack_1d0._4_4_);
                          goto code_r0x803d5608;
                        }
                        iStack_1b8 = uStack_1c8;
                        puStack_1c0 = (undefined8 *)uStack_1d0;
                        iStack_1bc = uStack_1d0._4_4_;
                      }
                    }
                    else {
code_r0x803d5626:
                      export::_ZNSt3__29to_stringEm(&uStack_1f4,uVar16 + 1);
                      puVar23 = (undefined8 *)
                                export::
                                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                          (&uStack_1f4,0,0x16dd23,7);
                      iVar32 = *(int *)(puVar23 + 1);
                      uVar45 = *puVar23;
                      *puVar23 = 0;
                      *(undefined4 *)(puVar23 + 1) = 0;
                      uStack_1c8._3_1_ = (char)((uint)iVar32 >> 0x18);
                      iVar34 = (int)uStack_1c8._3_1_;
                      uStack_1d0._0_4_ = (undefined8 *)uVar45;
                      uStack_1d0._4_4_ = (int)((ulonglong)uVar45 >> 0x20);
                      iVar42 = uStack_1d0._4_4_;
                      uStack_1d0 = uVar45;
                      uStack_1c8 = iVar32;
                      if (iStack_1b8 < 0) {
                        puVar23 = (undefined8 *)uStack_1d0;
                        if (-1 < iVar34) {
                          iVar42 = iVar34;
                          puVar23 = &uStack_1d0;
                        }
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                  (&puStack_1c0,puVar23,iVar42);
code_r0x803d56c7:
                        uVar45 = uStack_1d0;
                        puVar23 = puStack_1c0;
                        iVar42 = iStack_1bc;
                        iVar32 = iStack_1b8;
                        if (uStack_1c8 < 0) {
                          unnamed_function_14769((undefined8 *)uStack_1d0);
                          uVar45 = uStack_1d0;
                          puVar23 = puStack_1c0;
                          iVar42 = iStack_1bc;
                          iVar32 = iStack_1b8;
                        }
                      }
                      else {
                        puVar23 = (undefined8 *)uStack_1d0;
                        if (iVar34 < 0) {
                          puVar23 = (undefined8 *)uStack_1d0;
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (&puStack_1c0,puVar23,iVar42);
                          goto code_r0x803d56c7;
                        }
                      }
                      iStack_1b8 = iVar32;
                      iStack_1bc = iVar42;
                      puStack_1c0 = puVar23;
                      uStack_1d0 = uVar45;
                      if (lStack_1f0 < 0) {
                        unnamed_function_14769(uStack_1f4);
                      }
                    }
                    uStack_1f8 = 1;
                    uStack_1fc = 0x147fbe;
                    uStack_268 = 0x100147fbe;
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_268);
                    uVar31 = unnamed_function_7012(uVar31,0);
                    dVar28 = unnamed_function_3066(uVar31,0.0);
                    uStack_200 = 1;
                    uStack_204 = 0x136f05;
                    uStack_1b0 = SUB81(dVar28,0);
                    uStack_1af = (undefined7)((ulonglong)dVar28 >> 8);
                    uStack_270 = 0x100136f05;
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_270);
                    uVar31 = unnamed_function_7012(uVar31,0);
                    dVar28 = unnamed_function_3066(uVar31,1.0);
                    uStack_198 = SUB84(dVar28,0);
                    iStack_194 = (int)((ulonglong)dVar28 >> 0x20);
                    if (bVar3) {
                      uStack_208 = 1;
                      uStack_20c = 0x13848a;
                      uStack_278 = 0x10013848a;
                      uVar31 = unnamed_function_7014(pcVar20,&uStack_278);
                      uVar31 = unnamed_function_7012(uVar31,0);
                      dStack_180 = unnamed_function_3066(uVar31,0.0);
                    }
                    else {
                      dStack_180 = 0.0;
                    }
                    uStack_280 = CONCAT44(uStack_1f8,uStack_1fc);
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_280);
                    uVar31 = unnamed_function_7012(uVar31,1);
                    dStack_1a8 = unnamed_function_3066(uVar31,0.0);
                    uStack_200 = 1;
                    uStack_204 = 0x136f05;
                    uStack_288 = 0x100136f05;
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_288);
                    uVar31 = unnamed_function_7012(uVar31,1);
                    dVar28 = unnamed_function_3066(uVar31,1.0);
                    auStack_190._0_8_ = dVar28;
                    if (bVar3) {
                      uStack_208 = 1;
                      uStack_20c = 0x13848a;
                      uStack_290 = 0x10013848a;
                      uVar31 = unnamed_function_7014(pcVar20,&uStack_290);
                      uVar31 = unnamed_function_7012(uVar31,1);
                      dVar28 = unnamed_function_3066(uVar31,0.0);
                    }
                    else {
                      dVar28 = 0.0;
                    }
                    uStack_178 = SUB84(dVar28,0);
                    uStack_174 = (undefined4)((ulonglong)dVar28 >> 0x20);
                    uStack_298 = CONCAT44(uStack_1f8,uStack_1fc);
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_298);
                    uVar31 = unnamed_function_7012(uVar31,2);
                    dVar28 = unnamed_function_3066(uVar31,0.0);
                    uStack_200 = 1;
                    uStack_204 = 0x136f05;
                    iStack_1a0 = SUB84(dVar28,0);
                    uStack_19c = (undefined4)((ulonglong)dVar28 >> 0x20);
                    uStack_2a0 = 0x100136f05;
                    uVar31 = unnamed_function_7014(pcVar20,&uStack_2a0);
                    uVar31 = unnamed_function_7012(uVar31,2);
                    dVar28 = unnamed_function_3066(uVar31,1.0);
                    auStack_190._8_8_ = dVar28;
                    if (bVar3) {
                      uStack_208 = 1;
                      uStack_20c = 0x13848a;
                      uStack_2a8 = 0x10013848a;
                      uVar31 = unnamed_function_7014(pcVar20,&uStack_2a8);
                      uVar31 = unnamed_function_7012(uVar31,2);
                      dVar28 = unnamed_function_3066(uVar31,0.0);
                    }
                    else {
                      dVar28 = 0.0;
                    }
                    uStack_170 = SUB84(dVar28,0);
                    uStack_16c = (undefined4)((ulonglong)dVar28 >> 0x20);
                    if (piVar18[4] == piVar18[5]) {
                      puVar23 = (undefined8 *)unnamed_function_3063(piVar30,&puStack_1c0);
                    }
                    else {
                      puVar23 = (undefined8 *)(piVar18[3] + piVar18[4] * 0x58);
                      if (iStack_1b8 < 0) {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (puVar23,puStack_1c0,iStack_1bc);
                      }
                      else {
                        *(int *)(puVar23 + 1) = iStack_1b8;
                        *puVar23 = CONCAT44(iStack_1bc,puStack_1c0);
                      }
                      memory_copy(0,0,0x48,&uStack_1b0,puVar23 + 2);
                      puVar23 = puVar23 + 0xb;
                    }
                    piVar18[4] = ((int)puVar23 - piVar18[3]) / 0x58;
                    if (iStack_1b8 < 0) {
                      unnamed_function_14769(puStack_1c0);
                    }
                  }
                }
              }
            }
          }
          uVar40 = unnamed_function_7011(pcVar17);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar40);
      }
      if (piVar18[4] == 0) {
        piVar30 = (int *)0x0;
        piStack_108 = (int *)0x0;
      }
      else {
        piVar18[1] = piVar18[1] + 1;
        piStack_108 = piVar18;
      }
      iVar42 = piVar18[1];
      piVar18[1] = iVar42 + -1;
      piStack_10c = piVar30;
      if (iVar42 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar42 = piVar18[2];
        if ((iVar42 == 0) || (piVar18[2] = iVar42 + -1, iVar42 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
    }
    else {
      piStack_10c = (int *)0x0;
      piStack_108 = (int *)0x0;
    }
  }
  else {
    piStack_10c = (int *)0x0;
    piStack_108 = (int *)0x0;
  }
  uStack_128 = CONCAT44(piStack_108,piStack_10c);
  unnamed_function_3062(&uStack_104,&uStack_128);
  if (lStack_100 < 0) {
    unnamed_function_14769(uStack_104);
  }
  piVar30 = uStack_f0._4_4_;
  if ((uStack_f0._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar42 = piStack_bc[1], piStack_bc[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_c4;
  if ((piStack_c4 != (int *)0x0) &&
     (iVar42 = piStack_c4[1], piStack_c4[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_cc;
  if ((piStack_cc != (int *)0x0) &&
     (iVar42 = piStack_cc[1], piStack_cc[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_cc + 8) * 4))(piStack_cc);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = uStack_a0._4_4_;
  if ((uStack_a0._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar31 = auStack_a8._4_4_;
  if (((int *)auStack_a8._4_4_ != (int *)0x0) &&
     (iVar42 = *(int *)(auStack_a8._4_4_ + 4), *(int *)(auStack_a8._4_4_ + 4) = iVar42 + -1,
     iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a8._4_4_ + 8) * 4))(auStack_a8._4_4_);
    iVar42 = *(int *)(uVar31 + 8);
    if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x18);
  iVar32 = *(int *)(*param2 + 0x1c);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x2c) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x30);
  *(int *)(iVar42 + 0x30) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  unnamed_function_2458(&puStack_68,piVar29[2],piVar29[3]);
  unnamed_function_3060(auStack_58,&puStack_68);
  iVar42 = piVar29[2];
  iVar32 = piVar29[3];
  if (auStack_58[0] == '\x05') {
    uStack_98 = 0x40013ca46;
    cStack_e0 = 'F';
    uStack_df = 0x40013ca;
    pcVar17 = (char *)unnamed_function_7014(auStack_58,&cStack_e0);
    if (*pcVar17 == '\x05') {
      uStack_a0._0_4_ = 0x148198;
      uStack_a0._4_4_ = (int *)0x4;
      uStack_e8 = uStack_a0;
      pcVar20 = (char *)unnamed_function_7014(pcVar17,&uStack_e8);
      if (*pcVar20 == '\x03') {
        auStack_a8 = (undefined1  [8])0x300000000;
        auStack_a8._0_4_ = 0x135866;
        uStack_f0 = auStack_a8;
        pcVar20 = (char *)unnamed_function_7014(pcVar17,&uStack_f0);
        if (((byte)(*pcVar20 - 1U) < 2) &&
           (((longlong)*(double *)(pcVar20 + 8) & 0xffffffffU) == 0x100)) {
          uStack_b8 = 4;
          piStack_bc = (int *)0x148198;
          uStack_f8 = 0x400148198;
          pcVar20 = (char *)unnamed_function_7014(pcVar17,&uStack_f8);
          uVar31 = 0x1c0b90;
          if (*pcVar20 == '\x03') {
            uVar31 = *(undefined4 *)(pcVar20 + 0x10);
          }
          unnamed_function_3064(&iStack_b4,uVar31);
          piStack_c4 = (int *)0x147d75;
          uStack_c0 = 3;
          lStack_100 = 0x300147d75;
          pcVar20 = (char *)unnamed_function_7014(pcVar17,&lStack_100);
          if (*pcVar20 == '\x03') {
            piStack_cc = (int *)0x147d75;
            uStack_c8 = 3;
            piStack_108 = (int *)0x147d75;
            uStack_104 = 3;
            pcVar17 = (char *)unnamed_function_7014(pcVar17,&piStack_108);
            psVar37 = (short *)0x1c0b90;
            if (*pcVar17 == '\x03') {
              psVar37 = *(short **)(pcVar17 + 0x10);
            }
            iVar36 = (int)*(char *)((int)psVar37 + 0xb);
            iVar34 = *(int *)(psVar37 + 2);
            if (-1 < iVar36) {
              iVar34 = iVar36;
            }
            if (iVar34 == 3) {
              psVar38 = *(short **)psVar37;
              if (-1 < iVar36) {
                psVar38 = psVar37;
              }
              if (*psVar38 == 0x6c72 && (char)psVar38[1] == 'e') {
                unnamed_function_3065(&iStack_d8,iStack_b4,uStack_b0,0x10000);
                if (iStack_b4 != 0) {
                  uStack_b0 = 0;
                  unnamed_function_14769(iStack_b4);
                }
                iStack_b4 = iStack_d8;
                uStack_b0 = uStack_d4;
                uStack_ac = uStack_d0;
              }
            }
          }
          if (uStack_b0 < 0x10000) {
            uStack_78 = 0;
          }
          else {
            piVar30 = (int *)export::_Znwm(0x38);
            piVar30[6] = 0;
            piVar30[7] = 0;
            *piVar30 = 0x190148;
            piVar30[1] = 0;
            piVar30[2] = 0;
            piVar30[8] = 0;
            piVar30[9] = 0x40000000;
            *(undefined1 (*) [16])(piVar30 + 10) = ZEXT816(0);
            piVar30[5] = iVar32;
            piVar30[4] = iVar42;
            piVar30[6] = 0x100;
            bVar3 = false;
            iVar42 = 0;
code_r0x803d60a9:
            do {
              if (*(char *)(iVar42 + iStack_b4) == '\x01') {
                *(undefined1 *)(piVar30 + 10) = 1;
              }
              else if (*(char *)(iVar42 + iStack_b4) != '\x02') {
                iVar42 = iVar42 + 1;
                if (iVar42 == 0x10000) {
                  if (!bVar3) {
                    uStack_78 = 0;
                    iVar42 = piVar30[1];
                    piVar30[1] = iVar42 + -1;
                    if (iVar42 == 0) {
                      (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
                      iVar42 = piVar30[2];
                      if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
                      }
                    }
                    goto code_r0x803d6165;
                  }
                  break;
                }
                goto code_r0x803d60a9;
              }
              bVar3 = true;
              bVar2 = iVar42 != 0xffff;
              iVar42 = iVar42 + 1;
            } while (bVar2);
            unnamed_function_377(&iStack_b4,0x10000);
            unnamed_function_1161(piVar30 + 0xb,&iStack_b4);
            uStack_78 = CONCAT44(piVar30,piVar30 + 4);
          }
code_r0x803d6165:
          if (iStack_b4 != 0) {
            uStack_b0 = 0;
            unnamed_function_14769(iStack_b4);
          }
        }
        else {
          uStack_78 = 0;
        }
        goto code_r0x803d6182;
      }
    }
    uStack_78 = 0;
  }
  else {
    uStack_78 = 0;
  }
code_r0x803d6182:
  piVar30 = *(int **)(piVar29[1] + 0x38);
  *(undefined8 *)(piVar29[1] + 0x34) = uStack_78;
  uStack_78 = 0;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = uStack_78._4_4_;
  if ((uStack_78._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = uStack_38._4_4_;
  if ((uStack_38._4_4_ != (int *)0x0) &&
     (iVar42 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  piVar30 = piStack_3c;
  if ((piStack_3c != (int *)0x0) &&
     (iVar42 = piStack_3c[1], piStack_3c[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar31 = auStack_48._4_4_;
  if (((int *)auStack_48._4_4_ != (int *)0x0) &&
     (iVar42 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar42 + -1,
     iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
    iVar42 = *(int *)(uVar31 + 8);
    if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  if (iStack_60 < 0) {
    unnamed_function_14769(puStack_68);
  }
  iVar42 = *param2;
  puVar33 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar33 + 4) = 0;
  puVar33[3] = 0;
  *puVar33 = 0x18f1c4;
  *(undefined8 *)(puVar33 + 1) = 0;
  uVar16 = *(uint *)(iVar42 + 0x34);
  if (uVar16 != 0) {
    if (0x1fffffff < uVar16) goto code_r0x803d7806;
    puVar39 = *(undefined4 **)(iVar42 + 0x30);
    puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
    puVar33[5] = uVar16;
    puVar33[3] = puVar22;
    uVar40 = uVar16 * 8 - 8;
    puVar15 = puVar22;
    puVar12 = puVar39;
    if ((uVar40 & 8) == 0) {
      *puVar22 = *puVar39;
      iVar42 = puVar39[1];
      puVar22[1] = iVar42;
      if (iVar42 != 0) {
        *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
      }
      puVar15 = puVar22 + 2;
      puVar12 = puVar39 + 2;
    }
    if (uVar40 != 0) {
      do {
        *puVar15 = *puVar12;
        iVar42 = puVar12[1];
        puVar15[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15[2] = puVar12[2];
        iVar42 = puVar12[3];
        puVar15[3] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar15 + 4;
        puVar12 = puVar12 + 4;
      } while (puVar12 != puVar39 + uVar16 * 2);
    }
    puVar33[4] = (int)puVar15 - (int)puVar22 >> 3;
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x4c) = puVar33 + 3;
  piVar30 = *(int **)(iVar42 + 0x50);
  *(undefined4 **)(iVar42 + 0x50) = puVar33;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = *param2;
  if (*(int *)(iVar42 + 0x40) == 0) {
    puVar33 = (undefined4 *)0x0;
  }
  else {
    puVar21 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar21 + 4) = 0;
    puVar21[3] = 0;
    *puVar21 = 0x18f1e0;
    *(undefined8 *)(puVar21 + 1) = 0;
    puVar33 = puVar21 + 3;
    uVar16 = *(uint *)(iVar42 + 0x40);
    if (uVar16 != 0) {
      if (0x1fffffff < uVar16) goto code_r0x803d7806;
      puVar39 = *(undefined4 **)(iVar42 + 0x3c);
      puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
      puVar21[5] = uVar16;
      puVar21[3] = puVar22;
      uVar40 = uVar16 * 8 - 8;
      puVar15 = puVar22;
      puVar12 = puVar39;
      if ((uVar40 & 8) == 0) {
        *puVar22 = *puVar39;
        iVar42 = puVar39[1];
        puVar22[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar22 + 2;
        puVar12 = puVar39 + 2;
      }
      if (uVar40 != 0) {
        do {
          *puVar15 = *puVar12;
          iVar42 = puVar12[1];
          puVar15[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15[2] = puVar12[2];
          iVar42 = puVar12[3];
          puVar15[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15 = puVar15 + 4;
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar39 + uVar16 * 2);
      }
      puVar21[4] = (int)puVar15 - (int)puVar22 >> 3;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x54) = puVar33;
  piVar30 = *(int **)(iVar42 + 0x58);
  *(undefined4 **)(iVar42 + 0x58) = puVar21;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = *param2;
  if (*(int *)(iVar42 + 0x54) == 0) {
    puVar21 = (undefined4 *)0x0;
    puVar33 = (undefined4 *)0x0;
  }
  else {
    puVar33 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar33 + 4) = 0;
    puVar33[3] = 0;
    *puVar33 = 0x18f1fc;
    *(undefined8 *)(puVar33 + 1) = 0;
    puVar21 = puVar33 + 3;
    uVar16 = *(uint *)(iVar42 + 0x54);
    if (uVar16 != 0) {
      if (0x1fffffff < uVar16) goto code_r0x803d7806;
      puVar39 = *(undefined4 **)(iVar42 + 0x50);
      puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
      puVar33[5] = uVar16;
      puVar33[3] = puVar22;
      uVar40 = uVar16 * 8 - 8;
      puVar15 = puVar22;
      puVar12 = puVar39;
      if ((uVar40 & 8) == 0) {
        *puVar22 = *puVar39;
        iVar42 = puVar39[1];
        puVar22[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar22 + 2;
        puVar12 = puVar39 + 2;
      }
      if (uVar40 != 0) {
        do {
          *puVar15 = *puVar12;
          iVar42 = puVar12[1];
          puVar15[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15[2] = puVar12[2];
          iVar42 = puVar12[3];
          puVar15[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15 = puVar15 + 4;
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar39 + uVar16 * 2);
      }
      puVar33[4] = (int)puVar15 - (int)puVar22 >> 3;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 100) = puVar21;
  piVar30 = *(int **)(iVar42 + 0x68);
  *(undefined4 **)(iVar42 + 0x68) = puVar33;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = *param2;
  if (*(int *)(iVar42 + 0x60) == 0) {
    puVar33 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x0;
  }
  else {
    puVar33 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar33 + 4) = 0;
    puVar33[3] = 0;
    *puVar33 = 0x18f218;
    *(undefined8 *)(puVar33 + 1) = 0;
    puVar21 = puVar33 + 3;
    uVar16 = *(uint *)(iVar42 + 0x60);
    if (uVar16 != 0) {
      if (0x1fffffff < uVar16) goto code_r0x803d7806;
      puVar39 = *(undefined4 **)(iVar42 + 0x5c);
      puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
      puVar33[5] = uVar16;
      puVar33[3] = puVar22;
      uVar40 = uVar16 * 8 - 8;
      puVar15 = puVar22;
      puVar12 = puVar39;
      if ((uVar40 & 8) == 0) {
        *puVar22 = *puVar39;
        iVar42 = puVar39[1];
        puVar22[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar22 + 2;
        puVar12 = puVar39 + 2;
      }
      if (uVar40 != 0) {
        do {
          *puVar15 = *puVar12;
          iVar42 = puVar12[1];
          puVar15[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15[2] = puVar12[2];
          iVar42 = puVar12[3];
          puVar15[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15 = puVar15 + 4;
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar39 + uVar16 * 2);
      }
      puVar33[4] = (int)puVar15 - (int)puVar22 >> 3;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x6c) = puVar21;
  piVar30 = *(int **)(iVar42 + 0x70);
  *(undefined4 **)(iVar42 + 0x70) = puVar33;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = *param2;
  if (*(int *)(iVar42 + 0x6c) == 0) {
    puVar33 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x0;
  }
  else {
    puVar33 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar33 + 4) = 0;
    puVar33[3] = 0;
    *puVar33 = 0x18f234;
    *(undefined8 *)(puVar33 + 1) = 0;
    puVar21 = puVar33 + 3;
    uVar16 = *(uint *)(iVar42 + 0x6c);
    if (uVar16 != 0) {
      if (0x1fffffff < uVar16) goto code_r0x803d7806;
      puVar39 = *(undefined4 **)(iVar42 + 0x68);
      puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
      puVar33[5] = uVar16;
      puVar33[3] = puVar22;
      uVar40 = uVar16 * 8 - 8;
      puVar15 = puVar22;
      puVar12 = puVar39;
      if ((uVar40 & 8) == 0) {
        *puVar22 = *puVar39;
        iVar42 = puVar39[1];
        puVar22[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar22 + 2;
        puVar12 = puVar39 + 2;
      }
      if (uVar40 != 0) {
        do {
          *puVar15 = *puVar12;
          iVar42 = puVar12[1];
          puVar15[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15[2] = puVar12[2];
          iVar42 = puVar12[3];
          puVar15[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15 = puVar15 + 4;
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar39 + uVar16 * 2);
      }
      puVar33[4] = (int)puVar15 - (int)puVar22 >> 3;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x74) = puVar21;
  piVar30 = *(int **)(iVar42 + 0x78);
  *(undefined4 **)(iVar42 + 0x78) = puVar33;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = *param2;
  if (*(int *)(iVar42 + 0x78) == 0) {
    puVar33 = (undefined4 *)0x0;
    puVar21 = (undefined4 *)0x0;
  }
  else {
    puVar33 = (undefined4 *)export::_Znwm(0x18);
    *(undefined8 *)(puVar33 + 4) = 0;
    puVar33[3] = 0;
    *puVar33 = 0x18f250;
    *(undefined8 *)(puVar33 + 1) = 0;
    puVar21 = puVar33 + 3;
    uVar16 = *(uint *)(iVar42 + 0x78);
    if (uVar16 != 0) {
      if (0x1fffffff < uVar16) {
code_r0x803d7806:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      puVar39 = *(undefined4 **)(iVar42 + 0x74);
      puVar22 = (undefined4 *)export::_Znwm(uVar16 * 8);
      puVar33[5] = uVar16;
      puVar33[3] = puVar22;
      uVar40 = uVar16 * 8 - 8;
      puVar15 = puVar22;
      puVar12 = puVar39;
      if ((uVar40 & 8) == 0) {
        *puVar22 = *puVar39;
        iVar42 = puVar39[1];
        puVar22[1] = iVar42;
        if (iVar42 != 0) {
          *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        }
        puVar15 = puVar22 + 2;
        puVar12 = puVar39 + 2;
      }
      if (uVar40 != 0) {
        do {
          *puVar15 = *puVar12;
          iVar42 = puVar12[1];
          puVar15[1] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15[2] = puVar12[2];
          iVar42 = puVar12[3];
          puVar15[3] = iVar42;
          if (iVar42 != 0) {
            *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
          }
          puVar15 = puVar15 + 4;
          puVar12 = puVar12 + 4;
        } while (puVar12 != puVar39 + uVar16 * 2);
      }
      puVar33[4] = (int)puVar15 - (int)puVar22 >> 3;
    }
  }
  iVar42 = piVar29[1];
  *(undefined4 **)(iVar42 + 0x7c) = puVar21;
  piVar30 = *(int **)(iVar42 + 0x80);
  *(undefined4 **)(iVar42 + 0x80) = puVar33;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x48);
  iVar32 = *(int *)(*param2 + 0x4c);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x5c) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x60);
  *(int *)(iVar42 + 0x60) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x80);
  iVar32 = *(int *)(*param2 + 0x84);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x3c) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x40);
  *(int *)(iVar42 + 0x40) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x20);
  iVar32 = *(int *)(*param2 + 0x24);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x44) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x48);
  *(int *)(iVar42 + 0x48) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  puVar23 = (undefined8 *)(*param2 + 0x20);
  uStack_8 = *(undefined4 *)puVar23;
  iStack_4 = *(int *)(*param2 + 0x24);
  uStack_80 = *puVar23;
  iVar42 = piVar29[4];
  uVar31 = *(undefined4 *)(iVar43 + 0x44);
  if (iStack_4 != 0) {
    *(int *)(iStack_4 + 4) = *(int *)(iStack_4 + 4) + 1;
  }
  unnamed_function_2763(uVar31,iVar42,&uStack_80);
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x28);
  iVar32 = *(int *)(*param2 + 0x2c);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x9c) = uVar31;
  piVar30 = *(int **)(iVar42 + 0xa0);
  *(int *)(iVar42 + 0xa0) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  puVar23 = (undefined8 *)(*param2 + 0x28);
  uStack_10 = *(undefined4 *)puVar23;
  iStack_c = *(int *)(*param2 + 0x2c);
  uStack_88 = *puVar23;
  iVar42 = piVar29[4];
  uVar31 = *(undefined4 *)(iVar43 + 0x48);
  if (iStack_c != 0) {
    *(int *)(iStack_c + 4) = *(int *)(iStack_c + 4) + 1;
  }
  unnamed_function_3775(uVar31,iVar42,&uStack_88);
  puVar23 = (undefined8 *)(*param2 + 0x28);
  uStack_18 = *(undefined4 *)puVar23;
  iStack_14 = *(int *)(*param2 + 0x2c);
  uStack_90 = *puVar23;
  iVar42 = piVar29[4];
  uVar31 = *(undefined4 *)(iVar43 + 0x68);
  if (iStack_14 != 0) {
    *(int *)(iStack_14 + 4) = *(int *)(iStack_14 + 4) + 1;
  }
  unnamed_function_2771(uVar31,iVar42,&uStack_90);
  iVar42 = piVar29[1];
  uVar31 = *(undefined4 *)(*param2 + 0x90);
  iVar32 = *(int *)(*param2 + 0x94);
  if (iVar32 != 0) {
    *(int *)(iVar32 + 4) = *(int *)(iVar32 + 4) + 1;
  }
  *(undefined4 *)(iVar42 + 0x84) = uVar31;
  piVar30 = *(int **)(iVar42 + 0x88);
  *(int *)(iVar42 + 0x88) = iVar32;
  if ((piVar30 != (int *)0x0) && (iVar42 = piVar30[1], piVar30[1] = iVar42 + -1, iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar30 + 8) * 4))(piVar30);
    iVar42 = piVar30[2];
    if ((iVar42 == 0) || (piVar30[2] = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar30 + 0x10) * 4))(piVar30);
    }
  }
  uVar31 = *(undefined4 *)(iVar43 + 0x14);
  iVar42 = *(int *)(*param2 + 4);
  auStack_58 = (undefined1  [8])*(undefined8 *)*param2;
  if (iVar42 != 0) {
    *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
  }
  unnamed_function_6805(uVar31,auStack_58);
  uVar31 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar42 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar42 + -1,
     iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar42 = *(int *)(uVar31 + 8);
    if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  puVar21 = (undefined4 *)piVar29[1];
  if (*(char *)((int)puVar21 + 0xb) < '\0') {
    puVar21[1] = 6;
    puVar21 = (undefined4 *)*puVar21;
  }
  else {
    *(undefined1 *)((int)puVar21 + 0xb) = 6;
  }
  *(undefined1 *)((int)puVar21 + 6) = 0;
  *(undefined2 *)(puVar21 + 1) = uRam00147347;
  *puVar21 = uRam00147343;
  *(undefined1 *)(piVar29[1] + 0x90) = 1;
  unnamed_function_3680(iVar43);
  iVar42 = *(int *)(*param2 + 4);
  auStack_58 = (undefined1  [8])*(undefined8 *)*param2;
  if (iVar42 != 0) {
    *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
  }
  unnamed_function_3657(&pcStack_20,iVar43,auStack_58,1);
  uVar31 = auStack_58._4_4_;
  if (((int *)auStack_58._4_4_ != (int *)0x0) &&
     (iVar42 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar42 + -1,
     iVar42 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
    iVar42 = *(int *)(uVar31 + 8);
    if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
    }
  }
  if (pcStack_20 == (char *)0x0) {
    *(undefined8 *)(piVar29[1] + 200) = 0;
  }
  else {
    iVar42 = piVar29[1];
    *(undefined8 *)(iVar42 + 200) = *(undefined8 *)(pcStack_20 + 0x28);
    if (*pcStack_20 == '\x01') {
      *(undefined1 *)(iVar42 + 0x92) = 1;
      piVar30 = (int *)*param2;
      *(undefined1 *)(*piVar30 + 0x1f0) = 0;
      uStack_38 = 0;
      _auStack_48 = ZEXT816(0);
      _auStack_58 = ZEXT816(0);
      piStack_2c = (int *)export::_Znwm(0x10);
      *(undefined1 *)(piStack_2c + 3) = 0;
      *piStack_2c = 0x1745a4;
      piStack_2c[1] = 0;
      piStack_2c[2] = 0;
      dStack_28 = 0.0;
      piStack_30 = piStack_2c + 3;
      iVar42 = piVar30[1];
      uVar45 = *(undefined8 *)piVar30;
      if (iVar42 == 0) {
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uStack_50;
        _auStack_58 = auVar10 << 0x40;
        auStack_58._0_4_ = *piVar30;
      }
      else {
        *(int *)(iVar42 + 4) = *(int *)(iVar42 + 4) + 1;
        uVar31 = auStack_58._4_4_;
        auStack_58 = (undefined1  [8])uVar45;
        if (((int *)uVar31 != (int *)0x0) &&
           (iVar42 = *(int *)(uVar31 + 4), *(int *)(uVar31 + 4) = iVar42 + -1, iVar42 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 8) * 4))(uVar31);
          iVar42 = *(int *)(uVar31 + 8);
          if ((iVar42 == 0) || (*(int *)(uVar31 + 8) = iVar42 + -1, iVar42 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar31 + 0x10) * 4))(uVar31);
          }
        }
      }
      uStack_50._0_4_ = piVar29[1];
      if (auStack_48 != pcStack_20 + 0xc) {
        unnamed_function_594
                  (auStack_48,*(int *)(pcStack_20 + 0xc),
                   *(int *)(pcStack_20 + 0xc) + *(int *)(pcStack_20 + 0x10) * 8,
                   *(int *)(pcStack_20 + 0x10));
      }
      if (auStack_48 + 0xc != pcStack_20 + 0x18) {
        unnamed_function_594
                  (auStack_48 + 0xc,*(int *)(pcStack_20 + 0x18),
                   *(int *)(pcStack_20 + 0x18) + *(int *)(pcStack_20 + 0x1c) * 8,
                   *(int *)(pcStack_20 + 0x1c));
      }
      dStack_28 = import::h::now();
      piVar18 = piStack_2c;
      piVar30 = piStack_30;
      if (piStack_2c != (int *)0x0) {
        piStack_2c[1] = piStack_2c[1] + 2;
      }
      iStack_5c = 0x18f264;
      iStack_60 = 0x1221;
      puStack_68 = (undefined4 *)export::_Znwm(8);
      puStack_68[1] = piVar18;
      *puStack_68 = piVar30;
      pcVar17 = *(char **)(pcStack_20 + 4);
      if (*pcVar17 == '\x01') {
        if (pcVar17[1] == '\0') {
          *(undefined1 *)piVar30 = 1;
        }
      }
      else {
        if (*(int *)(pcVar17 + 0x14) == *(int *)(pcVar17 + 0x18)) {
          puVar23 = (undefined8 *)unnamed_function_180(pcVar17 + 0x10,&puStack_68);
        }
        else {
          puVar23 = (undefined8 *)(*(int *)(pcVar17 + 0x10) + *(int *)(pcVar17 + 0x14) * 0x10);
          *puVar23 = CONCAT44(uStack_64,puStack_68);
          *(int *)(puVar23 + 1) = iStack_60;
          *(int *)((int)puVar23 + 0xc) = iStack_5c;
          if (*(int *)(iStack_5c + 4) != 0) {
            iStack_60 = 0;
            iStack_5c = 0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar17 + 0x14) = (int)puVar23 - *(int *)(pcVar17 + 0x10) >> 4;
      }
      if (piVar18 != (int *)0x0) {
        piVar18[1] = piVar18[1] + 1;
      }
      iVar42 = 0x18f274;
      iStack_6c = 0x18f274;
      uStack_70 = 0x1222;
      puVar21 = (undefined4 *)export::_Znwm(8);
      puVar21[1] = piVar18;
      *puVar21 = piVar30;
      uStack_78 = CONCAT44(uStack_78._4_4_,puVar21);
      pcVar17 = *(char **)(pcStack_20 + 4);
      if (*pcVar17 == '\x01') {
        if (pcVar17[1] == '\x01') {
          *(undefined1 *)piVar30 = 1;
        }
      }
      else {
        if (*(int *)(pcVar17 + 0x20) == *(int *)(pcVar17 + 0x24)) {
          puVar23 = (undefined8 *)unnamed_function_180(pcVar17 + 0x1c,&uStack_78);
        }
        else {
          puVar23 = (undefined8 *)(*(int *)(pcVar17 + 0x1c) + *(int *)(pcVar17 + 0x20) * 0x10);
          *puVar23 = uStack_78;
          *(undefined4 *)(puVar23 + 1) = uStack_70;
          *(int *)((int)puVar23 + 0xc) = iStack_6c;
          if (*(int *)(iStack_6c + 4) != 0) {
            uStack_70 = 0;
            iStack_6c = 0x1743cc;
          }
          puVar23 = puVar23 + 2;
        }
        *(int *)(pcVar17 + 0x20) = (int)puVar23 - *(int *)(pcVar17 + 0x1c) >> 4;
        iVar42 = iStack_6c;
      }
      if (*(uint *)(iVar42 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar42 + 4) * 4))((undefined4)uStack_78);
      }
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(puStack_68);
      }
      if (*(int *)(iVar43 + 0x23c) == *(int *)(iVar43 + 0x240)) {
        iVar42 = unnamed_function_3748((int *)(iVar43 + 0x238),auStack_58);
      }
      else {
        iVar42 = unnamed_function_3747
                           (*(int *)(iVar43 + 0x238) + *(int *)(iVar43 + 0x23c) * 0x38,auStack_58);
        iVar42 = iVar42 + 0x38;
      }
      *(int *)(iVar43 + 0x23c) = (iVar42 - *(int *)(iVar43 + 0x238)) / 0x38;
      if ((piVar18 != (int *)0x0) && (iVar42 = piVar18[1], piVar18[1] = iVar42 + -1, iVar42 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar18 + 8) * 4))(piVar18);
        iVar42 = piVar18[2];
        if ((iVar42 == 0) || (piVar18[2] = iVar42 + -1, iVar42 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      unnamed_function_3664(auStack_58);
    }
  }
  if (*(int *)(iVar43 + 0x34c) != 0) {
    unnamed_function_2574(*(int *)(iVar43 + 0x34c),piVar29[2],piVar29[3]);
  }
  unnamed_function_3695(piVar29 + 5);
  if (piStack_1c == (int *)0x0) {
    return;
  }
  iVar43 = piStack_1c[1];
  piStack_1c[1] = iVar43 + -1;
  if (iVar43 != 0) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
  iVar43 = piStack_1c[2];
  if ((iVar43 != 0) && (piStack_1c[2] = iVar43 + -1, iVar43 != 0)) {
    return;
  }
  (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
  return;
}



/* F3694   WASM index 3694  Address 0x803d780d */

void unnamed_function_3694(undefined4 *param1,int *param2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puStack_10;
  int iStack_c;
  
  puVar1 = (undefined4 *)*param1;
  iStack_c = *param2;
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iStack_c = (int)param2;
  }
  puStack_10 = (undefined4 *)puVar1[1];
  if (-1 < *(char *)((int)puVar1 + 0xf)) {
    puStack_10 = puVar1 + 1;
  }
  unnamed_function_7048(2,0x136606,&puStack_10);
  puVar2 = (undefined4 *)*puVar1;
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    puVar2[1] = 6;
    puVar2 = (undefined4 *)*puVar2;
  }
  else {
    *(undefined1 *)((int)puVar2 + 0xb) = 6;
  }
  *(undefined1 *)((int)puVar2 + 6) = 0;
  *(undefined2 *)(puVar2 + 1) = uRam00146d25;
  *puVar2 = uRam00146d21;
  unnamed_function_3695(puVar1 + 4);
  return;
}



/* F3695   WASM index 3695  Address 0x803d78bc */

void unnamed_function_3695(int *param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_c;
  int iStack_8;
  
  iVar2 = *param1;
  unnamed_function_168(param1 + 1);
  unnamed_function_168(param1 + 4);
  unnamed_function_2513(&iStack_c);
  iVar1 = iStack_c;
  if (iStack_c != 0) {
    if (iStack_8 != 0) {
      iVar3 = iStack_8 * 0xc;
      do {
        iVar4 = iVar3 + iVar1;
        if (*(char *)(iVar4 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
    }
    iStack_8 = (iVar1 - iStack_c) / 0xc;
    unnamed_function_14769(iStack_c);
  }
  if (*(int *)(iVar2 + 0x188) == param1[7]) {
    *(undefined4 *)(iVar2 + 0x188) = 0xffffffff;
  }
  if (*(char *)(*(int *)(iVar2 + 0x204) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0x200) * 4))(iVar2 + 0x1f8,0);
  }
  unnamed_function_192(param1 + 8);
  return;
}



/* F3696   WASM index 3696  Address 0x803d799d */

void unnamed_function_3696
               (undefined8 *param1,int param2,double param3,double param4,double param5,
               double param6,double param7,double param8,uint *param9)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int param1_00;
  int iVar11;
  uint uVar12;
  double param7_00;
  double param6_00;
  double param5_00;
  double dVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int param3_00;
  double dVar17;
  double dStack_40;
  char cStack_38;
  double dStack_30;
  char cStack_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  auStack_10 = ZEXT816(0x3ff0000000000000);
  auStack_20 = ZEXT816(0x3ff0000000000000);
  param7_00 = param8 - param5;
  param6_00 = param7 - param4;
  param5_00 = param6 - param3;
  if (1 < *param9) {
    unnamed_function_2693(param9[1],param3,param4,param5,param5_00,param6_00,param7_00,auStack_20);
    if ((double)auStack_20._0_8_ < 1.0) {
      *param1 = *(undefined8 *)param9;
      return;
    }
    auStack_20._0_8_ = 0x3ff0000000000000;
  }
  unnamed_function_3697(&dStack_30,param2,param3,param5);
  if ((cStack_28 != '\x01') || (dStack_30 < param4)) {
    dVar13 = CEIL(SQRT(param7_00 * param7_00 + param5_00 * param5_00 + param6_00 * param6_00) *
                  0.125);
    if (dVar13 <= 2.0) {
      dVar13 = 2.0;
    }
    if (1.0 < dVar13) {
      dVar2 = 1.0;
      do {
        dVar17 = dVar2 / dVar13;
        unnamed_function_3697
                  (&dStack_40,param2,param5_00 * dVar17 + param3,param7_00 * dVar17 + param5);
        if ((cStack_38 == '\x01') && (param6_00 * dVar17 + param4 < dStack_40)) {
          *param1 = 1;
          return;
        }
        dVar2 = dVar2 + 1.0;
      } while (dVar2 < dVar13);
    }
  }
  if (*(int *)(param2 + 0x84) != 0) {
    dVar13 = param8;
    if (param8 <= param5) {
      dVar13 = param5;
    }
    if (param5 <= param8) {
      param8 = param5;
    }
    dVar2 = param6;
    if (param6 <= param3) {
      dVar2 = param3;
    }
    if (param3 <= param6) {
      param6 = param3;
    }
    piVar7 = *(int **)(param2 + 0x80);
    piVar8 = piVar7 + *(int *)(param2 + 0x84);
    do {
      piVar14 = (int *)*piVar7;
      if ((((*(double *)(piVar14 + 0xc) <= dVar2) && (param6 <= *(double *)(piVar14 + 0x10))) &&
          (*(double *)(piVar14 + 0xe) <= dVar13)) && (param8 <= *(double *)(piVar14 + 0x12))) {
        iVar15 = *(int *)(param2 + 0x78) + 1;
        *(int *)(param2 + 0x78) = iVar15;
        param3_00 = *piVar14;
        iVar3 = unnamed_function_2692(param6,*(double *)(piVar14 + 2),param3_00);
        iVar4 = unnamed_function_2692(dVar2,*(double *)(piVar14 + 2),param3_00);
        iVar5 = unnamed_function_2692(param8,*(double *)(piVar14 + 4),param3_00);
        iVar6 = unnamed_function_2692(dVar13,*(double *)(piVar14 + 4),param3_00);
        if (iVar5 <= iVar6) {
          do {
            if (iVar3 <= iVar4) {
              iVar16 = iVar3;
              do {
                piVar9 = (int *)(piVar14[6] + param3_00 * iVar5 * 0xc + iVar16 * 0xc);
                uVar10 = piVar9[1];
                if (uVar10 != 0) {
                  iVar11 = 0;
                  uVar12 = 0;
                  do {
                    param1_00 = *(int *)(piVar14[9] + *(int *)(*piVar9 + iVar11) * 8);
                    if (((*(int *)(param1_00 + 0x140) != iVar15) &&
                        (*(int *)(param1_00 + 0x140) = iVar15, *(char *)(param1_00 + 0x144) == '\0')
                        ) && (((*(byte *)(param1_00 + 0x147) & 1) == 0 &&
                              ((4.0 <= *(double *)(param1_00 + 0x178) -
                                       *(double *)(param1_00 + 0x160) &&
                               (0.6 <= *(double *)(param1_00 + 0x150))))))) {
                      unnamed_function_2693
                                (param1_00,param3,param4,param5,param5_00,param6_00,param7_00,
                                 auStack_20);
                      if ((double)auStack_20._0_8_ < 1.0) {
                        *(int *)((int)param1 + 4) = param1_00;
                        *(undefined4 *)param1 = 2;
                        return;
                      }
                      uVar10 = piVar9[1];
                    }
                    iVar11 = iVar11 + 4;
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar10);
                }
                bVar1 = iVar16 != iVar4;
                iVar16 = iVar16 + 1;
              } while (bVar1);
            }
            bVar1 = iVar5 != iVar6;
            iVar5 = iVar5 + 1;
          } while (bVar1);
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
  }
  *param1 = 0;
  return;
}



/* F3697_Terrain_tile_lookup   WASM index 3697  Address 0x803d7d1b */

void unnamed_function_3697(double *param1,int param2,double param3,double param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  double dVar7;
  
  dVar4 = FLOOR(param4 * 0.001953125);
  if ((((dVar4 < 32.0) && (dVar5 = FLOOR(param3 * 0.001953125), dVar5 < 32.0)) && (0.0 <= dVar5)) &&
     (0.0 <= dVar4)) {
    piVar1 = (int *)(*(int *)(param2 + 0x38) + (int)dVar4 * 0x1a00 + (int)dVar5 * 0xd0);
    iVar6 = (int)*(char *)((int)piVar1 + 0xb);
    iVar3 = piVar1[1];
    if (-1 < iVar6) {
      iVar3 = iVar6;
    }
    if (iVar3 == 6) {
      piVar2 = (int *)*piVar1;
      if (-1 < iVar6) {
        piVar2 = piVar1;
      }
      if (*piVar2 == 0x64616f6c && (short)piVar2[1] == 0x6465) {
        iVar3 = ((int *)piVar1[5])[1];
        if (iVar3 != 0) {
          iVar3 = iVar3 << 3;
          piVar1 = *(int **)piVar1[5];
          do {
            iVar6 = *piVar1;
            dVar4 = param3 - *(double *)(iVar6 + 8);
            if (((0.0 <= dVar4) && (dVar5 = param4 - *(double *)(iVar6 + 0x10), 0.0 <= dVar5)) &&
               ((dVar7 = (*(double *)(iVar6 + 0x18) + -1.0) * *(double *)(iVar6 + 0x28),
                dVar4 <= dVar7 && (dVar5 <= dVar7)))) {
              dVar4 = unnamed_function_3838(iVar6,dVar4,dVar5);
              *param1 = dVar4;
              *(undefined1 *)(param1 + 1) = 1;
              return;
            }
            piVar1 = piVar1 + 2;
            iVar3 = iVar3 + -8;
          } while (iVar3 != 0);
        }
      }
    }
  }
  *(undefined1 *)param1 = 0;
  *(undefined1 *)(param1 + 1) = 0;
  return;
}



/* F3698   WASM index 3698  Address 0x803d7e7f */

undefined4
unnamed_function_3698
          (undefined4 param1,int param2,double param3,double param4,double param5,int param6,
          double *param7)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double param4_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double param5_00;
  int iVar9;
  int iVar10;
  double dVar11;
  int iVar12;
  double dVar13;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined4 uStack_4;
  
  uVar1 = 0;
  dVar2 = (SUB168(*(undefined1 (*) [16])(param2 + 0x40),0) +
          SUB168(*(undefined1 (*) [16])(param2 + 0x58),0)) * 0.5;
  dVar7 = (SUB168(*(undefined1 (*) [16])(param2 + 0x40),8) +
          SUB168(*(undefined1 (*) [16])(param2 + 0x58),8)) * 0.5;
  dVar3 = (*(double *)(param2 + 0x38) + *(double *)(param2 + 0x50)) * 0.5;
  while( true ) {
    if (((param7 != (double *)0x0) && (uVar1 != 0)) && (dVar6 = import::h::now(), *param7 < dVar6))
    {
      return 0xffffffff;
    }
    dVar6 = dVar3;
    param4_00 = dVar2;
    param5_00 = dVar7;
    if (uVar1 != 8) {
      iVar9 = 0x60;
      if ((uVar1 & 4) == 0) {
        iVar9 = 0x48;
      }
      iVar12 = 0x58;
      if ((uVar1 & 2) == 0) {
        iVar12 = 0x40;
      }
      iVar10 = 0x50;
      if ((uVar1 & 1) == 0) {
        iVar10 = 0x38;
      }
      dVar6 = *(double *)(param2 + iVar10);
      param4_00 = *(double *)(param2 + iVar12);
      param5_00 = *(double *)(param2 + iVar9);
    }
    uStack_18 = *(undefined8 *)(param6 + 0x70);
    dVar4 = param4_00 - dVar2;
    dVar8 = param5_00 - dVar7;
    dVar11 = dVar6 - dVar3;
    dVar5 = SQRT(dVar8 * dVar8 + dVar11 * dVar11 + dVar4 * dVar4);
    if (1e-06 < dVar5) {
      param4_00 = (dVar4 / dVar5) * 0.4 + param4_00;
      param5_00 = (dVar8 / dVar5) * 0.4 + param5_00;
      dVar6 = (dVar11 / dVar5) * 0.4 + dVar6;
    }
    dVar4 = param3 - dVar6;
    dVar5 = param5 - param5_00;
    dVar13 = param4 - param4_00;
    dVar8 = dVar5 * dVar5 + dVar4 * dVar4 + dVar13 * dVar13;
    dVar11 = SQRT(dVar8);
    if (dVar8 == 0.0) {
      dVar11 = 1.0;
    }
    dVar11 = (dVar11 + -0.3) / dVar11;
    if (dVar11 <= 0.0) {
      dVar11 = 0.0;
    }
    uStack_10 = uStack_18;
    unnamed_function_3696
              (&iStack_8,param1,dVar6,param4_00,param5_00,dVar4 * dVar11 + dVar6,
               param4_00 + dVar13 * dVar11,param5_00 + dVar5 * dVar11,&uStack_18);
    if (iStack_8 == 0) break;
    *(ulonglong *)(param6 + 0x70) = CONCAT44(uStack_4,iStack_8);
    uVar1 = uVar1 + 1;
    if (uVar1 == 9) {
      return 1;
    }
  }
  return 0;
}



/* F3699   WASM index 3699  Address 0x803d808d */

void unnamed_function_3699(int param1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 uStack_17;
  char cStack_15;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  uVar10 = 0;
  *(undefined4 *)(param1 + 0x1e4) = 0;
  iVar6 = *(int *)(param1 + 0x1e8);
  *(undefined4 *)(param1 + 0x1e8) = 0x1743cc;
  uVar7 = *(uint *)(iVar6 + 4);
  if (uVar7 != 0) {
    (**(code **)((ulonglong)uVar7 * 4))(*(undefined4 *)(param1 + 0x1dc));
  }
  *(undefined1 *)(param1 + 0x1ec) = 0;
  if (*(int *)(param1 + 0x3c) != 0) {
    do {
      iVar6 = *(int *)(param1 + 0x38) + uVar10 * 0xd0;
      piVar8 = *(int **)(iVar6 + 0xa4);
      if ((piVar8 != (int *)0x0) && (uVar7 = piVar8[1], uVar7 != 0)) {
        piVar8 = (int *)*piVar8;
        uVar11 = 0;
        if (uVar7 != 1) {
          piVar4 = piVar8;
          do {
            if (*(char *)((int)piVar4 + 0x6b) == '\x01') {
              *(char *)((int)piVar4 + 0x6b) = '\0';
              *(byte *)(*piVar4 + 0x1f0) =
                   *(byte *)((int)piVar4 + 0x69) & (*(byte *)((int)piVar4 + 0x6a) ^ 1);
            }
            if (*(char *)((int)piVar4 + 0xe3) == '\x01') {
              *(char *)((int)piVar4 + 0xe3) = '\0';
              *(byte *)(piVar4[0x1e] + 0x1f0) =
                   *(byte *)((int)piVar4 + 0xe1) & (*(byte *)((int)piVar4 + 0xe2) ^ 1);
            }
            piVar4 = piVar4 + 0x3c;
            uVar11 = uVar11 + 2;
          } while ((uVar7 & 0xfffffffe) != uVar11);
          if ((uVar7 & 1) == 0) goto code_r0x803d81e0;
        }
        piVar8 = piVar8 + uVar11 * 0x1e;
        if (*(char *)((int)piVar8 + 0x6b) == '\x01') {
          *(undefined1 *)((int)piVar8 + 0x6b) = 0;
          *(byte *)(*piVar8 + 0x1f0) =
               *(byte *)((int)piVar8 + 0x69) & (*(byte *)((int)piVar8 + 0x6a) ^ 1);
        }
      }
code_r0x803d81e0:
      piVar8 = *(int **)(iVar6 + 0xbc);
      if ((piVar8 != (int *)0x0) && (piVar8[1] != 0)) {
        iVar9 = 0;
        uVar7 = 0;
        do {
          uVar3 = uRam0013ab5d;
          uVar2 = uRam0013ab55;
          piVar8 = (int *)(*piVar8 + iVar9);
          cStack_15 = '\t';
          uStack_17 = 0;
          uStack_20 = uRam0013ab55;
          uStack_18 = uRam0013ab5d;
          iVar5 = unnamed_function_172(*piVar8 + 0x204,&uStack_20);
          if (iVar5 == 0) {
            bVar1 = true;
          }
          else {
            bVar1 = *(double *)(iVar5 + 0x18) == 0.0;
          }
          if (cStack_15 < '\0') {
            unnamed_function_14769((undefined4)uStack_20);
          }
          if (!bVar1) {
            cStack_15 = '\t';
            uStack_17 = 0;
            uStack_20 = uVar2;
            uStack_18 = uVar3;
            iStack_4 = *piVar8 + 0x204;
            puStack_10 = &uStack_20;
            unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
            *(undefined8 *)(aiStack_c[0] + 0x18) = 0;
            if (cStack_15 < '\0') {
              unnamed_function_14769((undefined4)uStack_20);
            }
            cStack_15 = '\t';
            uStack_17 = 0;
            uStack_20 = uRam00145472;
            uStack_18 = uRam0014547a;
            iVar5 = unnamed_function_172(*piVar8 + 0x204,&uStack_20);
            if (iVar5 == 0) {
              bVar1 = true;
            }
            else {
              bVar1 = *(double *)(iVar5 + 0x18) == 0.0;
            }
            if (cStack_15 < '\0') {
              unnamed_function_14769((undefined4)uStack_20);
            }
            if (bVar1) {
              *(undefined1 *)(*piVar8 + 0x1f0) = 1;
            }
          }
          iVar9 = iVar9 + 0x28;
          uVar7 = uVar7 + 1;
          piVar8 = *(int **)(iVar6 + 0xbc);
        } while (uVar7 < (uint)piVar8[1]);
      }
      piVar8 = *(int **)(iVar6 + 0xb4);
      if ((piVar8 != (int *)0x0) && (piVar8[1] != 0)) {
        iVar9 = 0;
        uVar7 = 0;
        do {
          cStack_15 = '\t';
          uStack_17 = 0;
          uStack_20 = uRam0013ab55;
          uStack_18 = uRam0013ab5d;
          iStack_4 = *(int *)(*piVar8 + iVar9) + 0x204;
          puStack_10 = &uStack_20;
          unnamed_function_605(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
          *(undefined8 *)(aiStack_c[0] + 0x18) = 0;
          if (cStack_15 < '\0') {
            unnamed_function_14769((undefined4)uStack_20);
          }
          iVar9 = iVar9 + 8;
          uVar7 = uVar7 + 1;
          piVar8 = *(int **)(iVar6 + 0xb4);
        } while (uVar7 < (uint)piVar8[1]);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(param1 + 0x3c));
  }
  return;
}


