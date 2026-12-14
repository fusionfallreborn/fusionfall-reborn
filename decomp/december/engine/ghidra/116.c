
/* F11600   WASM index 11600  Address 0x80c7229f */

void unnamed_function_11600(int param1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 param3;
  undefined4 param2;
  uint uVar5;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar1 = *(int *)(param1 + 0x8c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(*(int *)(param1 + 0x7c) + (*(uint *)(param1 + 0x88) >> 4 & 0xffffffc));
    uVar5 = *(uint *)(param1 + 0x88) & 0x3f;
    piVar2 = (int *)(iVar1 + uVar5 * 8);
    puVar3 = (undefined4 *)*piVar2;
    if (*(char *)(puVar3 + 8) != '\x01') break;
    piVar2 = (int *)piVar2[1];
    if (piVar2 != (int *)0x0) {
      piVar2[1] = piVar2[1] + 1;
      uVar5 = *(uint *)(param1 + 0x88) & 0x3f;
      iVar1 = *(int *)(*(int *)(param1 + 0x7c) + (*(uint *)(param1 + 0x88) >> 4 & 0xffffffc));
    }
    piVar4 = *(int **)(iVar1 + uVar5 * 8 + 4);
    if ((piVar4 != (int *)0x0) && (iVar1 = piVar4[1], piVar4[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
      iVar1 = piVar4[2];
      if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
      }
    }
    *(int *)(param1 + 0x8c) = *(int *)(param1 + 0x8c) + -1;
    uVar5 = *(int *)(param1 + 0x88) + 1;
    *(uint *)(param1 + 0x88) = uVar5;
    if (0x7f < uVar5) {
      unnamed_function_14769(**(undefined4 **)(param1 + 0x7c));
      *(int *)(param1 + 0x7c) = *(int *)(param1 + 0x7c) + 4;
      *(int *)(param1 + 0x88) = *(int *)(param1 + 0x88) + -0x40;
    }
    *(int *)(param1 + 0x90) = *(int *)(param1 + 0x90) + -1;
    param3 = puVar3[1];
    param2 = *puVar3;
    if (*(char *)((int)puVar3 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,puVar3[2],puVar3[3]);
    }
    else {
      iStack_8 = puVar3[4];
      uStack_10 = *(undefined8 *)(puVar3 + 2);
    }
    unnamed_function_11597(param1,param2,param3,&uStack_10,puVar3[5],puVar3[6],puVar3[7]);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar1 = piVar2[2];
      if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar1 = *(int *)(param1 + 0x8c);
  }
  return;
}



/* F11601   WASM index 11601  Address 0x80c724c1 */

void unnamed_function_11601(int *param1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  int iVar3;
  
  puVar2 = (undefined4 *)*param1;
  if (((puVar2[2] != 0) && (*(int *)(puVar2[2] + 4) != -1)) && (puVar2[4] != 0)) {
    param1_00 = *puVar2;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar2[4]);
    if (piVar1 != (int *)0x0) {
      iVar3 = puVar2[3];
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x20) == '\0')) {
        *(undefined1 *)(iVar3 + 0x20) = 1;
        unnamed_function_11600(param1_00);
      }
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 == 0) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
        iVar3 = piVar1[2];
        if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
    }
  }
  return;
}



/* F11602   WASM index 11602  Address 0x80c72566 */

/* WARNING: Removing unreachable block (ram,0x80c7275e) */
/* WARNING: Removing unreachable block (ram,0x80c729ad) */

void unnamed_function_11602
               (undefined8 ****param1,uint param2,undefined4 *param3,int *param4,undefined4 param5)

{
  undefined4 ****param8;
  undefined8 *puVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  bool bVar6;
  undefined4 *puVar7;
  uint param1_00;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined8 uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 ****ppppuVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  int *param2_00;
  undefined8 ***pppuStack_70;
  uint *puStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  int *piStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 ***pppuStack_40;
  uint uStack_3c;
  char cStack_35;
  undefined8 *apuStack_34 [2];
  char cStack_29;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar18 = param3[1];
  if (-1 < *(char *)((int)param3 + 0xb)) {
    iVar18 = (int)*(char *)((int)param3 + 0xb);
  }
  if (iVar18 != 0) {
    uStack_48 = param5;
    uStack_44 = param2;
    if (param2 == 2) {
      pppuStack_70 = (undefined8 ***)export::_Znwm(0x10);
      *(undefined1 *)((int)pppuStack_70 + 0xd) = 0;
      *(ulonglong *)pppuStack_70 = CONCAT35(uRam0013bb32,uRam0013bb2d);
      *(ulonglong *)((int)pppuStack_70 + 5) = CONCAT53(uRam0013bb35,uRam0013bb32);
      puStack_6c = (uint *)0xd;
      uStack_68 = (undefined4 *)&_type_ram_80000008.type_0.return_count;
      unnamed_function_9296(&pppuStack_70);
      if ((int)uStack_68 < 0) {
        unnamed_function_14769(pppuStack_70);
      }
    }
    if (uStack_44 < 4) {
      iStack_14 = 0;
      iStack_18 = 0;
      dVar4 = unnamed_function_7049();
      dVar5 = unnamed_function_14700
                        (FLOOR((FLOOR(dVar4) - dRam001f46d0 * 60000.0) / 60000.0),1440.0);
      dVar4 = dVar5 + 1440.0;
      if (0.0 <= dVar5) {
        dVar4 = dVar5;
      }
      iStack_14 = (int)(dVar4 / 60.0);
      dVar4 = unnamed_function_14700(dVar4,60.0);
      iStack_18 = (int)dVar4;
      unnamed_function_11603(apuStack_34,iStack_14);
      puVar1 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (apuStack_34,0,0x14fdc4,1);
      uVar12 = *puVar1;
      *puVar1 = 0;
      puVar7 = *(undefined4 **)(puVar1 + 1);
      *(undefined4 *)(puVar1 + 1) = 0;
      uVar11 = ((uint)puVar7 & 0x7fffffff) - 1;
      uStack_20._3_1_ = (char)((uint)puVar7 >> 0x18);
      uVar16 = (uint)uStack_20._3_1_;
      bVar6 = -1 < (int)uVar16;
      if (bVar6) {
        uVar11 = 10;
      }
      uStack_28._4_4_ = (uint)((ulonglong)uVar12 >> 0x20);
      uVar13 = uStack_28._4_4_;
      if (bVar6) {
        uVar13 = uVar16;
      }
      uStack_28 = uVar12;
      uStack_20 = puVar7;
      if (uVar11 == uVar13) {
        if (0x7fffffed < (int)uVar11) goto code_r0x80c72eda;
        uVar20 = uVar11 + 1;
        uVar13 = uVar20;
        if (uVar20 <= uVar11 << 1) {
          uVar13 = uVar11 << 1;
        }
        param1_00 = 0x7ffffff0;
        if (uVar11 < 0x3fffffe8) {
          param1_00 = (uVar13 & 0x7ffffff0) + 0x10;
        }
        iVar18 = export::_Znwm(param1_00);
        if (uVar11 != 0) {
          puVar1 = (undefined8 *)uStack_28;
          if (-1 < (int)uVar16) {
            puVar1 = &uStack_28;
          }
          memory_copy(0,0,uVar11,puVar1,iVar18);
        }
        *(undefined1 *)(iVar18 + uVar20) = 0;
        *(undefined1 *)(uVar11 + iVar18) = 0x3a;
        if ((int)uVar16 < 0) {
          unnamed_function_14769((undefined8 *)uStack_28);
        }
        uStack_28 = CONCAT44(uVar20,iVar18);
        uStack_20 = (undefined4 *)(param1_00 | 0x80000000);
      }
      else {
        uStack_28._0_4_ = (undefined8 *)uVar12;
        puVar1 = (undefined8 *)uStack_28;
        if (bVar6) {
          puVar1 = &uStack_28;
        }
        *(undefined1 *)((int)puVar1 + uVar13) = 0x3a;
        iVar18 = uVar13 + 1;
        if ((int)uStack_20 < 0) {
          uStack_28 = CONCAT44(iVar18,(undefined8 *)uStack_28);
        }
        else {
          uStack_20 = (undefined4 *)(CONCAT13((char)iVar18,(undefined3)uStack_20) & 0x7fffffff);
        }
        *(undefined1 *)(iVar18 + (int)puVar1) = 0;
      }
      uStack_8 = uStack_20;
      uStack_10 = uStack_28;
      uStack_28 = 0;
      uStack_20 = (undefined4 *)0x0;
      unnamed_function_11603(&pppuStack_40,iStack_18);
      param8 = (undefined4 ****)pppuStack_40;
      if (-1 < cStack_35) {
        uStack_3c = (int)cStack_35;
        param8 = &pppuStack_40;
      }
      iVar18 = ((uint)uStack_8 & 0x7fffffff) - 1;
      iVar17 = (int)uStack_8._3_1_;
      if (-1 < iVar17) {
        iVar18 = 10;
      }
      iVar8 = uStack_10._4_4_;
      if (-1 < iVar17) {
        iVar8 = iVar17;
      }
      if ((uint)(iVar18 - iVar8) < uStack_3c) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar18,(uStack_3c + iVar8) - iVar18,iVar8,iVar8,0,uStack_3c,param8);
      }
      else if (uStack_3c != 0) {
        puVar1 = (undefined8 *)uStack_10;
        if (-1 < iVar17) {
          puVar1 = &uStack_10;
        }
        if (uStack_3c != 0) {
          memory_copy(0,0,uStack_3c,param8,iVar8 + (int)puVar1);
        }
        iVar8 = uStack_3c + iVar8;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = (undefined4 *)(CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff);
        }
        *(undefined1 *)(iVar8 + (int)puVar1) = 0;
      }
      puVar7 = uStack_8;
      uStack_68 = uStack_8;
      pppuStack_70 = (undefined8 ***)uStack_10;
      puStack_6c = (uint *)(uStack_10 >> 0x20);
      uStack_10 = 0;
      uStack_8 = (undefined4 *)0x0;
      uVar11 = ((uint)puVar7 & 0x7fffffff) - 1;
      uStack_68._3_1_ = (char)((uint)puVar7 >> 0x18);
      puVar19 = (uint *)(int)uStack_68._3_1_;
      puVar10 = puStack_6c;
      if (-1 < (int)puVar19) {
        uVar11 = 10;
        puVar10 = puVar19;
      }
      uStack_68 = puVar7;
      if (uVar11 - (int)puVar10 < 2) {
        puVar9 = (uint *)((int)puVar10 + 2);
        if ((uint *)0x7fffffee < puVar9) goto code_r0x80c72eda;
        puVar14 = puVar9;
        if (puVar9 <= (uint *)(uVar11 << 1)) {
          puVar14 = (uint *)(uVar11 << 1);
        }
        uVar16 = 0x7ffffff0;
        if (uVar11 < 0x3fffffe8) {
          uVar16 = ((uint)puVar14 & 0x7ffffff0) + 0x10;
        }
        ppppuVar2 = (undefined8 ****)export::_Znwm(uVar16);
        if (puVar10 != (uint *)0x0) {
          ppppuVar15 = (undefined8 ****)pppuStack_70;
          if (-1 < (int)puVar19) {
            ppppuVar15 = &pppuStack_70;
          }
          memory_copy(0,0,puVar10,ppppuVar15,ppppuVar2);
        }
        *(undefined1 *)((int)puVar9 + (int)ppppuVar2) = 0;
        *(undefined2 *)((int)puVar10 + (int)ppppuVar2) = 0x205d;
        if ((int)puVar19 < 0) {
          unnamed_function_14769(pppuStack_70);
        }
        uStack_68 = (undefined4 *)(uVar16 | 0x80000000);
        pppuStack_70 = (undefined8 ***)ppppuVar2;
        puStack_6c = puVar9;
      }
      else {
        ppppuVar2 = (undefined8 ****)pppuStack_70;
        if (-1 < (int)puVar19) {
          ppppuVar2 = &pppuStack_70;
        }
        *(undefined2 *)((int)ppppuVar2 + (int)puVar10) = 0x205d;
        puVar10 = (uint *)((int)puVar10 + 2);
        puVar19 = puVar10;
        if (-1 < (int)uStack_68) {
          uStack_68 = (undefined4 *)(CONCAT13((char)puVar10,(undefined3)uStack_68) & 0x7fffffff);
          puVar19 = puStack_6c;
        }
        puStack_6c = puVar19;
        *(undefined1 *)((int)puVar10 + (int)ppppuVar2) = 0;
      }
      uStack_50 = uStack_68;
      uStack_58 = CONCAT44(puStack_6c,pppuStack_70);
      if (cStack_35 < '\0') {
        unnamed_function_14769(pppuStack_40);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
      if (cStack_29 < '\0') {
        unnamed_function_14769(apuStack_34[0]);
      }
    }
    else {
      uStack_58 = uStack_58 & 0xffffffffffffff00;
      uStack_50 = (undefined4 *)((uint)uStack_50 & 0xffffff);
    }
    bVar6 = false;
    uVar16 = (uint)*(char *)((int)param4 + 0xb);
    uVar11 = param4[1];
    if (-1 < (int)uVar16) {
      uVar11 = uVar16;
    }
    if (uVar11 == 0xffffffff) {
      unnamed_function_655();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar11 != 0) {
      uVar20 = (uint)*(char *)((int)param3 + 0xb);
      uVar13 = param3[1];
      if (-1 < (int)uVar20) {
        uVar13 = uVar20;
      }
      puVar7 = (undefined4 *)*param3;
      if (-1 < (int)uVar20) {
        puVar7 = param3;
      }
      param2_00 = (int *)*param4;
      if (-1 < (int)uVar16) {
        param2_00 = param4;
      }
      uVar16 = uVar13;
      if (uVar11 <= uVar13) {
        uVar16 = uVar11;
      }
      iVar18 = unnamed_function_14743(puVar7,param2_00,uVar16);
      bVar6 = uVar11 <= uVar13 && iVar18 == 0;
    }
    iStack_14 = CONCAT31(iStack_14._1_3_,bVar6);
    puStack_5c = &uStack_48;
    piStack_64 = &iStack_14;
    puStack_6c = &uStack_44;
    pppuStack_70 = (undefined8 ***)param1;
    uStack_68 = param3;
    piStack_60 = param4;
    if (uStack_44 == 0) {
      iVar17 = (int)uStack_50._3_1_;
      iVar18 = uStack_58._4_4_;
      if (-1 < iVar17) {
        iVar18 = iVar17;
      }
      uVar11 = iVar18 + 8;
      if (0x7fffffee < uVar11) goto code_r0x80c72eda;
      puVar1 = (undefined8 *)uStack_58;
      if (uVar11 < 0xb) {
        uStack_8 = (undefined4 *)CONCAT13((char)uVar11,(undefined3)uStack_8);
        puVar3 = &uStack_10;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_8 = (undefined4 *)((uVar11 & 0x7ffffff0) + 0x80000010);
        uStack_10 = CONCAT44(uVar11,puVar3);
      }
      if (iVar18 != 0) {
        if (-1 < iVar17) {
          puVar1 = &uStack_58;
        }
        memory_copy(0,0,iVar18,puVar1,puVar3);
      }
      *(undefined1 *)((undefined8 *)(iVar18 + (int)puVar3) + 1) = 0;
      *(undefined8 *)(iVar18 + (int)puVar3) = 0x205d646c726f575b;
      unnamed_function_11604(&pppuStack_70,param1,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    else if (uStack_44 == 1) {
      unnamed_function_11604(&pppuStack_70,param1,&uStack_58);
      unnamed_function_11604(&pppuStack_70,param1 + 3,&uStack_58);
    }
    else if (uStack_44 == 2) {
      unnamed_function_11604(&pppuStack_70,param1 + 6,&uStack_58);
      if (*(char *)(param1 + 0x10) == '\0') {
        iVar18 = 0;
      }
      else {
        unnamed_function_5761(&uStack_10,param1 + 0x10);
        apuStack_34[0] = &uStack_10;
        unnamed_function_6784(&uStack_28,param1 + 0xc,apuStack_34);
        iVar18 = (int)(undefined8 *)uStack_28;
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
        iVar18 = iVar18 + 0x1c;
      }
      unnamed_function_11604(&pppuStack_70,iVar18,&uStack_58);
      iVar17 = (int)uStack_50._3_1_;
      iVar18 = uStack_58._4_4_;
      if (-1 < iVar17) {
        iVar18 = iVar17;
      }
      uVar11 = iVar18 + 8;
      if (0x7fffffee < uVar11) {
code_r0x80c72eda:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar1 = (undefined8 *)uStack_58;
      if (uVar11 < 0xb) {
        uStack_8 = (undefined4 *)CONCAT13((char)uVar11,(undefined3)uStack_8);
        puVar3 = &uStack_10;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_8 = (undefined4 *)((uVar11 & 0x7ffffff0) + 0x80000010);
        uStack_10 = CONCAT44(uVar11,puVar3);
      }
      if (iVar18 != 0) {
        if (-1 < iVar17) {
          puVar1 = &uStack_58;
        }
        memory_copy(0,0,iVar18,puVar1,puVar3);
      }
      *(undefined1 *)((undefined8 *)(iVar18 + (int)puVar3) + 1) = 0;
      *(undefined8 *)(iVar18 + (int)puVar3) = 0x205d79646475425b;
      unnamed_function_11604(&pppuStack_70,param1,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    else if (uStack_44 == 3) {
      unnamed_function_11604(&pppuStack_70,param1 + 3,&uStack_58);
      iVar17 = (int)uStack_50._3_1_;
      iVar18 = uStack_58._4_4_;
      if (-1 < iVar17) {
        iVar18 = iVar17;
      }
      uVar11 = iVar18 + 8;
      if (0x7fffffee < uVar11) goto code_r0x80c72eda;
      puVar1 = (undefined8 *)uStack_58;
      if (uVar11 < 0xb) {
        uStack_8 = (undefined4 *)CONCAT13((char)uVar11,(undefined3)uStack_8);
        puVar3 = &uStack_10;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
        uStack_8 = (undefined4 *)((uVar11 & 0x7ffffff0) + 0x80000010);
        uStack_10 = CONCAT44(uVar11,puVar3);
      }
      if (iVar18 != 0) {
        if (-1 < iVar17) {
          puVar1 = &uStack_58;
        }
        memory_copy(0,0,iVar18,puVar1,puVar3);
      }
      *(undefined1 *)((undefined8 *)(iVar18 + (int)puVar3) + 1) = 0;
      *(undefined8 *)(iVar18 + (int)puVar3) = 0x205d70756f72475b;
      unnamed_function_11604(&pppuStack_70,param1,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_10);
      }
    }
    else {
      uStack_10 = uStack_10 & 0xffffffffffffff00;
      uStack_8 = (undefined4 *)((uint)uStack_8 & 0xffffff);
      unnamed_function_11604(&pppuStack_70,param1,&uStack_10);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
  }
  return;
}



/* F11603   WASM index 11603  Address 0x80c72ee1 */

void unnamed_function_11603(undefined8 *param1,int param2)

{
  undefined4 ****param8;
  undefined8 *puVar1;
  uint param4;
  int iVar2;
  undefined4 ***pppuStack_1c;
  uint uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (param2 < 10) {
    uStack_10 = CONCAT62(uStack_10._2_6_,0x30);
    uStack_8 = CONCAT13(1,(undefined3)uStack_8);
    puVar1 = (undefined8 *)((uint)&uStack_10 | 1);
  }
  else {
    uStack_8 = 0;
    uStack_10 = 0;
    puVar1 = &uStack_10;
  }
  param4 = (uint)(param2 < 10);
  export::_ZNSt3__29to_stringEi(&pppuStack_1c,param2);
  param8 = (undefined4 ****)pppuStack_1c;
  if (-1 < cStack_11) {
    uStack_18 = (int)cStack_11;
    param8 = &pppuStack_1c;
  }
  if (10 - param4 < uStack_18) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_10,10,uStack_18 + param4 + -10,param4,param4,0,uStack_18,param8);
  }
  else if (uStack_18 != 0) {
    if (uStack_18 != 0) {
      memory_copy(0,0,uStack_18,param8,puVar1);
    }
    iVar2 = uStack_18 + param4;
    if (uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar2,(undefined4)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar2,(undefined3)uStack_8);
    }
    *(undefined1 *)((int)&uStack_10 + iVar2) = 0;
  }
  *(int *)(param1 + 1) = uStack_8;
  *param1 = uStack_10;
  uStack_10 = 0;
  uStack_8 = 0;
  if ((cStack_11 < '\0') && (unnamed_function_14769(pppuStack_1c), uStack_8 < 0)) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11604   WASM index 11604  Address 0x80c7302f */

void unnamed_function_11604(int *param1,int param2,int *param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int param6;
  undefined4 ****ppppuVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  int param1_00;
  int param3_00;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined1 (*param1_01) [16];
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int *apiStack_68 [2];
  undefined4 uStack_60;
  int iStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int *apiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  int *piStack_18;
  int *piStack_14;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)param1[2];
  iVar15 = (int)*(char *)((int)piVar7 + 0xb);
  iVar3 = piVar7[1];
  if (-1 < iVar15) {
    iVar3 = iVar15;
  }
  iVar17 = (int)*(char *)((int)param3 + 0xb);
  iVar11 = param3[1];
  if (-1 < iVar17) {
    iVar11 = iVar17;
  }
  uVar8 = iVar3 + iVar11;
  if (0x7fffffee < uVar8) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  param1_00 = *param1;
  param3_00 = *(int *)param1[1];
  piVar9 = (int *)*param3;
  piVar10 = (int *)*piVar7;
  if (uVar8 < 0xb) {
    uStack_4 = CONCAT13((char)uVar8,(undefined3)uStack_4);
    ppppuVar4 = &pppuStack_c;
  }
  else {
    ppppuVar4 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar8 & 0x7ffffff0) + 0x80000010;
    pppuStack_c = ppppuVar4;
    uStack_8 = uVar8;
  }
  param6 = 0;
  if (iVar11 != 0) {
    if (-1 < iVar17) {
      piVar9 = param3;
    }
    memory_copy(0,0,iVar11,piVar9,ppppuVar4);
  }
  if (iVar3 != 0) {
    if (-1 < iVar15) {
      piVar10 = piVar7;
    }
    memory_copy(0,0,iVar3,piVar10,(int)ppppuVar4 + iVar11);
  }
  *(undefined1 *)((int)ppppuVar4 + iVar11 + iVar3) = 0;
  iVar3 = 0;
  if (*(char *)param1[3] == '\x01') {
    iVar3 = (int)*(char *)(param1[4] + 0xb);
    param6 = *(int *)(param1[4] + 4);
    if (-1 < iVar3) {
      param6 = iVar3;
    }
    iVar3 = *(int *)param1[5];
  }
  else {
    iVar11 = 0;
  }
  bVar1 = false;
  if (param2 == 0) goto code_r0x80c73b1c;
  piStack_14 = (int *)export::_Znwm(0x68);
  *piStack_14 = 0x17430c;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  piStack_18 = piStack_14 + 4;
  memory_fill(0,0x58,0,piStack_18);
  iVar15 = unnamed_function_11590(&pppuStack_c);
  if ((iVar15 == 0) || (iVar15 = unnamed_function_11594(&pppuStack_c,&piStack_18), iVar15 == 0)) {
    iVar15 = *(int *)(param1_00 + 0x90);
    if (iVar15 != 0) goto code_r0x80c7324a;
    if (uStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,pppuStack_c,uStack_8);
    }
    else {
      iStack_20 = uStack_4;
      uStack_28 = CONCAT44(uStack_8,pppuStack_c);
    }
    unnamed_function_11597(param1_00,param2,param3_00,&uStack_28,iVar11,param6,iVar3);
    if (iStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
  }
  else {
    iVar15 = *(int *)(param1_00 + 0x90);
    bVar1 = true;
code_r0x80c7324a:
    *(int *)(param1_00 + 0x90) = iVar15 + 1;
    piVar7 = (int *)export::_Znwm(0x30);
    piVar7[5] = 0;
    piVar7[6] = 0;
    *piVar7 = 0x1cf420;
    piVar7[1] = 0;
    piVar7[2] = 0;
    *(undefined1 (*) [16])(piVar7 + 7) = ZEXT816(0);
    piVar7[0xb] = 0;
    piVar7[4] = param3_00;
    piVar7[3] = param2;
    ppppuVar4 = (undefined4 ****)(piVar7 + 5);
    if (ppppuVar4 != &pppuStack_c) {
      if (uStack_4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (ppppuVar4,pppuStack_c,uStack_8);
      }
      else {
        piVar7[7] = uStack_4;
        *(ulonglong *)ppppuVar4 = CONCAT44(uStack_8,pppuStack_c);
      }
    }
    piVar7[10] = iVar3;
    piVar7[9] = param6;
    piVar7[8] = iVar11;
    iVar15 = *(int *)(param1_00 + 0x8c);
    uVar8 = iVar15 + *(int *)(param1_00 + 0x88);
    iVar3 = *(int *)(param1_00 + 0x7c);
    uVar16 = (*(int *)(param1_00 + 0x80) - iVar3) * 0x10 - 1;
    if (*(int *)(param1_00 + 0x80) == iVar3) {
      uVar16 = 0;
    }
    if (uVar8 == uVar16) {
      param1_01 = (undefined1 (*) [16])(param1_00 + 0x78);
      if (*(uint *)(param1_00 + 0x88) < 0x40) {
        uVar8 = *(int *)(param1_00 + 0x80) - *(int *)(param1_00 + 0x7c);
        iVar3 = *(int *)(param1_00 + 0x84);
        uVar16 = iVar3 - *(int *)*param1_01;
        if (uVar8 < uVar16) {
          if (iVar3 == *(int *)(param1_00 + 0x80)) {
            iStack_80 = export::_Znwm(0x200);
            unnamed_function_358(param1_01,&iStack_80);
            piVar9 = *(int **)(param1_00 + 0x7c);
            *(int **)(param1_00 + 0x7c) = piVar9 + 1;
            iStack_80 = *piVar9;
            unnamed_function_357(param1_01,&iStack_80);
          }
          else {
            iStack_80 = export::_Znwm(0x200);
            unnamed_function_357(param1_01,&iStack_80);
          }
        }
        else {
          uVar12 = 1;
          if (iVar3 != *(int *)*param1_01) {
            uVar12 = (int)uVar16 >> 1;
          }
          if (0x3fffffff < uVar12) {
            unnamed_function_197();
            do {
              halt_trap();
            } while( true );
          }
          iStack_80 = export::_Znwm(uVar12 * 4);
          iStack_74 = iStack_80 + uVar12 * 4;
          iStack_7c = iStack_80 + uVar8;
          iStack_78 = iStack_7c;
          uStack_84 = export::_Znwm(0x200);
          unnamed_function_357(&iStack_80,&uStack_84);
          iVar3 = *(int *)(param1_00 + 0x80);
          iVar15 = *(int *)(param1_00 + 0x7c);
          if (iVar3 != iVar15) {
            do {
              iVar3 = iVar3 + -4;
              unnamed_function_358(&iStack_80,iVar3);
              iVar15 = *(int *)(param1_00 + 0x7c);
            } while (iVar3 != iVar15);
            iVar3 = *(int *)(param1_00 + 0x80);
          }
          iVar11 = *(int *)*param1_01;
          auVar2._4_4_ = iStack_7c;
          auVar2._0_4_ = iStack_80;
          auVar2._8_4_ = iStack_78;
          auVar2._12_4_ = iStack_74;
          *param1_01 = auVar2;
          iStack_78 = iVar3 - (iVar3 - iVar15 & 0xfffffffcU);
          iStack_80 = iVar11;
          iStack_7c = iVar15;
          iStack_74 = *(undefined4 *)(param1_00 + 0x84);
          if (iVar11 != 0) {
            unnamed_function_14769(iVar11);
          }
        }
      }
      else {
        *(uint *)(param1_00 + 0x88) = *(uint *)(param1_00 + 0x88) - 0x40;
        piVar9 = *(int **)(param1_00 + 0x7c);
        *(int **)(param1_00 + 0x7c) = piVar9 + 1;
        iStack_80 = *piVar9;
        unnamed_function_357(param1_01,&iStack_80);
      }
      iVar3 = *(int *)(param1_00 + 0x7c);
      iVar15 = *(int *)(param1_00 + 0x8c);
      uVar8 = iVar15 + *(int *)(param1_00 + 0x88);
    }
    puVar13 = (undefined4 *)(*(int *)(iVar3 + (uVar8 >> 4 & 0xffffffc)) + (uVar8 & 0x3f) * 8);
    puVar13[1] = piVar7;
    piVar9 = piVar7 + 3;
    *puVar13 = piVar9;
    *(int *)(param1_00 + 0x8c) = iVar15 + 1;
    piVar7[1] = piVar7[1] + 1;
    if (bVar1) {
      piVar10 = piVar7 + 2;
      iVar3 = *(int *)(param1_00 + 0x94);
      piVar14 = *(int **)(param1_00 + 0x98);
      if (piVar14 != (int *)0x0) {
        piVar14[2] = piVar14[2] + 1;
        *piVar10 = *piVar10 + 1;
        piVar14[2] = piVar14[2] + 1;
        piVar10 = piVar14 + 2;
      }
      piVar7[2] = piVar7[2] + 1;
      *piVar10 = *piVar10 + 1;
      piVar7[2] = piVar7[2] + 1;
      iStack_3c = 0x1cf444;
      uStack_40 = 0x2faa;
      piVar5 = (int *)export::_Znwm(0x14);
      piVar10 = piStack_18;
      piVar5[4] = (int)piVar7;
      piVar5[3] = (int)piVar9;
      piVar5[2] = (int)piVar14;
      piVar5[1] = iVar3;
      *piVar5 = param1_00;
      piStack_48 = piVar5;
      if ((char)*piStack_18 == '\x01') {
        if ((((piVar14 != (int *)0x0) && ((*piStack_18 & 0x100) == 0)) && (piVar14[1] != -1)) &&
           (piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar7),
           piVar10 != (int *)0x0)) {
          iVar15 = piVar5[3];
          if ((iVar15 != 0) && (*(char *)(iVar15 + 0x20) == '\0')) {
            *(undefined1 *)(iVar15 + 0x20) = 1;
            unnamed_function_11600(param1_00);
          }
          iVar15 = piVar10[1];
          piVar10[1] = iVar15 + -1;
          if (iVar15 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar15 = piVar10[2];
            if ((iVar15 == 0) || (piVar10[2] = iVar15 + -1, iVar15 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
      }
      else {
        if (piStack_18[0x10] == piStack_18[0x11]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_18 + 0xf,&piStack_48);
        }
        else {
          puVar6 = (undefined8 *)(piStack_18[0xf] + piStack_18[0x10] * 0x10);
          *puVar6 = CONCAT44(uStack_44,piVar5);
          *(undefined4 *)(puVar6 + 1) = uStack_40;
          *(int *)((int)puVar6 + 0xc) = iStack_3c;
          if (*(int *)(iStack_3c + 4) != 0) {
            uStack_40 = 0;
            iStack_3c = 0x1743cc;
          }
          puVar6 = puVar6 + 2;
        }
        piVar10[0x10] = (int)puVar6 - piVar10[0xf] >> 4;
      }
      if (*(uint *)(iStack_3c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))(piStack_48);
      }
      if (piVar14 != (int *)0x0) {
        piVar14[2] = piVar14[2] + 1;
      }
      piVar7[2] = piVar7[2] + 1;
      iVar15 = 0x1cf454;
      iStack_4c = 0x1cf454;
      uStack_50 = 0x2fab;
      piVar5 = (int *)export::_Znwm(0x14);
      piVar10 = piStack_18;
      piVar5[4] = (int)piVar7;
      piVar5[3] = (int)piVar9;
      piVar5[2] = (int)piVar14;
      piVar5[1] = iVar3;
      *piVar5 = param1_00;
      piStack_58 = piVar5;
      if ((char)*piStack_18 == '\x01') {
        if ((((piVar14 != (int *)0x0) && ((*piStack_18 & 0x100) != 0)) && (piVar14[1] != -1)) &&
           (piVar10 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(piVar7),
           piVar10 != (int *)0x0)) {
          iVar11 = piVar5[3];
          if ((iVar11 != 0) && (*(char *)(iVar11 + 0x20) == '\0')) {
            *(undefined1 *)(iVar11 + 0x20) = 1;
            unnamed_function_11600(param1_00);
          }
          iVar11 = piVar10[1];
          piVar10[1] = iVar11 + -1;
          if (iVar11 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
            iVar11 = piVar10[2];
            if ((iVar11 == 0) || (piVar10[2] = iVar11 + -1, iVar11 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
            }
          }
        }
      }
      else {
        if (piStack_18[0x13] == piStack_18[0x14]) {
          puVar6 = (undefined8 *)unnamed_function_180(piStack_18 + 0x12,&piStack_58);
        }
        else {
          puVar6 = (undefined8 *)(piStack_18[0x12] + piStack_18[0x13] * 0x10);
          *(undefined4 *)((int)puVar6 + 0xc) = 0x1cf454;
          *puVar6 = CONCAT44(uStack_54,piVar5);
          *(undefined4 *)(puVar6 + 1) = 0x2fab;
          iStack_4c = 0x1743cc;
          uStack_50 = 0;
          puVar6 = puVar6 + 2;
        }
        piVar10[0x13] = (int)puVar6 - piVar10[0x12] >> 4;
        iVar15 = iStack_4c;
      }
      if (*(uint *)(iVar15 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar15 + 4) * 4))(piStack_58);
      }
      if (piVar14 != (int *)0x0) {
        piVar14[2] = piVar14[2] + 1;
      }
      piVar7[2] = piVar7[2] + 1;
      iStack_5c = 0x1cf464;
      uStack_60 = 0x2fac;
      apiStack_68[0] = (int *)export::_Znwm(0x14);
      apiStack_68[0][4] = (int)piVar7;
      apiStack_68[0][3] = (int)piVar9;
      apiStack_68[0][2] = (int)piVar14;
      apiStack_68[0][1] = iVar3;
      *apiStack_68[0] = param1_00;
      unnamed_function_6984(apiStack_68,2000.0);
      if (*(uint *)(iStack_5c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_5c + 4) * 4))(apiStack_68[0]);
      }
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
      piVar9 = piVar7;
      if (piVar14 != (int *)0x0) {
        iVar3 = piVar14[2];
        if ((iVar3 == 0) || (piVar14[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
        iVar3 = piVar7[2];
        piVar9 = piVar14;
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
code_r0x80c73a59:
      iVar3 = piVar9[2];
      if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
      }
    }
    else {
      *(undefined1 *)(piVar7 + 0xb) = 1;
      iVar3 = *(int *)(param1_00 + 0x94);
      piVar9 = *(int **)(param1_00 + 0x98);
      if (piVar9 != (int *)0x0) {
        piVar9[2] = piVar9[2] + 2;
      }
      iStack_2c = 0x1cf434;
      uStack_30 = 0x2fa9;
      apiStack_38[0] = (int *)export::_Znwm(0xc);
      apiStack_38[0][2] = (int)piVar9;
      apiStack_38[0][1] = iVar3;
      *apiStack_38[0] = param1_00;
      unnamed_function_10567(apiStack_38);
      if (*(uint *)(iStack_2c + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apiStack_38[0]);
      }
      if (piVar9 != (int *)0x0) goto code_r0x80c73a59;
    }
    iVar3 = piVar7[1];
    piVar7[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
      iVar3 = piVar7[2];
      if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  piVar7 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar7[2];
    if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
    }
  }
code_r0x80c73b1c:
  if (uStack_4 < 0) {
    unnamed_function_14769(pppuStack_c);
  }
  return;
}



/* F11605   WASM index 11605  Address 0x80c73b4c */

undefined8 * unnamed_function_11605(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x14);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  iVar2 = *(int *)(param1 + 2);
  *(int *)(puVar1 + 2) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  return puVar1;
}



/* F11606   WASM index 11606  Address 0x80c73baa */

undefined4 * unnamed_function_11606(undefined4 param1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [11];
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
  ulonglong uVar14;
  char cVar15;
  undefined1 *puVar16;
  undefined1 auVar17 [4];
  undefined4 *param3;
  undefined4 *puVar18;
  undefined4 uVar19;
  char *pcVar20;
  ulonglong *puVar21;
  undefined4 *****pppppuVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined4 *puVar27;
  int iVar28;
  int *piVar29;
  undefined4 **ppuVar30;
  int iVar31;
  int iVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined8 uStack_700;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined1 auStack_6e8 [16];
  undefined1 auStack_6d8 [16];
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 uStack_6b0;
  undefined1 auStack_6a8 [16];
  undefined1 auStack_698 [16];
  undefined8 uStack_688;
  undefined1 auStack_680 [16];
  undefined1 auStack_670 [16];
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  undefined8 uStack_630;
  undefined1 auStack_628 [16];
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [16];
  undefined1 auStack_5e0 [16];
  undefined8 uStack_5d0;
  undefined1 auStack_5c8 [16];
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined1 auStack_5a0 [16];
  undefined1 auStack_590 [16];
  undefined8 uStack_580;
  undefined1 auStack_578 [16];
  undefined1 auStack_568 [16];
  undefined8 uStack_558;
  undefined1 auStack_550 [16];
  undefined1 auStack_540 [16];
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined4 *apuStack_500 [2];
  undefined4 uStack_4f8;
  int iStack_4f4;
  undefined4 *apuStack_4f0 [2];
  undefined4 uStack_4e8;
  int iStack_4e4;
  undefined4 *apuStack_4e0 [2];
  undefined4 uStack_4d8;
  int iStack_4d4;
  undefined4 *apuStack_4d0 [2];
  undefined4 uStack_4c8;
  int iStack_4c4;
  undefined4 *apuStack_4c0 [2];
  undefined4 uStack_4b8;
  int iStack_4b4;
  undefined4 *apuStack_4b0 [2];
  undefined4 uStack_4a8;
  int iStack_4a4;
  undefined8 uStack_4a0;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [12];
  int *piStack_47c;
  undefined1 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined1 auStack_460 [12];
  int *piStack_454;
  undefined8 *puStack_450;
  undefined4 uStack_44c;
  undefined1 auStack_448 [11];
  char cStack_43d;
  undefined4 uStack_43c;
  undefined1 auStack_438 [8];
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined1 auStack_420 [16];
  undefined1 auStack_410 [12];
  int *piStack_404;
  undefined1 auStack_400 [8];
  undefined8 uStack_3f8;
  undefined4 uStack_3f0;
  undefined1 auStack_3e8 [16];
  undefined1 auStack_3d8 [12];
  int *piStack_3cc;
  undefined8 uStack_3c8;
  undefined1 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined1 auStack_3b8 [5];
  undefined1 auStack_3b3 [3];
  undefined8 uStack_3b0;
  undefined1 auStack_3a8 [12];
  int *piStack_39c;
  undefined1 auStack_398 [8];
  undefined8 uStack_390;
  undefined4 uStack_388;
  undefined1 uStack_380;
  undefined7 uStack_37f;
  undefined8 uStack_378;
  undefined4 uStack_370;
  int *piStack_36c;
  undefined4 uStack_368;
  int *piStack_364;
  undefined4 uStack_360;
  int *piStack_35c;
  undefined4 uStack_358;
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [12];
  int *piStack_334;
  int *piStack_330;
  int *piStack_32c;
  undefined1 *puStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [16];
  undefined4 uStack_310;
  int *piStack_30c;
  undefined4 uStack_308;
  int *piStack_304;
  undefined4 uStack_300;
  int *piStack_2fc;
  undefined1 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined1 *puStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  int *piStack_2dc;
  undefined4 uStack_2d8;
  int *piStack_2d4;
  undefined8 uStack_2d0;
  undefined1 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined1 auStack_2b4 [11];
  undefined1 uStack_2a9;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined8 uStack_2a0;
  undefined4 uStack_298;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined4 ****ppppuStack_26c;
  uint uStack_268;
  undefined4 uStack_264;
  undefined8 *puStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined1 *puStack_1f8;
  undefined4 uStack_1f4;
  undefined4 *puStack_1f0;
  undefined7 uStack_1ec;
  undefined1 uStack_1e5;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [12];
  int *piStack_1d4;
  undefined8 uStack_1d0;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [4];
  undefined1 uStack_1bc;
  undefined1 uStack_1bb;
  undefined4 uStack_1b8;
  unkbyte10 Stack_1ba;
  undefined1 auStack_1b0 [12];
  int *piStack_1a4;
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined8 *puStack_170;
  undefined4 uStack_16c;
  undefined8 *puStack_168;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined2 uStack_162;
  undefined1 uStack_160;
  undefined1 uStack_15f;
  undefined1 uStack_15e;
  char cStack_15d;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  param3 = (undefined4 *)export::_Znwm(600);
  *(undefined8 *)(param3 + 5) = 0;
  *(undefined1 *)((int)param3 + 0xf) = 8;
  *(undefined2 *)((int)param3 + 0xd) = 0;
  *(undefined1 *)(param3 + 3) = 0;
  *(undefined8 *)(param3 + 1) = 0x74616843756e656d;
  *(undefined1 (*) [16])(param3 + 8) = ZEXT816(0);
  *param3 = 0x1cf47c;
  *(undefined1 (*) [16])(param3 + 0xc) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x10) = 0;
  *(undefined1 (*) [16])(param3 + 0x11) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x15) = 0;
  param3[4] = param3 + 5;
  param3[7] = param3 + 8;
  puVar18 = (undefined4 *)export::_Znwm(0x18);
  *(undefined8 *)(puVar18 + 4) = 0;
  *puVar18 = 0x1c94a0;
  *(undefined8 *)(puVar18 + 1) = 0;
  *(undefined4 *)((int)param3 + 0x65) = 0;
  *(undefined1 *)(param3 + 0x19) = 1;
  param3[0x18] = 0;
  param3[0x17] = puVar18;
  *(undefined1 *)((int)param3 + 0x69) = 0;
  puVar18[3] = puVar18 + 4;
  param3[0x16] = puVar18 + 3;
  memory_fill(0,0x6c,0,param3 + 0x1b);
  auVar34._8_8_ = 0x4063600000000000;
  auVar34._0_8_ = 0x4063600000000000;
  *(undefined1 (*) [16])(param3 + 0x6e) = auVar34;
  auVar35._8_8_ = 0x3ff0000000000000;
  auVar35._0_8_ = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param3 + 0x6a) = auVar35;
  *(undefined1 (*) [16])(param3 + 0x40) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x44) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x48) = 0;
  *(undefined8 *)(param3 + 0x3c) = 0;
  *(undefined1 *)(param3 + 0x3e) = 0;
  *(undefined1 *)(param3 + 0x4e) = 0;
  *(undefined8 *)(param3 + 0x4c) = 0x3ff0000000000000;
  *(undefined8 *)(param3 + 0x4a) = 0x3ff0000000000000;
  *(undefined1 (*) [16])(param3 + 0x50) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x54) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x58) = 0;
  *(undefined1 (*) [16])(param3 + 0x60) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 100) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x88) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x8c) = ZEXT816(0);
  *(undefined1 (*) [16])(param3 + 0x90) = ZEXT816(0);
  *(undefined1 *)(param3 + 0x68) = 0;
  *(undefined8 *)(param3 + 0x86) = 0;
  *(undefined8 *)(param3 + 0x72) = 0xc065400000000000;
  *(undefined1 (*) [16])(param3 + 0x74) = ZEXT816(0);
  param3[0x85] = param3 + 0x86;
  *(undefined1 *)(param3 + 0x78) = 0;
  *(undefined1 (*) [16])(param3 + 0x7a) = ZEXT816(0);
  param3[0x84] = 0;
  *(undefined8 *)(param3 + 0x82) = 0;
  *(undefined1 (*) [16])(param3 + 0x7e) = ZEXT816(0);
  *(undefined8 *)(param3 + 0x5a) = 0x3ff0000000000000;
  *(undefined8 *)(param3 + 0x5c) = 0x3ff0000000000000;
  *(undefined1 *)(param3 + 0x5e) = 0;
  *(undefined8 *)(param3 + 0x3a) = uRam001cf4a8;
  *(undefined1 (*) [16])(param3 + 0x36) = auRam001cf498;
  puVar18 = (undefined4 *)export::_Znwm(0x10);
  auVar34 = auStack_498;
  *(undefined1 *)(puVar18 + 3) = 1;
  *puVar18 = 0x1745a4;
  *(undefined8 *)(puVar18 + 1) = 0;
  param3[0x95] = puVar18;
  param3[0x94] = puVar18 + 3;
  uStack_4 = 1;
  auStack_498._0_3_ = auStack_498._1_3_ << 8;
  uStack_4a0 = 0x74616843756e656d;
  auStack_498._4_12_ = auVar34._4_12_;
  auStack_498[3] = 8;
  puStack_8 = auStack_3b8;
  uStack_508 = CONCAT44(1,puStack_8);
  _auStack_3a8 = ZEXT816(0x3ff0000000000000);
  uStack_3b0._0_1_ = 1;
  auStack_3b8._0_4_ = 0x12ff55;
  _auStack_398 = ZEXT816(0);
  unnamed_function_5756(auStack_420,&uStack_508);
  unnamed_function_12898(param3 + 10,&uStack_4a0,auStack_420,0);
  uVar19 = auStack_400._4_4_;
  if (((int *)auStack_400._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_404;
  if ((piStack_404 != (int *)0x0) &&
     (iVar28 = piStack_404[1], piStack_404[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if (((int *)auStack_410._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_410._4_4_ + 4), *(int *)(auStack_410._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_410._4_4_ + 8) * 4))(auStack_410._4_4_);
    iVar28 = *(int *)(auStack_410._4_4_ + 8);
    if ((iVar28 == 0) || (*(int *)(auStack_410._4_4_ + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_410._4_4_ + 0x10) * 4))(auStack_410._4_4_);
    }
  }
  piVar29 = uStack_390._4_4_;
  if ((uStack_390._4_4_ != (int *)0x0) &&
     (iVar28 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  uStack_38 = 0;
  uStack_510 = 0;
  unnamed_function_5755(auStack_30,&uStack_510);
  uVar33 = uStack_4a0;
  auStack_498[3] = 5;
  uStack_4a0._0_5_ = CONCAT14(uRam00141a8f,uRam00141a8b);
  uStack_4a0._6_2_ = SUB82(uVar33,6);
  uStack_4a0._0_6_ = (uint6)(uint5)uStack_4a0;
  uVar19 = unnamed_function_7994();
  uStack_6c = 7;
  uStack_70 = 0x1427cf;
  uStack_518 = 0x7001427cf;
  pcVar20 = (char *)unnamed_function_7014(uVar19,&uStack_518);
  uStack_1b8._3_1_ = 0;
  auVar4[0xf] = 0;
  auVar4._0_15_ = stack0xfffffe41;
  _auStack_1c0 = auVar4 << 8;
  puVar24 = *(undefined8 **)(pcVar20 + 0x10);
  if (*pcVar20 != '\x03') {
    puVar24 = (undefined8 *)auStack_1c0;
  }
  if (*(char *)((int)puVar24 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&puStack_168,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
  }
  else {
    uVar19 = *(undefined4 *)(puVar24 + 1);
    uStack_160 = (undefined1)uVar19;
    uStack_15f = (undefined1)((uint)uVar19 >> 8);
    uStack_15e = (undefined1)((uint)uVar19 >> 0x10);
    cStack_15d = (char)((uint)uVar19 >> 0x18);
    uVar33 = *puVar24;
    puStack_168 = (undefined8 *)uVar33;
    uStack_164 = (undefined1)((ulonglong)uVar33 >> 0x20);
    uStack_163 = (undefined1)((ulonglong)uVar33 >> 0x28);
    uStack_162 = (undefined2)((ulonglong)uVar33 >> 0x30);
  }
  uVar19 = unnamed_function_7994();
  uStack_74 = 5;
  uStack_78 = 0x1459b0;
  uStack_520 = 0x5001459b0;
  uVar19 = unnamed_function_7014(uVar19,&uStack_520);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uStack_3f8;
  _auStack_400 = auVar5 << 0x40;
  _auStack_410 = ZEXT816(0);
  auStack_420 = ZEXT816(0);
  unnamed_function_11740(auStack_3b8,&uStack_4a0,0x1cf4b0,&puStack_168,uVar19,auStack_420);
  uStack_64 = 1;
  uStack_528 = CONCAT44(1,auStack_3b8);
  puStack_68 = auStack_3b8;
  unnamed_function_5755(auStack_60,&uStack_528);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  uVar19 = auStack_400._4_4_;
  if (((int *)auStack_400._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_404;
  if ((piStack_404 != (int *)0x0) &&
     (iVar28 = piStack_404[1], piStack_404[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_410._4_4_;
  if (((int *)auStack_410._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_410._4_4_ + 4), *(int *)(auStack_410._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_410._4_4_ + 8) * 4))(auStack_410._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  uVar14 = uStack_4a0 >> 0x20;
  uStack_4a0 = CONCAT44((uint)uVar14 & 0xffffff00,0x79617761);
  auStack_498[3] = 4;
  register0x50000018 = 0x4039000000000000;
  auStack_410._0_8_ = 0x4063600000000000;
  auStack_420._8_8_ = 0x4036000000000000;
  auStack_420._0_8_ = 0x4024000000000000;
  cStack_15d = '\t';
  puStack_168 = (undefined8 *)uRam001501ee;
  uStack_164 = (undefined1)((ulonglong)uRam001501ee >> 0x20);
  uStack_163 = (undefined1)((ulonglong)uRam001501ee >> 0x28);
  uStack_162 = (undefined2)((ulonglong)uRam001501ee >> 0x30);
  uStack_160 = uRam001501f6;
  uStack_15f = 0;
  uVar19 = unnamed_function_7997();
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uStack_390;
  _auStack_398 = auVar6 << 0x40;
  _auStack_3a8 = ZEXT816(0);
  _auStack_3b8 = ZEXT816(0);
  unnamed_function_11738(auStack_a0,&uStack_4a0,auStack_420,&puStack_168,uVar19,auStack_3b8);
  uStack_530 = uStack_80;
  auStack_540 = auStack_90;
  auStack_550 = auStack_a0;
  unnamed_function_7013(auStack_60,auStack_550);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  uVar33 = uStack_4a0;
  auStack_498[3] = 6;
  uStack_4a0._0_6_ = CONCAT24(uRam001385a1,uRam0013859d);
  uStack_4a0._7_1_ = SUB81(uVar33,7);
  uStack_4a0._0_7_ = (uint7)(uint6)uStack_4a0;
  register0x50000018 = 0x4039000000000000;
  auStack_410._0_8_ = 0x4063600000000000;
  auStack_420._8_8_ = 0x404a000000000000;
  auStack_420._0_8_ = 0x4024000000000000;
  puStack_168 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_168 + 0xb) = 0;
  *puStack_168 = CONCAT17((undefined1)uRam001514ed,uRam001514e6);
  *(undefined4 *)((int)puStack_168 + 7) = uRam001514ed;
  uStack_164 = 0xb;
  uStack_163 = 0;
  uStack_162 = 0;
  uStack_160 = 0x10;
  uStack_15f = 0;
  uStack_15e = 0;
  cStack_15d = -0x80;
  uVar19 = unnamed_function_7997();
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uStack_390;
  _auStack_398 = auVar7 << 0x40;
  _auStack_3a8 = ZEXT816(0);
  _auStack_3b8 = ZEXT816(0);
  unnamed_function_11738(auStack_c8,&uStack_4a0,auStack_420,&puStack_168,uVar19,auStack_3b8);
  uStack_558 = uStack_a8;
  auStack_568 = auStack_b8;
  auStack_578 = auStack_c8;
  unnamed_function_7013(auStack_60,auStack_578);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  auStack_498[3] = 7;
  uStack_4a0._0_7_ = CONCAT43(CONCAT31(uRam00144600,uRam001445fc._3_1_),(int3)uRam001445fc);
  uStack_4a0 = (ulonglong)(uint7)uStack_4a0;
  register0x50000018 = 0x4039000000000000;
  auStack_410._0_8_ = 0x4063600000000000;
  auStack_420._8_8_ = 0x4054800000000000;
  auStack_420._0_8_ = 0x4024000000000000;
  puStack_168 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_168 + 0xe) = 0;
  *puStack_168 = CONCAT26(uRam00153a4e,uRam00153a48);
  *(ulonglong *)((int)puStack_168 + 6) = CONCAT62(uRam00153a50,uRam00153a4e);
  uStack_164 = 0xe;
  uStack_163 = 0;
  uStack_162 = 0;
  uStack_160 = 0x10;
  uStack_15f = 0;
  uStack_15e = 0;
  cStack_15d = -0x80;
  if (cRam001ecdf0 == '\0') {
    uStack_6f4 = 0x157;
    uStack_6f8 = 0x11d18a;
    uStack_700 = 0x1570011d18a;
    unnamed_function_7018(0x1ecdc8,&uStack_700,0);
    unnamed_function_14685(0x23ba);
    cRam001ecdf0 = '\x01';
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uStack_390;
  _auStack_398 = auVar8 << 0x40;
  _auStack_3a8 = ZEXT816(0);
  _auStack_3b8 = ZEXT816(0);
  unnamed_function_11738(auStack_f0,&uStack_4a0,auStack_420,&puStack_168,0x1ecdc8,auStack_3b8);
  uStack_580 = uStack_d0;
  auStack_590 = auStack_e0;
  auStack_5a0 = auStack_f0;
  unnamed_function_7013(auStack_60,auStack_5a0);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  uVar14 = uStack_4a0;
  auStack_498[3] = 5;
  uStack_4a0._0_5_ = CONCAT14(uRam00133c32,uRam00133c2e);
  uStack_4a0._6_2_ = SUB82(uVar14,6);
  uStack_4a0._0_6_ = (uint6)(uint5)uStack_4a0;
  register0x50000018 = 0x4039000000000000;
  auStack_410._0_8_ = 0x4063600000000000;
  auStack_420._8_8_ = 0x405c000000000000;
  auStack_420._0_8_ = 0x4024000000000000;
  cStack_15d = '\t';
  puStack_168 = (undefined8 *)uRam00150bcc;
  uStack_164 = (undefined1)((ulonglong)uRam00150bcc >> 0x20);
  uStack_163 = (undefined1)((ulonglong)uRam00150bcc >> 0x28);
  uStack_162 = (undefined2)((ulonglong)uRam00150bcc >> 0x30);
  uStack_160 = uRam00150bd4;
  uStack_15f = 0;
  uVar19 = unnamed_function_7988();
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uStack_390;
  _auStack_398 = auVar9 << 0x40;
  _auStack_3a8 = ZEXT816(0);
  _auStack_3b8 = ZEXT816(0);
  unnamed_function_11738(auStack_118,&uStack_4a0,auStack_420,&puStack_168,uVar19,auStack_3b8);
  uStack_5a8 = uStack_f8;
  auStack_5b8 = auStack_108;
  auStack_5c8 = auStack_118;
  unnamed_function_7013(auStack_60,auStack_5c8);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  uVar33 = uStack_4a0;
  auStack_498[3] = 5;
  uStack_4a0._0_5_ = CONCAT14(uRam001415fc,uRam001415f8);
  uStack_4a0._6_2_ = SUB82(uVar33,6);
  uStack_4a0._0_6_ = (uint6)(uint5)uStack_4a0;
  register0x50000018 = 0x4039000000000000;
  auStack_410._0_8_ = 0x4063600000000000;
  auStack_420._8_8_ = 0x4061c00000000000;
  auStack_420._0_8_ = 0x4024000000000000;
  cStack_15d = '\x05';
  puStack_168 = puRam00153450;
  uStack_164 = uRam00153454;
  uStack_163 = 0;
  uVar19 = unnamed_function_7988();
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uStack_390;
  _auStack_398 = auVar10 << 0x40;
  _auStack_3a8 = ZEXT816(0);
  _auStack_3b8 = ZEXT816(0);
  unnamed_function_11738(auStack_140,&uStack_4a0,auStack_420,&puStack_168,uVar19,auStack_3b8);
  uStack_5d0 = uStack_120;
  auStack_5e0 = auStack_130;
  auStack_5f0 = auStack_140;
  unnamed_function_7013(auStack_60,auStack_5f0);
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_3a8._4_4_;
  if (((int *)auStack_3a8._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_3a8._4_4_ + 4), *(int *)(auStack_3a8._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3a8._4_4_ + 8) * 4))(auStack_3a8._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  if (cStack_15d < '\0') {
    unnamed_function_14769(puStack_168);
  }
  if (auStack_498[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_4a0);
  }
  cStack_43d = 3;
  auVar11._12_4_ = 0;
  auVar11._0_12_ = stack0xfffffbbc;
  _auStack_448 = auVar11 << 0x20;
  auStack_448[2] = uRam001386b6;
  auStack_448._0_2_ = uRam001386b4;
  auStack_198 = auStack_60;
  puStack_2f0 = (undefined1 *)0x0;
  iStack_2ec = 0;
  iStack_2e8 = 0;
  uStack_2e4 = 0;
  uStack_2d8 = 0;
  piStack_2d4 = (int *)0x40690000;
  uStack_2e0 = 0;
  piStack_2dc = (int *)0x40658000;
  uStack_188 = uStack_50;
  piStack_184 = piStack_4c;
  if (piStack_4c != (int *)0x0) {
    piStack_4c[1] = piStack_4c[1] + 1;
  }
  uStack_180 = uStack_48;
  piStack_17c = piStack_44;
  if (piStack_44 != (int *)0x0) {
    piStack_44[1] = piStack_44[1] + 1;
  }
  uStack_178 = uStack_40;
  piStack_174 = piStack_3c;
  if (piStack_3c != (int *)0x0) {
    piStack_3c[1] = piStack_3c[1] + 1;
  }
  uStack_1f4 = 1;
  _auStack_3a8 = ZEXT816(0x3ff0000000000000);
  uStack_3b0._0_1_ = 1;
  auStack_3b8._0_4_ = 0x132900;
  _auStack_398 = ZEXT816(0);
  puStack_1f8 = auStack_420;
  uStack_5f8 = CONCAT44(1,puStack_1f8);
  _auStack_410 = ZEXT816(0x3ff0000000000000);
  auStack_420[8] = 1;
  auStack_420._0_4_ = 0x138c4c;
  _auStack_400 = ZEXT816(0);
  unnamed_function_5756(&puStack_1f0,&uStack_5f8);
  uVar33 = uStack_1d0;
  uStack_1c4 = 2;
  uStack_388 = 0x143d1f;
  auVar3._4_7_ = uStack_1ec;
  auVar3._0_4_ = puStack_1f0;
  auVar2[0xb] = uStack_1e5;
  auVar2._0_11_ = auVar3;
  auVar2._12_4_ = uStack_1e4;
  uStack_380 = SUB41(puStack_1f0,0);
  uStack_37f = auVar3._1_7_;
  uStack_378 = auVar2._8_8_;
  uStack_370 = auStack_1e0._0_4_;
  piStack_36c = auStack_1e0._4_4_;
  uStack_368 = auStack_1e0._8_4_;
  piStack_364 = auStack_1e0._12_4_;
  uStack_1d0 = 0;
  uStack_360 = (undefined4)uVar33;
  piStack_35c = (int *)((ulonglong)uVar33 >> 0x20);
  puStack_1c8 = auStack_3b8;
  uStack_600 = CONCAT44(2,puStack_1c8);
  _auStack_1e0 = ZEXT816(0);
  unnamed_function_5756(auStack_1c0,&uStack_600);
  uStack_608 = CONCAT44(piStack_174,uStack_178);
  auStack_618._4_4_ = piStack_184;
  auStack_618._0_4_ = uStack_188;
  auStack_618._8_4_ = uStack_180;
  auStack_618._12_4_ = piStack_17c;
  auStack_628 = auStack_198;
  unnamed_function_11735(&uStack_4a0,auStack_448,&puStack_2f0,auStack_628,auStack_1c0);
  uStack_16c = 1;
  uStack_630 = CONCAT44(1,&uStack_4a0);
  puStack_170 = &uStack_4a0;
  unnamed_function_5755(&puStack_168,&uStack_630);
  piVar29 = piStack_47c;
  if ((piStack_47c != (int *)0x0) &&
     (iVar28 = piStack_47c[1], piStack_47c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_488._4_4_;
  if (((int *)auStack_488._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(auStack_488._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  uVar19 = auStack_498._12_4_;
  if (((int *)auStack_498._12_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_498._12_4_ + 4), *(int *)(auStack_498._12_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._12_4_ + 8) * 4))(auStack_498._12_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = uStack_1a0._4_4_;
  if ((uStack_1a0._4_4_ != (int *)0x0) &&
     (iVar28 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar28 = piStack_1a4[1], piStack_1a4[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_1b0._4_4_;
  if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_35c;
  if ((piStack_35c != (int *)0x0) &&
     (iVar28 = piStack_35c[1], piStack_35c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(piStack_35c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = piStack_364;
  if ((piStack_364 != (int *)0x0) &&
     (iVar28 = piStack_364[1], piStack_364[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = piStack_36c;
  if ((piStack_36c != (int *)0x0) &&
     (iVar28 = piStack_36c[1], piStack_36c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = uStack_390._4_4_;
  if ((uStack_390._4_4_ != (int *)0x0) &&
     (iVar28 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_398._4_4_;
  if (((int *)auStack_398._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_39c;
  if ((piStack_39c != (int *)0x0) &&
     (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = uStack_1d0._4_4_;
  if ((uStack_1d0._4_4_ != (int *)0x0) &&
     (iVar28 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  piVar29 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar28 = piStack_1d4[1], piStack_1d4[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_1e0._4_4_;
  if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(auStack_1e0._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = uStack_3f8._4_4_;
  if ((uStack_3f8._4_4_ != (int *)0x0) &&
     (iVar28 = uStack_3f8._4_4_[1], uStack_3f8._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_3f8._4_4_ + 8) * 4))(uStack_3f8._4_4_);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  uVar19 = auStack_400._4_4_;
  if (((int *)auStack_400._4_4_ != (int *)0x0) &&
     (iVar28 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar28 + -1,
     iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
    iVar28 = *(int *)(uVar19 + 8);
    if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
    }
  }
  piVar29 = piStack_404;
  if ((piStack_404 != (int *)0x0) &&
     (iVar28 = piStack_404[1], piStack_404[1] = iVar28 + -1, iVar28 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
    iVar28 = piVar29[2];
    if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
  }
  if (cStack_43d < '\0') {
    unnamed_function_14769(auStack_448._0_4_);
  }
  puVar18 = param3 + 0x12;
  puVar25 = param3 + 7;
  iVar28 = 0;
  do {
    export::_ZNSt3__29to_stringEi(auStack_3b8,iVar28);
    puVar21 = (ulonglong *)
              export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                        (auStack_3b8,0,0x1301d5,2);
    uStack_200 = (int)puVar21[1];
    uStack_208 = *puVar21;
    *puVar21 = 0;
    *(undefined4 *)(puVar21 + 1) = 0;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    _auStack_448 = ZEXT816(0);
    uStack_430 = 0x4024000000000000;
    auStack_438 = (undefined1  [8])0x4024000000000000;
    iVar31 = (int)uStack_200._3_1_;
    iVar32 = uStack_208._4_4_;
    if (-1 < iVar31) {
      iVar32 = iVar31;
    }
    uVar26 = iVar32 + 6;
    if (0x7fffffee < uVar26) goto code_r0x80c787ff;
    puVar24 = (undefined8 *)uStack_208;
    if (uVar26 < 0xb) {
      uStack_264 = CONCAT13((char)uVar26,(undefined3)uStack_264);
      pppppuVar22 = &ppppuStack_26c;
    }
    else {
      pppppuVar22 = (undefined4 *****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
      uStack_264 = (uVar26 & 0x7ffffff0) + 0x80000010;
      ppppuStack_26c = pppppuVar22;
      uStack_268 = uVar26;
    }
    if (iVar32 != 0) {
      if (-1 < iVar31) {
        puVar24 = &uStack_208;
      }
      memory_copy(0,0,iVar32,puVar24,pppppuVar22);
    }
    puVar27 = (undefined4 *)((int)pppppuVar22 + iVar32);
    *(undefined1 *)((int)puVar27 + 6) = 0;
    *(undefined2 *)(puVar27 + 1) = uRam00141a87;
    *puVar27 = uRam00141a83;
    auStack_290 = ZEXT816(0);
    auStack_280._8_8_ = 0x4024000000000000;
    auStack_280._0_8_ = 0x4024000000000000;
    uVar19 = unnamed_function_7985();
    uStack_2a4 = 7;
    uStack_2a8 = 0x1427cf;
    uStack_638 = 0x7001427cf;
    pcVar20 = (char *)unnamed_function_7014(uVar19,&uStack_638);
    uStack_2a9 = 0;
    auStack_2b4[0] = 0;
    puVar24 = *(undefined8 **)(pcVar20 + 0x10);
    if (*pcVar20 != '\x03') {
      puVar24 = (undefined8 *)auStack_2b4;
    }
    if (*(char *)((int)puVar24 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_2a0,*(undefined4 *)puVar24,*(undefined4 *)((int)puVar24 + 4));
    }
    else {
      uStack_298 = *(int *)(puVar24 + 1);
      uStack_2a0 = *puVar24;
    }
    uVar19 = unnamed_function_7985();
    uStack_2b8 = 5;
    uStack_2bc = 0x1459b0;
    uStack_640 = 0x5001459b0;
    uVar19 = unnamed_function_7014(uVar19,&uStack_640);
    uStack_1a0 = 0;
    _auStack_1b0 = ZEXT816(0);
    _auStack_1c0 = ZEXT816(0);
    unnamed_function_11740(&uStack_4a0,&ppppuStack_26c,auStack_290,&uStack_2a0,uVar19,auStack_1c0);
    uStack_25c = 1;
    uStack_648 = CONCAT44(1,&uStack_4a0);
    puStack_260 = &uStack_4a0;
    unnamed_function_5755(auStack_258,&uStack_648);
    _auStack_3a8 = ZEXT816(0);
    _auStack_398 = ZEXT816(0);
    uStack_3b0._0_1_ = 1;
    auStack_3b8._0_4_ = 0x14467c;
    _auStack_400 = ZEXT816(0);
    uStack_2f4 = 1;
    _auStack_410 = ZEXT816(0x3ff0000000000000);
    auStack_420[8] = 1;
    auStack_420._0_4_ = 0x141a91;
    puStack_2f8 = auStack_420;
    uStack_650 = CONCAT44(1,puStack_2f8);
    unnamed_function_5756(&puStack_2f0,&uStack_650);
    uVar33 = uStack_2d0;
    piStack_364 = piStack_2d4;
    uStack_368 = uStack_2d8;
    auVar1._8_4_ = iStack_2e8;
    auVar1._0_8_ = CONCAT44(iStack_2ec,puStack_2f0);
    auVar1._12_4_ = uStack_2e4;
    uStack_380 = SUB41(puStack_2f0,0);
    uStack_37f = (undefined7)(CONCAT44(iStack_2ec,puStack_2f0) >> 8);
    uStack_378 = auVar1._8_8_;
    uStack_2c0 = 2;
    uStack_388 = 0x143d1f;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    uStack_370 = uStack_2e0;
    piStack_36c = piStack_2dc;
    uStack_2d0 = 0;
    uStack_360 = (undefined4)uVar33;
    piStack_35c = (int *)((ulonglong)uVar33 >> 0x20);
    puStack_2c4 = auStack_3b8;
    uStack_658 = CONCAT44(2,puStack_2c4);
    uStack_2e0 = 0;
    piStack_2dc = (int *)0x0;
    unnamed_function_5756(&puStack_1f0,&uStack_658);
    uStack_660 = uStack_238;
    auStack_670 = auStack_248;
    auStack_680 = auStack_258;
    unnamed_function_11735(auStack_230,&uStack_208,auStack_448,auStack_680,&puStack_1f0);
    uStack_688 = uStack_210;
    auStack_698 = auStack_220;
    auStack_6a8 = auStack_230;
    unnamed_function_7013(&puStack_168,auStack_6a8);
    piVar29 = uStack_1d0._4_4_;
    if ((uStack_1d0._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar32 = piStack_1d4[1], piStack_1d4[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_1e0._4_4_;
    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(auStack_1e0._4_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar32 = piStack_35c[1], piStack_35c[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(piStack_35c);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_364;
    if ((piStack_364 != (int *)0x0) &&
       (iVar32 = piStack_364[1], piStack_364[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_36c;
    if ((piStack_36c != (int *)0x0) &&
       (iVar32 = piStack_36c[1], piStack_36c[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = uStack_390._4_4_;
    if ((uStack_390._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_398._4_4_;
    if (((int *)auStack_398._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_39c;
    if ((piStack_39c != (int *)0x0) &&
       (iVar32 = piStack_39c[1], piStack_39c[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = uStack_2d0._4_4_;
    if ((uStack_2d0._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar32 = piStack_2d4[1], piStack_2d4[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar32 = piStack_2dc[1], piStack_2dc[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = uStack_3f8._4_4_;
    if ((uStack_3f8._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_3f8._4_4_[1], uStack_3f8._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_3f8._4_4_ + 8) * 4))(uStack_3f8._4_4_);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_400._4_4_;
    if (((int *)auStack_400._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_404;
    if ((piStack_404 != (int *)0x0) &&
       (iVar32 = piStack_404[1], piStack_404[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_47c;
    if ((piStack_47c != (int *)0x0) &&
       (iVar32 = piStack_47c[1], piStack_47c[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_488._4_4_;
    if (((int *)auStack_488._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(auStack_488._4_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    uVar19 = auStack_498._12_4_;
    if (((int *)auStack_498._12_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_498._12_4_ + 4), *(int *)(auStack_498._12_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._12_4_ + 8) * 4))(auStack_498._12_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar32 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar32 = piStack_1a4[1], piStack_1a4[1] = iVar32 + -1, iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar32 = piVar29[2];
      if ((iVar32 == 0) || (piVar29[2] = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar32 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar32 + -1,
       iVar32 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
      iVar32 = *(int *)(uVar19 + 8);
      if ((iVar32 == 0) || (*(int *)(uVar19 + 8) = iVar32 + -1, iVar32 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    if (uStack_298 < 0) {
      unnamed_function_14769((undefined4)uStack_2a0);
    }
    if (uStack_264 < 0) {
      unnamed_function_14769(ppppuStack_26c);
    }
    if (uStack_200 < 0) {
      unnamed_function_14769((undefined8 *)uStack_208);
    }
    iVar28 = iVar28 + 1;
  } while (iVar28 != 3);
  uStack_200 = CONCAT13(3,(undefined3)uStack_200);
  uVar14 = uStack_208 >> 0x18;
  uStack_208._0_3_ = CONCAT12(uRam0013d9fd,uRam0013d9fb);
  uStack_208 = CONCAT53((int5)uVar14,(undefined3)uStack_208) & 0xffffffff00ffffff;
  iVar32 = (int)*(char *)((int)param3 + 0x3f);
  iVar28 = param3[0xe];
  if (-1 < iVar32) {
    iVar28 = iVar32;
  }
  uVar26 = iVar28 + 4;
  if (uVar26 < 0x7fffffef) {
    puVar27 = (undefined4 *)param3[0xd];
    if (uVar26 < 0xb) {
      uStack_264 = CONCAT13((char)uVar26,(undefined3)uStack_264);
      pppppuVar22 = &ppppuStack_26c;
    }
    else {
      pppppuVar22 = (undefined4 *****)export::_Znwm((uVar26 & 0x7ffffff0) + 0x10);
      uStack_264 = (uVar26 & 0x7ffffff0) + 0x80000010;
      ppppuStack_26c = pppppuVar22;
      uStack_268 = uVar26;
    }
    *pppppuVar22 = (undefined4 ****)0x3a647568;
    if (iVar28 != 0) {
      if (-1 < iVar32) {
        puVar27 = param3 + 0xd;
      }
      memory_copy(0,0,iVar28,puVar27,pppppuVar22 + 1);
    }
    *(undefined1 *)((int)(pppppuVar22 + 1) + iVar28) = 0;
    uVar14 = (ulonglong)uStack_2a0 >> 0x20;
    uStack_2a0 = CONCAT44((uint)uVar14 & 0xffffff00,0x746f6f72);
    uStack_298 = CONCAT13(4,(undefined3)uStack_298);
    auStack_320[4] = uStack_164;
    auStack_320._0_4_ = puStack_168;
    auStack_320[5] = uStack_163;
    auStack_320._6_2_ = uStack_162;
    auStack_320[8] = uStack_160;
    auStack_320[9] = uStack_15f;
    auStack_320[10] = uStack_15e;
    auStack_320[0xb] = cStack_15d;
    auStack_320._12_4_ = uStack_15c;
    uStack_310 = uStack_158;
    piStack_30c = piStack_154;
    auStack_280 = ZEXT816(0);
    auStack_290 = ZEXT816(0);
    if (piStack_154 != (int *)0x0) {
      piStack_154[1] = piStack_154[1] + 1;
    }
    uStack_308 = uStack_150;
    piStack_304 = piStack_14c;
    if (piStack_14c != (int *)0x0) {
      piStack_14c[1] = piStack_14c[1] + 1;
    }
    uStack_300 = uStack_148;
    piStack_2fc = piStack_144;
    if (piStack_144 != (int *)0x0) {
      piStack_144[1] = piStack_144[1] + 1;
    }
    cVar15 = cRam001de1a4;
    _auStack_3a8 = ZEXT816(0x3ff0000000000000);
    uStack_3b0._0_1_ = 1;
    auStack_3b8._0_4_ = 0x13d899;
    _auStack_398 = ZEXT816(0);
    uStack_380 = 1;
    uStack_388 = 0x14467c;
    uStack_378 = 0;
    uStack_370 = 0;
    piStack_36c = (int *)0x0;
    uStack_368 = 0;
    piStack_364 = (int *)0x0;
    uStack_360 = 0;
    piStack_35c = (int *)0x0;
    if (cRam001de1a4 == '\0') {
      uStack_2d8 = 0;
      piStack_2d4 = (int *)0x0;
      iStack_2e8 = 0;
      uStack_2e4 = 0;
      uStack_2e0 = 0;
      piStack_2dc = (int *)0x0;
      puStack_2f0 = (undefined1 *)CONCAT31(puStack_2f0._1_3_,5);
      piStack_32c = (int *)export::_Znwm(0x18);
      piStack_32c[5] = 0;
      *piStack_32c = 0x174360;
      *(undefined1 (*) [16])(piStack_32c + 1) = ZEXT816(0);
      _auStack_340 = ZEXT816(0);
      piStack_330 = piStack_32c + 3;
    }
    else {
      _auStack_410 = ZEXT816(0x3ff599999999999a);
      auStack_420[8] = 2;
      auStack_420._0_4_ = 0x144a02;
      _auStack_400 = ZEXT816(0);
      uStack_44c = 2;
      uStack_4a0 = CONCAT71(uStack_4a0._1_7_,2);
      auStack_498 = ZEXT816(0);
      _auStack_488 = ZEXT816(0);
      uStack_468 = 0;
      uStack_470 = 0x3ff0000000000000;
      uStack_478 = 2;
      _auStack_460 = ZEXT816(0);
      puStack_450 = &uStack_4a0;
      uStack_6b0 = CONCAT44(2,puStack_450);
      unnamed_function_5755(auStack_448,&uStack_6b0);
      uStack_3c8 = uStack_428;
      uStack_3bc = 2;
      uStack_3f0 = 0x13a330;
      auStack_3e8 = _auStack_448;
      _auStack_3d8 = _auStack_438;
      uStack_428 = 0;
      puStack_3c0 = auStack_420;
      uStack_6b8 = CONCAT44(2,puStack_3c0);
      _auStack_438 = ZEXT816(0);
      unnamed_function_5756(&puStack_2f0,&uStack_6b8);
      auStack_340._4_4_ = piStack_2dc;
      auStack_340._0_4_ = uStack_2e0;
      auStack_340._8_4_ = uStack_2d8;
      piStack_334 = piStack_2d4;
      piStack_32c = uStack_2d0._4_4_;
      piStack_330 = (int *)uStack_2d0;
    }
    uStack_324 = 3;
    uStack_358 = 0x143d1f;
    auStack_350._4_4_ = iStack_2ec;
    auStack_350._0_4_ = puStack_2f0;
    auStack_350._8_4_ = iStack_2e8;
    auStack_350._12_4_ = uStack_2e4;
    uStack_2e0 = 0;
    piStack_2dc = (int *)0x0;
    uStack_2d8 = 0;
    piStack_2d4 = (int *)0x0;
    uStack_2d0 = 0;
    puStack_328 = auStack_3b8;
    uStack_6c0 = CONCAT44(3,puStack_328);
    unnamed_function_5756(&puStack_1f0,&uStack_6c0);
    uStack_6c8 = CONCAT44(piStack_2fc,uStack_300);
    auStack_6d8._4_4_ = piStack_30c;
    auStack_6d8._0_4_ = uStack_310;
    auStack_6d8._8_4_ = uStack_308;
    auStack_6d8._12_4_ = piStack_304;
    auStack_6e8 = auStack_320;
    unnamed_function_11735(auStack_1c0,&uStack_2a0,auStack_290,auStack_6e8,&puStack_1f0);
    unnamed_function_12903(puVar18,&uStack_208,&ppppuStack_26c,auStack_1c0,0,0);
    piVar29 = uStack_1a0._4_4_;
    if ((uStack_1a0._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_1a0._4_4_[1], uStack_1a0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1a0._4_4_ + 8) * 4))(uStack_1a0._4_4_);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_1a4;
    if ((piStack_1a4 != (int *)0x0) &&
       (iVar28 = piStack_1a4[1], piStack_1a4[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(piStack_1a4);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_1b0._4_4_;
    if (((int *)auStack_1b0._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_1b0._4_4_ + 4), *(int *)(auStack_1b0._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1b0._4_4_ + 8) * 4))(auStack_1b0._4_4_);
      iVar28 = *(int *)(uVar19 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = uStack_1d0._4_4_;
    if ((uStack_1d0._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_1d0._4_4_[1], uStack_1d0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_1d0._4_4_ + 8) * 4))(uStack_1d0._4_4_);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_1d4;
    if ((piStack_1d4 != (int *)0x0) &&
       (iVar28 = piStack_1d4[1], piStack_1d4[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_1e0._4_4_;
    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(auStack_1e0._4_4_);
      iVar28 = *(int *)(uVar19 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_32c;
    if ((piStack_32c != (int *)0x0) &&
       (iVar28 = piStack_32c[1], piStack_32c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_32c + 8) * 4))(piStack_32c);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_334;
    if ((piStack_334 != (int *)0x0) &&
       (iVar28 = piStack_334[1], piStack_334[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_334 + 8) * 4))(piStack_334);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_340._4_4_;
    if (((int *)auStack_340._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_340._4_4_ + 4), *(int *)(auStack_340._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_340._4_4_ + 8) * 4))(auStack_340._4_4_);
      iVar28 = *(int *)(uVar19 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_35c;
    if ((piStack_35c != (int *)0x0) &&
       (iVar28 = piStack_35c[1], piStack_35c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_35c + 8) * 4))(piStack_35c);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_364;
    if ((piStack_364 != (int *)0x0) &&
       (iVar28 = piStack_364[1], piStack_364[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_364 + 8) * 4))(piStack_364);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_36c;
    if ((piStack_36c != (int *)0x0) &&
       (iVar28 = piStack_36c[1], piStack_36c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = uStack_390._4_4_;
    if ((uStack_390._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_390._4_4_[1], uStack_390._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_390._4_4_ + 8) * 4))(uStack_390._4_4_);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    uVar19 = auStack_398._4_4_;
    if (((int *)auStack_398._4_4_ != (int *)0x0) &&
       (iVar28 = *(int *)(auStack_398._4_4_ + 4), *(int *)(auStack_398._4_4_ + 4) = iVar28 + -1,
       iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_398._4_4_ + 8) * 4))(auStack_398._4_4_);
      iVar28 = *(int *)(uVar19 + 8);
      if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
      }
    }
    piVar29 = piStack_39c;
    if ((piStack_39c != (int *)0x0) &&
       (iVar28 = piStack_39c[1], piStack_39c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_39c + 8) * 4))(piStack_39c);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = uStack_2d0._4_4_;
    if ((uStack_2d0._4_4_ != (int *)0x0) &&
       (iVar28 = uStack_2d0._4_4_[1], uStack_2d0._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_2d0._4_4_ + 8) * 4))(uStack_2d0._4_4_);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_2d4;
    if ((piStack_2d4 != (int *)0x0) &&
       (iVar28 = piStack_2d4[1], piStack_2d4[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2d4 + 8) * 4))(piStack_2d4);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    piVar29 = piStack_2dc;
    if ((piStack_2dc != (int *)0x0) &&
       (iVar28 = piStack_2dc[1], piStack_2dc[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2dc + 8) * 4))(piStack_2dc);
      iVar28 = piVar29[2];
      if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
      }
    }
    if (cVar15 != '\0') {
      piVar29 = uStack_3c8._4_4_;
      if ((uStack_3c8._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_3c8._4_4_[1], uStack_3c8._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3c8._4_4_ + 8) * 4))(uStack_3c8._4_4_);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      piVar29 = piStack_3cc;
      if ((piStack_3cc != (int *)0x0) &&
         (iVar28 = piStack_3cc[1], piStack_3cc[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3cc + 8) * 4))(piStack_3cc);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      uVar19 = auStack_3d8._4_4_;
      if (((int *)auStack_3d8._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_3d8._4_4_ + 4), *(int *)(auStack_3d8._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3d8._4_4_ + 8) * 4))(auStack_3d8._4_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
      piVar29 = uStack_3f8._4_4_;
      if ((uStack_3f8._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_3f8._4_4_[1], uStack_3f8._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_3f8._4_4_ + 8) * 4))(uStack_3f8._4_4_);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      uVar19 = auStack_400._4_4_;
      if (((int *)auStack_400._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_400._4_4_ + 4), *(int *)(auStack_400._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_400._4_4_ + 8) * 4))(auStack_400._4_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
      piVar29 = piStack_404;
      if ((piStack_404 != (int *)0x0) &&
         (iVar28 = piStack_404[1], piStack_404[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_404 + 8) * 4))(piStack_404);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      piVar29 = uStack_428._4_4_;
      if ((uStack_428._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_428._4_4_[1], uStack_428._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_428._4_4_ + 8) * 4))(uStack_428._4_4_);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      piVar29 = uStack_430._4_4_;
      if ((uStack_430._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_430._4_4_[1], uStack_430._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_430._4_4_ + 8) * 4))(uStack_430._4_4_);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      uVar19 = auStack_438._4_4_;
      if (((int *)auStack_438._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_438._4_4_ + 4), *(int *)(auStack_438._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_438._4_4_ + 8) * 4))(auStack_438._4_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
      piVar29 = piStack_454;
      if ((piStack_454 != (int *)0x0) &&
         (iVar28 = piStack_454[1], piStack_454[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_454 + 8) * 4))(piStack_454);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      uVar19 = auStack_460._4_4_;
      if (((int *)auStack_460._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_460._4_4_ + 4), *(int *)(auStack_460._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_460._4_4_ + 8) * 4))(auStack_460._4_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
      piVar29 = uStack_468._4_4_;
      if ((uStack_468._4_4_ != (int *)0x0) &&
         (iVar28 = uStack_468._4_4_[1], uStack_468._4_4_[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_468._4_4_ + 8) * 4))(uStack_468._4_4_);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      piVar29 = piStack_47c;
      if ((piStack_47c != (int *)0x0) &&
         (iVar28 = piStack_47c[1], piStack_47c[1] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
        iVar28 = piVar29[2];
        if ((iVar28 == 0) || (piVar29[2] = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
        }
      }
      uVar19 = auStack_488._4_4_;
      if (((int *)auStack_488._4_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_488._4_4_ + 4), *(int *)(auStack_488._4_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))(auStack_488._4_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
      uVar19 = auStack_498._12_4_;
      if (((int *)auStack_498._12_4_ != (int *)0x0) &&
         (iVar28 = *(int *)(auStack_498._12_4_ + 4), *(int *)(auStack_498._12_4_ + 4) = iVar28 + -1,
         iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_498._12_4_ + 8) * 4))(auStack_498._12_4_);
        iVar28 = *(int *)(uVar19 + 8);
        if ((iVar28 == 0) || (*(int *)(uVar19 + 8) = iVar28 + -1, iVar28 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar19 + 0x10) * 4))(uVar19);
        }
      }
    }
    if (uStack_298 < 0) {
      unnamed_function_14769((undefined4)uStack_2a0);
    }
    if (uStack_264 < 0) {
      unnamed_function_14769(ppppuStack_26c);
    }
    if (uStack_200 < 0) {
      unnamed_function_14769((undefined8 *)uStack_208);
    }
    auVar34 = _auStack_3b8;
    auVar12._11_5_ = 0;
    auVar12._0_11_ = _auStack_3b3;
    _auStack_3b8 = auVar12 << 0x28;
    auStack_3b8._0_4_ = 0x79617761;
    auVar35 = _auStack_3b8;
    uStack_3b0._4_4_ = auVar34._12_4_;
    _auStack_3b8 = auVar35._0_11_;
    uStack_3b0._3_1_ = 4;
    iStack_4a4 = 0x1cf4d0;
    uStack_4a8 = 0x2fb8;
    uStack_1b8._3_1_ = 5;
    auVar34 = _auStack_1c0;
    uStack_1bc = uRam0013cbeb;
    auStack_1c0 = (undefined1  [4])uRam0013cbe7;
    Stack_1ba = auVar34._6_10_;
    uStack_1bb = 0;
    apuStack_4b0[0] = param3;
    unnamed_function_12913(puVar18,auStack_3b8,auStack_1c0,apuStack_4b0);
    if (*(uint *)(iStack_4a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4a4 + 4) * 4))(apuStack_4b0[0]);
    }
    if (uStack_1b8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1c0);
    }
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 6;
    auVar34 = _auStack_3b8;
    stack0xfffffc4c = uRam001385a1;
    auStack_3b8._0_4_ = uRam0013859d;
    stack0xfffffc4f = auVar34._7_9_;
    auStack_3b3[1] = 0;
    iStack_4b4 = 0x1cf4e0;
    uStack_4b8 = 0x2fb9;
    uStack_1b8._3_1_ = 5;
    auVar34 = _auStack_1c0;
    uStack_1bc = uRam0013cbeb;
    auStack_1c0 = (undefined1  [4])uRam0013cbe7;
    Stack_1ba = auVar34._6_10_;
    uStack_1bb = 0;
    apuStack_4c0[0] = param3;
    unnamed_function_12913(puVar18,auStack_3b8,auStack_1c0,apuStack_4c0);
    if (*(uint *)(iStack_4b4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4b4 + 4) * 4))(apuStack_4c0[0]);
    }
    if (uStack_1b8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1c0);
    }
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 7;
    auVar34 = _auStack_3b8;
    stack0xfffffc4c = uRam00144600;
    auStack_3b8[3] = uRam001445fc._3_1_;
    auStack_3b8._0_3_ = (undefined3)uRam001445fc;
    uStack_3b0 = auVar34._8_8_;
    auStack_3b3[2] = 0;
    iStack_4c4 = 0x1cf4f0;
    uStack_4c8 = 0x2fba;
    uStack_1b8._3_1_ = 5;
    auVar34 = _auStack_1c0;
    uStack_1bc = uRam0013cbeb;
    auStack_1c0 = (undefined1  [4])uRam0013cbe7;
    Stack_1ba = auVar34._6_10_;
    uStack_1bb = 0;
    apuStack_4d0[0] = param3;
    unnamed_function_12913(puVar18,auStack_3b8,auStack_1c0,apuStack_4d0);
    if (*(uint *)(iStack_4c4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4c4 + 4) * 4))(apuStack_4d0[0]);
    }
    if (uStack_1b8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1c0);
    }
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 5;
    auVar34 = _auStack_3b8;
    auStack_3b8[4] = uRam00133c32;
    auStack_3b8._0_4_ = uRam00133c2e;
    stack0xfffffc4e = auVar34._6_10_;
    auStack_3b3[0] = 0;
    iStack_4d4 = 0x1cf500;
    uStack_4d8 = 0x2fbb;
    uStack_1b8._3_1_ = 5;
    auVar34 = _auStack_1c0;
    uStack_1bc = uRam0013cbeb;
    auStack_1c0 = (undefined1  [4])uRam0013cbe7;
    Stack_1ba = auVar34._6_10_;
    uStack_1bb = 0;
    apuStack_4e0[0] = param3;
    unnamed_function_12913(puVar18,auStack_3b8,auStack_1c0,apuStack_4e0);
    if (*(uint *)(iStack_4d4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4d4 + 4) * 4))(apuStack_4e0[0]);
    }
    if (uStack_1b8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1c0);
    }
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 5;
    auVar34 = _auStack_3b8;
    auStack_3b8[4] = uRam001415fc;
    auStack_3b8._0_4_ = uRam001415f8;
    stack0xfffffc4e = auVar34._6_10_;
    auStack_3b3[0] = 0;
    iStack_4e4 = 0x1cf510;
    uStack_4e8 = 0x2fbc;
    uStack_1b8._3_1_ = 5;
    auVar34 = _auStack_1c0;
    uStack_1bc = uRam0013cbeb;
    auStack_1c0 = (undefined1  [4])uRam0013cbe7;
    Stack_1ba = auVar34._6_10_;
    uStack_1bb = 0;
    apuStack_4f0[0] = param3;
    unnamed_function_12913(puVar18,auStack_3b8,auStack_1c0,apuStack_4f0);
    if (*(uint *)(iStack_4e4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4e4 + 4) * 4))(apuStack_4f0[0]);
    }
    if (uStack_1b8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1c0);
    }
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uVar19 = param3[0x94];
    piVar29 = (int *)param3[0x95];
    if (piVar29 != (int *)0x0) {
      piVar29[2] = piVar29[2] + 1;
    }
    if (cRam001ecfa0 == '\0') {
      uStack_6f4 = 0x168;
      uStack_6f8 = 0x14b411;
      uStack_700 = 0x1680014b411;
      unnamed_function_7018(0x1ecf78,&uStack_700,0);
      unnamed_function_14685(0x23c3);
      cRam001ecfa0 = '\x01';
    }
    iStack_2e8 = 0;
    puStack_2f0 = (undefined1 *)0x0;
    iStack_2ec = 0;
    iVar28 = unnamed_function_7011(0x1ecf78);
    if (iVar28 != 0) {
      uVar26 = 0;
      do {
        pcVar20 = (char *)unnamed_function_7012(0x1ecf78,uVar26);
        uStack_1e5 = 0;
        puStack_1f0 = (undefined4 *)((uint)puStack_1f0 & 0xffffff00);
        ppuVar30 = *(undefined4 ***)(pcVar20 + 0x10);
        if (*pcVar20 != '\x03') {
          ppuVar30 = &puStack_1f0;
        }
        if (*(char *)((int)ppuVar30 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_1c0,*ppuVar30,ppuVar30[1]);
        }
        else {
          uStack_1b8 = ppuVar30[2];
          _auStack_1c0 = *(undefined8 *)ppuVar30;
        }
        puVar24 = (undefined8 *)(puStack_2f0 + iStack_2ec * 0xc);
        auStack_290._0_4_ = puVar24;
        uStack_3b0._0_4_ = &puStack_2f0;
        stack0xfffffc4c = auStack_1c0;
        auStack_3b8._0_4_ = auStack_290;
        if (iStack_2ec == iStack_2e8) {
          unnamed_function_378(auStack_3b8);
          iVar28 = auStack_290._0_4_;
        }
        else {
          *(undefined4 *)(puVar24 + 1) = uStack_1b8;
          *puVar24 = _auStack_1c0;
          _auStack_1c0 = ZEXT812(0);
          iVar28 = (int)puVar24 + 0xc;
        }
        iStack_2ec = (iVar28 - (int)puStack_2f0) / 0xc;
        if (uStack_1b8._3_1_ < '\0') {
          unnamed_function_14769(auStack_1c0);
        }
        uVar23 = unnamed_function_7011(0x1ecf78);
        uVar26 = uVar26 + 1;
      } while (uVar26 < uVar23);
    }
    if (piVar29 != (int *)0x0) {
      piVar29[2] = piVar29[2] + 1;
    }
    iStack_4f4 = 0x1cf520;
    uStack_4f8 = 0x2fbd;
    apuStack_500[0] = (undefined4 *)export::_Znwm(0xc);
    apuStack_500[0][2] = piVar29;
    apuStack_500[0][1] = uVar19;
    *apuStack_500[0] = param3;
    unnamed_function_11902(&puStack_2f0,apuStack_500,param3);
    if (*(uint *)(iStack_4f4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4f4 + 4) * 4))(apuStack_500[0]);
    }
    puVar16 = puStack_2f0;
    if (puStack_2f0 != (undefined1 *)0x0) {
      if (iStack_2ec != 0) {
        iVar28 = iStack_2ec * 0xc;
        do {
          if ((char)puVar16[iVar28 + -1] < '\0') {
            unnamed_function_14769(*(undefined4 *)(puVar16 + iVar28 + -0xc));
          }
          iVar28 = iVar28 + -0xc;
        } while (iVar28 != 0);
      }
      iStack_2ec = ((int)puVar16 - (int)puStack_2f0) / 0xc;
      unnamed_function_14769(puStack_2f0);
    }
    puVar24 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puVar24 + 0xc) = 0;
    *puVar24 = uRam00133ca3;
    *(undefined4 *)(puVar24 + 1) = uRam00133cab;
    _auStack_3b8 = ZEXT812(0x800000100000000c) << 0x20;
    auStack_3b8._0_4_ = puVar24;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = puVar25;
    unnamed_function_8710(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf530;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fbe;
    *(undefined4 *)((int)auVar17 + 0x34) = 0;
    iVar28 = *(int *)((int)auVar17 + 0x38);
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auVar17 + 0x2c));
    }
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    *(undefined4 *)((int)auVar17 + 0x34) = 0x1d5;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._2_2_ = 0xa00;
    uStack_3b0._0_2_ = uRam001357b2;
    _auStack_3b8 = uRam001357aa;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = puVar25;
    unnamed_function_8710(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf540;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fbf;
    *(undefined4 *)((int)auVar17 + 0x34) = 0;
    iVar28 = *(int *)((int)auVar17 + 0x38);
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auVar17 + 0x2c));
    }
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    *(undefined4 *)((int)auVar17 + 0x34) = 0x1d5;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 9;
    auVar34 = _auStack_3b8;
    uStack_3b0._0_1_ = uRam0013fa56;
    _auStack_3b8 = uRam0013fa4e;
    uStack_3b0._2_6_ = auVar34._10_6_;
    uStack_3b0._1_1_ = 0;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = puVar25;
    unnamed_function_8710(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf550;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fc0;
    *(undefined4 *)((int)auVar17 + 0x34) = 0;
    iVar28 = *(int *)((int)auVar17 + 0x38);
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auVar17 + 0x2c));
    }
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    *(undefined4 *)((int)auVar17 + 0x34) = 0x1d5;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 7;
    auVar34 = _auStack_3b8;
    stack0xfffffc4c = uRam00144680;
    auStack_3b8[3] = uRam0014467c._3_1_;
    auStack_3b8._0_3_ = (undefined3)uRam0014467c;
    uStack_3b0 = auVar34._8_8_;
    auStack_3b3[2] = 0;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = puVar25;
    unnamed_function_8710(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf560;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fc1;
    *(undefined4 *)((int)auVar17 + 0x34) = 0;
    iVar28 = *(int *)((int)auVar17 + 0x38);
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auVar17 + 0x2c));
    }
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    *(undefined4 *)((int)auVar17 + 0x34) = 0x1d5;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 7;
    auVar34 = _auStack_3b8;
    stack0xfffffc4c = uRam0014690c;
    auStack_3b8[3] = uRam00146908._3_1_;
    auStack_3b8._0_3_ = (undefined3)uRam00146908;
    uStack_3b0 = auVar34._8_8_;
    auStack_3b3[2] = 0;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = puVar25;
    unnamed_function_8710(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf570;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fc2;
    *(undefined4 *)((int)auVar17 + 0x34) = 0;
    iVar28 = *(int *)((int)auVar17 + 0x38);
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auVar17 + 0x2c));
    }
    *(undefined4 *)((int)auVar17 + 0x38) = 0x1743cc;
    *(undefined4 *)((int)auVar17 + 0x34) = 0x1d5;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    auVar34 = _auStack_3b8;
    auVar13._11_5_ = 0;
    auVar13._0_11_ = _auStack_3b3;
    _auStack_3b8 = auVar13 << 0x28;
    auStack_3b8._0_4_ = 0x6d726177;
    auVar35 = _auStack_3b8;
    uStack_3b0._4_4_ = auVar34._12_4_;
    _auStack_3b8 = auVar35._0_11_;
    uStack_3b0._3_1_ = 4;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = param3 + 4;
    unnamed_function_8679(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf580;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fc3;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    uStack_3b0._3_1_ = 9;
    auVar34 = _auStack_3b8;
    uStack_3b0._0_1_ = uRam0013909a;
    _auStack_3b8 = uRam00139092;
    uStack_3b0._2_6_ = auVar34._10_6_;
    uStack_3b0._1_1_ = 0;
    puStack_2f0 = auStack_3b8;
    puStack_1f0 = param3 + 4;
    unnamed_function_8679(auStack_1c0,&puStack_1f0,puStack_2f0,&puStack_2f0);
    auVar17 = auStack_1c0;
    *(undefined4 *)((int)auStack_1c0 + 0x24) = 0;
    iVar28 = *(int *)((int)auStack_1c0 + 0x28);
    *(undefined4 *)((int)auStack_1c0 + 0x28) = 0x1743cc;
    uVar26 = *(uint *)(iVar28 + 4);
    if (uVar26 != 0) {
      (**(code **)((ulonglong)uVar26 * 4))(*(undefined4 *)((int)auStack_1c0 + 0x1c));
    }
    *(undefined4 *)((int)auVar17 + 0x28) = 0x1cf590;
    *(undefined4 *)((int)auVar17 + 0x24) = 0x2fc4;
    *(undefined4 **)((int)auVar17 + 0x1c) = param3;
    if (uStack_3b0._3_1_ < '\0') {
      unnamed_function_14769(auStack_3b8._0_4_);
    }
    if ((piVar29 != (int *)0x0) &&
       ((iVar28 = piVar29[2], iVar28 == 0 || (piVar29[2] = iVar28 + -1, iVar28 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar29 + 0x10) * 4))(piVar29);
    }
    if ((piStack_144 != (int *)0x0) &&
       (iVar28 = piStack_144[1], piStack_144[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_144 + 8) * 4))(piStack_144);
      iVar28 = piStack_144[2];
      if ((iVar28 == 0) || (piStack_144[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_144 + 0x10) * 4))(piStack_144);
      }
    }
    if ((piStack_14c != (int *)0x0) &&
       (iVar28 = piStack_14c[1], piStack_14c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(piStack_14c);
      iVar28 = piStack_14c[2];
      if ((iVar28 == 0) || (piStack_14c[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(piStack_14c);
      }
    }
    if ((piStack_154 != (int *)0x0) &&
       (iVar28 = piStack_154[1], piStack_154[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(piStack_154);
      iVar28 = piStack_154[2];
      if ((iVar28 == 0) || (piStack_154[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(piStack_154);
      }
    }
    if ((piStack_3c != (int *)0x0) &&
       (iVar28 = piStack_3c[1], piStack_3c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar28 = piStack_3c[2];
      if ((iVar28 == 0) || (piStack_3c[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
      }
    }
    if ((piStack_44 != (int *)0x0) &&
       (iVar28 = piStack_44[1], piStack_44[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar28 = piStack_44[2];
      if ((iVar28 == 0) || (piStack_44[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 0x10) * 4))(piStack_44);
      }
    }
    if ((piStack_4c != (int *)0x0) &&
       (iVar28 = piStack_4c[1], piStack_4c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar28 = piStack_4c[2];
      if ((iVar28 == 0) || (piStack_4c[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 0x10) * 4))(piStack_4c);
      }
    }
    if ((piStack_c != (int *)0x0) &&
       (iVar28 = piStack_c[1], piStack_c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar28 = piStack_c[2];
      if ((iVar28 == 0) || (piStack_c[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar28 = piStack_14[1], piStack_14[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar28 = piStack_14[2];
      if ((iVar28 == 0) || (piStack_14[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar28 = piStack_1c[1], piStack_1c[1] = iVar28 + -1, iVar28 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar28 = piStack_1c[2];
      if ((iVar28 == 0) || (piStack_1c[2] = iVar28 + -1, iVar28 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    return param3;
  }
code_r0x80c787ff:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11607   WASM index 11607  Address 0x80c78806 */

void unnamed_function_11607(undefined4 param1,undefined4 param2)

{
  unnamed_function_14404();
  return;
}



/* F11608   WASM index 11608  Address 0x80c7880e */

void unnamed_function_11608(undefined4 param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uStack_48;
  undefined1 auStack_40 [3];
  char cStack_3d;
  undefined1 auStack_3c [12];
  int *piStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  cStack_3d = 9;
  auVar1._14_2_ = 0;
  auVar1._0_14_ = stack0xffffffc2;
  _auStack_40 = auVar1 << 0x10;
  uStack_48 = uRam001393d1;
  auStack_40[0] = uRam001393d9;
  iVar4 = unnamed_function_12529(&uStack_48);
  if (cStack_3d < '\0') {
    unnamed_function_14769((undefined4)uStack_48);
  }
  if (iVar4 != 0) {
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam001393d1;
    uStack_8 = uRam001393d9;
    sStack_16 = 0xa00;
    uStack_20 = uRam001385fd;
    uStack_18 = uRam00138605;
    _auStack_30 = ZEXT216(0);
    _auStack_40 = ZEXT216(0);
    uStack_48 = CONCAT71(uStack_48._1_7_,4);
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT216(0);
    auStack_2c._0_4_ = puVar5;
    auStack_30 = (undefined1  [4])(puVar5 + 3);
    unnamed_function_12531(&uStack_10,&uStack_20,&uStack_48);
    uVar3 = auStack_2c._8_4_;
    if (((int *)auStack_2c._8_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2c._8_4_ + 4), *(int *)(auStack_2c._8_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._8_4_ + 8) * 4))(auStack_2c._8_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_2c._0_4_;
    if (((int *)auStack_2c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_2c._0_4_ + 4), *(int *)(auStack_2c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_2c._0_4_ + 8) * 4))(auStack_2c._0_4_);
      iVar4 = *(int *)(uVar3 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar3 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar4 = piStack_34[1], piStack_34[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F11609   WASM index 11609  Address 0x80c78a7c */

void unnamed_function_11609(undefined4 param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined4 *puVar5;
  int iVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_5c;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 **ppuStack_3c;
  undefined4 uStack_38;
  undefined8 *puStack_34;
  longlong lStack_30;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined4 uStack_25;
  uint uStack_21;
  char cStack_1d;
  undefined8 uStack_1c;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if ((iRam001f541c != 0) && (iVar6 = *(int *)(iRam001f541c + 0x264), iVar6 != 0)) {
    uStack_21._0_1_ = 0;
    uStack_28 = 4;
    uStack_27 = 0x1453;
    uStack_25 = 0x600;
    uStack_70 = 0x600145304;
    uVar2 = unnamed_function_7014(iVar6 + 0x60,&uStack_70);
    iVar3 = unnamed_function_5754(uVar2);
    if ((iVar3 == 0) && (*(char *)(iVar6 + 0x31) != '\x01')) {
      cStack_1d = '\a';
      uStack_21 = (uint)uStack_21._1_3_ << 8;
      uStack_28 = (undefined1)uRam001445fc;
      uStack_27 = (undefined2)((uint)uRam001445fc >> 8);
      uStack_25 = CONCAT31(uRam00144600,uRam001445fc._3_1_);
      iVar6 = unnamed_function_12529(&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
      if (iVar6 != 0) {
        puStack_68 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_68 + 0xe) = 0;
        *puStack_68 = CONCAT26(uRam001444fe,uRam001444f8);
        *(ulonglong *)((int)puStack_68 + 6) = CONCAT62(uRam00144500,uRam001444fe);
        uStack_64 = 0xe;
        iStack_60 = -0x7ffffff0;
        _auStack_10 = ZEXT816(0);
        uStack_21 = uStack_21 & 0xff;
        cStack_1d = '\0';
        uStack_1c = SUB168(ZEXT816(0),4);
        piStack_14 = (int *)0x0;
        uStack_28 = 4;
        puVar5 = (undefined4 *)export::_Znwm(0x18);
        puVar5[5] = 0;
        *puVar5 = 0x1743b8;
        *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
        auStack_c._0_4_ = puVar5;
        auStack_10 = (undefined1  [4])(puVar5 + 3);
        unnamed_function_12525(&puStack_68,&uStack_28);
        uVar2 = auStack_c._8_4_;
        if (((int *)auStack_c._8_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
          }
        }
        uVar2 = auStack_c._0_4_;
        if (((int *)auStack_c._0_4_ != (int *)0x0) &&
           (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1,
           iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
          iVar6 = *(int *)(uVar2 + 8);
          if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
        if (iStack_60 < 0) {
          unnamed_function_14769(puStack_68);
        }
      }
      puStack_34 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_34 + 0xb) = 0;
      *(undefined4 *)((int)puStack_34 + 7) = uRam0014516b;
      *puStack_34 = CONCAT17((undefined1)uRam0014516b,uRam00145164);
      uStack_38 = 1;
      lStack_30 = -0x7fffffeffffffff5;
      ppuStack_3c = &puStack_68;
      uStack_78 = CONCAT44(1,ppuStack_3c);
      puStack_68 = (undefined8 *)CONCAT31(puStack_68._1_3_,1);
      iStack_60 = 0;
      uStack_5c = SUB168(ZEXT816(0),4);
      piStack_54 = (int *)0x0;
      _auStack_50 = ZEXT816(0);
      unnamed_function_5755(&uStack_28,&uStack_78);
      unnamed_function_12525(&puStack_34,&uStack_28);
      uVar2 = auStack_c._8_4_;
      if (((int *)auStack_c._8_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      uVar2 = auStack_c._0_4_;
      if (((int *)auStack_c._0_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar6 = piStack_44[1], piStack_44[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar2 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar6 = *(int *)(uVar2 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar2 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
        }
      }
      piVar1 = piStack_54;
      if ((piStack_54 != (int *)0x0) &&
         (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
        iVar6 = piVar1[2];
        if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (lStack_30 < 0) {
        unnamed_function_14769(puStack_34);
      }
    }
    else {
      pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
      pauVar4[1][0] = 0;
      *pauVar4 = auRam00166db4;
      uStack_21 = 0x2000;
      cStack_1d = -0x80;
      uStack_28 = SUB41(pauVar4,0);
      uStack_27 = (undefined2)((uint)pauVar4 >> 8);
      uStack_25._0_1_ = (undefined1)((uint)pauVar4 >> 0x18);
      uStack_25 = CONCAT31(0x10,(undefined1)uStack_25);
      unnamed_function_9296(&uStack_28);
      if (cStack_1d < '\0') {
        unnamed_function_14769(CONCAT13((undefined1)uStack_25,CONCAT21(uStack_27,uStack_28)));
      }
    }
  }
  return;
}



/* F11610   WASM index 11610  Address 0x80c7902e */

void unnamed_function_11610(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11626(*param1,1);
  return;
}



/* F11611   WASM index 11611  Address 0x80c7903b */

void unnamed_function_11611(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11626(*param1,0);
  return;
}



/* F11612   WASM index 11612  Address 0x80c79048 */

void unnamed_function_11612(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x69) = 1;
  }
  return;
}



/* F11613   WASM index 11613  Address 0x80c79073 */

void unnamed_function_11613(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x65);
  return;
}



/* F11614   WASM index 11614  Address 0x80c790aa */

void unnamed_function_11614(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x66);
  return;
}



/* F11615   WASM index 11615  Address 0x80c790e1 */

void unnamed_function_11615(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x67);
  return;
}



/* F11616   WASM index 11616  Address 0x80c79118 */

void unnamed_function_11616(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x68);
  return;
}



/* F11617   WASM index 11617  Address 0x80c7914f */

void unnamed_function_11617(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x69);
  return;
}



/* F11618   WASM index 11618  Address 0x80c79187 */

void unnamed_function_11618(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  int iVar1;
  undefined1 auStack_8 [4];
  int *piStack_4;
  
  iVar1 = unnamed_function_5754(0x1e3bc8);
  if (((iVar1 == 0) && (unnamed_function_4768(auStack_8), piStack_4 != (int *)0x0)) &&
     (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar1 = piStack_4[2];
    if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11619   WASM index 11619  Address 0x80c7923b */

void unnamed_function_11619(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  iVar4 = *param2;
  pcVar3 = (char *)unnamed_function_7012(param3,0);
  cVar1 = *pcVar3;
  dVar7 = *(double *)(pcVar3 + 8);
  pcVar3 = (char *)unnamed_function_7012(param3,1);
  cVar2 = *pcVar3;
  dVar8 = *(double *)(pcVar3 + 8);
  pcVar3 = (char *)unnamed_function_7012(param3,2);
  if (((*(char *)(iVar4 + 0x68) == '\x01') &&
      (((*(byte *)(iVar4 + 0x65) | *(byte *)(iVar4 + 0x66)) & 1) != 0)) &&
     ((*(byte *)(iVar4 + 0x67) & 1) == 0)) {
    if (1 < (byte)(cVar1 - 1U)) {
      dVar7 = 0.0;
    }
    if (1 < (byte)(cVar2 - 1U)) {
      dVar8 = 0.0;
    }
    dVar9 = *(double *)(pcVar3 + 8);
    if (1 < (byte)(*pcVar3 - 1U)) {
      dVar9 = 0.0;
    }
    uVar13 = 0x9999999a;
    uVar14 = 0x3ff59999;
    if (cRam001de1a4 == '\0') {
      uVar13 = 0;
      uVar14 = 0x3ff00000;
    }
    dVar10 = dRam001de1a8 * (double)CONCAT44(uVar14,uVar13);
    if (*(char *)(iVar4 + 0x1e0) == '\x01') {
      if (cRam001de1a4 == '\0') {
        dVar11 = dVar10 * *(double *)(iVar4 + 0x1f0);
      }
      else {
        dVar11 = dVar9 - (*(double *)(iVar4 + 0x1d8) - *(double *)(iVar4 + 0x1f0)) * dVar10;
      }
      dVar12 = *(double *)(iVar4 + 0x1f0) + *(double *)(iVar4 + 0x200);
      if (cRam001de1a4 == '\0') {
        dVar12 = dVar10 * dVar12;
      }
      else {
        dVar12 = dVar9 - (*(double *)(iVar4 + 0x1d8) - dVar12) * dVar10;
      }
      if (((dVar10 * *(double *)(iVar4 + 0x1e8) <= dVar7) &&
          (dVar7 < dVar10 * (*(double *)(iVar4 + 0x1e8) + *(double *)(iVar4 + 0x1f8)))) &&
         ((dVar11 <= dVar8 && (dVar8 < dVar12)))) goto code_r0x80c795e2;
    }
    if (*(int *)(iVar4 + 0x20c) != 0) {
      pdVar5 = *(double **)(iVar4 + 0x208);
      pdVar6 = pdVar5 + *(int *)(iVar4 + 0x20c) * 4;
      do {
        dVar11 = pdVar5[1];
        if (cRam001de1a4 == '\0') {
          dVar11 = dVar10 * dVar11;
        }
        else {
          dVar11 = dVar9 - (*(double *)(iVar4 + 0x1d8) - dVar11) * dVar10;
        }
        dVar12 = pdVar5[1] + pdVar5[3];
        if (cRam001de1a4 == '\0') {
          dVar12 = dVar10 * dVar12;
        }
        else {
          dVar12 = dVar9 - (*(double *)(iVar4 + 0x1d8) - dVar12) * dVar10;
        }
        if (((dVar10 * *pdVar5 <= dVar7) && (dVar7 < dVar10 * (*pdVar5 + pdVar5[2]))) &&
           ((dVar11 <= dVar8 && (dVar8 < dVar12)))) goto code_r0x80c795e2;
        pdVar5 = pdVar5 + 4;
      } while (pdVar5 != pdVar6);
    }
    unnamed_function_11638(iVar4 + 0x6c);
    *(undefined1 *)(iVar4 + 0xf8) = 1;
    *(undefined1 (*) [16])(iVar4 + 0x108) = ZEXT816(0);
    *(undefined8 *)(iVar4 + 0x130) = 0x3ff0000000000000;
    *(undefined8 *)(iVar4 + 0x128) = 0x3ff0000000000000;
    *(undefined1 *)(iVar4 + 0x120) = 0;
    *(undefined8 *)(iVar4 + 0x118) = 0x3fd3333333333333;
    *(undefined1 *)(iVar4 + 0x138) = 1;
    *(undefined1 (*) [16])(iVar4 + 0x148) = ZEXT816(0);
    *(undefined8 *)(iVar4 + 0x170) = 0x3ff0000000000000;
    *(undefined8 *)(iVar4 + 0x168) = 0x3ff0000000000000;
    *(undefined1 *)(iVar4 + 0x160) = 0;
    *(undefined8 *)(iVar4 + 0x158) = 0x3fd3333333333333;
    *(undefined1 (*) [16])(iVar4 + 0x188) = ZEXT816(0);
    *(undefined1 *)(iVar4 + 0x178) = 1;
    *(undefined8 *)(iVar4 + 0x100) = *(undefined8 *)(iVar4 + 0xa8);
    *(undefined8 *)(iVar4 + 0x140) = *(undefined8 *)(iVar4 + 0xb0);
    *(undefined8 *)(iVar4 + 0x180) = *(undefined8 *)(iVar4 + 0xb8);
    *(undefined8 *)(iVar4 + 0x1b0) = 0;
    *(undefined8 *)(iVar4 + 0x1a8) = 0x3ff0000000000000;
    *(undefined1 *)(iVar4 + 0x1a0) = 0;
    *(undefined8 *)(iVar4 + 0x198) = 0x3fd3333333333333;
    *(undefined8 *)(iVar4 + 0xe8) = 0x3ff0000000000000;
  }
code_r0x80c795e2:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11620   WASM index 11620  Address 0x80c7961c */

undefined4 * unnamed_function_11620(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1cf47c;
  piVar1 = (int *)param1[0x95];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  iVar2 = param1[0x91];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x92] != 0) {
      iVar3 = param1[0x92] << 5;
      do {
        if (*(char *)(iVar3 + iVar2 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x14));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0x91];
    }
    param1[0x92] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0x8e];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x8f] != 0) {
      iVar3 = param1[0x8f] << 5;
      do {
        if (*(char *)(iVar3 + iVar2 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x14));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0x8e];
    }
    param1[0x8f] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  iVar2 = param1[0x8b];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x8c] != 0) {
      iVar3 = param1[0x8c] << 5;
      do {
        if (*(char *)(iVar3 + iVar2 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x14));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0x8b];
    }
    param1[0x8c] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  puStack_c = param1 + 0x85;
  unnamed_function_6776(&puStack_c,param1[0x86]);
  if (param1[0x82] != 0) {
    param1[0x83] = 0;
    unnamed_function_14769(param1[0x82]);
  }
  iVar2 = param1[0x1b];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    if (param1[0x1c] != 0) {
      iVar3 = param1[0x1c] << 5;
      do {
        if (*(char *)(iVar3 + iVar2 + -9) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar2 + -0x14));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0x1b];
    }
    param1[0x1c] = iVar2 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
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



/* F11621   WASM index 11621  Address 0x80c79906 */

void unnamed_function_11621(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11620(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11623   WASM index 11623  Address 0x80c812d1 */

void unnamed_function_11623(int param1)

{
  int *piVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  double param1_00;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined8 *puStack_40;
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined2 uStack_38;
  undefined1 uStack_36;
  char cStack_35;
  undefined4 uStack_34;
  undefined1 uStack_30;
  char cStack_29;
  uint uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_24 = 0;
  uStack_28 = 0x74616863;
  uStack_20 = CONCAT13(4,(undefined3)uStack_20);
  iVar4 = unnamed_function_12529(&uStack_28);
  if (uStack_20 < 0) {
    unnamed_function_14769(uStack_28);
  }
  if (iVar4 == 0) {
    *(undefined1 *)(param1 + 0x68) = 0;
  }
  else {
    uStack_30 = 0;
    uStack_34 = 0x74616863;
    cStack_29 = '\x04';
    puStack_40 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_40 + 0xb) = 0;
    *puStack_40 = CONCAT17((undefined1)uRam001447db,uRam001447d4);
    *(undefined4 *)((int)puStack_40 + 7) = uRam001447db;
    uStack_3c = 0xb;
    uStack_3a = 0;
    uStack_39 = 0;
    uStack_38 = 0x10;
    uStack_36 = 0;
    cStack_35 = -0x80;
    unnamed_function_12532(&uStack_28,&uStack_34,&puStack_40);
    uVar5 = unnamed_function_7010(&uStack_28);
    piVar1 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_14);
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    if (cStack_35 < '\0') {
      unnamed_function_14769(puStack_40);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    uStack_34 = 0x74616863;
    cStack_29 = '\x04';
    uStack_30 = 0;
    uStack_36 = 0;
    cStack_35 = '\n';
    puStack_40 = (undefined8 *)uRam00130699;
    uStack_3c = (undefined2)((ulonglong)uRam00130699 >> 0x20);
    uStack_3a = (undefined1)((ulonglong)uRam00130699 >> 0x30);
    uStack_39 = (undefined1)((ulonglong)uRam00130699 >> 0x38);
    uStack_38 = uRam001306a1;
    unnamed_function_12532(&uStack_28,&uStack_34,&puStack_40);
    piVar1 = piStack_4;
    uVar7 = uStack_28 & 0xff;
    dVar10 = (double)CONCAT44(uStack_1c,uStack_20);
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        uVar2 = CONCAT44(in_register_20000004,piVar1);
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
        in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_14));
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_35 < '\0') {
      unnamed_function_14769(puStack_40);
    }
    if (cStack_29 < '\0') {
      unnamed_function_14769(uStack_34);
    }
    if (1 < (uVar7 - 1 & 0xff)) {
      dVar10 = 0.0;
    }
    uVar7 = uVar5 | 0.0 < dVar10;
    *(char *)(param1 + 0x68) = (char)uVar7;
    dVar9 = dRam001de1b8;
    if (uVar7 == 1) {
      uStack_30 = 0;
      uStack_34 = 0x74616863;
      cStack_29 = '\x04';
      cStack_35 = '\x06';
      puStack_40 = puRam00152f2d;
      uStack_3c = uRam00152f31;
      uStack_3a = 0;
      unnamed_function_12532(&uStack_28,&uStack_34,&puStack_40);
      iVar4 = unnamed_function_5749(&uStack_28);
      if (iVar4 == 0) {
        param1_00 = unnamed_function_5753(&uStack_28);
      }
      else {
        lVar6 = unnamed_function_5751(&uStack_28);
        param1_00 = (double)lVar6;
      }
      iVar4 = unnamed_function_5280(param1_00);
      uVar3 = (undefined4)((ulonglong)param1_00 >> 0x20);
      if ((piStack_4 != (int *)0x0) && (iVar8 = piStack_4[1], piStack_4[1] = iVar8 + -1, iVar8 == 0)
         ) {
        uVar2 = CONCAT44(uVar3,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
        uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        iVar8 = piStack_4[2];
        if ((iVar8 == 0) || (piStack_4[2] = iVar8 + -1, iVar8 == 0)) {
          uVar2 = CONCAT44(uVar3,piStack_4);
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
          uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
        }
      }
      if ((piStack_c != (int *)0x0) && (iVar8 = piStack_c[1], piStack_c[1] = iVar8 + -1, iVar8 == 0)
         ) {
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
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
        iVar8 = piStack_14[2];
        if ((iVar8 == 0) || (piStack_14[2] = iVar8 + -1, iVar8 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
        }
      }
      if (cStack_35 < '\0') {
        unnamed_function_14769(puStack_40);
      }
      if (cStack_29 < '\0') {
        unnamed_function_14769(uStack_34);
      }
      *(double *)(param1 + 0x1d0) = (dVar9 - (double)(iVar4 + 0x96)) + -200.0;
      if (0.0 < dVar10) {
        dVar9 = dVar10 * dVar10;
        if (uVar5 == 0) {
          dVar9 = 1.0 - dVar10 * dVar10;
        }
        dVar10 = unnamed_function_14710(dVar9 * 3.141592653589793 * 0.5);
        dVar10 = dVar10 * dVar10 * -170.0;
      }
      else {
        dVar10 = 0.0;
      }
      *(double *)(param1 + 0x1c8) = dVar10;
    }
  }
  return;
}



/* F11624   WASM index 11624  Address 0x80c818b6 */

void unnamed_function_11624
               (int param1,int *param2,undefined4 param3,undefined8 ****param4,undefined4 param5)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 ***pppuVar8;
  int iVar9;
  undefined8 ***pppuVar10;
  undefined8 ***pppuVar11;
  undefined8 ****param2_00;
  uint uVar12;
  undefined8 ***pppuVar13;
  undefined8 ***pppuStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 *puStack_8;
  int iStack_4;
  
  iVar9 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar9) {
    iVar6 = iVar9;
  }
  uVar4 = iVar6 + 1;
  if (0x7fffffee < uVar4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar5 = (int *)*param2;
  if (uVar4 < 0xb) {
    uStack_1c = CONCAT13((char)uVar4,(undefined3)uStack_1c);
    ppppuVar2 = &pppuStack_24;
  }
  else {
    ppppuVar2 = (undefined8 ****)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_1c = (uVar4 & 0x7ffffff0) + 0x80000010;
    pppuStack_24 = (undefined8 ***)ppppuVar2;
    uStack_20 = uVar4;
  }
  if (iVar6 != 0) {
    if (-1 < iVar9) {
      piVar5 = param2;
    }
    memory_copy(0,0,iVar6,piVar5,ppppuVar2);
  }
  *(undefined2 *)((int)ppppuVar2 + iVar6) = 0x7c;
  iVar6 = (uStack_1c & 0x7fffffff) - 1;
  uVar12 = (uint)uStack_1c._3_1_;
  uVar4 = uStack_20;
  if (-1 < (int)uVar12) {
    iVar6 = 10;
    uVar4 = uVar12;
  }
  uVar3 = unnamed_function_14745(param3);
  if (iVar6 - uVar4 < uVar3) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&pppuStack_24,iVar6,(uVar4 + uVar3) - iVar6,uVar4,uVar4,0,uVar3,param3);
  }
  else if (uVar3 != 0) {
    ppppuVar2 = (undefined8 ****)pppuStack_24;
    if (-1 < (int)uVar12) {
      ppppuVar2 = &pppuStack_24;
    }
    if (uVar3 != 0) {
      memory_copy(0,0,uVar3,param3,uVar4 + (int)ppppuVar2);
    }
    uVar4 = uVar4 + uVar3;
    uVar12 = uVar4;
    if (-1 < (int)uStack_1c) {
      uStack_1c = CONCAT13((char)uVar4,(undefined3)uStack_1c) & 0x7fffffff;
      uVar12 = uStack_20;
    }
    uStack_20 = uVar12;
    *(undefined1 *)(uVar4 + (int)ppppuVar2) = 0;
  }
  uStack_10 = uStack_1c;
  uVar4 = uStack_10;
  uStack_18 = CONCAT44(uStack_20,pppuStack_24);
  piVar5 = *(int **)(param1 + 0x218);
  if (piVar5 != (int *)0x0) {
    uStack_10._3_1_ = (char)(uStack_1c >> 0x18);
    cVar1 = uStack_10._3_1_;
    uVar12 = (uint)uStack_10._3_1_;
    uStack_10 = uVar4;
    uVar4 = uStack_20;
    ppppuVar2 = (undefined8 ****)pppuStack_24;
    if (-1 < (int)uVar12) {
      uVar4 = uVar12;
      ppppuVar2 = (undefined8 ****)&uStack_18;
    }
    do {
      while( true ) {
        uVar12 = (uint)*(char *)((int)piVar5 + 0x1b);
        piVar7 = (int *)piVar5[4];
        if (-1 < (int)uVar12) {
          piVar7 = piVar5 + 4;
        }
        uVar3 = piVar5[5];
        if (-1 < (int)uVar12) {
          uVar3 = uVar12;
        }
        uVar12 = uVar3;
        if (uVar4 <= uVar3) {
          uVar12 = uVar4;
        }
        iVar6 = unnamed_function_14743(ppppuVar2,piVar7,uVar12);
        if (iVar6 != 0) break;
        if (uVar4 == uVar3) {
          if (piVar5 != (int *)(param1 + 0x218)) {
            pppuVar10 = (undefined8 ***)(int)*(char *)((int)piVar5 + 0x27);
            pppuVar8 = (undefined8 ***)piVar5[8];
            if (-1 < (int)pppuVar10) {
              pppuVar8 = pppuVar10;
            }
            pppuVar13 = (undefined8 ***)(int)*(char *)((int)param4 + 0xb);
            pppuVar11 = param4[1];
            if (-1 < (int)pppuVar13) {
              pppuVar11 = pppuVar13;
            }
            if (pppuVar8 == pppuVar11) {
              piVar7 = (int *)piVar5[7];
              if (-1 < (int)pppuVar10) {
                piVar7 = piVar5 + 7;
              }
              ppppuVar2 = (undefined8 ****)*param4;
              if (-1 < (int)pppuVar13) {
                ppppuVar2 = param4;
              }
              iVar6 = unnamed_function_14743(piVar7,ppppuVar2,pppuVar8);
              if (iVar6 == 0) goto code_r0x80c81bd4;
            }
          }
          goto code_r0x80c81b1f;
        }
        if (uVar4 < uVar3) goto code_r0x80c81ab2;
code_r0x80c81b14:
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x80c81b1f;
      }
      if (-1 < iVar6) goto code_r0x80c81b14;
code_r0x80c81ab2:
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
code_r0x80c81b1f:
  puStack_8 = &uStack_18;
  iStack_4 = param1 + 0x214;
  unnamed_function_1092(&pppuStack_24,&iStack_4,puStack_8,&puStack_8);
  ppppuVar2 = (undefined8 ****)(pppuStack_24 + 7);
  if (ppppuVar2 != param4) {
    pppuVar8 = (undefined8 ***)(int)*(char *)((int)param4 + 0xb);
    if (*(char *)((int)pppuStack_24 + 0x27) < '\0') {
      param2_00 = (undefined8 ****)*param4;
      if (-1 < (int)pppuVar8) {
        param2_00 = param4;
      }
      pppuVar10 = param4[1];
      if (-1 < (int)pppuVar8) {
        pppuVar10 = pppuVar8;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (ppppuVar2,param2_00,pppuVar10);
    }
    else if ((int)pppuVar8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (ppppuVar2,*param4,param4[1]);
    }
    else {
      pppuStack_24[9] = (undefined8 **)param4[2];
      *(undefined8 *)ppppuVar2 = *(undefined8 *)param4;
    }
  }
  unnamed_function_12909(param1 + 0x48,param2,param5);
  cVar1 = uStack_10._3_1_;
code_r0x80c81bd4:
  if (cVar1 < '\0') {
    unnamed_function_14769((undefined8 ***)uStack_18);
  }
  return;
}



/* F11625   WASM index 11625  Address 0x80c81bfb */

void unnamed_function_11625(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x254);
  *(undefined8 *)(param1 + 0x250) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  *(undefined1 *)(param1 + 100) = 0;
  return;
}



/* F11627   WASM index 11627  Address 0x80c82db2 */

void unnamed_function_11627(undefined1 *param1)

{
  int iVar1;
  undefined8 uStack_40;
  undefined1 uStack_38;
  char cStack_35;
  undefined4 uStack_34;
  undefined3 uStack_30;
  undefined1 uStack_2d;
  char cStack_29;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  cStack_29 = '\a';
  uStack_34 = uRam00138df7;
  uStack_30 = uRam00138dfb;
  uStack_2d = 0;
  uStack_38 = 0;
  uStack_40 = 0x656d614e676e6f64;
  cStack_35 = '\b';
  unnamed_function_12532(auStack_28,&uStack_34,&uStack_40);
  if (cStack_35 < '\0') {
    unnamed_function_14769((undefined4)uStack_40);
  }
  if (cStack_29 < '\0') {
    unnamed_function_14769(uStack_34);
  }
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    unnamed_function_5761(param1,auStack_28);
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



/* F11628   WASM index 11628  Address 0x80c82f75 */

void unnamed_function_11628(undefined1 *param1)

{
  int iVar1;
  undefined1 (*pauStack_34) [16];
  longlong lStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  pauStack_34 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_34[1][4] = 0;
  *pauStack_34 = auRam0013b255;
  *(undefined4 *)pauStack_34[1] = uRam0013b265;
  lStack_30 = -0x7fffffdfffffffec;
  unnamed_function_12528(auStack_28,&pauStack_34);
  if (lStack_30 < 0) {
    unnamed_function_14769(pauStack_34);
  }
  iVar1 = unnamed_function_5754(auStack_28);
  if (iVar1 == 0) {
    *param1 = 0;
    param1[0xb] = 0;
  }
  else {
    unnamed_function_5761(param1,auStack_28);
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



/* F11629   WASM index 11629  Address 0x80c83116 */

void unnamed_function_11629(undefined4 *param1,undefined4 param2,uint param3)

{
  int *piVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined1 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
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
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 uStack_18;
  char cStack_d;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  uVar4 = *param1;
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
      ppppuVar3 = &pppuStack_c;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_c = ppppuVar3;
      uStack_8 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar3);
    }
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    uStack_a4 = 1;
    uStack_18 = (uint)uStack_18._2_2_ << 0x10;
    uVar5 = 0x31;
    if (param3 == 0) {
      uVar5 = 0x30;
    }
    uStack_18 = CONCAT31(uStack_18._1_3_,uVar5);
    cStack_d = '\x01';
    puStack_a8 = auStack_d8;
    uStack_e0 = CONCAT44(1,puStack_a8);
    uStack_c0 = 0;
    dStack_c8 = (double)param3;
    uStack_d0 = 1;
    auStack_d8[0] = 0x13a74b;
    _auStack_b8 = ZEXT816(0);
    unnamed_function_5756(auStack_a0,&uStack_e0);
    uStack_50 = uStack_80;
    uStack_44 = 1;
    auStack_78[0] = 0x1336c1;
    auStack_70 = auStack_a0;
    _auStack_60 = _auStack_90;
    uStack_80 = 0;
    puStack_48 = auStack_78;
    uStack_e8 = CONCAT44(1,puStack_48);
    _auStack_90 = ZEXT816(0);
    unnamed_function_5756(auStack_40,&uStack_e8);
    unnamed_function_11624(uVar4,&pppuStack_c,0x13a74b,&uStack_18,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar6 = piStack_1c[1], piStack_1c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar6 = piStack_1c[2];
      if ((iVar6 == 0) || (piStack_1c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar6 = piStack_2c[1], piStack_2c[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar6 = piStack_2c[2];
      if ((iVar6 == 0) || (piStack_2c[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar1 = uStack_50._4_4_;
    if ((uStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_60._4_4_;
    if (((int *)auStack_60._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_60._4_4_ + 4), *(int *)(auStack_60._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._4_4_ + 8) * 4))(auStack_60._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_80._4_4_;
    if ((uStack_80._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar6 = piStack_84[1], piStack_84[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_90._4_4_;
    if (((int *)auStack_90._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar6 = piStack_ac[1], piStack_ac[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar4 = auStack_b8._4_4_;
    if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
      iVar6 = *(int *)(uVar4 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar4 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar1 = uStack_c0._4_4_;
    if ((uStack_c0._4_4_ != (int *)0x0) &&
       (iVar6 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
      iVar6 = piVar1[2];
      if ((iVar6 == 0) || (piVar1[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_d < '\0') {
      unnamed_function_14769(uStack_18);
    }
    if (uStack_4 < 0) {
      unnamed_function_14769(pppuStack_c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11630   WASM index 11630  Address 0x80c8370b */

void unnamed_function_11630(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  iVar2 = *piVar1 + piVar1[1] * 0xc;
  if (piVar1[2] < *(int *)(iVar2 + 0x230)) {
    unnamed_function_11631(*piVar1,*(int *)(iVar2 + 0x22c) + piVar1[2] * 0x20,piVar1[1] + -1);
  }
  return;
}



/* F11631   WASM index 11631  Address 0x80c83755 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11631(int param1,int *param2,int param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  int iVar17;
  int *piVar18;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  int *piStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined1 (*pauStack_f8) [16];
  int *piStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int *piStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int *piStack_dc;
  undefined4 uStack_d8;
  int *piStack_d4;
  undefined1 uStack_d0;
  undefined7 uStack_cf;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined8 *puStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  undefined8 uStack_9c;
  int *piStack_94;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 **ppuStack_80;
  undefined4 uStack_7c;
  undefined8 *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined8 *puStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined8 **ppuStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [12];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 (**ppauStack_8) [16];
  undefined4 uStack_4;
  
  if (*(char *)(param1 + 0x67) != '\0') {
    return;
  }
  if ((*(byte *)((int)param2 + 0x1d) & 1) != 0) {
    return;
  }
  unnamed_function_11623(param1);
  if ((0 < param3) || ((char)param2[7] != '\x01')) {
    if (*(char *)(param1 + 0x65) == '\x01') {
      piStack_f4 = (int *)((uint)piStack_f4 & 0xffffff00);
      pauStack_f8 = (undefined1 (*) [16])0x74616863;
      uStack_f0 = CONCAT13(4,(undefined3)uStack_f0);
      iVar14 = unnamed_function_12529(&pauStack_f8);
      if (uStack_f0 < 0) {
        unnamed_function_14769(pauStack_f8);
      }
      if (iVar14 != 0) {
        uStack_64 = uStack_64 & 0xffffff00;
        puStack_68 = (undefined8 *)0x74616863;
        uStack_60._0_4_ = CONCAT13(4,(undefined3)uStack_60);
        puStack_a8 = (undefined8 *)export::_Znwm(0x10);
        *(undefined1 *)((int)puStack_a8 + 0xc) = 0;
        *puStack_a8 = uRam00133ccd;
        *(undefined4 *)(puStack_a8 + 1) = uRam00133cd5;
        uStack_a4 = 0xc;
        iStack_a0 = -0x7ffffff0;
        if (*(char *)((int)param2 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&puStack_78,param2[3],param2[4]);
        }
        else {
          iStack_70 = param2[5];
          puStack_78 = (undefined8 *)*(undefined8 *)(param2 + 3);
          uStack_74 = (undefined4)((ulonglong)*(undefined8 *)(param2 + 3) >> 0x20);
        }
        uStack_f0 = 0;
        uStack_ec = 0;
        pauStack_f8 = (undefined1 (*) [16])CONCAT31(pauStack_f8._1_3_,3);
        piStack_e4 = (int *)export::_Znwm(0x18);
        *piStack_e4 = 0x174328;
        piStack_e4[1] = 0;
        piStack_e4[2] = 0;
        piStack_e4[5] = iStack_70;
        *(ulonglong *)(piStack_e4 + 3) = CONCAT44(uStack_74,puStack_78);
        uStack_4 = 2;
        uStack_e0 = 0;
        piStack_dc = (int *)0x0;
        uStack_d8 = 0;
        piStack_d4 = (int *)0x0;
        uStack_c0 = 0;
        uStack_d0 = 2;
        _auStack_b8 = ZEXT816(0);
        puStack_78 = (undefined8 *)0x0;
        uStack_74 = 0;
        iStack_70 = 0;
        piStack_e8 = piStack_e4 + 3;
        dStack_c8 = (double)param2[6];
        ppauStack_8 = &pauStack_f8;
        uStack_158 = CONCAT44(2,ppauStack_8);
        unnamed_function_5755(&uStack_38,&uStack_158);
        unnamed_function_12531(&puStack_68,&puStack_a8,&uStack_38);
        piVar18 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        if (((int *)auStack_20._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
          iVar14 = *(int *)(auStack_20._4_4_ + 8);
          if ((iVar14 == 0) || (*(int *)(auStack_20._4_4_ + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 0x10) * 4))
                      (auStack_20._4_4_);
          }
        }
        if (((int *)auStack_30._12_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
          iVar14 = *(int *)(auStack_30._12_4_ + 8);
          if ((iVar14 == 0) || (*(int *)(auStack_30._12_4_ + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 0x10) * 4))
                      (auStack_30._12_4_);
          }
        }
        piVar18 = piStack_ac;
        if ((piStack_ac != (int *)0x0) &&
           (iVar14 = piStack_ac[1], piStack_ac[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        uVar5 = auStack_b8._4_4_;
        if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
           (iVar14 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar14 + -1,
           iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
          iVar14 = *(int *)(uVar5 + 8);
          if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        piVar18 = uStack_c0._4_4_;
        if ((uStack_c0._4_4_ != (int *)0x0) &&
           (iVar14 = uStack_c0._4_4_[1], uStack_c0._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*uStack_c0._4_4_ + 8) * 4))(uStack_c0._4_4_);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = piStack_d4;
        if ((piStack_d4 != (int *)0x0) &&
           (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = piStack_dc;
        if ((piStack_dc != (int *)0x0) &&
           (iVar14 = piStack_dc[1], piStack_dc[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        piVar18 = piStack_e4;
        if ((piStack_e4 != (int *)0x0) &&
           (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
          iVar14 = piVar18[2];
          if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
          }
        }
        if (iStack_70 < 0) {
          unnamed_function_14769(puStack_78);
        }
        if (iStack_a0 < 0) {
          unnamed_function_14769(puStack_a8);
        }
        if ((int)uStack_60 < 0) {
          unnamed_function_14769(puStack_68);
        }
      }
      unnamed_function_11889();
      puStack_68 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_68 + 0xb) = 0;
      *(undefined4 *)((int)puStack_68 + 7) = uRam0014516b;
      *puStack_68 = CONCAT17((undefined1)uRam0014516b,uRam00145164);
      uStack_a4 = 1;
      uStack_64 = 0xb;
      uStack_60._0_4_ = -0x7ffffff0;
      puStack_a8 = &uStack_38;
      uStack_160 = CONCAT44(1,puStack_a8);
      uStack_38._0_1_ = 1;
      auStack_30 = ZEXT816(0);
      _auStack_20 = ZEXT816(0);
      unnamed_function_5755(&pauStack_f8,&uStack_160);
      unnamed_function_12525(&puStack_68,&pauStack_f8);
      piVar18 = piStack_d4;
      if ((piStack_d4 != (int *)0x0) &&
         (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar14 = piStack_dc[1], piStack_dc[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_e4;
      if ((piStack_e4 != (int *)0x0) &&
         (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar14 = piStack_14[1], piStack_14[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      uVar5 = auStack_20._4_4_;
      if (((int *)auStack_20._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_20._4_4_ + 4), *(int *)(auStack_20._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._4_4_ + 8) * 4))(auStack_20._4_4_);
        iVar14 = *(int *)(uVar5 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uVar5 = auStack_30._12_4_;
      if (((int *)auStack_30._12_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
        iVar14 = *(int *)(uVar5 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      uStack_60 = (double)CONCAT44(uStack_60._4_4_,(int)uStack_60);
      if ((int)uStack_60 < 0) {
        unnamed_function_14769(puStack_68);
        uStack_60 = (double)CONCAT44(uStack_60._4_4_,(int)uStack_60);
      }
    }
    else if (((*(char *)(param1 + 0x66) == '\x01') &&
             (uStack_60 = (double)CONCAT44(uStack_60._4_4_,(int)uStack_60), iRam001f541c != 0)) &&
            (iVar14 = *(int *)(iRam001f541c + 0x264),
            uStack_60 = (double)CONCAT44(uStack_60._4_4_,(int)uStack_60), iVar14 != 0)) {
      if ((*(int *)(iRam001f541c + 0x26c) == 0) ||
         (iVar9 = unnamed_function_5754(*(int *)(iRam001f541c + 0x26c) + 0x9b8), iVar9 == 0)) {
        uStack_4 = 0xd;
        ppauStack_8 = (undefined1 (**) [16])0x133d16;
        uStack_110 = 0xd00133d16;
        iVar9 = unnamed_function_5358(iVar14,&uStack_110);
        if (iVar9 != 0) {
          uStack_c = 0xd;
          uStack_10 = 0x133d16;
          uStack_3c = 1;
          uStack_58 = 0;
          puStack_68 = (undefined8 *)CONCAT31(puStack_68._1_3_,2);
          _auStack_50 = ZEXT816(0);
          ppuStack_40 = &puStack_68;
          uStack_118 = CONCAT44(1,ppuStack_40);
          uStack_60 = (double)param2[6];
          unnamed_function_5755(&uStack_38,&uStack_118);
          uStack_120 = CONCAT44(uStack_c,uStack_10);
          auStack_140 = auStack_30;
          auStack_130 = _auStack_20;
          unnamed_function_5359(&pauStack_f8,iVar14,&uStack_120,auStack_148);
          piVar18 = piStack_d4;
          if ((piStack_d4 != (int *)0x0) &&
             (iVar14 = piStack_d4[1], piStack_d4[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
            iVar14 = piVar18[2];
            if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          piVar18 = piStack_dc;
          if ((piStack_dc != (int *)0x0) &&
             (iVar14 = piStack_dc[1], piStack_dc[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
            iVar14 = piVar18[2];
            if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          piVar18 = piStack_e4;
          if ((piStack_e4 != (int *)0x0) &&
             (iVar14 = piStack_e4[1], piStack_e4[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
            iVar14 = piVar18[2];
            if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          piVar18 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar14 = piVar18[2];
            if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
          uVar5 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar14 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar14 + -1,
             iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar14 = *(int *)(uVar5 + 8);
            if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          piVar18 = uStack_58._4_4_;
          if ((uStack_58._4_4_ != (int *)0x0) &&
             (iVar14 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
            iVar14 = piVar18[2];
            if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
            }
          }
        }
      }
      else {
        pauStack_f8 = (undefined1 (*) [16])export::_Znwm(0x20);
        pauStack_f8[1][0] = 0;
        *pauStack_f8 = auRam00166db4;
        piStack_f4 = (int *)0x10;
        uStack_f0 = -0x7fffffe0;
        unnamed_function_9296(&pauStack_f8);
        if (uStack_f0 < 0) {
          unnamed_function_14769(pauStack_f8);
        }
      }
      unnamed_function_11889();
      puStack_78 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_78 + 0xb) = 0;
      *(undefined4 *)((int)puStack_78 + 7) = uRam0014516b;
      *puStack_78 = CONCAT17((undefined1)uRam0014516b,uRam00145164);
      uStack_7c = 1;
      uStack_74 = 0xb;
      iStack_70 = -0x7ffffff0;
      ppuStack_80 = &puStack_a8;
      uStack_150 = CONCAT44(1,ppuStack_80);
      puStack_a8 = (undefined8 *)CONCAT31(puStack_a8._1_3_,1);
      iStack_a0 = 0;
      uStack_9c = SUB168(ZEXT816(0),4);
      piStack_94 = (int *)0x0;
      _auStack_90 = ZEXT816(0);
      unnamed_function_5755(&puStack_68,&uStack_150);
      unnamed_function_12525(&puStack_78,&puStack_68);
      piVar18 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar14 = piStack_44[1], piStack_44[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      uVar5 = auStack_50._4_4_;
      if (((int *)auStack_50._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
        iVar14 = *(int *)(uVar5 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar18 = uStack_58._4_4_;
      if ((uStack_58._4_4_ != (int *)0x0) &&
         (iVar14 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      piVar18 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar14 = piStack_84[1], piStack_84[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      uVar5 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar14 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar14 + -1,
         iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar14 = *(int *)(uVar5 + 8);
        if ((iVar14 == 0) || (*(int *)(uVar5 + 8) = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar18 = piStack_94;
      if ((piStack_94 != (int *)0x0) &&
         (iVar14 = piStack_94[1], piStack_94[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
        iVar14 = piVar18[2];
        if ((iVar14 == 0) || (piVar18[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
        }
      }
      if (iStack_70 < 0) {
        unnamed_function_14769(puStack_78);
      }
    }
    unnamed_function_11638(param1 + 0x6c);
    *(undefined1 *)(param1 + 0xf8) = 1;
    *(undefined1 (*) [16])(param1 + 0x108) = ZEXT816(0);
    *(undefined8 *)(param1 + 0x130) = 0x3ff0000000000000;
    *(undefined8 *)(param1 + 0x128) = 0x3ff0000000000000;
    *(undefined1 *)(param1 + 0x120) = 0;
    *(undefined8 *)(param1 + 0x118) = 0x3fd3333333333333;
    *(undefined1 *)(param1 + 0x138) = 1;
    *(undefined1 (*) [16])(param1 + 0x148) = ZEXT816(0);
    *(undefined8 *)(param1 + 0x170) = 0x3ff0000000000000;
    *(undefined8 *)(param1 + 0x168) = 0x3ff0000000000000;
    *(undefined1 *)(param1 + 0x160) = 0;
    *(undefined8 *)(param1 + 0x158) = 0x3fd3333333333333;
    *(undefined1 (*) [16])(param1 + 0x188) = ZEXT816(0);
    *(undefined1 *)(param1 + 0x178) = 1;
    *(undefined8 *)(param1 + 0x100) = *(undefined8 *)(param1 + 0xa8);
    *(undefined8 *)(param1 + 0x140) = *(undefined8 *)(param1 + 0xb0);
    *(undefined8 *)(param1 + 0x180) = *(undefined8 *)(param1 + 0xb8);
    *(undefined8 *)(param1 + 0x1b0) = 0;
    *(undefined8 *)(param1 + 0x1a8) = 0x3ff0000000000000;
    *(undefined1 *)(param1 + 0x1a0) = 0;
    *(undefined8 *)(param1 + 0x198) = 0x3fd3333333333333;
    *(undefined8 *)(param1 + 0xe8) = 0x3ff0000000000000;
    return;
  }
  if (*(char *)(param1 + 0x65) == '\x01') {
    bVar1 = true;
    piVar18 = piRam001e3c08;
    if (cRam001e46c4 == '\0') {
      for (; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        if (piVar18[4] <= *param2) {
          if (*param2 == piVar18[4]) goto code_r0x80c837ec;
          piVar18 = piVar18 + 1;
        }
      }
      bVar1 = false;
    }
code_r0x80c837ec:
    if (!bVar1) {
      iVar14 = *(int *)(param1 + 0x250);
      iVar9 = *param2;
      piVar18 = *(int **)(param1 + 0x254);
      if (piVar18 == (int *)0x0) {
        unnamed_function_4772(&pauStack_f8,iVar9);
      }
      else {
        piVar18[2] = piVar18[2] + 1;
        unnamed_function_4772(&pauStack_f8,iVar9);
        piVar18[2] = piVar18[2] + 1;
      }
      iVar10 = 0x1cf5a0;
      iStack_fc = 0x1cf5a0;
      uStack_100 = 0x2fc6;
      piStack_108 = (int *)export::_Znwm(0x14);
      *(ulonglong *)(piStack_108 + 3) = CONCAT44(param3,iVar9);
      piStack_108[2] = (int)piVar18;
      piStack_108[1] = iVar14;
      *piStack_108 = param1;
      if ((*pauStack_f8)[0] == '\x01') {
        if ((*pauStack_f8)[1] == '\0') {
          unnamed_function_11633(piStack_108,*pauStack_f8 + 8);
        }
      }
      else {
        if (*(int *)pauStack_f8[4] == *(int *)(pauStack_f8[4] + 4)) {
          puVar8 = (undefined8 *)unnamed_function_180(pauStack_f8[3] + 0xc,&piStack_108);
        }
        else {
          puVar8 = (undefined8 *)(*(int *)(pauStack_f8[3] + 0xc) + *(int *)pauStack_f8[4] * 0x10);
          *(undefined4 *)((int)puVar8 + 0xc) = 0x1cf5a0;
          *puVar8 = CONCAT44(uStack_104,piStack_108);
          *(undefined4 *)(puVar8 + 1) = 0x2fc6;
          iStack_fc = 0x1743cc;
          uStack_100 = 0;
          puVar8 = puVar8 + 2;
        }
        *(int *)pauStack_f8[4] = (int)puVar8 - *(int *)(pauStack_f8[3] + 0xc) >> 4;
        iVar10 = iStack_fc;
      }
      if (*(uint *)(iVar10 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iVar10 + 4) * 4))(piStack_108);
      }
      if ((piStack_f4 != (int *)0x0) &&
         (iVar14 = piStack_f4[1], piStack_f4[1] = iVar14 + -1, iVar14 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
        iVar14 = piStack_f4[2];
        if ((iVar14 == 0) || (piStack_f4[2] = iVar14 + -1, iVar14 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 0x10) * 4))(piStack_f4);
        }
      }
      if (piVar18 == (int *)0x0) {
        return;
      }
      iVar14 = piVar18[2];
      if ((iVar14 != 0) && (piVar18[2] = iVar14 + -1, iVar14 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(piVar18);
      return;
    }
  }
  if (*(int *)(param1 + 0x70) != 0) {
    iVar14 = *(int *)(param1 + 0x6c);
    iVar17 = *(int *)(param1 + 0x70) * 0x20;
    iVar10 = iVar14 + iVar17;
    iVar9 = 0;
    do {
      piVar18 = (int *)(iVar14 + iVar9);
      if (*param2 == *piVar18) {
        if (iVar9 != iVar17) {
          iVar11 = piVar18[2];
          iVar9 = 0;
          goto code_r0x80c83a33;
        }
        break;
      }
      iVar9 = iVar9 + 0x20;
    } while (iVar17 != iVar9);
  }
  goto code_r0x80c83b44;
  while (iVar9 = iVar9 + 0x20, iVar17 != iVar9) {
code_r0x80c83a33:
    iVar12 = iVar14 + iVar9;
    if ((*(char *)(iVar12 + 0x1d) == '\x01') && (*(int *)(iVar12 + 8) == iVar11)) {
      if (iVar9 != iVar17) {
        *(undefined1 *)(iVar12 + 0x1d) = 0;
      }
      break;
    }
  }
  uVar13 = (iVar17 - 0x20U >> 5) + 1 & 3;
  if (uVar13 != 0) {
    iVar9 = uVar13 << 5;
    do {
      if (iVar11 < *(int *)(iVar14 + 8)) {
        *(undefined1 *)(iVar14 + 0x1d) = 0;
      }
      iVar14 = iVar14 + 0x20;
      iVar9 = iVar9 + -0x20;
    } while (iVar9 != 0);
  }
  if (0x5f < iVar17 - 0x20U) {
    do {
      if (iVar11 < *(int *)(iVar14 + 8)) {
        *(undefined1 *)(iVar14 + 0x1d) = 0;
      }
      if (iVar11 < *(int *)(iVar14 + 0x28)) {
        *(undefined1 *)(iVar14 + 0x3d) = 0;
      }
      if (iVar11 < *(int *)(iVar14 + 0x48)) {
        *(undefined1 *)(iVar14 + 0x5d) = 0;
      }
      if (iVar11 < *(int *)(iVar14 + 0x68)) {
        *(undefined1 *)(iVar14 + 0x7d) = 0;
      }
      iVar14 = iVar14 + 0x80;
    } while (iVar14 != iVar10);
  }
  *(undefined1 *)((int)piVar18 + 0x1d) = 1;
code_r0x80c83b44:
  unnamed_function_11637(&pauStack_f8,(int *)(param1 + 0x6c));
  auVar4._4_4_ = piStack_d4;
  auVar4._0_4_ = uStack_d8;
  auVar4[8] = uStack_d0;
  auVar4._9_7_ = uStack_cf;
  *(undefined1 (*) [16])(param1 + 0x98) = auVar4;
  auVar3._4_4_ = piStack_e4;
  auVar3._0_4_ = piStack_e8;
  auVar3._8_4_ = uStack_e0;
  auVar3._12_4_ = piStack_dc;
  *(undefined1 (*) [16])(param1 + 0x88) = auVar3;
  auVar2._4_4_ = piStack_f4;
  auVar2._0_4_ = pauStack_f8;
  auVar2._8_4_ = uStack_f0;
  auVar2._12_4_ = uStack_ec;
  *(undefined1 (*) [16])(param1 + 0x78) = auVar2;
  *(double *)(param1 + 0xf0) = dStack_c8;
  dVar15 = *(double *)(param1 + 0x1c8) + 170.0;
  dVar16 = dVar15 + *(double *)(param1 + 0x78);
  uVar7 = 0x3ff0000000000000;
  dVar6 = dVar16;
  if (param3 == 0) {
    uVar7 = 0;
    dVar6 = dVar16 + *(double *)(param1 + 0x88);
    dVar15 = dVar16;
  }
  iVar14 = 0x40;
  if (param3 == 0) {
    iVar14 = 0x80;
  }
  iVar14 = param1 + iVar14;
  *(undefined8 *)(iVar14 + 0x130) = 0x3ff0000000000000;
  *(undefined8 *)(iVar14 + 0x128) = uVar7;
  *(undefined1 *)(iVar14 + 0x120) = 1;
  *(undefined8 *)(iVar14 + 0x118) = 0x3fd999999999999a;
  *(undefined8 *)(iVar14 + 0x110) = 0;
  *(double *)(iVar14 + 0x108) = dVar6;
  *(double *)(iVar14 + 0x100) = dVar15;
  *(undefined1 *)(iVar14 + 0xf8) = 1;
  if (param3 == 0) {
    *(undefined8 *)(param1 + 0xe8) = 0;
  }
  unnamed_function_11889();
  pauStack_f8 = (undefined1 (*) [16])export::_Znwm(0x20);
  pauStack_f8[1][4] = 0;
  *pauStack_f8 = auRam001309f2;
  *(undefined4 *)pauStack_f8[1] = uRam00130a02;
  piStack_f4 = (int *)0x14;
  uStack_f0 = -0x7fffffe0;
  unnamed_function_9296(&pauStack_f8);
  if (uStack_f0 < 0) {
    unnamed_function_14769(pauStack_f8);
  }
  return;
}



/* F11632   WASM index 11632  Address 0x80c84c37 */

void unnamed_function_11632(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11633(*param1,param2);
  return;
}



/* F11633   WASM index 11633  Address 0x80c84c45 */

void unnamed_function_11633(int *param1,undefined4 param2)

{
  int iVar1;
  int iVar2;
  int param1_00;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined8 *puStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  undefined4 auStack_24 [2];
  char cStack_19;
  undefined4 *apuStack_18 [2];
  char cStack_d;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar7 = 0;
  iVar3 = 0;
  if ((param1[2] != 0) && (*(int *)(param1[2] + 4) != -1)) {
    param1_00 = *param1;
    iVar1 = unnamed_function_5754(param2);
    if ((iVar1 != 0) &&
       ((*(char *)(param1_00 + 0x65) == '\x01' && (*(char *)(param1_00 + 0x67) == '\0')))) {
      iStack_4 = 0;
      uStack_c = 0;
      if (*(int *)(param1_00 + 0x70) != 0) {
        iVar1 = *(int *)(param1_00 + 0x70) << 5;
        puVar4 = *(undefined4 **)(param1_00 + 0x6c);
        do {
          if (*(char *)((int)puVar4 + 0x1d) == '\x01') {
            apuStack_18[0] = (undefined4 *)(iVar3 + iVar7 * 4);
            puStack_40 = &uStack_c;
            ppuStack_48 = apuStack_18;
            puStack_44 = puVar4;
            if (iVar7 == iStack_4) {
              unnamed_function_350(&ppuStack_48);
              puVar6 = apuStack_18[0];
            }
            else {
              *apuStack_18[0] = *puVar4;
              puVar6 = apuStack_18[0] + 1;
            }
            iVar7 = (int)puVar6 - (int)uStack_c >> 2;
            uStack_c = CONCAT44(iVar7,(int)uStack_c);
            iVar3 = (int)uStack_c;
          }
          puVar4 = puVar4 + 8;
          iVar1 = iVar1 + -0x20;
        } while (iVar1 != 0);
      }
      unnamed_function_11627(apuStack_18);
      unnamed_function_11628(auStack_24);
      unnamed_function_11635(&ppuStack_48,apuStack_18,auStack_24);
      iVar3 = *(int *)(param1_00 + 0x6c);
      if (iVar3 != 0) {
        iVar7 = iVar3;
        if (*(int *)(param1_00 + 0x70) != 0) {
          iVar7 = *(int *)(param1_00 + 0x70) << 5;
          do {
            if (*(char *)(iVar3 + iVar7 + -9) < '\0') {
              unnamed_function_14769(*(undefined4 *)(iVar3 + iVar7 + -0x14));
            }
            iVar7 = iVar7 + -0x20;
          } while (iVar7 != 0);
          iVar7 = *(int *)(param1_00 + 0x6c);
        }
        *(int *)(param1_00 + 0x70) = iVar3 - iVar7 >> 5;
        unnamed_function_14769(iVar7);
      }
      *(undefined4 ***)(param1_00 + 0x6c) = ppuStack_48;
      *(ulonglong *)(param1_00 + 0x70) = CONCAT44(puStack_40,puStack_44);
      puStack_40 = (undefined8 *)0x0;
      ppuStack_48 = (undefined4 **)0x0;
      puStack_44 = (undefined4 *)0x0;
      if (cStack_19 < '\0') {
        unnamed_function_14769(auStack_24[0]);
      }
      if (cStack_d < '\0') {
        unnamed_function_14769(apuStack_18[0]);
      }
      if (*(int *)(param1_00 + 0x70) != 0) {
        iVar1 = *(int *)(param1_00 + 0x70) << 5;
        puVar4 = *(undefined4 **)(param1_00 + 0x6c);
        iVar3 = uStack_c._4_4_;
        iVar7 = (int)uStack_c;
        do {
          iVar2 = unnamed_function_14748(iVar7,*puVar4,iVar3);
          if (iVar2 == 0) {
            iVar2 = iVar7 + iVar3 * 4;
          }
          if (iVar2 != (int)uStack_c + uStack_c._4_4_ * 4) {
            *(undefined1 *)((int)puVar4 + 0x1d) = 1;
          }
          puVar4 = puVar4 + 8;
          iVar1 = iVar1 + -0x20;
          iVar3 = uStack_c._4_4_;
          iVar7 = (int)uStack_c;
        } while (iVar1 != 0);
        if (*(int *)(param1_00 + 0x70) != 0) {
          iVar3 = *(int *)(param1_00 + 0x70) << 5;
          piVar5 = *(int **)(param1_00 + 0x6c);
          do {
            if (param1[3] == *piVar5) {
              puStack_40 = (undefined8 *)piVar5[2];
              ppuStack_48 = (undefined4 **)*(undefined8 *)piVar5;
              puStack_44 = (undefined4 *)((ulonglong)*(undefined8 *)piVar5 >> 0x20);
              if (*(char *)((int)piVar5 + 0x17) < '\0') {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (&uStack_3c,piVar5[3],piVar5[4]);
              }
              else {
                iStack_34 = piVar5[5];
                uStack_3c = *(undefined8 *)(piVar5 + 3);
              }
              uStack_2c = (undefined2)piVar5[7];
              iStack_30 = piVar5[6];
              unnamed_function_11631(param1_00,&ppuStack_48,param1[4]);
              if (iStack_34 < 0) {
                unnamed_function_14769((undefined4)uStack_3c);
              }
              break;
            }
            piVar5 = piVar5 + 8;
            iVar3 = iVar3 + -0x20;
          } while (iVar3 != 0);
        }
      }
      iVar3 = (int)uStack_c;
      if ((int)uStack_c != 0) {
        uStack_c = uStack_c & 0xffffffff;
        unnamed_function_14769(iVar3);
      }
    }
  }
  return;
}



/* F11634   WASM index 11634  Address 0x80c84f97 */

undefined8 * unnamed_function_11634(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *param1_00;
  char *pcVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  int iVar10;
  
  iVar10 = 0;
  iVar3 = param1[1];
  uVar4 = iVar3 + 1;
  if (0x7ffffff < uVar4) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  uVar4 = 0x7ffffff;
  if ((uint)param1[2] < 0x3ffffff) {
    uVar4 = uVar9;
  }
  if (uVar4 != 0) {
    if (0x7ffffff < uVar4) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar10 = export::_Znwm(uVar4 << 5);
  }
  auVar8 = *(undefined1 (*) [16])((int)param2 + 0xc);
  *(undefined8 *)((int)param2 + 0xc) = 0;
  *(undefined4 *)((int)param2 + 0x14) = 0;
  puVar5 = (undefined8 *)(iVar10 + iVar3 * 0x20);
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param2 + 1);
  *puVar5 = *param2;
  *(undefined1 (*) [16])((int)puVar5 + 0xc) = auVar8;
  *(undefined2 *)((int)puVar5 + 0x1c) = *(undefined2 *)((int)param2 + 0x1c);
  iVar3 = param1[1];
  iVar10 = iVar3 * 0x20;
  puVar6 = puVar5 + iVar3 * -4;
  param1_00 = (undefined8 *)*param1;
  if (iVar3 != 0) {
    puVar1 = param1_00;
    puVar2 = puVar6;
    if ((iVar10 - 0x20U & 0x20) == 0) {
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param1_00 + 1);
      *puVar6 = *param1_00;
      *(undefined4 *)((int)puVar6 + 0x14) = *(undefined4 *)((int)param1_00 + 0x14);
      *(undefined8 *)((int)puVar6 + 0xc) = *(undefined8 *)((int)param1_00 + 0xc);
      *(undefined4 *)((int)param1_00 + 0x14) = 0;
      *(undefined8 *)((int)param1_00 + 0xc) = 0;
      *(undefined2 *)((int)puVar6 + 0x1c) = *(undefined2 *)((int)param1_00 + 0x1c);
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param1_00 + 3);
      puVar1 = param1_00 + 4;
      puVar2 = puVar6 + 4;
    }
    if (iVar10 - 0x20U != 0) {
      do {
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
        *puVar2 = *puVar1;
        *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar1 + 0x14);
        *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar1 + 0xc);
        *(undefined8 *)((int)puVar1 + 0xc) = 0;
        *(undefined4 *)((int)puVar1 + 0x14) = 0;
        *(undefined2 *)((int)puVar2 + 0x1c) = *(undefined2 *)((int)puVar1 + 0x1c);
        *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar1 + 3);
        *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
        puVar2[4] = puVar1[4];
        *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
        *(undefined8 *)((int)puVar2 + 0x2c) = *(undefined8 *)((int)puVar1 + 0x2c);
        *(undefined8 *)((int)puVar1 + 0x2c) = 0;
        *(undefined4 *)((int)puVar1 + 0x34) = 0;
        *(undefined2 *)((int)puVar2 + 0x3c) = *(undefined2 *)((int)puVar1 + 0x3c);
        *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
        puVar2 = puVar2 + 8;
        puVar1 = puVar1 + 8;
      } while (puVar1 != param1_00 + iVar3 * 4);
    }
    pcVar7 = (char *)((int)param1_00 + 0x17);
    do {
      if (*pcVar7 < '\0') {
        unnamed_function_14769(*(undefined4 *)(pcVar7 + -0xb));
      }
      pcVar7 = pcVar7 + 0x20;
      iVar10 = iVar10 + -0x20;
    } while (iVar10 != 0);
    param1_00 = (undefined8 *)*param1;
  }
  *param1 = (int)puVar6;
  param1[2] = uVar4;
  param1[1] = iVar3 * 0x20 + 0x20 >> 5;
  if (param1_00 != (undefined8 *)0x0) {
    unnamed_function_14769(param1_00);
  }
  return puVar5 + 4;
}



/* F11635   WASM index 11635  Address 0x80c8523d */

void unnamed_function_11635(int *param1,undefined4 param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  double dVar7;
  longlong lVar8;
  uint param2_00;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_5c;
  int iStack_54;
  undefined4 uStack_50;
  ushort uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  param2_00 = 0;
  param1[2] = 0;
  param1[0] = 0;
  param1[1] = 0;
  unnamed_function_4771(auStack_28);
  iVar2 = unnamed_function_7011(auStack_28);
  if (iVar2 != 0) {
    do {
      uVar3 = unnamed_function_7012(auStack_28,param2_00);
      uStack_3c = 4;
      uStack_40 = 0x130738;
      uStack_98 = 0x400130738;
      uVar4 = unnamed_function_7014(uVar3,&uStack_98);
      unnamed_function_5761(&uStack_38,uVar4);
      uStack_44 = 4;
      uStack_48 = 0x13ba9a;
      uStack_a0 = 0x40013ba9a;
      uVar4 = unnamed_function_7014(uVar3,&uStack_a0);
      dVar7 = unnamed_function_5753(uVar4);
      if (dVar7 == 2.0) {
        unnamed_function_11636(&uStack_68,&uStack_38,param2);
        if (iStack_30 < 0) {
          unnamed_function_14769((undefined4)uStack_38);
        }
        iStack_30 = iStack_60;
        uStack_38 = CONCAT44(uStack_64,uStack_68);
      }
      else if (dVar7 == 3.0) {
        unnamed_function_11636(&uStack_68,&uStack_38,param3);
        if (iStack_30 < 0) {
          unnamed_function_14769((undefined4)uStack_38);
        }
        iStack_30 = iStack_60;
        uStack_38 = CONCAT44(uStack_64,uStack_68);
      }
      uStack_6c = 2;
      uStack_70 = 0x146670;
      uStack_a8 = 0x200146670;
      uVar4 = unnamed_function_7014(uVar3,&uStack_a8);
      iVar2 = unnamed_function_5749(uVar4);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uStack_68 = unnamed_function_5280(dVar7);
      uStack_74 = 6;
      uStack_78 = 0x131e61;
      uStack_b0 = 0x600131e61;
      uVar4 = unnamed_function_7014(uVar3,&uStack_b0);
      iVar2 = unnamed_function_5749(uVar4);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uStack_64 = unnamed_function_5280(dVar7);
      uStack_7c = 5;
      uStack_80 = 0x13bfeb;
      uStack_b8 = 0x50013bfeb;
      uVar4 = unnamed_function_7014(uVar3,&uStack_b8);
      iVar2 = unnamed_function_5749(uVar4);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      iStack_60 = unnamed_function_5280(dVar7);
      if (iStack_30 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_5c,(undefined4)uStack_38,uStack_38._4_4_);
      }
      else {
        iStack_54 = iStack_30;
        uStack_5c = uStack_38;
      }
      uStack_84 = 5;
      uStack_88 = 0x1415f8;
      uStack_c0 = 0x5001415f8;
      uVar4 = unnamed_function_7014(uVar3,&uStack_c0);
      iVar2 = unnamed_function_5749(uVar4);
      if (iVar2 == 0) {
        dVar7 = unnamed_function_5753(uVar4);
      }
      else {
        lVar8 = unnamed_function_5751(uVar4);
        dVar7 = (double)lVar8;
      }
      uStack_50 = unnamed_function_5280(dVar7);
      uStack_8c = 9;
      uStack_90 = 0x137d8e;
      uStack_c8 = 0x900137d8e;
      in_register_20000004 = (undefined4)((ulonglong)dVar7 >> 0x20);
      uVar3 = unnamed_function_7014(uVar3,&uStack_c8);
      uVar3 = unnamed_function_5754(uVar3);
      uStack_4c = (ushort)(byte)uVar3;
      if (param1[1] == param1[2]) {
        puVar5 = (undefined8 *)unnamed_function_11634(param1,&uStack_68);
      }
      else {
        puVar5 = (undefined8 *)(*param1 + param1[1] * 0x20);
        *(int *)(puVar5 + 1) = iStack_60;
        *puVar5 = CONCAT44(uStack_64,uStack_68);
        *(int *)((int)puVar5 + 0x14) = iStack_54;
        *(undefined8 *)((int)puVar5 + 0xc) = uStack_5c;
        iStack_54 = 0;
        uStack_5c = 0;
        *(ushort *)((int)puVar5 + 0x1c) = uStack_4c;
        *(undefined4 *)(puVar5 + 3) = uStack_50;
        puVar5 = puVar5 + 4;
      }
      param1[1] = (int)puVar5 - *param1 >> 5;
      if (iStack_54 < 0) {
        unnamed_function_14769((undefined4)uStack_5c);
      }
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      uVar6 = unnamed_function_7011(auStack_28);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar6);
  }
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_4[2];
    if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
    uVar1 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar2 = piStack_c[2];
    if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
      uVar1 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      in_register_20000004 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar2 = piStack_14[2];
    if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F11636   WASM index 11636  Address 0x80c856ff */

void unnamed_function_11636(undefined8 *param1,undefined8 *param2,int *param3)

{
  bool bVar1;
  short *psVar2;
  undefined4 *******pppppppuVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int *param8;
  int iVar8;
  undefined8 *param1_00;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 ******ppppppuStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  puVar4 = *(undefined8 **)param2;
  uVar5 = *(uint *)((int)param2 + 4);
  bVar1 = -1 < *(char *)((int)param2 + 0xb);
  uVar10 = uVar5;
  if (bVar1) {
    uVar10 = (int)*(char *)((int)param2 + 0xb);
  }
  if (1 < (int)uVar10) {
    puVar6 = puVar4;
    if (bVar1) {
      puVar6 = param2;
    }
    param1_00 = puVar6;
    uVar7 = uVar10;
    while (psVar2 = (short *)unnamed_function_14742(param1_00,0x26,uVar7 - 1),
          psVar2 != (short *)0x0) {
      if (*psVar2 == 0x2626) {
        if ((psVar2 != (short *)((int)puVar6 + uVar10)) &&
           (uVar7 = (int)psVar2 - (int)puVar6, uVar7 != 0xffffffff)) {
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          if (uVar10 < 0x7fffffef) {
            if (uVar10 < 0xb) {
              uStack_18 = CONCAT13((char)uVar10,(undefined3)uStack_18);
              puVar4 = &uStack_20;
            }
            else {
              puVar4 = (undefined8 *)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
              uStack_18 = (uVar10 & 0x7ffffff0) + 0x80000010;
              uStack_20 = CONCAT44(uVar10,puVar4);
            }
            if (uVar10 != 0) {
              memory_copy(0,0,uVar10,puVar6,puVar4);
            }
            *(undefined1 *)(uVar10 + (int)puVar4) = 0;
            uVar10 = (uint)*(char *)((int)param3 + 0xb);
            param8 = (int *)*param3;
            if (-1 < (int)uVar10) {
              param8 = param3;
            }
            uVar5 = param3[1];
            if (-1 < (int)uVar10) {
              uVar5 = uVar10;
            }
            iVar9 = (uStack_18 & 0x7fffffff) - 1;
            iVar11 = (int)uStack_18._3_1_;
            if (-1 < iVar11) {
              iVar9 = 10;
            }
            iVar8 = uStack_20._4_4_;
            if (-1 < iVar11) {
              iVar8 = iVar11;
            }
            if ((uint)(iVar9 - iVar8) < uVar5) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                        (&uStack_20,iVar9,(uVar5 + iVar8) - iVar9,iVar8,iVar8,0,uVar5,param8);
            }
            else if (uVar5 != 0) {
              puVar4 = (undefined8 *)uStack_20;
              if (-1 < iVar11) {
                puVar4 = &uStack_20;
              }
              if (uVar5 != 0) {
                memory_copy(0,0,uVar5,param8,(int)puVar4 + iVar8);
              }
              iVar8 = uVar5 + iVar8;
              if ((int)uStack_18 < 0) {
                uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
              }
              else {
                uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
              }
              *(undefined1 *)((int)puVar4 + iVar8) = 0;
            }
            uStack_8 = uStack_18;
            uStack_10 = uStack_20;
            uStack_20 = 0;
            uStack_18 = 0;
            uVar5 = (uint)*(char *)((int)param2 + 0xb);
            uVar10 = *(uint *)((int)param2 + 4);
            if (-1 < (int)uVar5) {
              uVar10 = uVar5;
            }
            uVar7 = uVar7 + 2;
            if (uVar10 < uVar7) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            uVar10 = uVar10 - uVar7;
            if (uVar10 < 0x7fffffef) {
              puVar4 = *(undefined8 **)param2;
              if (uVar10 < 0xb) {
                uStack_24 = CONCAT13((char)uVar10,(undefined3)uStack_24);
                pppppppuVar3 = &ppppppuStack_2c;
              }
              else {
                pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar10 & 0x7ffffff0) + 0x10);
                uStack_24 = (uVar10 & 0x7ffffff0) + 0x80000010;
                ppppppuStack_2c = pppppppuVar3;
                uStack_28 = uVar10;
              }
              if (uVar10 != 0) {
                if (-1 < (int)uVar5) {
                  puVar4 = param2;
                }
                memory_copy(0,0,uVar10,(int)puVar4 + uVar7,pppppppuVar3);
              }
              *(undefined1 *)((int)pppppppuVar3 + uVar10) = 0;
              uVar10 = uStack_28;
              pppppppuVar3 = (undefined4 *******)ppppppuStack_2c;
              if (-1 < uStack_24._3_1_) {
                uVar10 = (int)uStack_24._3_1_;
                pppppppuVar3 = &ppppppuStack_2c;
              }
              iVar9 = (uStack_8 & 0x7fffffff) - 1;
              iVar11 = (int)uStack_8._3_1_;
              if (-1 < iVar11) {
                iVar9 = 10;
              }
              iVar8 = uStack_10._4_4_;
              if (-1 < iVar11) {
                iVar8 = iVar11;
              }
              if ((uint)(iVar9 - iVar8) < uVar10) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_10,iVar9,(iVar8 + uVar10) - iVar9,iVar8,iVar8,0,uVar10,
                           pppppppuVar3);
              }
              else if (uVar10 != 0) {
                puVar4 = (undefined8 *)uStack_10;
                if (-1 < iVar11) {
                  puVar4 = &uStack_10;
                }
                if (uVar10 != 0) {
                  memory_copy(0,0,uVar10,pppppppuVar3,(int)puVar4 + iVar8);
                }
                iVar8 = iVar8 + uVar10;
                if ((int)uStack_8 < 0) {
                  uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
                }
                else {
                  uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
                }
                *(undefined1 *)((int)puVar4 + iVar8) = 0;
              }
              *(uint *)(param1 + 1) = uStack_8;
              *param1 = uStack_10;
              uStack_10 = 0;
              uStack_8 = 0;
              if ((uStack_24._3_1_ < '\0') &&
                 (unnamed_function_14769(ppppppuStack_2c), (int)uStack_8 < 0)) {
                unnamed_function_14769((undefined8 *)uStack_10);
              }
              if (-1 < (int)uStack_18) {
                return;
              }
              unnamed_function_14769((undefined8 *)uStack_20);
              return;
            }
          }
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        break;
      }
      param1_00 = (undefined8 *)((int)psVar2 + 1);
      uVar7 = (int)((int)puVar6 + uVar10) - (int)param1_00;
      if ((int)uVar7 < 2) break;
    }
  }
  if (bVar1) {
    *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 1);
    *param1 = *param2;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,puVar4,uVar5);
  }
  return;
}



/* F11637   WASM index 11637  Address 0x80c85b27 */

void unnamed_function_11637(undefined8 *param1,int *param2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  int *piStack_8;
  int iStack_4;
  
  iVar1 = 0;
  iVar2 = 0;
  iVar12 = 0;
  dVar16 = 0.0;
  dVar13 = 0.0;
  dVar17 = 0.0;
  dVar18 = 0.0;
  dVar14 = 0.0;
  dVar15 = 0.0;
  *(undefined1 (*) [16])(param1 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 3) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 1) = ZEXT816(0);
  if (param2[1] == 0) {
    dVar16 = 20.0;
    dVar17 = 20.0;
    dVar18 = 20.0;
  }
  else {
    piVar6 = (int *)*param2;
    piVar7 = piVar6 + param2[1] * 8;
    iVar11 = 0;
    do {
      if (piVar6[1] == 0) {
        iVar21 = (int)*(char *)((int)piVar6 + 0x17);
        iStack_4 = piVar6[4];
        if (-1 < iVar21) {
          iStack_4 = iVar21;
        }
        piStack_8 = (int *)piVar6[3];
        if (-1 < iVar21) {
          piStack_8 = piVar6 + 3;
        }
        uStack_20 = CONCAT44(iStack_4,piStack_8);
        dVar3 = unnamed_function_4775(&uStack_20);
        if ((*(char *)((int)piVar6 + 0x1d) == '\x01') && (iVar1 = iVar12, param2[1] != 0)) {
          piVar8 = (int *)*param2;
          piVar9 = piVar8 + param2[1] * 8;
          do {
            if (piVar8[1] == *piVar6) {
              iVar21 = (int)*(char *)((int)piVar8 + 0x17);
              iStack_c = piVar8[4];
              if (-1 < iVar21) {
                iStack_c = iVar21;
              }
              piStack_10 = (int *)piVar8[3];
              if (-1 < iVar21) {
                piStack_10 = piVar8 + 3;
              }
              uStack_28 = CONCAT44(iStack_c,piStack_10);
              dVar4 = unnamed_function_4775(&uStack_28);
              if ((*(char *)((int)piVar8 + 0x1d) == '\x01') && (iVar2 = iVar11, param2[1] != 0)) {
                iVar21 = param2[1] << 5;
                piVar10 = (int *)(*param2 + 0xc);
                do {
                  if (piVar10[-2] == *piVar8) {
                    iVar22 = (int)*(char *)((int)piVar10 + 0xb);
                    iStack_14 = piVar10[1];
                    if (-1 < iVar22) {
                      iStack_14 = iVar22;
                    }
                    iStack_18 = *piVar10;
                    if (-1 < iVar22) {
                      iStack_18 = (int)piVar10;
                    }
                    uStack_30 = CONCAT44(iStack_14,iStack_18);
                    dVar5 = unnamed_function_4775(&uStack_30);
                    if (dVar5 <= dVar16) {
                      dVar5 = dVar16;
                    }
                    dVar16 = dVar5;
                    dVar13 = dVar13 + 18.0;
                  }
                  piVar10 = piVar10 + 8;
                  iVar21 = iVar21 + -0x20;
                } while (iVar21 != 0);
              }
              if (dVar4 <= dVar17) {
                dVar4 = dVar17;
              }
              dVar17 = dVar4;
              dVar14 = dVar14 + 18.0;
              iVar11 = iVar11 + 1;
            }
            piVar8 = piVar8 + 8;
          } while (piVar8 != piVar9);
        }
        if (dVar3 <= dVar18) {
          dVar3 = dVar18;
        }
        dVar18 = dVar3;
        dVar15 = dVar15 + 18.0;
        iVar12 = iVar12 + 1;
      }
      piVar6 = piVar6 + 8;
    } while (piVar6 != piVar7);
    *(int *)(param1 + 6) = iVar1;
    param1[1] = dVar15;
    *(int *)((int)param1 + 0x34) = iVar2;
    param1[3] = dVar14;
    param1[5] = dVar13;
    dVar16 = dVar16 + 20.0;
    dVar17 = dVar17 + 20.0;
    dVar18 = dVar18 + 20.0;
  }
  uVar19 = SUB84(dVar16,0);
  uVar20 = (undefined4)((ulonglong)dVar16 >> 0x20);
  if (dVar16 <= 30.0) {
    uVar19 = 0;
    uVar20 = 0x403e0000;
  }
  param1[4] = CONCAT44(uVar20,uVar19);
  uVar19 = SUB84(dVar17,0);
  uVar20 = (undefined4)((ulonglong)dVar17 >> 0x20);
  if (dVar17 <= 30.0) {
    uVar19 = 0;
    uVar20 = 0x403e0000;
  }
  param1[2] = CONCAT44(uVar20,uVar19);
  uVar19 = SUB84(dVar18,0);
  uVar20 = (undefined4)((ulonglong)dVar18 >> 0x20);
  if (dVar18 <= 30.0) {
    uVar19 = 0;
    uVar20 = 0x403e0000;
  }
  *param1 = CONCAT44(uVar20,uVar19);
  return;
}



/* F11638   WASM index 11638  Address 0x80c85e33 */

void unnamed_function_11638(int *param1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param1[1] != 0) {
    iVar1 = *param1;
    iVar2 = param1[1] * 0x20;
    uVar3 = iVar2 - 0x20;
    uVar4 = (uVar3 >> 5) + 1 & 7;
    iVar6 = iVar1;
    if (uVar4 != 0) {
      iVar5 = uVar4 << 5;
      do {
        *(undefined1 *)(iVar6 + 0x1d) = 0;
        iVar6 = iVar6 + 0x20;
        iVar5 = iVar5 + -0x20;
      } while (iVar5 != 0);
    }
    if (0xdf < uVar3) {
      do {
        *(undefined1 *)(iVar6 + 0xfd) = 0;
        *(undefined1 *)(iVar6 + 0xdd) = 0;
        *(undefined1 *)(iVar6 + 0xbd) = 0;
        *(undefined1 *)(iVar6 + 0x9d) = 0;
        *(undefined1 *)(iVar6 + 0x7d) = 0;
        *(undefined1 *)(iVar6 + 0x5d) = 0;
        *(undefined1 *)(iVar6 + 0x3d) = 0;
        *(undefined1 *)(iVar6 + 0x1d) = 0;
        iVar6 = iVar6 + 0x100;
      } while (iVar6 != iVar1 + iVar2);
    }
  }
  return;
}



/* F11639   WASM index 11639  Address 0x80c85f02 */

undefined8 * unnamed_function_11639(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *param1_00;
  undefined8 *puVar7;
  char *pcVar8;
  uint uVar9;
  
  iVar4 = param1[1];
  uVar5 = iVar4 + 1;
  if (0x7ffffff < uVar5) {
    unnamed_function_201();
    do {
      halt_trap();
    } while( true );
  }
  uVar9 = param1[2] << 1;
  if (uVar9 <= uVar5) {
    uVar9 = uVar5;
  }
  uVar5 = 0x7ffffff;
  if ((uint)param1[2] < 0x3ffffff) {
    uVar5 = uVar9;
  }
  if (uVar5 < 0x8000000) {
    iVar3 = export::_Znwm(uVar5 << 5);
    puVar6 = (undefined8 *)(iVar3 + iVar4 * 0x20);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param2 + 1);
    *puVar6 = *param2;
    if (*(char *)((int)param2 + 0x17) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                ((undefined8 *)((int)puVar6 + 0xc),*(undefined4 *)((int)param2 + 0xc),
                 *(undefined4 *)(param2 + 2));
      iVar4 = param1[1];
    }
    else {
      *(undefined4 *)((int)puVar6 + 0x14) = *(undefined4 *)((int)param2 + 0x14);
      *(undefined8 *)((int)puVar6 + 0xc) = *(undefined8 *)((int)param2 + 0xc);
    }
    *(undefined2 *)((int)puVar6 + 0x1c) = *(undefined2 *)((int)param2 + 0x1c);
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param2 + 3);
    param1_00 = (undefined8 *)*param1;
    iVar3 = iVar4 * 0x20;
    puVar7 = puVar6 + iVar4 * -4;
    if (iVar4 != 0) {
      puVar1 = param1_00;
      puVar2 = puVar7;
      if ((iVar3 - 0x20U & 0x20) == 0) {
        *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param1_00 + 1);
        *puVar7 = *param1_00;
        *(undefined4 *)((int)puVar7 + 0x14) = *(undefined4 *)((int)param1_00 + 0x14);
        *(undefined8 *)((int)puVar7 + 0xc) = *(undefined8 *)((int)param1_00 + 0xc);
        *(undefined4 *)((int)param1_00 + 0x14) = 0;
        *(undefined8 *)((int)param1_00 + 0xc) = 0;
        *(undefined2 *)((int)puVar7 + 0x1c) = *(undefined2 *)((int)param1_00 + 0x1c);
        *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param1_00 + 3);
        puVar1 = param1_00 + 4;
        puVar2 = puVar7 + 4;
      }
      if (iVar3 - 0x20U != 0) {
        do {
          *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
          *puVar2 = *puVar1;
          *(undefined4 *)((int)puVar2 + 0x14) = *(undefined4 *)((int)puVar1 + 0x14);
          *(undefined8 *)((int)puVar2 + 0xc) = *(undefined8 *)((int)puVar1 + 0xc);
          *(undefined8 *)((int)puVar1 + 0xc) = 0;
          *(undefined4 *)((int)puVar1 + 0x14) = 0;
          *(undefined2 *)((int)puVar2 + 0x1c) = *(undefined2 *)((int)puVar1 + 0x1c);
          *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(puVar1 + 3);
          *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(puVar1 + 5);
          puVar2[4] = puVar1[4];
          *(undefined4 *)((int)puVar2 + 0x34) = *(undefined4 *)((int)puVar1 + 0x34);
          *(undefined8 *)((int)puVar2 + 0x2c) = *(undefined8 *)((int)puVar1 + 0x2c);
          *(undefined8 *)((int)puVar1 + 0x2c) = 0;
          *(undefined4 *)((int)puVar1 + 0x34) = 0;
          *(undefined2 *)((int)puVar2 + 0x3c) = *(undefined2 *)((int)puVar1 + 0x3c);
          *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(puVar1 + 7);
          puVar2 = puVar2 + 8;
          puVar1 = puVar1 + 8;
        } while (puVar1 != param1_00 + iVar4 * 4);
      }
      pcVar8 = (char *)((int)param1_00 + 0x17);
      iVar4 = iVar3;
      do {
        if (*pcVar8 < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar8 + -0xb));
        }
        pcVar8 = pcVar8 + 0x20;
        iVar4 = iVar4 + -0x20;
      } while (iVar4 != 0);
      param1_00 = (undefined8 *)*param1;
    }
    *param1 = (int)puVar7;
    param1[2] = uVar5;
    param1[1] = iVar3 + 0x20 >> 5;
    if (param1_00 != (undefined8 *)0x0) {
      unnamed_function_14769(param1_00);
    }
    return puVar6 + 4;
  }
  unnamed_function_197();
  do {
    halt_trap();
  } while( true );
}



/* F11640   WASM index 11640  Address 0x80c861ca */

void unnamed_function_11640(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 in_register_20000004;
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  longlong lVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  int *piVar13;
  double dVar14;
  uint uVar15;
  double dVar16;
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
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 *puStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar10 = (undefined4 *)*param2;
  if ((puVar10[2] == 0) || (*(int *)(puVar10[2] + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uVar2 = unnamed_function_7012(param3,0);
  dVar14 = *(double *)(puVar10[3] + 0x28);
  uStack_24 = 3;
  puStack_28 = (undefined8 *)0x1396d2;
  uStack_70 = 0x3001396d2;
  uVar3 = unnamed_function_7014(uVar2,&uStack_70);
  iVar4 = unnamed_function_5754(uVar3);
  if (iVar4 == 0) {
    puStack_4c = (undefined8 *)0x146670;
    uStack_48 = 2;
    uStack_78 = 0x200146670;
    pcVar8 = (char *)unnamed_function_7014(uVar2,&uStack_78);
    if (*pcVar8 == '\x02') {
      uStack_8 = 0x146670;
      uStack_4 = 2;
      uStack_80 = 0x200146670;
      pcVar8 = (char *)unnamed_function_7014(uVar2,&uStack_80);
      dVar16 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar16 = 0.0;
      }
      if (dVar16 == dVar14) goto code_r0x80c862f2;
    }
  }
  else {
code_r0x80c862f2:
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xd) = 0;
    *puStack_28 = CONCAT35(uRam00133c56,uRam00133c51);
    *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00133c59,uRam00133c56);
    uStack_24 = 0xd;
    uStack_20 = 0x80000010;
    unnamed_function_9296(&puStack_28);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
  }
  uVar1 = CONCAT44(in_register_20000004,puVar10 + 4);
  uVar5 = (**(code **)((ulonglong)(uint)puVar10[6] * 4))(uVar1);
  uStack_2c = 2;
  uStack_30 = 0x146670;
  uStack_88 = 0x200146670;
  uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
  uVar6 = unnamed_function_7014(uVar2,&uStack_88);
  iVar4 = unnamed_function_5384(uVar5,uVar6);
  if (iVar4 != 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uStack_34 = 4;
  uStack_38 = 0x1439bf;
  uStack_90 = 0x4001439bf;
  uVar5 = unnamed_function_7014(uVar2,&uStack_90);
  iVar4 = unnamed_function_5754(uVar5);
  if (iVar4 == 0) {
    puStack_28 = (undefined8 *)((uint)puStack_28 & 0xffffff00);
    uStack_20 = uStack_20 & 0xffffff;
code_r0x80c8645c:
    uStack_50 = 2;
    uStack_54 = 0x146670;
    uVar6 = puVar10[3];
    uStack_a0 = 0x200146670;
    uVar5 = unnamed_function_7014(uVar2,&uStack_a0);
    unnamed_function_11647(&puStack_4c,uVar6,uVar5);
    if ((int)uStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
    uStack_20 = uStack_44;
    puStack_28 = puStack_4c;
    uStack_24 = uStack_48;
    uVar15 = uStack_44 >> 0x18;
  }
  else {
    uStack_3c = 4;
    uStack_40 = 0x1439bf;
    uStack_98 = 0x4001439bf;
    uVar5 = unnamed_function_7014(uVar2,&uStack_98);
    unnamed_function_5761(&puStack_28,uVar5);
    uVar15 = (uint)uStack_20._3_1_;
    uVar12 = uStack_24;
    if (-1 < (int)uVar15) {
      uVar12 = uVar15;
    }
    if (uVar12 == 0) goto code_r0x80c8645c;
  }
  uVar12 = uStack_24;
  if (-1 < (char)uVar15) {
    uVar12 = uVar15;
  }
  if (uVar12 == 0) {
    uStack_58 = 2;
    uStack_5c = 0x146670;
    uStack_a8 = 0x200146670;
    uVar5 = unnamed_function_7014(uVar2,&uStack_a8);
    unnamed_function_5761(&puStack_4c,uVar5);
    puVar7 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&puStack_4c,0,0x16dbea,7);
    uVar15 = *(uint *)((int)puVar7 + 4);
    puVar11 = *(undefined8 **)puVar7;
    *puVar7 = 0;
    uVar12 = *(uint *)(puVar7 + 1);
    *(undefined4 *)(puVar7 + 1) = 0;
    if ((int)uStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
    puStack_28 = puVar11;
    uStack_24 = uVar15;
    uStack_20 = uVar12;
    if ((int)uStack_44 < 0) {
      unnamed_function_14769(puStack_4c);
    }
  }
  uStack_60 = 4;
  uStack_64 = 0x130738;
  piVar13 = (int *)*puVar10;
  uStack_b0 = 0x400130738;
  uVar5 = unnamed_function_7014(uVar2,&uStack_b0);
  unnamed_function_5761(&puStack_4c,uVar5);
  dVar14 = *(double *)(puVar10[3] + 0x28);
  uStack_4 = 3;
  uStack_8 = 0x1396d2;
  uStack_b8 = 0x3001396d2;
  uVar5 = unnamed_function_7014(uVar2,&uStack_b8);
  iVar4 = unnamed_function_5754(uVar5);
  if (iVar4 == 0) {
    uStack_10 = 0x146670;
    uStack_c = 2;
    uStack_c0 = 0x200146670;
    pcVar8 = (char *)unnamed_function_7014(uVar2,&uStack_c0);
    if (*pcVar8 == '\x02') {
      uStack_18 = 0x146670;
      uStack_14 = 2;
      uStack_c8 = 0x200146670;
      pcVar8 = (char *)unnamed_function_7014(uVar2,&uStack_c8);
      dVar16 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar16 = 0.0;
      }
      if (dVar16 == dVar14) goto code_r0x80c866a2;
    }
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_d0 = 0x200146670;
    uVar3 = unnamed_function_7014(uVar2,&uStack_d0);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar14 = unnamed_function_5753(uVar3);
    }
    else {
      lVar9 = unnamed_function_5751(uVar3);
      dVar14 = (double)lVar9;
    }
    iVar4 = unnamed_function_5280(dVar14);
    uVar3 = (undefined4)((ulonglong)dVar14 >> 0x20);
  }
  else {
code_r0x80c866a2:
    iVar4 = (int)*(double *)(puVar10[3] + 0x28);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar13 + 0xc) * 4))
            (CONCAT44(uVar3,piVar13),0,&puStack_28,&puStack_4c,iVar4);
  if (uStack_44._3_1_ < '\0') {
    unnamed_function_14769(puStack_4c);
  }
  uStack_c = 2;
  uStack_10 = 0x146670;
  uStack_d8 = 0x200146670;
  uVar3 = unnamed_function_7014(uVar2,&uStack_d8);
  uStack_48 = 4;
  puStack_4c = (undefined8 *)0x130738;
  uStack_e0 = 0x400130738;
  uVar2 = unnamed_function_7014(uVar2,&uStack_e0);
  unnamed_function_11648(uVar3,uVar2,0x144fa0);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if ((int)uStack_20 < 0) {
    unnamed_function_14769(puStack_28);
  }
  return;
}



/* F11641   WASM index 11641  Address 0x80c867cd */

void unnamed_function_11641(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  undefined8 *puVar9;
  double dVar10;
  longlong lVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  int *piVar14;
  double dVar15;
  int iVar16;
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
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar12 = (undefined4 *)*param2;
  if ((puVar12[2] == 0) || (*(int *)(puVar12[2] + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uVar3 = unnamed_function_7012(param3,0);
  uStack_c = 5;
  uStack_10 = 0x1415f8;
  uStack_60 = 0x5001415f8;
  uVar4 = unnamed_function_7014(uVar3,&uStack_60);
  dVar10 = unnamed_function_5753(uVar4);
  if (dVar10 == 420.0 || dVar10 == 666.0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uVar2 = CONCAT44(in_register_20000004,puVar12 + 4);
  uVar5 = (**(code **)((ulonglong)(uint)puVar12[6] * 4))(uVar2);
  uStack_14 = 2;
  uStack_18 = 0x146670;
  uStack_68 = 0x200146670;
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  uVar6 = unnamed_function_7014(uVar3,&uStack_68);
  iVar7 = unnamed_function_5384(uVar5,uVar6);
  if (iVar7 != 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  dVar10 = *(double *)(puVar12[3] + 0x28);
  iStack_24 = 3;
  puStack_28 = (undefined8 *)0x1396d2;
  uStack_70 = 0x3001396d2;
  uVar5 = unnamed_function_7014(uVar3,&uStack_70);
  iVar7 = unnamed_function_5754(uVar5);
  if (iVar7 == 0) {
    uStack_38 = 0x200146670;
    uStack_78 = 0x200146670;
    pcVar8 = (char *)unnamed_function_7014(uVar3,&uStack_78);
    if (*pcVar8 == '\x02') {
      uStack_8 = 0x146670;
      uStack_4 = 2;
      uStack_80 = 0x200146670;
      pcVar8 = (char *)unnamed_function_7014(uVar3,&uStack_80);
      dVar15 = *(double *)(pcVar8 + 8);
      if (1 < (byte)(*pcVar8 - 1U)) {
        dVar15 = 0.0;
      }
      if (dVar15 == dVar10) goto code_r0x80c869e8;
    }
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uVar6 = puVar12[3];
    uStack_88 = 0x200146670;
    uVar5 = unnamed_function_7014(uVar3,&uStack_88);
    unnamed_function_11647(&puStack_28,uVar6,uVar5);
    iVar16 = (int)uStack_20._3_1_;
    iVar7 = iStack_24;
    if (iVar16 >= 0) {
      iVar7 = iVar16;
    }
    if (iVar7 == 0) {
      uStack_3c = 2;
      uStack_40 = 0x146670;
      uStack_90 = 0x200146670;
      uVar5 = unnamed_function_7014(uVar3,&uStack_90);
      unnamed_function_5761(&uStack_38,uVar5);
      puVar9 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_38,0,0x16dbea,7);
      iVar7 = *(int *)((int)puVar9 + 4);
      puVar13 = *(undefined8 **)puVar9;
      *puVar9 = 0;
      uStack_20 = *(int *)(puVar9 + 1);
      *(undefined4 *)(puVar9 + 1) = 0;
      if (iVar16 < 0) {
        unnamed_function_14769(puStack_28);
      }
      puStack_28 = puVar13;
      iStack_24 = iVar7;
      if (iStack_30 < 0) {
        unnamed_function_14769((undefined4)uStack_38);
      }
      bVar1 = false;
    }
    else {
      bVar1 = false;
    }
  }
  else {
code_r0x80c869e8:
    puStack_28 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_28 + 0xd) = 0;
    *puStack_28 = CONCAT35(uRam00133c56,uRam00133c51);
    *(ulonglong *)((int)puStack_28 + 5) = CONCAT53(uRam00133c59,uRam00133c56);
    iStack_24 = 0xd;
    uStack_20 = -0x7ffffff0;
    unnamed_function_9296(&puStack_28);
    if (uStack_20 < 0) {
      unnamed_function_14769(puStack_28);
    }
    uVar2 = CONCAT44(uVar4,puVar12 + 8);
    iVar7 = (**(code **)((ulonglong)(uint)puVar12[10] * 4))(uVar2);
    uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if (iVar7 == 0) {
      iStack_30 = 0;
      uStack_38 = 0;
    }
    else if (*(char *)(iVar7 + 0x3b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,*(undefined4 *)(iVar7 + 0x30),*(undefined4 *)(iVar7 + 0x34));
    }
    else {
      iStack_30 = *(int *)(iVar7 + 0x38);
      uStack_38 = *(undefined8 *)(iVar7 + 0x30);
    }
    uStack_20 = iStack_30;
    puStack_28 = (undefined8 *)uStack_38;
    iStack_24 = (int)((ulonglong)uStack_38 >> 0x20);
    bVar1 = true;
  }
  uStack_44 = 4;
  uStack_48 = 0x130738;
  piVar14 = (int *)*puVar12;
  uStack_98 = 0x400130738;
  uVar5 = unnamed_function_7014(uVar3,&uStack_98);
  unnamed_function_5761(&uStack_38,uVar5);
  if (bVar1) {
    iVar7 = (int)*(double *)(puVar12[3] + 0x28);
  }
  else {
    uStack_4c = 2;
    uStack_50 = 0x146670;
    uStack_a0 = 0x200146670;
    uVar4 = unnamed_function_7014(uVar3,&uStack_a0);
    iVar7 = unnamed_function_5749(uVar4);
    if (iVar7 == 0) {
      dVar10 = unnamed_function_5753(uVar4);
    }
    else {
      lVar11 = unnamed_function_5751(uVar4);
      dVar10 = (double)lVar11;
    }
    iVar7 = unnamed_function_5280(dVar10);
    uVar4 = (undefined4)((ulonglong)dVar10 >> 0x20);
  }
  (**(code **)((ulonglong)*(uint *)(*piVar14 + 0xc) * 4))
            (CONCAT44(uVar4,piVar14),0,&puStack_28,&uStack_38,iVar7);
  if (iStack_30 < 0) {
    unnamed_function_14769((undefined4)uStack_38);
  }
  uStack_54 = 2;
  uStack_58 = 0x146670;
  uStack_a8 = 0x200146670;
  uVar4 = unnamed_function_7014(uVar3,&uStack_a8);
  uStack_38 = 0x400130738;
  uStack_b0 = 0x400130738;
  uVar3 = unnamed_function_7014(uVar3,&uStack_b0);
  unnamed_function_11648(uVar4,uVar3,0x130664);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  if (uStack_20 < 0) {
    unnamed_function_14769(puStack_28);
  }
  return;
}



/* F11642   WASM index 11642  Address 0x80c86d35 */

void unnamed_function_11642(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined4 ****param8;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 param1_00;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 (*pauVar10) [16];
  char *pcVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  longlong lVar15;
  undefined4 *puVar16;
  uint param7;
  int iVar17;
  int *piVar18;
  int param2_00;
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
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 ***pppuStack_94;
  uint uStack_90;
  char cStack_89;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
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
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar16 = (undefined4 *)*param2;
  if ((puVar16[2] == 0) || (*(int *)(puVar16[2] + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    param1_00 = unnamed_function_7012(param3,0);
    uVar3 = CONCAT44(in_register_20000004,puVar16 + 4);
    iVar4 = (**(code **)((ulonglong)(uint)puVar16[6] * 4))(uVar3);
    uStack_4 = 2;
    uStack_8 = 0x146670;
    uStack_f0 = 0x200146670;
    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar5 = unnamed_function_7014(param1_00,&uStack_f0);
    iVar6 = unnamed_function_5384(iVar4,uVar5);
    if (iVar6 == 0) {
      auStack_d0[0xb] = 5;
      auVar2._10_6_ = 0;
      auVar2._0_10_ = auStack_d0._6_10_;
      auStack_d0 = auVar2 << 0x30;
      auStack_d0[4] = uRam001385c2;
      auStack_d0._0_4_ = uRam001385be;
      unnamed_function_5346(auStack_30,puVar16[3],auStack_d0);
      if (auStack_d0[0xb] < '\0') {
        unnamed_function_14769(auStack_d0._0_4_);
      }
      iVar6 = unnamed_function_5754(auStack_30);
      if (iVar6 == 0) {
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
      else {
        uStack_34 = 4;
        uStack_38 = 0x140d53;
        uStack_f8 = 0x400140d53;
        uVar7 = unnamed_function_7014(auStack_30,&uStack_f8);
        iVar6 = unnamed_function_5749(uVar7);
        if (iVar6 == 0) {
          dVar13 = unnamed_function_5753(uVar7);
        }
        else {
          lVar15 = unnamed_function_5751(uVar7);
          dVar13 = (double)lVar15;
        }
        iVar6 = unnamed_function_5280(dVar13);
        uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
        if (0 < iVar6) {
          uStack_3c = 7;
          uStack_40 = 0x1349ab;
          param2_00 = 0;
          do {
            uStack_100 = CONCAT44(uStack_3c,uStack_40);
            uVar7 = unnamed_function_7014(auStack_30,&uStack_100);
            uVar7 = unnamed_function_7012(uVar7,param2_00);
            uStack_44 = 2;
            uStack_48 = 0x146670;
            uStack_108 = 0x200146670;
            uVar7 = unnamed_function_7014(uVar7,&uStack_108);
            dVar13 = unnamed_function_5753(uVar7);
            uStack_4c = 2;
            uStack_50 = 0x146670;
            uStack_110 = 0x200146670;
            uVar7 = unnamed_function_7014(param1_00,&uStack_110);
            iVar8 = unnamed_function_5749(uVar7);
            if (iVar8 == 0) {
              dVar14 = unnamed_function_5753(uVar7);
            }
            else {
              lVar15 = unnamed_function_5751(uVar7);
              dVar14 = (double)lVar15;
            }
            iVar8 = unnamed_function_5280(dVar14);
            uVar7 = (undefined4)((ulonglong)dVar14 >> 0x20);
            if (dVar13 == (double)iVar8) {
              uStack_54 = 7;
              uStack_58 = 0x1349ab;
              uStack_118 = 0x7001349ab;
              uVar5 = unnamed_function_7014(auStack_30,&uStack_118);
              uVar5 = unnamed_function_7012(uVar5,param2_00);
              uStack_84 = 9;
              uStack_88 = 0x143a47;
              uStack_120 = 0x900143a47;
              uVar9 = unnamed_function_7014(uVar5,&uStack_120);
              unnamed_function_5761(&uStack_80,uVar9);
              iVar6 = (uStack_78 & 0x7fffffff) - 1;
              bVar1 = -1 < uStack_78._3_1_;
              if (bVar1) {
                iVar6 = 10;
              }
              iVar8 = uStack_80._4_4_;
              if (bVar1) {
                iVar8 = (int)uStack_78._3_1_;
              }
              if (iVar6 == iVar8) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_80,iVar6,1,iVar6,iVar6,0,1,0x16e88f);
              }
              else {
                puVar12 = (undefined8 *)uStack_80;
                if (bVar1) {
                  puVar12 = &uStack_80;
                }
                *(undefined1 *)((int)puVar12 + iVar8) = 0x20;
                iVar8 = iVar8 + 1;
                if ((int)uStack_78 < 0) {
                  uStack_80 = CONCAT44(iVar8,(undefined8 *)uStack_80);
                }
                else {
                  uStack_78 = CONCAT13((char)iVar8,(undefined3)uStack_78) & 0x7fffffff;
                }
                *(undefined1 *)(iVar8 + (int)puVar12) = 0;
              }
              uStack_98 = 8;
              uStack_9c = 0x143a66;
              uStack_68 = uStack_78;
              uStack_70 = uStack_80;
              uStack_80 = 0;
              uStack_128 = 0x800143a66;
              uStack_78 = 0;
              uVar9 = unnamed_function_7014(uVar5,&uStack_128);
              unnamed_function_5761(&pppuStack_94,uVar9);
              param7 = uStack_90;
              param8 = (undefined4 ****)pppuStack_94;
              if (-1 < cStack_89) {
                param7 = (int)cStack_89;
                param8 = &pppuStack_94;
              }
              iVar6 = (uStack_68 & 0x7fffffff) - 1;
              iVar8 = (int)uStack_68._3_1_;
              if (-1 < iVar8) {
                iVar6 = 10;
              }
              iVar17 = uStack_70._4_4_;
              if (-1 < iVar8) {
                iVar17 = iVar8;
              }
              if ((uint)(iVar6 - iVar17) < param7) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_70,iVar6,(param7 + iVar17) - iVar6,iVar17,iVar17,0,param7,param8)
                ;
              }
              else if (param7 != 0) {
                puVar12 = (undefined8 *)uStack_70;
                if (-1 < iVar8) {
                  puVar12 = &uStack_70;
                }
                if (param7 != 0) {
                  memory_copy(0,0,param7,param8,iVar17 + (int)puVar12);
                }
                iVar17 = param7 + iVar17;
                if ((int)uStack_68 < 0) {
                  uStack_70 = CONCAT44(iVar17,(undefined8 *)uStack_70);
                }
                else {
                  uStack_68 = CONCAT13((char)iVar17,(undefined3)uStack_68) & 0x7fffffff;
                }
                *(undefined1 *)(iVar17 + (int)puVar12) = 0;
              }
              auStack_d0._8_4_ = uStack_68;
              auStack_d0._0_8_ = uStack_70;
              uStack_70 = 0;
              uStack_68 = 0;
              unnamed_function_1503(&uStack_64,auStack_d0);
              if (auStack_d0[0xb] < '\0') {
                unnamed_function_14769(auStack_d0._0_4_);
              }
              if (cStack_89 < '\0') {
                unnamed_function_14769(pppuStack_94);
              }
              if ((int)uStack_68 < 0) {
                unnamed_function_14769((undefined8 *)uStack_70);
              }
              if ((int)uStack_78 < 0) {
                unnamed_function_14769((undefined8 *)uStack_80);
              }
              uStack_a0 = 9;
              uStack_a4 = 0x13cc9d;
              uStack_130 = 0x90013cc9d;
              uVar5 = unnamed_function_7014(uVar5,&uStack_130);
              dVar13 = unnamed_function_5753(uVar5);
              if (dVar13 != 1.0) {
                if (iVar4 == 0) {
                  uStack_b0 = 0;
                  _auStack_c0 = ZEXT816(0);
                  auStack_d0 = ZEXT816(0);
                }
                else {
                  pauVar10 = (undefined1 (*) [16])unnamed_function_7012(iVar4 + 0xb88,param2_00);
                  auStack_d0 = *pauVar10;
                  iVar4 = *(int *)(pauVar10[1] + 4);
                  auStack_c0 = *(undefined1 (*) [8])pauVar10[1];
                  if (iVar4 != 0) {
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                  }
                  uStack_b8 = *(undefined4 *)(pauVar10[1] + 8);
                  piStack_b4 = *(int **)(pauVar10[1] + 0xc);
                  if (piStack_b4 != (int *)0x0) {
                    *(int *)((int)piStack_b4 + 4) = *(int *)((int)piStack_b4 + 4) + 1;
                  }
                  iVar4 = *(int *)(pauVar10[2] + 4);
                  uStack_b0 = *(undefined8 *)pauVar10[2];
                  if (iVar4 != 0) {
                    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
                  }
                }
                iVar4 = unnamed_function_5754(auStack_d0);
                if (iVar4 == 0) {
code_r0x80c87478:
                  uStack_70 = CONCAT62(uStack_70._2_6_,0x30);
                  uStack_68 = CONCAT13(1,(undefined3)uStack_68);
                }
                else {
                  uStack_d4 = 5;
                  uStack_d8 = 0x14654e;
                  uStack_138 = 0x50014654e;
                  pcVar11 = (char *)unnamed_function_7014(auStack_d0,&uStack_138);
                  if (*pcVar11 == '\0') goto code_r0x80c87478;
                  uStack_dc = 5;
                  uStack_e0 = 0x14654e;
                  uStack_140 = 0x50014654e;
                  uVar5 = unnamed_function_7014(auStack_d0,&uStack_140);
                  unnamed_function_5761(&uStack_70,uVar5);
                }
                puVar12 = (undefined8 *)
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                    (&uStack_70,0,0x16dbea,7);
                uStack_60 = *(undefined4 *)((int)puVar12 + 4);
                uVar5 = *(undefined4 *)puVar12;
                *puVar12 = 0;
                iVar4 = *(int *)(puVar12 + 1);
                *(undefined4 *)(puVar12 + 1) = 0;
                if (uStack_5c._3_1_ < '\0') {
                  unnamed_function_14769(uStack_64);
                }
                uStack_64 = uVar5;
                uStack_5c = iVar4;
                if ((int)uStack_68 < 0) {
                  unnamed_function_14769((undefined8 *)uStack_70);
                }
                piVar18 = uStack_b0._4_4_;
                if ((uStack_b0._4_4_ != (int *)0x0) &&
                   (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
                  uVar3 = CONCAT44(uVar7,uStack_b0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uVar3);
                  uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar4 = piVar18[2];
                  if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                    uVar3 = CONCAT44(uVar7,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                piVar18 = piStack_b4;
                if ((piStack_b4 != (int *)0x0) &&
                   (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
                  uVar3 = CONCAT44(uVar7,piStack_b4);
                  (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(uVar3);
                  uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar4 = piVar18[2];
                  if ((iVar4 == 0) || (piVar18[2] = iVar4 + -1, iVar4 == 0)) {
                    uVar3 = CONCAT44(uVar7,piVar18);
                    (**(code **)((ulonglong)*(uint *)(*piVar18 + 0x10) * 4))(uVar3);
                    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
                uVar5 = auStack_c0._4_4_;
                if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
                   (iVar4 = *(int *)(auStack_c0._4_4_ + 4),
                   *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1, iVar4 == 0)) {
                  uVar3 = CONCAT44(uVar7,auStack_c0._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(uVar3);
                  uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  iVar4 = *(int *)(uVar5 + 8);
                  if ((iVar4 == 0) || (*(int *)(uVar5 + 8) = iVar4 + -1, iVar4 == 0)) {
                    uVar3 = CONCAT44(uVar7,uVar5);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar3);
                    uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
                  }
                }
              }
              uStack_e4 = 4;
              uStack_e8 = 0x130738;
              piVar18 = (int *)*puVar16;
              uStack_148 = 0x400130738;
              uVar5 = unnamed_function_7014(param1_00,&uStack_148);
              unnamed_function_5761(auStack_d0,uVar5);
              dVar13 = *(double *)(puVar16[3] + 0x28);
              uStack_70 = 0x3001396d2;
              uStack_150 = 0x3001396d2;
              uVar5 = unnamed_function_7014(param1_00,&uStack_150);
              iVar4 = unnamed_function_5754(uVar5);
              if (iVar4 == 0) {
                uStack_80 = 0x200146670;
                uStack_158 = 0x200146670;
                pcVar11 = (char *)unnamed_function_7014(param1_00,&uStack_158);
                if (*pcVar11 == '\x02') {
                  pppuStack_94 = (undefined4 ****)0x146670;
                  uStack_90 = 2;
                  uStack_160 = 0x200146670;
                  pcVar11 = (char *)unnamed_function_7014(param1_00,&uStack_160);
                  dVar14 = *(double *)(pcVar11 + 8);
                  if (1 < (byte)(*pcVar11 - 1U)) {
                    dVar14 = 0.0;
                  }
                  if (dVar14 == dVar13) goto code_r0x80c8770c;
                }
                uStack_90 = 2;
                pppuStack_94 = (undefined4 ****)0x146670;
                uStack_168 = 0x200146670;
                uVar7 = unnamed_function_7014(param1_00,&uStack_168);
                iVar4 = unnamed_function_5749(uVar7);
                if (iVar4 == 0) {
                  dVar13 = unnamed_function_5753(uVar7);
                }
                else {
                  lVar15 = unnamed_function_5751(uVar7);
                  dVar13 = (double)lVar15;
                }
                iVar4 = unnamed_function_5280(dVar13);
                uVar7 = (undefined4)((ulonglong)dVar13 >> 0x20);
              }
              else {
code_r0x80c8770c:
                iVar4 = (int)*(double *)(puVar16[3] + 0x28);
              }
              uVar3 = CONCAT44(uVar7,piVar18);
              (**(code **)((ulonglong)*(uint *)(*piVar18 + 0xc) * 4))
                        (uVar3,3,&uStack_64,auStack_d0,iVar4);
              uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
              if (auStack_d0[0xb] < '\0') {
                unnamed_function_14769(auStack_d0._0_4_);
              }
              dVar13 = *(double *)(puVar16[3] + 0x28);
              auStack_d0._0_8_ = 0x300000000;
              auStack_d0._0_4_ = 0x1396d2;
              uStack_170 = auStack_d0._0_8_;
              uVar5 = unnamed_function_7014(param1_00,&uStack_170);
              iVar4 = unnamed_function_5754(uVar5);
              if (iVar4 == 0) {
                uStack_70 = 0x200146670;
                uStack_178 = 0x200146670;
                pcVar11 = (char *)unnamed_function_7014(param1_00,&uStack_178);
                if (*pcVar11 == '\x02') {
                  uStack_80 = 0x200146670;
                  uStack_180 = 0x200146670;
                  pcVar11 = (char *)unnamed_function_7014(param1_00,&uStack_180);
                  dVar14 = *(double *)(pcVar11 + 8);
                  if (1 < (byte)(*pcVar11 - 1U)) {
                    dVar14 = 0.0;
                  }
                  if (dVar14 == dVar13) goto code_r0x80c87837;
                }
              }
              else {
code_r0x80c87837:
                puVar12 = (undefined8 *)export::_Znwm(0x10);
                *(undefined1 *)((int)puVar12 + 0xd) = 0;
                *puVar12 = CONCAT35(uRam00133c56,uRam00133c51);
                *(ulonglong *)((int)puVar12 + 5) = CONCAT53(uRam00133c59,uRam00133c56);
                auStack_d0._0_12_ = ZEXT812(0x800000100000000d) << 0x20;
                auStack_d0._0_4_ = puVar12;
                unnamed_function_9296(auStack_d0);
                if (auStack_d0[0xb] < '\0') {
                  unnamed_function_14769(auStack_d0._0_4_);
                }
              }
              *(undefined8 *)param1[2] = 0;
              param1[1] = ZEXT816(0);
              *param1 = ZEXT816(0);
              if (uStack_5c < 0) {
                unnamed_function_14769(uStack_64);
              }
              goto code_r0x80c878f0;
            }
            param2_00 = param2_00 + 1;
          } while (iVar6 != param2_00);
        }
        *(undefined8 *)param1[2] = 0;
        param1[1] = ZEXT816(0);
        *param1 = ZEXT816(0);
      }
code_r0x80c878f0:
      if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)
         ) {
        uVar3 = CONCAT44(uVar7,piStack_c);
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar3);
        uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_c[2];
        if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar7,piStack_c);
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar3);
          uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_14 != (int *)0x0) &&
         (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
        uVar3 = CONCAT44(uVar7,piStack_14);
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(uVar3);
        uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar4 = piStack_14[2];
        if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
          uVar3 = CONCAT44(uVar7,piStack_14);
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(uVar3);
          uVar7 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if ((piStack_1c != (int *)0x0) &&
         (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(CONCAT44(uVar7,piStack_1c));
        iVar4 = piStack_1c[2];
        if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
        }
      }
    }
    else {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
  }
  return;
}



/* F11643   WASM index 11643  Address 0x80c879f9 */

void unnamed_function_11643(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  undefined4 uVar2;
  char *param2_00;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined8 *******param1_00;
  int *piVar8;
  undefined4 *******pppppppuVar9;
  int iVar10;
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
  char cStack_6d;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 ******ppppppuStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined4 ******ppppppuStack_14;
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  bVar1 = false;
  puVar7 = (undefined4 *)*param2;
  if ((puVar7[2] == 0) || (*(int *)(puVar7[2] + 4) == -1)) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
    return;
  }
  uVar2 = unnamed_function_7012(param3,0);
  param2_00 = (char *)(**(code **)((ulonglong)(uint)puVar7[6] * 4))(puVar7 + 4);
  if ((param2_00 != (char *)0x0) && (*param2_00 != '\0')) {
    uStack_4 = 4;
    uStack_8 = 0x13b14c;
    uStack_88 = 0x40013b14c;
    uVar3 = unnamed_function_7014(uVar2,&uStack_88);
    unnamed_function_5761(&ppppppuStack_40,uVar3);
    unnamed_function_5761(&ppppppuStack_14,param2_00);
    cVar6 = uStack_38._3_1_;
    iVar4 = (int)uStack_38._3_1_;
    if (-1 < iVar4) {
      iStack_3c = iVar4;
    }
    iVar10 = (int)cStack_9;
    if (-1 < iVar10) {
      iStack_10 = iVar10;
    }
    if (iStack_3c == iStack_10) {
      param1_00 = (undefined8 *******)ppppppuStack_40;
      if (-1 < iVar4) {
        param1_00 = &ppppppuStack_40;
      }
      pppppppuVar9 = (undefined4 *******)ppppppuStack_14;
      if (-1 < iVar10) {
        pppppppuVar9 = &ppppppuStack_14;
      }
      iVar4 = unnamed_function_14743(param1_00,pppppppuVar9,iStack_3c);
      bVar1 = iVar4 == 0;
    }
    if (iVar10 < 0) {
      unnamed_function_14769(ppppppuStack_14);
      cVar6 = uStack_38._3_1_;
    }
    if (cVar6 < '\0') {
      unnamed_function_14769(ppppppuStack_40);
    }
    if (bVar1) {
      uStack_68 = 2;
      uStack_6c = 0x139137;
      piVar8 = (int *)*puVar7;
      uStack_90 = 0x200139137;
      uVar3 = unnamed_function_7014(uVar2,&uStack_90);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8,uVar3);
      ppppppuStack_40 = (undefined8 ******)export::_Znwm(0x10);
      *(undefined1 *)((int)ppppppuStack_40 + 0xd) = 0;
      *(ulonglong *)ppppppuStack_40 = CONCAT35(uRam00133c56,uRam00133c51);
      *(ulonglong *)((int)ppppppuStack_40 + 5) = CONCAT53(uRam00133c59,uRam00133c56);
      iStack_3c = 0xd;
      uStack_38 = -0x7ffffff0;
      unnamed_function_9296(&ppppppuStack_40);
      if (uStack_38 < 0) {
        unnamed_function_14769(ppppppuStack_40);
      }
      piVar8 = (int *)*puVar7;
      iVar4 = (**(code **)((ulonglong)(uint)puVar7[10] * 4))(puVar7 + 8);
      if (iVar4 == 0) {
        uStack_38 = 0;
        ppppppuStack_40 = (undefined8 ******)0x0;
        iStack_3c = 0;
      }
      else if (*(char *)(iVar4 + 0x3b) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&ppppppuStack_40,*(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34));
      }
      else {
        uStack_38 = *(int *)(iVar4 + 0x38);
        ppppppuStack_40 = (undefined8 ******)*(undefined8 *)(iVar4 + 0x30);
        iStack_3c = (int)((ulonglong)*(undefined8 *)(iVar4 + 0x30) >> 0x20);
      }
      uStack_74 = 4;
      uStack_78 = 0x130738;
      uStack_98 = 0x400130738;
      uVar2 = unnamed_function_7014(uVar2,&uStack_98);
      unnamed_function_5761(&ppppppuStack_14,uVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0xc) * 4))
                (piVar8,2,&ppppppuStack_40,&ppppppuStack_14,(int)*(double *)(puVar7[3] + 0x28));
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppppppuStack_14);
      }
      if (uStack_38 < 0) {
        unnamed_function_14769(ppppppuStack_40);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  uStack_44 = 4;
  uStack_48 = 0x13b14c;
  uStack_a0 = 0x40013b14c;
  uVar3 = unnamed_function_7014(uVar2,&uStack_a0);
  unnamed_function_5387(&ppppppuStack_40,param2_00,uVar3);
  iVar4 = unnamed_function_5754(&ppppppuStack_40);
  if (iVar4 != 0) {
    uStack_4c = 7;
    uStack_50 = 0x146fad;
    uStack_a8 = 0x700146fad;
    uVar3 = unnamed_function_7014(&ppppppuStack_40,&uStack_a8);
    iVar4 = unnamed_function_5754(uVar3);
    if (iVar4 == 0) {
      uStack_54 = 5;
      uStack_58 = 0x14654e;
      piVar8 = (int *)*puVar7;
      uStack_b0 = 0x50014654e;
      uVar3 = unnamed_function_7014(&ppppppuStack_40,&uStack_b0);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8,uVar3);
      uStack_5c = 5;
      uStack_60 = 0x14654e;
      uStack_b8 = 0x50014654e;
      uVar3 = unnamed_function_7014(&ppppppuStack_40,&uStack_b8);
      unnamed_function_5761(&ppppppuStack_14,uVar3);
      piVar8 = (int *)*puVar7;
      unnamed_function_5386(&uStack_6c,&ppppppuStack_40,1);
      uStack_7c = 4;
      uStack_80 = 0x130738;
      uStack_c0 = 0x400130738;
      uVar2 = unnamed_function_7014(uVar2,&uStack_c0);
      unnamed_function_5761(&uStack_78,uVar2);
      pppppppuVar9 = (undefined4 *******)ppppppuStack_14;
      if (-1 < cStack_9) {
        pppppppuVar9 = &ppppppuStack_14;
      }
      uVar5 = unnamed_function_14736(pppppppuVar9,0,10);
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0xc) * 4))
                (piVar8,2,&uStack_6c,&uStack_78,(int)uVar5);
      if (cStack_6d < '\0') {
        unnamed_function_14769(uStack_78);
      }
      if (cStack_61 < '\0') {
        unnamed_function_14769(uStack_6c);
      }
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      if (cStack_9 < '\0') {
        unnamed_function_14769(ppppppuStack_14);
      }
      goto code_r0x80c87f21;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
code_r0x80c87f21:
  if ((piStack_1c != (int *)0x0) && (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar4 = piStack_1c[2];
    if ((iVar4 == 0) || (piStack_1c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  if ((piStack_24 != (int *)0x0) && (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar4 = piStack_24[2];
    if ((iVar4 == 0) || (piStack_24[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) && (iVar4 = piStack_2c[1], piStack_2c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar4 = piStack_2c[2];
    if ((iVar4 == 0) || (piStack_2c[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  return;
}



/* F11644   WASM index 11644  Address 0x80c8802a */

void unnamed_function_11644(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  int iStack_8;
  
  iVar2 = ((undefined4 *)*param2)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    piVar3 = *(int **)*param2;
    param2_00 = unnamed_function_7012(param3,0);
    unnamed_function_5761(auStack_1c,param2_00);
    puVar1 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_1c,0,0x16e23c,8);
    iStack_8 = *(int *)(puVar1 + 1);
    uStack_10 = *puVar1;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,1,&uStack_10);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (cStack_11 < '\0') {
      unnamed_function_14769(auStack_1c[0]);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11645   WASM index 11645  Address 0x80c88120 */

void unnamed_function_11645(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  iVar2 = ((undefined4 *)*param2)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    piVar3 = *(int **)*param2;
    uVar1 = unnamed_function_7012(param3,0);
    uStack_10 = 4;
    uStack_14 = 0x130738;
    uStack_20 = 0x400130738;
    uVar1 = unnamed_function_7014(uVar1,&uStack_20);
    unnamed_function_5761(auStack_c,uVar1);
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3,5,auStack_c);
    if (cStack_1 < '\0') {
      unnamed_function_14769(auStack_c[0]);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11646   WASM index 11646  Address 0x80c881ee */

void unnamed_function_11646(int param1)

{
  int iVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  undefined4 param1_00;
  undefined4 ***pppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (param1 != 0) {
    iVar1 = -0x1c;
    do {
      param1_00 = *(undefined4 *)(iVar1 + 0x1cf78c);
      uVar2 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar2) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar2 < 0xb) {
        uStack_4 = CONCAT13((char)uVar2,(undefined3)uStack_4);
        ppppuVar3 = &pppuStack_c;
      }
      else {
        ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
        uStack_4 = (uVar2 & 0x7ffffff0) + 0x80000010;
        pppuStack_c = ppppuVar3;
        uStack_8 = uVar2;
      }
      if (uVar2 != 0) {
        memory_copy(0,0,uVar2,param1_00,ppppuVar3);
      }
      *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
      unnamed_function_8733(param1 + 0x11c,&pppuStack_c);
      if (uStack_4 < 0) {
        unnamed_function_14769(pppuStack_c);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0);
  }
  return;
}



/* F11647   WASM index 11647  Address 0x80c882ca */

void unnamed_function_11647(undefined8 *param1,int param2,undefined4 param3)

{
  bool bVar1;
  undefined4 ****param8;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  double dVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 ***pppuStack_7c;
  uint uStack_78;
  char cStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [8];
  undefined4 uStack_10;
  int *piStack_c;
  undefined8 uStack_8;
  
  iVar4 = unnamed_function_5749(param3);
  if (iVar4 == 0) {
    dVar9 = unnamed_function_5753(param3);
  }
  else {
    lVar8 = unnamed_function_5751(param3);
    dVar9 = (double)lVar8;
  }
  iVar4 = unnamed_function_5280(dVar9);
  uVar3 = (undefined4)((ulonglong)dVar9 >> 0x20);
  if (*(int *)(param2 + 0x8c) != 0) {
    iVar11 = *(int *)(param2 + 0x8c) * 0x58;
    piVar10 = *(int **)(param2 + 0x88);
    do {
      if (*piVar10 == iVar4) {
        uStack_2c = 7;
        uStack_30 = 0x143d99;
        uStack_90 = 0x700143d99;
        pauVar5 = (undefined1 (*) [16])unnamed_function_7014(piVar10 + 2,&uStack_90);
        auStack_28 = *pauVar5;
        iVar4 = *(int *)(pauVar5[1] + 4);
        auStack_18 = *(undefined1 (*) [8])pauVar5[1];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        uStack_10 = *(undefined4 *)(pauVar5[1] + 8);
        piStack_c = *(int **)(pauVar5[1] + 0xc);
        if (piStack_c != (int *)0x0) {
          *(int *)((int)piStack_c + 4) = *(int *)((int)piStack_c + 4) + 1;
        }
        iVar4 = *(int *)(pauVar5[2] + 4);
        uStack_8 = *(undefined8 *)pauVar5[2];
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        goto code_r0x80c88428;
      }
      piVar10 = piVar10 + 0x16;
      iVar11 = iVar11 + -0x58;
    } while (iVar11 != 0);
  }
  uStack_8 = 0;
  _auStack_18 = ZEXT816(0);
  auStack_28 = ZEXT816(0);
code_r0x80c88428:
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_34 = 10;
    uStack_38 = 0x13cca7;
    uStack_98 = 0xa0013cca7;
    uVar6 = unnamed_function_7014(auStack_28,&uStack_98);
    dVar9 = unnamed_function_5753(uVar6);
    if (dVar9 == 1.0) {
      uStack_6c = 0xb;
      uStack_70 = 0x143a51;
      uStack_a0 = 0xb00143a51;
      uVar6 = unnamed_function_7014(auStack_28,&uStack_a0);
      unnamed_function_5761(&uStack_68,uVar6);
      iVar4 = (uStack_60 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_60._3_1_;
      if (bVar1) {
        iVar4 = 10;
      }
      iVar11 = uStack_68._4_4_;
      if (bVar1) {
        iVar11 = (int)uStack_60._3_1_;
      }
      if (iVar4 == iVar11) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_68,iVar4,1,iVar4,iVar4,0,1,0x16e88f);
      }
      else {
        puVar7 = (undefined8 *)uStack_68;
        if (bVar1) {
          puVar7 = &uStack_68;
        }
        *(undefined1 *)((int)puVar7 + iVar11) = 0x20;
        iVar11 = iVar11 + 1;
        if ((int)uStack_60 < 0) {
          uStack_68 = CONCAT44(iVar11,(undefined8 *)uStack_68);
        }
        else {
          uStack_60 = CONCAT13((char)iVar11,(undefined3)uStack_60) & 0x7fffffff;
        }
        *(undefined1 *)(iVar11 + (int)puVar7) = 0;
      }
      uStack_84 = 0x143a6f;
      uStack_50 = uStack_60;
      uStack_58 = uStack_68;
      uStack_68 = 0;
      uStack_80 = 10;
      uStack_a8 = 0xa00143a6f;
      uStack_60 = 0;
      uVar6 = unnamed_function_7014(auStack_28,&uStack_a8);
      unnamed_function_5761(&pppuStack_7c,uVar6);
      param8 = (undefined4 ****)pppuStack_7c;
      if (-1 < cStack_71) {
        uStack_78 = (int)cStack_71;
        param8 = &pppuStack_7c;
      }
      iVar4 = (uStack_50 & 0x7fffffff) - 1;
      iVar11 = (int)uStack_50._3_1_;
      if (-1 < iVar11) {
        iVar4 = 10;
      }
      iVar12 = uStack_58._4_4_;
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      if ((uint)(iVar4 - iVar12) < uStack_78) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_58,iVar4,(uStack_78 + iVar12) - iVar4,iVar12,iVar12,0,uStack_78,param8);
      }
      else if (uStack_78 != 0) {
        puVar7 = (undefined8 *)uStack_58;
        if (-1 < iVar11) {
          puVar7 = &uStack_58;
        }
        if (uStack_78 != 0) {
          memory_copy(0,0,uStack_78,param8,iVar12 + (int)puVar7);
        }
        iVar12 = uStack_78 + iVar12;
        if ((int)uStack_50 < 0) {
          uStack_58 = CONCAT44(iVar12,(undefined8 *)uStack_58);
        }
        else {
          uStack_50 = CONCAT13((char)iVar12,(undefined3)uStack_50) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar7) = 0;
      }
      uStack_40 = uStack_50;
      uStack_48 = uStack_58;
      uStack_58 = 0;
      uStack_50 = 0;
      if ((cStack_71 < '\0') && (unnamed_function_14769(pppuStack_7c), (int)uStack_50 < 0)) {
        unnamed_function_14769((undefined8 *)uStack_58);
      }
      if ((int)uStack_60 < 0) {
        unnamed_function_14769((undefined8 *)uStack_68);
      }
      unnamed_function_1503(param1,&uStack_48);
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
    }
    else {
      unnamed_function_5761(&uStack_48,param3);
      puVar7 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_48,0,0x16dbea,7);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar7 + 1);
      *param1 = *puVar7;
      *puVar7 = 0;
      *(undefined4 *)(puVar7 + 1) = 0;
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined4)uStack_48);
      }
    }
  }
  piVar10 = uStack_8._4_4_;
  if ((uStack_8._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_8._4_4_[1], uStack_8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,uStack_8._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_8._4_4_ + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar10[2];
    if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  piVar10 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piVar10[2];
    if ((iVar4 == 0) || (piVar10[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(uVar3,piVar10);
      (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(uVar2);
      uVar3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  uVar6 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))
              (CONCAT44(uVar3,auStack_18._4_4_));
    iVar4 = *(int *)(uVar6 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
    }
  }
  return;
}



/* F11648   WASM index 11648  Address 0x80c88865 */

void unnamed_function_11648(undefined1 (*param1) [16],undefined1 (*param2) [16],undefined4 param3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *****pppppuVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined4 uStack_188;
  int *piStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  undefined4 uStack_178;
  int *piStack_174;
  undefined8 uStack_170;
  int iStack_168;
  undefined8 uStack_164;
  byte *pbStack_15c;
  undefined8 uStack_158;
  undefined1 (*pauStack_150) [16];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  undefined8 uStack_118;
  int iStack_110;
  undefined8 uStack_10c;
  byte *pbStack_104;
  undefined8 uStack_100;
  undefined1 (*pauStack_f8) [16];
  undefined4 uStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined8 uStack_e8;
  int iStack_e0;
  undefined1 auStack_d8 [16];
  undefined4 uStack_c8;
  int *piStack_c4;
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  undefined4 ****ppppuStack_a4;
  undefined4 *puStack_a0;
  byte *pbStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [12];
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 ****ppppuStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_50;
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined8 *puStack_30;
  longlong lStack_2c;
  undefined4 uStack_24;
  undefined3 uStack_20;
  undefined1 uStack_1d;
  char cStack_19;
  int *piStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  if ((*param2)[0] == '\0') {
    iStack_8 = 0;
    uStack_10 = 0;
  }
  else {
    unnamed_function_5761(&uStack_10,param2);
  }
  piStack_14 = (int *)export::_Znwm(0x68);
  *piStack_14 = 0x17430c;
  piStack_14[1] = 0;
  piStack_14[2] = 0;
  piStack_18 = piStack_14 + 4;
  memory_fill(0,0x58,0,piStack_18);
  iVar3 = unnamed_function_11590(&uStack_10);
  if ((iVar3 == 0) || (iVar3 = unnamed_function_11594(&uStack_10,&piStack_18), iVar3 == 0)) {
    cStack_19 = '\a';
    uStack_1d = 0;
    uStack_24 = uRam00135bd2;
    uStack_20 = uRam00135bd6;
    puStack_30 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_30 + 0xd) = 0;
    *puStack_30 = CONCAT35(uRam00144714,uRam0014470f);
    *(ulonglong *)((int)puStack_30 + 5) = CONCAT53(uRam00144717,uRam00144714);
    lStack_2c = -0x7fffffeffffffff3;
    auStack_d8 = *param1;
    uStack_c8 = *(undefined4 *)param1[1];
    piStack_c4 = *(int **)(param1[1] + 4);
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_c0 = *(undefined4 *)(param1[1] + 8);
    piStack_bc = *(int **)(param1[1] + 0xc);
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_b8 = *(undefined4 *)param1[2];
    piStack_b4 = *(int **)(param1[2] + 4);
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    uVar4 = unnamed_function_11590(&uStack_10);
    if (uVar4 == 0) {
      auVar12 = *param2;
      uStack_b0 = auVar12._0_4_;
      uStack_ac = auVar12._4_4_;
      iStack_a8 = auVar12._8_4_;
      ppppuStack_a4 = auVar12._12_4_;
      puStack_a0 = *(undefined4 **)param2[1];
      pbStack_9c = *(byte **)(param2[1] + 4);
      if (pbStack_9c != (byte *)0x0) {
        *(int *)(pbStack_9c + 4) = *(int *)(pbStack_9c + 4) + 1;
      }
      iVar3 = *(int *)(param2[1] + 0xc);
      _auStack_98 = *(undefined8 *)(param2[1] + 8);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      }
      auStack_94._4_4_ = *(undefined4 *)param2[2];
      auStack_94._8_4_ = *(undefined4 *)(param2[2] + 4);
      if (auStack_94._8_4_ != 0) {
        *(int *)(auStack_94._8_4_ + 4) = *(int *)(auStack_94._8_4_ + 4) + 1;
      }
    }
    else {
      unnamed_function_11591(&uStack_e8,&uStack_10);
      iStack_a8 = 0;
      ppppuStack_a4 = (undefined4 *****)0x0;
      uStack_b0 = CONCAT31(uStack_b0._1_3_,3);
      pbStack_9c = (byte *)export::_Znwm(0x18);
      *(undefined4 *)pbStack_9c = 0x174328;
      *(undefined8 *)(pbStack_9c + 4) = 0;
      *(undefined8 *)(pbStack_9c + 0xc) = uStack_e8;
      *(int *)(pbStack_9c + 0x14) = iStack_e0;
      _auStack_98 = ZEXT816(0);
      uStack_e8 = 0;
      iStack_e0 = 0;
      puStack_a0 = (undefined4 *)(pbStack_9c + 0xc);
    }
    uStack_80 = 0;
    uStack_88 = 3;
    piVar5 = (int *)export::_Znwm(0x18);
    *piVar5 = 0x174328;
    piVar5[1] = 0;
    piVar5[2] = 0;
    uVar6 = unnamed_function_14745(param3);
    if (0x7fffffee < uVar6) {
code_r0x80c89984:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar6 < 0xb) {
      *(char *)((int)piVar5 + 0x17) = (char)uVar6;
      piVar7 = piVar5 + 3;
    }
    else {
      piVar7 = (int *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      piVar5[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
      piVar5[4] = uVar6;
      piVar5[3] = (int)piVar7;
    }
    if (uVar6 != 0) {
      memory_copy(0,0,uVar6,param3,piVar7);
    }
    *(undefined1 *)((int)piVar7 + uVar6) = 0;
    uStack_5c = 3;
    _auStack_70 = ZEXT816(0);
    puStack_60 = auStack_d8;
    uStack_1a0 = CONCAT44(3,puStack_60);
    piStack_78 = piVar5 + 3;
    piStack_74 = piVar5;
    unnamed_function_5755(&ppppuStack_58,&uStack_1a0);
    unnamed_function_12531(&uStack_24,&puStack_30,&ppppuStack_58);
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piStack_34[2];
      if ((iVar3 == 0) || (piStack_34[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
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
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar5 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    uVar2 = auStack_94._8_4_;
    if (((int *)auStack_94._8_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_94._8_4_ + 4), *(int *)(auStack_94._8_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._8_4_ + 8) * 4))(auStack_94._8_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    uVar2 = auStack_94._0_4_;
    if (((int *)auStack_94._0_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_94._0_4_ + 4), *(int *)(auStack_94._0_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_94._0_4_ + 8) * 4))(auStack_94._0_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    pbVar1 = pbStack_9c;
    if ((pbStack_9c != (byte *)0x0) &&
       (iVar3 = *(int *)(pbStack_9c + 4), *(int *)(pbStack_9c + 4) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)pbStack_9c + 8) * 4))(pbStack_9c);
      iVar3 = *(int *)(pbVar1 + 8);
      if ((iVar3 == 0) || (*(int *)(pbVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)pbVar1 + 0x10) * 4))(pbVar1);
      }
    }
    piVar5 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_bc;
    if ((piStack_bc != (int *)0x0) &&
       (iVar3 = piStack_bc[1], piStack_bc[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    piVar5 = piStack_c4;
    if ((piStack_c4 != (int *)0x0) &&
       (iVar3 = piStack_c4[1], piStack_c4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c4 + 8) * 4))(piStack_c4);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((iStack_e0 < 0 & uVar4) != 0) {
      unnamed_function_14769((undefined4)uStack_e8);
    }
    if (lStack_2c < 0) {
      unnamed_function_14769(puStack_30);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(uStack_24);
    }
  }
  else {
    puVar8 = (undefined4 *)unnamed_function_14745(param3);
    if ((undefined4 *)0x7fffffee < puVar8) goto code_r0x80c89984;
    if (puVar8 < (undefined4 *)0xb) {
      uStack_50 = (byte *)CONCAT13((char)puVar8,(undefined3)uStack_50);
      pppppuVar9 = &ppppuStack_58;
    }
    else {
      pppppuVar9 = (undefined4 *****)export::_Znwm(((uint)puVar8 & 0x7ffffff0) + 0x10);
      uStack_50 = _type_ram_80000008.type_0.param_types + ((uint)puVar8 & 0x7ffffff0) + 1;
      ppppuStack_58 = pppppuVar9;
      puStack_54 = puVar8;
    }
    if (puVar8 != (undefined4 *)0x0) {
      memory_copy(0,0,puVar8,param3,pppppuVar9);
    }
    *(undefined1 *)((int)pppppuVar9 + (int)puVar8) = 0;
    piVar5 = (int *)export::_Znwm(0x10);
    *(undefined1 *)(piVar5 + 3) = 0;
    *piVar5 = 0x1745a4;
    piVar5[1] = 0;
    piVar5[2] = 0;
    auStack_d8 = *param1;
    uStack_c8 = *(undefined4 *)param1[1];
    piStack_c4 = *(int **)(param1[1] + 4);
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_c0 = *(undefined4 *)(param1[1] + 8);
    piStack_bc = *(int **)(param1[1] + 0xc);
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_b8 = *(undefined4 *)param1[2];
    piStack_b4 = *(int **)(param1[2] + 4);
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    if (iStack_8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_b0,(undefined4)uStack_10,uStack_10._4_4_);
    }
    else {
      iStack_a8 = iStack_8;
      uStack_b0 = (undefined4)uStack_10;
      uStack_ac = uStack_10._4_4_;
    }
    pbVar1 = uStack_50;
    if ((int)uStack_50 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&ppppuStack_a4,ppppuStack_58,puStack_54);
    }
    else {
      pbStack_9c = uStack_50;
      ppppuStack_a4 = ppppuStack_58;
      puStack_a0 = puStack_54;
    }
    piVar5[1] = piVar5[1] + 1;
    auStack_94._0_4_ = piVar5;
    auStack_98 = (undefined1  [4])(piVar5 + 3);
    auStack_140 = auStack_d8;
    uStack_130 = uStack_c8;
    piStack_12c = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_128 = uStack_c0;
    piStack_124 = piStack_bc;
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_120 = uStack_b8;
    piStack_11c = piStack_b4;
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    if (iStack_a8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_118,uStack_b0,uStack_ac);
    }
    else {
      iStack_110 = iStack_a8;
      uStack_118 = CONCAT44(uStack_ac,uStack_b0);
    }
    if ((int)pbStack_9c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10c,ppppuStack_a4,puStack_a0);
    }
    else {
      pbStack_104 = pbStack_9c;
      uStack_10c = CONCAT44(puStack_a0,ppppuStack_a4);
    }
    uStack_100 = auStack_98._0_8_;
    if (auStack_94._0_4_ != 0) {
      *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
    }
    iStack_ec = 0x1cf78c;
    uStack_f0 = 0x2fda;
    pauVar10 = (undefined1 (*) [16])export::_Znwm(0x48);
    *pauVar10 = auStack_140;
    *(undefined4 *)pauVar10[1] = uStack_130;
    *(int **)(pauVar10[1] + 4) = piStack_12c;
    if (piStack_12c != (int *)0x0) {
      piStack_12c[1] = piStack_12c[1] + 1;
    }
    *(undefined4 *)(pauVar10[1] + 8) = uStack_128;
    *(int **)(pauVar10[1] + 0xc) = piStack_124;
    if (piStack_124 != (int *)0x0) {
      piStack_124[1] = piStack_124[1] + 1;
    }
    *(undefined4 *)pauVar10[2] = uStack_120;
    *(int **)(pauVar10[2] + 4) = piStack_11c;
    if (piStack_11c != (int *)0x0) {
      piStack_11c[1] = piStack_11c[1] + 1;
    }
    if (iStack_110 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar10[2] + 8,(undefined4)uStack_118,uStack_118._4_4_);
    }
    else {
      *(int *)pauVar10[3] = iStack_110;
      *(undefined8 *)(pauVar10[2] + 8) = uStack_118;
    }
    if ((int)pbStack_104 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar10[3] + 4,(undefined4)uStack_10c,uStack_10c._4_4_);
    }
    else {
      *(byte **)(pauVar10[3] + 0xc) = pbStack_104;
      *(undefined8 *)(pauVar10[3] + 4) = uStack_10c;
    }
    piVar7 = piStack_18;
    *(undefined8 *)pauVar10[4] = uStack_100;
    uStack_100 = 0;
    pauStack_f8 = pauVar10;
    if ((char)*piStack_18 == '\x01') {
      if (*(char *)((int)piStack_18 + 1) == '\0') {
        (**(code **)((ulonglong)uStack_f0 * 4))(&pauStack_f8,piStack_18 + 2);
      }
    }
    else {
      if (piStack_18[0x10] == piStack_18[0x11]) {
        puVar11 = (undefined8 *)unnamed_function_180(piStack_18 + 0xf,&pauStack_f8);
      }
      else {
        puVar11 = (undefined8 *)(piStack_18[0xf] + piStack_18[0x10] * 0x10);
        *puVar11 = CONCAT44(uStack_f4,pauVar10);
        *(uint *)(puVar11 + 1) = uStack_f0;
        *(int *)((int)puVar11 + 0xc) = iStack_ec;
        if (*(int *)(iStack_ec + 4) != 0) {
          uStack_f0 = 0;
          iStack_ec = 0x1743cc;
        }
        puVar11 = puVar11 + 2;
      }
      piVar7[0x10] = (int)puVar11 - piVar7[0xf] >> 4;
    }
    if (*(uint *)(iStack_ec + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_ec + 4) * 4))(pauStack_f8);
    }
    unnamed_function_11650(auStack_140);
    auStack_198 = auStack_d8;
    uStack_188 = uStack_c8;
    piStack_184 = piStack_c4;
    if (piStack_c4 != (int *)0x0) {
      piStack_c4[1] = piStack_c4[1] + 1;
    }
    uStack_180 = uStack_c0;
    piStack_17c = piStack_bc;
    if (piStack_bc != (int *)0x0) {
      piStack_bc[1] = piStack_bc[1] + 1;
    }
    uStack_178 = uStack_b8;
    piStack_174 = piStack_b4;
    if (piStack_b4 != (int *)0x0) {
      piStack_b4[1] = piStack_b4[1] + 1;
    }
    if (iStack_a8 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_170,uStack_b0,uStack_ac);
    }
    else {
      iStack_168 = iStack_a8;
      uStack_170 = CONCAT44(uStack_ac,uStack_b0);
    }
    if ((int)pbStack_9c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_164,ppppuStack_a4,puStack_a0);
    }
    else {
      pbStack_15c = pbStack_9c;
      uStack_164 = CONCAT44(puStack_a0,ppppuStack_a4);
    }
    uStack_158 = auStack_98._0_8_;
    if (auStack_94._0_4_ != 0) {
      *(int *)(auStack_94._0_4_ + 4) = *(int *)(auStack_94._0_4_ + 4) + 1;
    }
    iStack_144 = 0x1cf79c;
    uStack_148 = 0x2fdb;
    pauVar10 = (undefined1 (*) [16])export::_Znwm(0x48);
    *pauVar10 = auStack_198;
    *(undefined4 *)pauVar10[1] = uStack_188;
    *(int **)(pauVar10[1] + 4) = piStack_184;
    if (piStack_184 != (int *)0x0) {
      piStack_184[1] = piStack_184[1] + 1;
    }
    *(undefined4 *)(pauVar10[1] + 8) = uStack_180;
    *(int **)(pauVar10[1] + 0xc) = piStack_17c;
    if (piStack_17c != (int *)0x0) {
      piStack_17c[1] = piStack_17c[1] + 1;
    }
    *(undefined4 *)pauVar10[2] = uStack_178;
    *(int **)(pauVar10[2] + 4) = piStack_174;
    if (piStack_174 != (int *)0x0) {
      piStack_174[1] = piStack_174[1] + 1;
    }
    if (iStack_168 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar10[2] + 8,(undefined4)uStack_170,uStack_170._4_4_);
    }
    else {
      *(int *)pauVar10[3] = iStack_168;
      *(undefined8 *)(pauVar10[2] + 8) = uStack_170;
    }
    if ((int)pbStack_15c < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar10[3] + 4,(undefined4)uStack_164,uStack_164._4_4_);
    }
    else {
      *(byte **)(pauVar10[3] + 0xc) = pbStack_15c;
      *(undefined8 *)(pauVar10[3] + 4) = uStack_164;
    }
    piVar7 = piStack_18;
    *(undefined8 *)pauVar10[4] = uStack_158;
    uStack_158 = 0;
    pauStack_150 = pauVar10;
    if ((char)*piStack_18 == '\x01') {
      iVar3 = 0x1cf79c;
      if (*(char *)((int)piStack_18 + 1) == '\x01') {
        unnamed_function_11651(pauVar10);
      }
    }
    else {
      if (piStack_18[0x13] == piStack_18[0x14]) {
        puVar11 = (undefined8 *)unnamed_function_180(piStack_18 + 0x12,&pauStack_150);
      }
      else {
        puVar11 = (undefined8 *)(piStack_18[0x12] + piStack_18[0x13] * 0x10);
        *(undefined4 *)((int)puVar11 + 0xc) = 0x1cf79c;
        *puVar11 = CONCAT44(uStack_14c,pauVar10);
        *(undefined4 *)(puVar11 + 1) = 0x2fdb;
        iStack_144 = 0x1743cc;
        uStack_148 = 0;
        puVar11 = puVar11 + 2;
      }
      piVar7[0x13] = (int)puVar11 - piVar7[0x12] >> 4;
      iVar3 = iStack_144;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(pauStack_150);
    }
    unnamed_function_11650(auStack_198);
    unnamed_function_11650(auStack_d8);
    iVar3 = piVar5[1];
    piVar5[1] = iVar3 + -1;
    if (iVar3 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar3 = piVar5[2];
      if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    if ((int)pbVar1 < 0) {
      unnamed_function_14769(ppppuStack_58);
    }
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar3 = piStack_14[1], piStack_14[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar3 = piVar5[2];
    if ((iVar3 == 0) || (piVar5[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F11649   WASM index 11649  Address 0x80c8998a */

void unnamed_function_11649(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11651(*param1);
  return;
}



/* F11650   WASM index 11650  Address 0x80c89996 */

int unnamed_function_11650(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x44);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)(param1 + 0x3f) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x34));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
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
  piVar1 = *(int **)(param1 + 0x14);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return param1;
}



/* F11651   WASM index 11651  Address 0x80c89b24 */

void unnamed_function_11651(undefined1 (*param1) [16])

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  int iStack_d8;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined1 uStack_98;
  undefined8 uStack_90;
  int *piStack_88;
  int *piStack_84;
  undefined1 auStack_80 [12];
  int *piStack_74;
  undefined1 uStack_70;
  undefined8 uStack_68;
  int *piStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [20];
  int *piStack_2c;
  int *piStack_24;
  int *piStack_1c;
  undefined8 *puStack_18;
  longlong lStack_14;
  undefined4 uStack_c;
  undefined3 uStack_8;
  undefined1 uStack_5;
  char cStack_1;
  
  if (**(char **)param1[4] == '\0') {
    **(char **)param1[4] = '\x01';
    cStack_1 = '\a';
    uStack_c = uRam00135bd2;
    uStack_8 = uRam00135bd6;
    uStack_5 = 0;
    puStack_18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_18 + 0xd) = 0;
    *puStack_18 = CONCAT35(uRam00144714,uRam0014470f);
    *(ulonglong *)((int)puStack_18 + 5) = CONCAT53(uRam00144717,uRam00144714);
    lStack_14 = -0x7fffffeffffffff3;
    auStack_c0 = *param1;
    uStack_b0 = *(undefined4 *)param1[1];
    piStack_ac = *(int **)(param1[1] + 4);
    if (piStack_ac != (int *)0x0) {
      piStack_ac[1] = piStack_ac[1] + 1;
    }
    uStack_a8 = *(undefined4 *)(param1[1] + 8);
    piStack_a4 = *(int **)(param1[1] + 0xc);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    uStack_a0 = *(undefined4 *)param1[2];
    piStack_9c = *(int **)(param1[2] + 4);
    if (piStack_9c != (int *)0x0) {
      piStack_9c[1] = piStack_9c[1] + 1;
    }
    unnamed_function_11591(&uStack_d0,param1[2] + 8);
    uStack_90 = 0;
    uStack_98 = 3;
    piStack_84 = (int *)export::_Znwm(0x18);
    *piStack_84 = 0x174328;
    piStack_84[1] = 0;
    piStack_84[2] = 0;
    *(undefined8 *)(piStack_84 + 3) = uStack_d0;
    piStack_84[5] = iStack_c8;
    _auStack_80 = ZEXT816(0);
    uStack_d0 = 0;
    piStack_88 = piStack_84 + 3;
    iStack_c8 = 0;
    if ((char)param1[3][0xf] < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_e0,*(undefined4 *)(param1[3] + 4),*(undefined4 *)(param1[3] + 8));
    }
    else {
      iStack_d8 = *(int *)(param1[3] + 0xc);
      uStack_e0 = *(undefined8 *)(param1[3] + 4);
    }
    uStack_68 = 0;
    uStack_70 = 3;
    piStack_5c = (int *)export::_Znwm(0x18);
    *piStack_5c = 0x174328;
    piStack_5c[1] = 0;
    piStack_5c[2] = 0;
    piStack_5c[5] = iStack_d8;
    *(undefined8 *)(piStack_5c + 3) = uStack_e0;
    uStack_44 = 3;
    _auStack_58 = ZEXT816(0);
    uStack_e0 = 0;
    iStack_d8 = 0;
    piStack_60 = piStack_5c + 3;
    puStack_48 = auStack_c0;
    uStack_e8 = CONCAT44(3,puStack_48);
    unnamed_function_5755(auStack_40,&uStack_e8);
    unnamed_function_12531(&uStack_c,&puStack_18,auStack_40);
    if ((piStack_1c != (int *)0x0) &&
       (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar3 = piStack_1c[2];
      if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    if ((piStack_2c != (int *)0x0) &&
       (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar3 = piStack_2c[2];
      if ((iVar3 == 0) || (piStack_2c[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar3 = piStack_4c[1], piStack_4c[1] = iVar3 + -1, iVar3 == 0)) {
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
    if ((piStack_5c != (int *)0x0) &&
       (iVar3 = piStack_5c[1], piStack_5c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar2 = auStack_80._4_4_;
    if (((int *)auStack_80._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(auStack_80._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar3 = piStack_84[1], piStack_84[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_9c;
    if ((piStack_9c != (int *)0x0) &&
       (iVar3 = piStack_9c[1], piStack_9c[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar3 = piStack_a4[1], piStack_a4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar3 = piStack_ac[1], piStack_ac[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (iStack_d8 < 0) {
      unnamed_function_14769((undefined4)uStack_e0);
    }
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    if (lStack_14 < 0) {
      unnamed_function_14769(puStack_18);
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
  }
  return;
}



/* F11652   WASM index 11652  Address 0x80c8a21b */

undefined1 (*) [16] unnamed_function_11652(undefined1 (*param1) [16])

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  
  pauVar1 = (undefined1 (*) [16])export::_Znwm(0x48);
  *pauVar1 = *param1;
  *(undefined4 *)pauVar1[1] = *(undefined4 *)param1[1];
  iVar2 = *(int *)(param1[1] + 4);
  *(int *)(pauVar1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(param1[1] + 8);
  iVar2 = *(int *)(param1[1] + 0xc);
  *(int *)(pauVar1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)pauVar1[2] = *(undefined4 *)param1[2];
  iVar2 = *(int *)(param1[2] + 4);
  *(int *)(pauVar1[2] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if ((char)param1[3][3] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar1[2] + 8,*(undefined4 *)(param1[2] + 8),*(undefined4 *)(param1[2] + 0xc));
  }
  else {
    *(undefined4 *)pauVar1[3] = *(undefined4 *)param1[3];
    *(undefined8 *)(pauVar1[2] + 8) = *(undefined8 *)(param1[2] + 8);
  }
  if ((char)param1[3][0xf] < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (pauVar1[3] + 4,*(undefined4 *)(param1[3] + 4),*(undefined4 *)(param1[3] + 8));
  }
  else {
    *(undefined4 *)(pauVar1[3] + 0xc) = *(undefined4 *)(param1[3] + 0xc);
    *(undefined8 *)(pauVar1[3] + 4) = *(undefined8 *)(param1[3] + 4);
  }
  *(undefined4 *)pauVar1[4] = *(undefined4 *)param1[4];
  iVar2 = *(int *)(param1[4] + 4);
  *(int *)(pauVar1[4] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return pauVar1;
}



/* F11653   WASM index 11653  Address 0x80c8a352 */

void unnamed_function_11653(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_11650(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11654   WASM index 11654  Address 0x80c8a362 */

undefined8 * unnamed_function_11654(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  uVar6 = param1[2];
  puVar1[2] = uVar6;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  puVar5 = *(uint **)((int)param1 + 0x1c);
  *(uint **)((int)puVar1 + 0x1c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 2) = uVar2;
  }
  return puVar1;
}



/* F11655   WASM index 11655  Address 0x80c8a3db */

void unnamed_function_11655(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11656   WASM index 11656  Address 0x80c8a434 */

undefined8 * unnamed_function_11656(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x30);
  *puVar1 = *param1;
  iVar4 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  uVar6 = param1[2];
  puVar1[2] = uVar6;
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  puVar5 = *(uint **)((int)param1 + 0x1c);
  *(uint **)((int)puVar1 + 0x1c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 2) = uVar2;
  }
  uVar6 = param1[4];
  puVar1[4] = uVar6;
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  puVar5 = *(uint **)((int)param1 + 0x2c);
  *(uint **)((int)puVar1 + 0x2c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 4) = uVar2;
  }
  return puVar1;
}



/* F11657   WASM index 11657  Address 0x80c8a4e6 */

void unnamed_function_11657(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x2c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x20));
    }
    uVar1 = *(uint *)(*(int *)(param1 + 0x1c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x10));
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) &&
       ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11658   WASM index 11658  Address 0x80c8a555 */

void unnamed_function_11658(undefined4 param1)

{
  if (iRam001f3e64 < 0) {
    unnamed_function_14769(uRam001f3e5c);
  }
  return;
}



/* F11659   WASM index 11659  Address 0x80c8a57a */

void unnamed_function_11659(undefined4 param1)

{
  if (iRam001f3e70 < 0) {
    unnamed_function_14769(uRam001f3e68);
  }
  return;
}



/* F11661   WASM index 11661  Address 0x80c9d1ce */

void unnamed_function_11661(undefined4 param1,double param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined1 uStack_60;
  double dStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_80 = 0;
  auStack_88[0] = 3;
  piStack_74 = (int *)export::_Znwm(0x18);
  *(undefined2 *)((int)piStack_74 + 0x16) = 0xa00;
  *piStack_74 = 0x174328;
  piStack_74[1] = 0;
  piStack_74[2] = 0;
  *(undefined2 *)(piStack_74 + 5) = uRam00134736;
  *(undefined8 *)(piStack_74 + 3) = uRam0013472e;
  uStack_34 = 2;
  _auStack_70 = ZEXT216(0);
  uStack_50 = 0;
  uStack_60 = 2;
  _auStack_48 = ZEXT216(0);
  piStack_78 = piStack_74 + 3;
  puStack_38 = auStack_88;
  uStack_90 = CONCAT44(2,puStack_38);
  dStack_58 = param2;
  unnamed_function_5755(auStack_30,&uStack_90);
  uStack_4 = 1;
  uStack_98 = CONCAT44(1,auStack_30);
  puStack_8 = auStack_30;
  unnamed_function_5755(param1,&uStack_98);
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
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piStack_1c[2];
    if ((iVar3 == 0) || (piStack_1c[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
  piVar1 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar3 = piStack_3c[1], piStack_3c[1] = iVar3 + -1, iVar3 == 0))
  {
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
  piVar1 = uStack_50._4_4_;
  if ((uStack_50._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uStack_50._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar3 = piStack_64[1], piStack_64[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11662   WASM index 11662  Address 0x80c9d5d2 */

void unnamed_function_11662(void)

{
  int param1;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined1 auStack_3e8 [8];
  undefined1 auStack_3e0 [16];
  undefined1 auStack_3d0 [16];
  undefined1 auStack_3c0 [8];
  undefined1 auStack_3b8 [16];
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [8];
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined1 auStack_370 [8];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 *puStack_348;
  undefined4 uStack_344;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined8 uStack_320;
  undefined1 auStack_318 [8];
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [8];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [8];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [8];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 *puStack_278;
  undefined4 uStack_274;
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined8 uStack_250;
  undefined1 auStack_248 [576];
  int iStack_8;
  undefined4 uStack_4;
  
  if (cRam001f3ff0 == '\0') {
    param1 = unnamed_function_4376(auStack_248,0x13c477,0x13e9f4);
    unnamed_function_4376(param1 + 0x30,0x1379e0,0x13e2d9);
    unnamed_function_4376(param1 + 0x60,0x141179,0x13e2d9);
    uStack_274 = 4;
    auStack_318[0] = 2;
    auStack_310 = ZEXT816(0);
    auStack_300 = ZEXT816(0);
    auStack_2f0[0] = 2;
    auStack_2e8 = ZEXT816(0);
    auStack_2d8 = ZEXT816(0);
    auStack_2c8[0] = 2;
    auStack_2c0 = ZEXT816(0);
    auStack_2b0 = ZEXT816(0);
    auStack_2a0[0] = 2;
    auStack_298 = ZEXT816(0);
    auStack_288 = ZEXT816(0);
    uStack_3f0 = CONCAT44(4,auStack_318);
    puStack_278 = auStack_318;
    unnamed_function_5755(auStack_270,&uStack_3f0);
    *(undefined4 *)(param1 + 0x90) = 0x1459b0;
    *(undefined1 (*) [16])(param1 + 0x98) = auStack_270;
    *(undefined1 (*) [16])(param1 + 0xa8) = auStack_260;
    *(undefined8 *)(param1 + 0xb8) = uStack_250;
    auStack_260 = ZEXT816(0);
    uStack_250 = 0;
    auStack_3e8[0] = 2;
    auStack_3e0 = ZEXT816(0);
    auStack_3d0 = ZEXT816(0);
    auStack_3c0[0] = 2;
    auStack_3b8 = ZEXT816(0);
    auStack_3a8 = ZEXT816(0);
    auStack_398[0] = 2;
    auStack_390 = ZEXT816(0);
    auStack_380 = ZEXT816(0);
    auStack_370[0] = 2;
    auStack_368 = ZEXT816(0);
    auStack_358 = ZEXT816(0);
    uStack_344 = 4;
    uStack_3f8 = CONCAT44(4,auStack_3e8);
    puStack_348 = auStack_3e8;
    unnamed_function_5755(auStack_340,&uStack_3f8);
    *(undefined4 *)(param1 + 0xc0) = 0x13fdb3;
    *(undefined1 *)(param1 + 0xf8) = 2;
    *(undefined4 *)(param1 + 0xf0) = 0x140dd5;
    *(undefined1 (*) [16])(param1 + 0x100) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x110) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 200) = auStack_340;
    *(undefined1 (*) [16])(param1 + 0xd8) = auStack_330;
    *(undefined8 *)(param1 + 0xe8) = uStack_320;
    auStack_330 = ZEXT816(0);
    uStack_320 = 0;
    unnamed_function_4376(param1 + 0x120,0x137303,0x16bce0);
    unnamed_function_4376(param1 + 0x150,0x13730d,0x16bce0);
    unnamed_function_4376(param1 + 0x180,0x137328,0x16bce0);
    unnamed_function_4376(param1 + 0x1b0,0x137620,0x137b99);
    unnamed_function_4376(param1 + 0x1e0,0x133ae5,0x1396a0);
    unnamed_function_4376(param1 + 0x210,0x145ee4,0x174302);
    uStack_4 = 0xc;
    uStack_400 = CONCAT44(0xc,param1);
    iStack_8 = param1;
    unnamed_function_5756(0x1f3fc8,&uStack_400);
    unnamed_function_5345(param1 + 0x210);
    unnamed_function_5345(param1 + 0x1e0);
    unnamed_function_5345(param1 + 0x1b0);
    unnamed_function_5345(param1 + 0x180);
    unnamed_function_5345(param1 + 0x150);
    unnamed_function_5345(param1 + 0x120);
    unnamed_function_5345(param1 + 0xf0);
    unnamed_function_5345(param1 + 0xc0);
    unnamed_function_5345(param1 + 0x90);
    unnamed_function_5345(param1 + 0x60);
    unnamed_function_5345(param1 + 0x30);
    unnamed_function_5345(param1);
    unnamed_function_517(auStack_340);
    unnamed_function_517(auStack_370);
    unnamed_function_517(auStack_398);
    unnamed_function_517(auStack_3c0);
    unnamed_function_517(auStack_3e8);
    unnamed_function_517(auStack_270);
    unnamed_function_517(auStack_2a0);
    unnamed_function_517(auStack_2c8);
    unnamed_function_517(auStack_2f0);
    unnamed_function_517(auStack_318);
    unnamed_function_14685(0x300d);
    cRam001f3ff0 = '\x01';
  }
  return;
}



/* F11663   WASM index 11663  Address 0x80c9da95 */

void unnamed_function_11663(int *param1,undefined4 param2)

{
  undefined1 auVar1 [16];
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 *puStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  uint uStack_41;
  undefined4 uStack_3d;
  char cStack_39;
  int *piStack_38;
  int *piStack_34;
  undefined1 auStack_30 [12];
  int *piStack_24;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_c;
  int iStack_4;
  
  iVar5 = *param1;
  cStack_39 = '\x03';
  uStack_41 = uStack_41 & 0xffffff00;
  uStack_44 = uRam0012f4e2;
  uStack_42 = uRam0012f4e4;
  unnamed_function_12911(&piStack_38,*(undefined4 *)(iVar5 + 8),&uStack_44);
  if (cStack_39 < '\0') {
    unnamed_function_14769(CONCAT13((undefined1)uStack_41,CONCAT12(uStack_42,uStack_44)));
  }
  iVar3 = unnamed_function_5754(&piStack_38);
  if (iVar3 != 0) {
    puStack_48 = (undefined8 *)0x5;
    uStack_4c = 0x14147f;
    uStack_60 = 0x50014147f;
    uVar4 = unnamed_function_7014(&piStack_38,&uStack_60);
    iVar3 = unnamed_function_5754(uVar4);
    if (iVar3 != 0) {
      iStack_50 = 5;
      uStack_54 = 0x14147f;
      uStack_68 = 0x50014147f;
      uVar4 = unnamed_function_7014(&piStack_38,&uStack_68);
      unnamed_function_5761(&uStack_c,uVar4);
      goto code_r0x80c9db8a;
    }
  }
  iStack_4 = 0;
  uStack_c = 0;
code_r0x80c9db8a:
  piVar2 = uStack_18._4_4_;
  if ((uStack_18._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_18._4_4_[1], uStack_18._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar3 = piStack_1c[1], piStack_1c[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_24;
  if ((piStack_24 != (int *)0x0) && (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (((*(int *)(iVar5 + 0x1c) < 0) || (*(int *)(iVar5 + 0x14) <= *(int *)(iVar5 + 0x1c))) ||
     (*(int *)(iVar5 + 0x10) == 0)) {
    iVar5 = *(int *)(iVar5 + 0xc);
    piStack_1c = (int *)export::_Znwm(0x20);
    *(undefined1 *)((int)piStack_1c + 0x1d) = 0;
    *(undefined8 *)piStack_1c = uRam00167943;
    auVar1._13_3_ = uRam00167958;
    auVar1._0_13_ = auRam0016794b;
    *(undefined1 (*) [16])(piStack_1c + 2) = auVar1;
    *(ulonglong *)((int)piStack_1c + 0x15) = CONCAT53(uRam0016795b,uRam00167958);
    uStack_18 = -0x7fffffdfffffffe3;
    iVar5 = *(int *)(iVar5 + 0x28);
    if (iVar5 != 0) {
      cStack_39 = '\0';
      uStack_41 = CONCAT31(0x8a4,(undefined1)uStack_41);
      uStack_3d = 0x1743cc00;
      unnamed_function_10523(iVar5,&piStack_1c,&puStack_48);
      uVar6 = *(uint *)(CONCAT13(cStack_39,uStack_3d._1_3_) + 4);
      if (uVar6 != 0) {
        (**(code **)((ulonglong)uVar6 * 4))(puStack_48);
      }
    }
    if (uStack_18 < 0) {
      unnamed_function_14769(piStack_1c);
    }
  }
  else {
    if (iStack_4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_58,(undefined4)uStack_c,uStack_c._4_4_);
    }
    else {
      iStack_50 = iStack_4;
      uStack_58 = (undefined4)uStack_c;
      uStack_54 = uStack_c._4_4_;
    }
    uStack_41 = uStack_41 & 0xff;
    uStack_3d = 0;
    cStack_39 = '\0';
    puStack_48 = (undefined8 *)CONCAT31(puStack_48._1_3_,3);
    piStack_34 = (int *)export::_Znwm(0x18);
    *piStack_34 = 0x174328;
    piStack_34[1] = 0;
    piStack_34[2] = 0;
    *(ulonglong *)(piStack_34 + 3) = CONCAT44(uStack_54,uStack_58);
    piStack_34[5] = iStack_50;
    _auStack_30 = ZEXT816(0);
    uStack_58 = 0;
    uStack_54 = 0;
    iStack_50 = 0;
    piStack_38 = piStack_34 + 3;
    uVar6 = unnamed_function_4507(&puStack_48);
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar4 = auStack_30._4_4_;
    if (((int *)auStack_30._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_30._4_4_ + 4), *(int *)(auStack_30._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._4_4_ + 8) * 4))(auStack_30._4_4_);
      iVar3 = *(int *)(uVar4 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar4 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar3 = piVar2[2];
      if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (iStack_50 < 0) {
      unnamed_function_14769(uStack_58);
    }
    if ((int)uVar6 < 0) {
      iVar5 = *(int *)(iVar5 + 0xc);
      piStack_1c = (int *)export::_Znwm(0x40);
      *(undefined1 *)(piStack_1c + 0xf) = 0;
      *(undefined8 *)piStack_1c = uRam0016a67d;
      *(undefined1 (*) [16])(piStack_1c + 2) = auRam0016a685;
      *(undefined1 (*) [16])(piStack_1c + 6) = auRam0016a695;
      *(undefined1 (*) [16])(piStack_1c + 10) = auRam0016a6a5;
      piStack_1c[0xe] = iRam0016a6b5;
      uStack_18 = -0x7fffffbfffffffc4;
      iVar5 = *(int *)(iVar5 + 0x28);
      if (iVar5 != 0) {
        cStack_39 = '\0';
        uStack_41 = CONCAT31(0x8a4,(undefined1)uStack_41);
        uStack_3d = 0x1743cc00;
        unnamed_function_10523(iVar5,&piStack_1c,&puStack_48);
        uVar6 = *(uint *)(CONCAT13(cStack_39,uStack_3d._1_3_) + 4);
        if (uVar6 != 0) {
          (**(code **)((ulonglong)uVar6 * 4))(puStack_48);
        }
      }
      if (uStack_18 < 0) {
        unnamed_function_14769(piStack_1c);
      }
    }
    else {
      iVar3 = iVar5 + *(int *)(iVar5 + 0x280) * 0x20;
      *(undefined1 *)(iVar3 + 0x38) = 1;
      *(uint *)(iVar3 + 0x28) = uVar6 & 0xff;
      *(uint *)(iVar3 + 0x24) = uVar6 >> 8 & 0xff;
      *(uint *)(iVar3 + 0x20) = uVar6 >> 0x10 & 0xff;
      unnamed_function_11708(iVar5);
      puStack_48 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_48 + 0xc) = 0;
      *puStack_48 = uRam0013760f;
      *(undefined4 *)(puStack_48 + 1) = uRam00137617;
      uStack_44 = 0xc;
      uStack_42 = 0;
      uStack_41 = 0x1000;
      uStack_3d = CONCAT31(uStack_3d._1_3_,0x80);
      unnamed_function_9296(&puStack_48);
      if ((char)uStack_3d < '\0') {
        unnamed_function_14769(puStack_48);
      }
      unnamed_function_11714(iVar5);
      unnamed_function_11709(iVar5);
    }
  }
  if (iStack_4 < 0) {
    unnamed_function_14769((undefined4)uStack_c);
  }
  return;
}



/* F11664   WASM index 11664  Address 0x80c9e0f0 */

void unnamed_function_11664(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *(int *)(*param1 + 0xc);
  unnamed_function_11720(*(undefined4 *)(param1_00 + 0x6c));
  if (*(int *)(param1_00 + 0x2c) != 0) {
    unnamed_function_9928(*(int *)(param1_00 + 0x2c));
  }
  unnamed_function_11710(param1_00);
  return;
}



/* F11665   WASM index 11665  Address 0x80c9e118 */

void unnamed_function_11665(int *param1,int param2)

{
  byte bVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined8 uStack_78;
  undefined4 auStack_70 [2];
  undefined1 uStack_68;
  undefined8 uStack_60;
  int *piStack_58;
  int *piStack_54;
  undefined1 auStack_50 [12];
  int *piStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined2 uStack_8;
  short sStack_6;
  
  if (*(int *)(param2 + 0x18) == 0) {
    iVar4 = *param1;
    bVar1 = *(byte *)(iVar4 + 0x290);
    *(byte *)(iVar4 + 0x290) = bVar1 ^ 1;
    uVar5 = *(undefined4 *)(iVar4 + 8);
    sStack_6 = 0xa00;
    uStack_10 = uRam001399dd;
    uStack_8 = uRam001399e5;
    uStack_60 = 0;
    uStack_68 = 3;
    auStack_70[0] = 0x130738;
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    puVar3 = (undefined8 *)export::_Znwm(0x10);
    piVar2[4] = 0xb;
    piVar2[5] = -0x7ffffff0;
    piVar2[3] = (int)puVar3;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    uVar7 = 0x8a;
    if (bVar1 == 0) {
      uVar7 = 0x7e;
    }
    *(undefined4 *)((int)puVar3 + 7) = *(undefined4 *)(CONCAT22(0x13,CONCAT11(0x99,uVar7)) + 7);
    *puVar3 = *(undefined8 *)CONCAT22(0x13,CONCAT11(0x99,uVar7));
    uStack_3c = 1;
    piStack_58 = piVar2 + 3;
    _auStack_50 = ZEXT216(0);
    puStack_40 = auStack_70;
    uStack_78 = CONCAT44(1,puStack_40);
    piStack_54 = piVar2;
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(uVar5,&uStack_10,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar6 = piStack_24[1], piStack_24[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar6 = piStack_24[2];
      if ((iVar6 == 0) || (piStack_24[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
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
    uVar5 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar6 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar6 + -1,
       iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar6 = *(int *)(uVar5 + 8);
      if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
      }
    }
    piVar2 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar6 = piStack_54[1], piStack_54[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if (sStack_6 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    unnamed_function_11889();
    unnamed_function_11710(*(undefined4 *)(iVar4 + 0xc));
  }
  return;
}



/* F11666   WASM index 11666  Address 0x80c9e46b */

void unnamed_function_11666(int *param1,int param2)

{
  uint uVar1;
  int param1_00;
  uint uVar2;
  uint uVar3;
  
  if ((*(int *)(param2 + 0x18) == 0) && (uVar1 = param1[1], uVar1 < 0x13)) {
    param1_00 = *param1;
    if ((-1 < *(int *)(param1_00 + 0x1c)) &&
       ((*(int *)(param1_00 + 0x1c) < *(int *)(param1_00 + 0x14) &&
        (*(int *)(param1_00 + 0x10) != 0)))) {
      if (uVar1 < 8) {
        uVar2 = *(uint *)(param1_00 + 0x284);
        if (-1 < (int)uVar2) {
          uVar3 = 1;
          if (1 < uVar2) {
            uVar3 = uVar2;
          }
          if (uVar3 <= uVar1) {
            return;
          }
        }
      }
      else if (*(char *)(param1_00 + 0x288) == '\0') {
        return;
      }
      if (uVar1 != *(uint *)(param1_00 + 0x280)) {
        *(uint *)(param1_00 + 0x280) = uVar1;
        unnamed_function_11889();
        unnamed_function_11708(param1_00);
        unnamed_function_11709(param1_00);
      }
    }
  }
  return;
}



/* F11667   WASM index 11667  Address 0x80c9e4fa */

void unnamed_function_11667(undefined4 *param1,int param2)

{
  if (*(int *)(param2 + 0x18) == 0) {
    unnamed_function_11732(*param1,param1[1]);
  }
  return;
}



/* F11668   WASM index 11668  Address 0x80c9e514 */

void unnamed_function_11668(int *param1,int param2)

{
  uint uVar1;
  int param1_00;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param2 + 0x18) == 0) {
    uVar1 = param1[1] + 8;
    if (uVar1 < 0x13) {
      param1_00 = *param1;
      if (((-1 < *(int *)(param1_00 + 0x1c)) &&
          (*(int *)(param1_00 + 0x1c) < *(int *)(param1_00 + 0x14))) &&
         (*(int *)(param1_00 + 0x10) != 0)) {
        if (param1[1] < 0) {
          uVar2 = *(uint *)(param1_00 + 0x284);
          if (-1 < (int)uVar2) {
            uVar3 = 1;
            if (1 < uVar2) {
              uVar3 = uVar2;
            }
            if (uVar3 <= uVar1) {
              return;
            }
          }
        }
        else if (*(char *)(param1_00 + 0x288) == '\0') {
          return;
        }
        if (uVar1 != *(uint *)(param1_00 + 0x280)) {
          *(uint *)(param1_00 + 0x280) = uVar1;
          unnamed_function_11889();
          unnamed_function_11708(param1_00);
          unnamed_function_11709(param1_00);
        }
      }
    }
  }
  return;
}



/* F11669   WASM index 11669  Address 0x80c9e5a8 */

void unnamed_function_11669(undefined4 *param1,int param2)

{
  if (*(int *)(param2 + 0x18) == 0) {
    unnamed_function_11732(*param1,param1[1] + 8);
  }
  return;
}



/* F11670   WASM index 11670  Address 0x80c9e5c5 */

void unnamed_function_11670(int *param1,int param2)

{
  int param1_00;
  int iVar1;
  uint uVar2;
  undefined8 *puStack_c;
  longlong lStack_8;
  
  if (*(int *)(param2 + 0x18) == 0) {
    param1_00 = *param1;
    if (((-1 < *(int *)(param1_00 + 0x1c)) &&
        (*(int *)(param1_00 + 0x1c) < *(int *)(param1_00 + 0x14))) &&
       (*(int *)(param1_00 + 0x10) != 0)) {
      iVar1 = param1_00 + *(int *)(param1_00 + 0x280) * 0x20;
      *(undefined1 *)(iVar1 + 0x38) = 1;
      uVar2 = *(uint *)(param1[1] * 4 + 0x1cf920);
      *(uint *)(iVar1 + 0x28) = uVar2 & 0xff;
      *(uint *)(iVar1 + 0x24) = uVar2 >> 8 & 0xff;
      *(uint *)(iVar1 + 0x20) = uVar2 >> 0x10 & 0xff;
      unnamed_function_11708(param1_00);
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xc) = 0;
      *puStack_c = uRam0013760f;
      *(undefined4 *)(puStack_c + 1) = uRam00137617;
      lStack_8 = -0x7fffffeffffffff4;
      unnamed_function_9296(&puStack_c);
      if (lStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      unnamed_function_11714(param1_00);
      unnamed_function_11709(param1_00);
    }
  }
  return;
}



/* F11671   WASM index 11671  Address 0x80c9e6cc */

void unnamed_function_11671(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  double dVar5;
  int *piVar6;
  uint uVar7;
  int param1_00;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  double *pdVar13;
  uint uVar14;
  undefined8 uStack_40;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar6 = (int *)*param1;
  iVar12 = (int)*(char *)((int)piVar6 + 0xf);
  iVar4 = piVar6[2];
  if (-1 < iVar12) {
    iVar4 = iVar12;
  }
  uVar7 = iVar4 + 2;
  if (0x7fffffee < uVar7) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  param1_00 = *piVar6;
  uVar8 = *(undefined4 *)(param1_00 + 8);
  piVar9 = (int *)piVar6[1];
  if (uVar7 < 0xb) {
    uStack_2c = CONCAT13((char)uVar7,(undefined3)uStack_2c);
    ppppuVar3 = &pppuStack_34;
  }
  else {
    ppppuVar3 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
    uStack_2c = (uVar7 & 0x7ffffff0) + 0x80000010;
    pppuStack_34 = ppppuVar3;
    uStack_30 = uVar7;
  }
  piVar10 = piVar6 + 1;
  *(undefined2 *)ppppuVar3 = 0x6c73;
  if (iVar4 != 0) {
    if (-1 < iVar12) {
      piVar9 = piVar10;
    }
    memory_copy(0,0,iVar4,piVar9,(undefined2 *)((int)ppppuVar3 + 2));
  }
  *(undefined1 *)((int)ppppuVar3 + 2 + iVar4) = 0;
  unnamed_function_12911(auStack_28,uVar8,&pppuStack_34);
  if (uStack_2c < 0) {
    unnamed_function_14769(pppuStack_34);
  }
  iVar4 = unnamed_function_5754(auStack_28);
  if (iVar4 == 0) goto code_r0x80c9e9c9;
  uStack_30 = 5;
  pppuStack_34 = (undefined4 ****)0x14147f;
  uStack_40 = 0x50014147f;
  uVar8 = unnamed_function_7014(auStack_28,&uStack_40);
  dVar5 = unnamed_function_5753(uVar8);
  if (((*(int *)(param1_00 + 0x1c) < 0) ||
      (*(int *)(param1_00 + 0x14) <= *(int *)(param1_00 + 0x1c))) ||
     (*(int *)(param1_00 + 0x10) == 0)) {
    unnamed_function_11708(param1_00);
    goto code_r0x80c9e9c9;
  }
  iVar12 = (int)*(char *)((int)piVar6 + 0xf);
  iVar4 = piVar6[2];
  if (-1 < iVar12) {
    iVar4 = iVar12;
  }
  if (iVar4 == 2) {
    piVar9 = (int *)*piVar10;
    if (-1 < iVar12) {
      piVar9 = piVar10;
    }
    if ((short)*piVar9 != 0x564c) goto code_r0x80c9e893;
    dVar5 = FLOOR(dVar5 * 32.0 + 0.5) * 0.03125;
    pdVar13 = (double *)(param1_00 + *(int *)(param1_00 + 0x280) * 0x20 + 0x30);
    if (dVar5 == *pdVar13) goto code_r0x80c9e9c9;
    *pdVar13 = dVar5;
  }
  else {
code_r0x80c9e893:
    dVar5 = FLOOR(dVar5 + 0.5);
    iVar4 = unnamed_function_5280(dVar5);
    in_register_20000004 = (undefined4)((ulonglong)dVar5 >> 0x20);
    uVar11 = piVar6[2];
    uVar14 = (uint)*(char *)((int)piVar6 + 0xf);
    uVar7 = uVar11;
    if (-1 < (int)uVar14) {
      uVar7 = uVar14;
    }
    if (uVar7 == 1) {
      piVar9 = (int *)*piVar10;
      if (-1 < (int)uVar14) {
        piVar9 = piVar10;
      }
      if ((char)*piVar9 == 'R') {
        piVar9 = (int *)(param1_00 + *(int *)(param1_00 + 0x280) * 0x20 + 0x20);
        if (iVar4 == *piVar9) goto code_r0x80c9e9c9;
        *piVar9 = iVar4;
        uVar14 = (uint)*(byte *)((int)piVar6 + 0xf);
        uVar11 = piVar6[2];
      }
    }
    bVar1 = -1 < (char)uVar14;
    uVar7 = uVar11;
    if (bVar1) {
      uVar7 = uVar14;
    }
    if (uVar7 == 1) {
      piVar9 = (int *)*piVar10;
      if (bVar1) {
        piVar9 = piVar10;
      }
      if ((char)*piVar9 == 'G') {
        piVar9 = (int *)(param1_00 + *(int *)(param1_00 + 0x280) * 0x20 + 0x24);
        if (iVar4 == *piVar9) goto code_r0x80c9e9c9;
        *piVar9 = iVar4;
        uVar14 = (uint)*(byte *)((int)piVar6 + 0xf);
        uVar11 = piVar6[2];
      }
    }
    if (-1 < (char)uVar14) {
      uVar11 = uVar14;
    }
    if (uVar11 == 1) {
      piVar6 = (int *)*piVar10;
      if (-1 < (char)uVar14) {
        piVar6 = piVar10;
      }
      if ((char)*piVar6 == 'B') {
        piVar6 = (int *)(param1_00 + *(int *)(param1_00 + 0x280) * 0x20 + 0x28);
        if (iVar4 == *piVar6) goto code_r0x80c9e9c9;
        *piVar6 = iVar4;
      }
    }
  }
  *(undefined1 *)(param1_00 + *(int *)(param1_00 + 0x280) * 0x20 + 0x38) = 1;
  unnamed_function_11708(param1_00);
  unnamed_function_11714(param1_00);
  unnamed_function_11709(param1_00);
code_r0x80c9e9c9:
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar2 = CONCAT44(in_register_20000004,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar2);
    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar2 = CONCAT44(in_register_20000004,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar2);
      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))
              (CONCAT44(in_register_20000004,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F11672   WASM index 11672  Address 0x80c9ead6 */

void unnamed_function_11672(int *param1,int param2)

{
  int iVar1;
  int param1_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  param1_00 = *param1;
  *param1 = param2;
  if (param1_00 != 0) {
    if (*(char *)(param1_00 + 0x2d7) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x2cc));
    }
    iVar2 = *(int *)(param1_00 + 0x2b0);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (*(int *)(param1_00 + 0x2b4) != 0) {
        iVar4 = *(int *)(param1_00 + 0x2b4) * 0xc;
        do {
          if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
          }
          iVar4 = iVar4 + -0xc;
        } while (iVar4 != 0);
        iVar4 = *(int *)(param1_00 + 0x2b0);
      }
      *(int *)(param1_00 + 0x2b4) = (iVar2 - iVar4) / 0xc;
      unnamed_function_14769(iVar4);
    }
    if (*(char *)(param1_00 + 0x2ab) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x2a0));
    }
    iVar2 = *(int *)(param1_00 + 0x10);
    if (iVar2 != 0) {
      iVar4 = iVar2;
      if (*(int *)(param1_00 + 0x14) != 0) {
        iVar4 = *(int *)(param1_00 + 0x14) * 0x60 + iVar2;
        do {
          iVar4 = iVar4 + -0x60;
          iVar1 = unnamed_function_11724(iVar4);
        } while (iVar2 != iVar1);
        iVar4 = *(int *)(param1_00 + 0x10);
      }
      *(int *)(param1_00 + 0x14) = (iVar2 - iVar4) / 0x60;
      unnamed_function_14769(iVar4);
    }
    piVar3 = *(int **)(param1_00 + 4);
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar2 = piVar3[2];
      if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11673   WASM index 11673  Address 0x80c9ec53 */

/* WARNING: Removing unreachable block (ram,0x80c9f170) */
/* WARNING: Removing unreachable block (ram,0x80c9f5fe) */
/* WARNING: Removing unreachable block (ram,0x80c9ef1e) */
/* WARNING: Removing unreachable block (ram,0x80c9f3f7) */

void unnamed_function_11673(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *****param8;
  ulonglong uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint param1_00;
  undefined1 (**ppauVar20) [16];
  undefined8 uVar21;
  int *piVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  uint uVar25;
  uint uVar26;
  undefined8 auStack_228 [3];
  undefined1 auStack_210 [16];
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  double dStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_1d0 [16];
  undefined8 ***pppuStack_1c0;
  undefined4 uStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 uStack_198;
  double dStack_190;
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  int *piStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 uStack_148;
  double dStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  undefined8 uStack_120;
  undefined4 uStack_118;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  int *piStack_e4;
  int *piStack_dc;
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 (*pauStack_a8) [16];
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  undefined1 (*apauStack_80 [2]) [16];
  int iStack_78;
  undefined1 (*pauStack_34) [16];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined8 ****ppppuStack_28;
  uint uStack_24;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar12 = *(int *)(*param1 + 0x6c);
  iVar13 = *(int *)(iVar12 + 0x1c);
  if (((iVar13 < 0) || (*(int *)(iVar12 + 0x14) <= iVar13)) ||
     (iVar14 = *(int *)(iVar12 + 0x10), iVar14 == 0)) {
    iVar12 = *(int *)(iVar12 + 0xc);
    apauStack_80[0] = (undefined1 (*) [16])export::_Znwm(0x20);
    apauStack_80[0][1][0xe] = 0;
    *(undefined8 *)*apauStack_80[0] = uRam001678df;
    auVar2._14_2_ = uRam001678f5;
    auVar2._0_14_ = auRam001678e7;
    *(undefined1 (*) [16])(*apauStack_80[0] + 8) = auVar2;
    *(ulonglong *)(apauStack_80[0][1] + 6) = CONCAT62(uRam001678f7,uRam001678f5);
    apauStack_80[1] = (undefined1 (*) [16])0x1e;
    iStack_78 = -0x7fffffe0;
    iVar12 = *(int *)(iVar12 + 0x28);
    if (iVar12 != 0) {
      uStack_1b8._4_4_ = 0x1743cc;
      uStack_1b8._0_4_ = 0x8a4;
      unnamed_function_10523(iVar12,apauStack_80,&pppuStack_1c0);
      if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(pppuStack_1c0);
      }
    }
    if (iStack_78 < 0) {
      unnamed_function_14769(apauStack_80[0]);
    }
  }
  else {
    unnamed_function_11722(iVar12);
    piVar22 = (int *)(iVar14 + iVar13 * 0x60);
    iVar13 = unnamed_function_11718(iVar12,piVar22);
    if (iVar13 == 0) {
      uVar8 = unnamed_function_11717(iVar12,piVar22);
      if ((*(int *)(iVar12 + 0x294) < (int)uVar8) || (*(int *)(iVar12 + 0x29c) < 0)) {
        iVar13 = *(int *)(iVar12 + 0xc);
        if (uVar8 < 2) {
          iVar24 = (int)*(char *)(iVar12 + 0x2ab);
          iVar14 = *(int *)(iVar12 + 0x2a4);
          if (-1 < iVar24) {
            iVar14 = iVar24;
          }
          uVar17 = iVar14 + 0x12;
          if (0x7fffffee < uVar17) {
code_r0x80c9fee6:
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          iVar18 = *(int *)(iVar12 + 0x2a0);
          if (uVar17 < 0xb) {
            uStack_2c = CONCAT13((char)uVar17,(undefined3)uStack_2c);
            pauVar10 = (undefined1 (*) [16])&pauStack_34;
          }
          else {
            pauVar10 = (undefined1 (*) [16])export::_Znwm((uVar17 & 0x7ffffff0) + 0x10);
            uStack_2c = (uVar17 & 0x7ffffff0) + 0x80000010;
            uStack_30 = uVar17;
            pauStack_34 = pauVar10;
          }
          *(undefined2 *)pauVar10[1] = uRam0016dfd0;
          *pauVar10 = auRam0016dfc0;
          uVar17 = uStack_2c;
          if (iVar14 != 0) {
            if (-1 < iVar24) {
              iVar18 = iVar12 + 0x2a0;
            }
            memory_copy(0,0,iVar14,iVar18,pauVar10[1] + 2);
          }
          (pauVar10[1] + 2)[iVar14] = 0;
          uVar19 = (uStack_2c & 0x7fffffff) - 1;
          uVar26 = (uint)uStack_2c._3_1_;
          uVar25 = uStack_30;
          if (-1 < (int)uVar26) {
            uVar19 = 10;
            uVar25 = uVar26;
          }
          if (uVar19 - uVar25 < 0x1e) {
            uVar17 = uVar25 + 0x1e;
            if (0x7fffffee < uVar17) goto code_r0x80c9fee6;
            uVar15 = uVar17;
            if (uVar17 <= uVar19 << 1) {
              uVar15 = uVar19 << 1;
            }
            param1_00 = 0x7ffffff0;
            if (uVar19 < 0x3fffffe8) {
              param1_00 = (uVar15 & 0x7ffffff0) + 0x10;
            }
            pauVar10 = (undefined1 (*) [16])export::_Znwm(param1_00);
            if (uVar25 != 0) {
              pauVar23 = pauStack_34;
              if (-1 < (int)uVar26) {
                pauVar23 = (undefined1 (*) [16])&pauStack_34;
              }
              memory_copy(0,0,uVar25,pauVar23,pauVar10);
            }
            pauVar23 = (undefined1 (*) [16])(*pauVar10 + uVar25);
            *(ulonglong *)(pauVar23[1] + 6) = CONCAT62(uRam00169bf4,uRam00169bf2);
            *(ulonglong *)pauVar23[1] = CONCAT26(uRam00169bf2,uRam00169bec);
            auVar4._8_8_ = uRam00169be4;
            auVar4._0_8_ = uRam00169bdc;
            *pauVar23 = auVar4;
            pauVar10[1][uVar25 + 0xe] = 0;
            if ((int)uVar26 < 0) {
              unnamed_function_14769(pauStack_34);
            }
            uStack_30 = uVar17;
            pauStack_34 = pauVar10;
            uStack_2c = param1_00 | 0x80000000;
            ppauVar20 = &pauStack_34;
          }
          else {
            pauVar10 = pauStack_34;
            if (-1 < (int)uVar26) {
              pauVar10 = (undefined1 (*) [16])&pauStack_34;
            }
            puVar9 = (undefined8 *)(*pauVar10 + uVar25);
            auVar5._8_6_ = uRam00169bec;
            auVar5._0_8_ = uRam00169be4;
            auVar5._14_2_ = uRam00169bf2;
            *(undefined1 (*) [16])(puVar9 + 1) = auVar5;
            *(ulonglong *)((int)puVar9 + 0x16) = CONCAT62(uRam00169bf4,uRam00169bf2);
            *puVar9 = uRam00169bdc;
            if ((int)uVar17 < 0) {
              uStack_30 = uVar25 + 0x1e;
            }
            else {
              uStack_2c = CONCAT13((char)(uVar25 + 0x1e),(undefined3)uStack_2c) & 0x7fffffff;
            }
            pauVar10[1][uVar25 + 0xe] = 0;
            ppauVar20 = &pauStack_34;
          }
        }
        else {
          unnamed_function_5760(&uStack_1c,(double)uVar8);
          puVar9 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (&uStack_1c,0,0x16db5b,0x21);
          uVar21 = *puVar9;
          *puVar9 = 0;
          uVar17 = *(uint *)(puVar9 + 1);
          *(undefined4 *)(puVar9 + 1) = 0;
          uVar19 = (uVar17 & 0x7fffffff) - 1;
          uStack_8._3_1_ = (char)(uVar17 >> 0x18);
          uVar25 = (uint)uStack_8._3_1_;
          bVar1 = -1 < (int)uVar25;
          if (bVar1) {
            uVar19 = 10;
          }
          uStack_10._4_4_ = (uint)((ulonglong)uVar21 >> 0x20);
          uVar26 = uStack_10._4_4_;
          if (bVar1) {
            uVar26 = uVar25;
          }
          uStack_10 = uVar21;
          uStack_8 = uVar17;
          if (uVar19 == uVar26) {
            if (0x7fffffed < (int)uVar19) goto code_r0x80c9fee6;
            uVar26 = uVar19 + 1;
            uVar17 = uVar26;
            if (uVar26 <= uVar19 << 1) {
              uVar17 = uVar19 << 1;
            }
            uVar15 = 0x7ffffff0;
            if (uVar19 < 0x3fffffe8) {
              uVar15 = (uVar17 & 0x7ffffff0) + 0x10;
            }
            iVar14 = export::_Znwm(uVar15);
            if (uVar19 != 0) {
              puVar9 = (undefined8 *)uStack_10;
              if (-1 < (int)uVar25) {
                puVar9 = &uStack_10;
              }
              memory_copy(0,0,uVar19,puVar9,iVar14);
            }
            *(undefined1 *)(iVar14 + uVar26) = 0;
            *(undefined1 *)(uVar19 + iVar14) = 0x20;
            if ((int)uVar25 < 0) {
              unnamed_function_14769((undefined8 *)uStack_10);
            }
            uStack_10 = CONCAT44(uVar26,iVar14);
            uStack_8 = uVar15 | 0x80000000;
          }
          else {
            uStack_10._0_4_ = (undefined8 *)uVar21;
            puVar9 = (undefined8 *)uStack_10;
            if (bVar1) {
              puVar9 = &uStack_10;
            }
            *(undefined1 *)((int)puVar9 + uVar26) = 0x20;
            iVar14 = uVar26 + 1;
            if ((int)uStack_8 < 0) {
              uStack_10 = CONCAT44(iVar14,(undefined8 *)uStack_10);
            }
            else {
              uStack_8 = CONCAT13((char)iVar14,(undefined3)uStack_8) & 0x7fffffff;
            }
            *(undefined1 *)(iVar14 + (int)puVar9) = 0;
          }
          uStack_118 = uStack_8;
          uVar17 = uStack_118;
          uStack_120 = uStack_10;
          uVar21 = uStack_120;
          uVar19 = (uint)*(char *)(iVar12 + 0x2ab);
          iVar14 = *(int *)(iVar12 + 0x2a0);
          if (-1 < (int)uVar19) {
            iVar14 = iVar12 + 0x2a0;
          }
          uVar25 = *(uint *)(iVar12 + 0x2a4);
          if (-1 < (int)uVar19) {
            uVar25 = uVar19;
          }
          iVar24 = (uStack_8 & 0x7fffffff) - 1;
          uStack_118._3_1_ = (char)(uStack_8 >> 0x18);
          iVar18 = (int)uStack_118._3_1_;
          if (-1 < iVar18) {
            iVar24 = 10;
          }
          uStack_120._4_4_ = (int)((ulonglong)uStack_10 >> 0x20);
          iVar16 = uStack_120._4_4_;
          if (-1 < iVar18) {
            iVar16 = iVar18;
          }
          uStack_120 = uVar21;
          uStack_118 = uVar17;
          if ((uint)(iVar24 - iVar16) < uVar25) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_120,iVar24,(uVar25 + iVar16) - iVar24,iVar16,iVar16,0,uVar25,iVar14);
          }
          else if (uVar25 != 0) {
            uStack_120._0_4_ = (undefined8 *)uStack_10;
            puVar9 = (undefined8 *)uStack_120;
            if (-1 < iVar18) {
              puVar9 = &uStack_120;
            }
            if (uVar25 != 0) {
              memory_copy(0,0,uVar25,iVar14,iVar16 + (int)puVar9);
            }
            iVar16 = uVar25 + iVar16;
            if ((int)uStack_8 < 0) {
              uStack_120 = CONCAT44(iVar16,(undefined8 *)uStack_120);
            }
            else {
              uStack_118._0_3_ = (undefined3)uStack_8;
              uStack_118 = CONCAT13((char)iVar16,(undefined3)uStack_118) & 0x7fffffff;
            }
            *(undefined1 *)(iVar16 + (int)puVar9) = 0;
          }
          uVar17 = uStack_118;
          uVar21 = uStack_120;
          uStack_f0 = uStack_118;
          uStack_f8 = uStack_120;
          uStack_120 = 0;
          uStack_118 = 0;
          uVar19 = (uVar17 & 0x7fffffff) - 1;
          uStack_f0._3_1_ = (char)(uVar17 >> 0x18);
          iVar14 = (int)uStack_f0._3_1_;
          bVar1 = -1 < iVar14;
          if (bVar1) {
            uVar19 = 10;
          }
          uStack_f8._4_4_ = (int)((ulonglong)uVar21 >> 0x20);
          iVar24 = uStack_f8._4_4_;
          if (bVar1) {
            iVar24 = iVar14;
          }
          uStack_f8 = uVar21;
          uStack_f0 = uVar17;
          if (uVar19 - iVar24 < 0xb) {
            uVar17 = iVar24 + 0xb;
            if (0x7fffffee < uVar17) goto code_r0x80c9fee6;
            uVar25 = uVar17;
            if (uVar17 <= uVar19 << 1) {
              uVar25 = uVar19 << 1;
            }
            uVar26 = 0x7ffffff0;
            if (uVar19 < 0x3fffffe8) {
              uVar26 = (uVar25 & 0x7ffffff0) + 0x10;
            }
            iVar18 = export::_Znwm(uVar26);
            if (iVar24 != 0) {
              puVar9 = (undefined8 *)uStack_f8;
              if (-1 < iVar14) {
                puVar9 = &uStack_f8;
              }
              memory_copy(0,0,iVar24,puVar9,iVar18);
            }
            *(undefined4 *)(iVar24 + iVar18 + 7) = uRam0016dea8;
            *(ulonglong *)(iVar24 + iVar18) = CONCAT17((undefined1)uRam0016dea8,uRam0016dea1);
            *(undefined1 *)(uVar17 + iVar18) = 0;
            if (iVar14 < 0) {
              unnamed_function_14769((undefined8 *)uStack_f8);
            }
            uStack_f8 = CONCAT44(uVar17,iVar18);
            uStack_f0 = uVar26 | 0x80000000;
          }
          else {
            uStack_f8._0_4_ = (undefined8 *)uVar21;
            puVar9 = (undefined8 *)uStack_f8;
            if (bVar1) {
              puVar9 = &uStack_f8;
            }
            *(undefined4 *)((int)puVar9 + iVar24 + 7) = uRam0016dea8;
            *(ulonglong *)((int)puVar9 + iVar24) = CONCAT17((undefined1)uRam0016dea8,uRam0016dea1);
            iVar24 = iVar24 + 0xb;
            if ((int)uStack_f0 < 0) {
              uStack_f8 = CONCAT44(iVar24,(undefined8 *)uStack_f8);
            }
            else {
              uStack_f0 = CONCAT13((char)iVar24,(undefined3)uStack_f0) & 0x7fffffff;
            }
            *(undefined1 *)(iVar24 + (int)puVar9) = 0;
          }
          uStack_c8 = (double)CONCAT44(uStack_c8._4_4_,uStack_f0);
          uStack_d0 = uStack_f8;
          unnamed_function_5760(&ppppuStack_28,(double)*(int *)(iVar12 + 0x294));
          param8 = (undefined8 *****)ppppuStack_28;
          if (-1 < cStack_1d) {
            uStack_24 = (int)cStack_1d;
            param8 = &ppppuStack_28;
          }
          iVar12 = ((uint)uStack_c8 & 0x7fffffff) - 1;
          iVar14 = (int)uStack_c8._3_1_;
          if (-1 < iVar14) {
            iVar12 = 10;
          }
          iVar24 = uStack_d0._4_4_;
          if (-1 < iVar14) {
            iVar24 = iVar14;
          }
          if ((uint)(iVar12 - iVar24) < uStack_24) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&uStack_d0,iVar12,(uStack_24 + iVar24) - iVar12,iVar24,iVar24,0,uStack_24,
                       param8);
          }
          else if (uStack_24 != 0) {
            puVar9 = (undefined8 *)uStack_d0;
            if (-1 < iVar14) {
              puVar9 = &uStack_d0;
            }
            if (uStack_24 != 0) {
              memory_copy(0,0,uStack_24,param8,iVar24 + (int)puVar9);
            }
            iVar24 = uStack_24 + iVar24;
            if (uStack_c8._3_1_ < '\0') {
              uStack_d0 = CONCAT44(iVar24,(undefined8 *)uStack_d0);
            }
            else {
              uStack_c8 = (double)(CONCAT44(uStack_c8._4_4_,
                                            CONCAT13((char)iVar24,(undefined3)uStack_c8)) &
                                  0xffffffff7fffffff);
            }
            *(undefined1 *)(iVar24 + (int)puVar9) = 0;
          }
          uVar6 = (ulonglong)uStack_c8;
          uVar17 = (uint)uStack_c8;
          uStack_a0 = (uint)uStack_c8;
          uVar19 = uStack_a0;
          pauStack_a8 = (undefined1 (*) [16])uStack_d0;
          uStack_a4 = (uint)((ulonglong)uStack_d0 >> 0x20);
          uStack_d0 = 0;
          uStack_c8 = (double)((ulonglong)uStack_c8 & 0xffffffff00000000);
          uVar17 = (uVar17 & 0x7fffffff) - 1;
          uStack_a0._3_1_ = (char)(uVar6 >> 0x18);
          uVar26 = (uint)uStack_a0._3_1_;
          uVar25 = uStack_a4;
          if (-1 < (int)uVar26) {
            uVar17 = 10;
            uVar25 = uVar26;
          }
          uStack_a0 = uVar19;
          if (uVar17 == uVar25) {
            if (0x7fffffed < (int)uVar17) goto code_r0x80c9fee6;
            uVar25 = uVar17 + 1;
            uVar19 = uVar25;
            if (uVar25 <= uVar17 << 1) {
              uVar19 = uVar17 << 1;
            }
            uVar15 = 0x7ffffff0;
            if (uVar17 < 0x3fffffe8) {
              uVar15 = (uVar19 & 0x7ffffff0) + 0x10;
            }
            pauVar10 = (undefined1 (*) [16])export::_Znwm(uVar15);
            if (uVar17 != 0) {
              pauVar23 = pauStack_a8;
              if (-1 < (int)uVar26) {
                pauVar23 = (undefined1 (*) [16])&pauStack_a8;
              }
              memory_copy(0,0,uVar17,pauVar23,pauVar10);
            }
            *(undefined1 *)((int)*pauVar10 + uVar25) = 0;
            *(undefined1 *)((int)*pauVar10 + uVar17) = 0x2e;
            if ((int)uVar26 < 0) {
              unnamed_function_14769(pauStack_a8);
            }
            uStack_a4 = uVar25;
            pauStack_a8 = pauVar10;
            uStack_a0 = uVar15 | 0x80000000;
            ppauVar20 = &pauStack_a8;
          }
          else {
            pauVar10 = pauStack_a8;
            if (-1 < (int)uVar26) {
              pauVar10 = (undefined1 (*) [16])&pauStack_a8;
            }
            *(undefined1 *)((int)*pauVar10 + uVar25) = 0x2e;
            uVar25 = uVar25 + 1;
            if ((int)uStack_a0 < 0) {
              uStack_a4 = uVar25;
            }
            else {
              uStack_a0 = CONCAT13((char)uVar25,(undefined3)uStack_a0) & 0x7fffffff;
            }
            *(undefined1 *)((int)*pauVar10 + uVar25) = 0;
            ppauVar20 = &pauStack_a8;
          }
        }
        ppauVar20[0] = (undefined1 (*) [16])0x0;
        ppauVar20[1] = (undefined1 (*) [16])0x0;
        pauVar10 = ppauVar20[2];
        ppauVar20[2] = (undefined1 (*) [16])0x0;
        apauStack_80[0] = (undefined1 (*) [16])*(undefined8 *)ppauVar20;
        apauStack_80[1] = (undefined1 (*) [16])((ulonglong)*(undefined8 *)ppauVar20 >> 0x20);
        iVar12 = *(int *)(iVar13 + 0x28);
        iStack_78 = (int)pauVar10;
        if (iVar12 != 0) {
          uStack_1b8._4_4_ = 0x1743cc;
          uStack_1b8._0_4_ = 0x8a4;
          unnamed_function_10523(iVar12,apauStack_80,&pppuStack_1c0);
          if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(pppuStack_1c0);
          }
        }
        if (iStack_78 < 0) {
          unnamed_function_14769(apauStack_80[0]);
        }
        if (uVar8 < 2) {
          if ((int)uStack_2c < 0) {
            unnamed_function_14769(pauStack_34);
          }
        }
        else {
          if ((int)uStack_a0 < 0) {
            unnamed_function_14769(pauStack_a8);
          }
          if (cStack_1d < '\0') {
            unnamed_function_14769(ppppuStack_28);
          }
          if (uStack_c8._3_1_ < '\0') {
            unnamed_function_14769((undefined8 *)uStack_d0);
          }
          if ((int)uStack_118 < 0) {
            unnamed_function_14769((undefined8 *)uStack_120);
          }
          if (cStack_11 < '\0') {
            unnamed_function_14769(uStack_1c);
          }
        }
      }
      else {
        unnamed_function_11719(iVar12,apauStack_80);
        iVar13 = 0;
        iVar14 = 0;
        if (iRam001f541c != 0) {
          iVar14 = *(int *)(iRam001f541c + 0x264);
        }
        _auStack_90 = ZEXT816(0);
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        piStack_94 = (int *)0x0;
        pauStack_a8 = (undefined1 (*) [16])CONCAT31(pauStack_a8._1_3_,4);
        puVar11 = (undefined4 *)export::_Znwm(0x18);
        puVar11[5] = 0;
        *puVar11 = 0x1743b8;
        *(undefined1 (*) [16])(puVar11 + 1) = ZEXT816(0);
        auStack_8c._0_4_ = puVar11;
        uStack_c0 = 0;
        uStack_d0 = CONCAT71(uStack_d0._1_7_,2);
        auStack_b8 = ZEXT816(0);
        auStack_90 = (undefined1  [4])(puVar11 + 3);
        do {
          uStack_1e8 = uStack_d0;
          uStack_1d8 = uStack_c0;
          auStack_1d0 = auStack_b8;
          dStack_1e0 = (double)*(int *)((int)apauStack_80 + iVar13);
          uStack_c8 = dStack_1e0;
          unnamed_function_7013(&pauStack_a8,&uStack_1e8);
          iVar13 = iVar13 + 4;
        } while (iVar13 != 0x4c);
        if (iVar14 != 0) {
          uStack_10 = 0x70013b678;
          uStack_1f0 = 0x70013b678;
          iVar13 = unnamed_function_5358(iVar14,&uStack_1f0);
          if (iVar13 != 0) {
            uStack_18 = 7;
            uStack_1c = 0x13b678;
            uStack_1b0 = 0;
            auStack_1a8 = ZEXT816(0);
            pppuStack_1c0 = (undefined8 ***)CONCAT31(pppuStack_1c0._1_3_,2);
            uStack_198 = 2;
            uStack_160 = uStack_98;
            uStack_1b8 = (double)*piVar22;
            auStack_170._4_4_ = uStack_a4;
            auStack_170._0_4_ = pauStack_a8;
            auStack_170._8_4_ = uStack_a0;
            auStack_170._12_4_ = uStack_9c;
            auStack_180 = ZEXT816(0);
            uStack_188 = 0;
            dStack_190 = (double)piVar22[1];
            piStack_15c = piStack_94;
            if (piStack_94 != (int *)0x0) {
              piStack_94[1] = piStack_94[1] + 1;
            }
            uStack_158 = auStack_90;
            iStack_154 = auStack_8c._0_4_;
            if (auStack_8c._0_4_ != 0) {
              *(int *)(auStack_8c._0_4_ + 4) = *(int *)(auStack_8c._0_4_ + 4) + 1;
            }
            uStack_150 = auStack_8c._4_4_;
            iStack_14c = auStack_8c._8_4_;
            if (auStack_8c._8_4_ != 0) {
              *(int *)(auStack_8c._8_4_ + 4) = *(int *)(auStack_8c._8_4_ + 4) + 1;
            }
            uStack_24 = 4;
            uStack_138 = 0;
            uStack_148 = 2;
            auStack_130 = ZEXT816(0);
            dStack_140 = (double)*(int *)(iVar12 + 0x29c);
            ppppuStack_28 = &pppuStack_1c0;
            uStack_1f8 = CONCAT44(4,ppppuStack_28);
            unnamed_function_5755(&uStack_120,&uStack_1f8);
            uStack_200 = CONCAT44(uStack_18,uStack_1c);
            auStack_228[0] = uStack_120;
            auStack_210 = auStack_108;
            unnamed_function_5359(&uStack_f8,iVar14,&uStack_200,auStack_228);
            if ((piStack_d4 != (int *)0x0) &&
               (iVar12 = piStack_d4[1], piStack_d4[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(piStack_d4);
              iVar12 = piStack_d4[2];
              if ((iVar12 == 0) || (piStack_d4[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 0x10) * 4))(piStack_d4);
              }
            }
            if ((piStack_dc != (int *)0x0) &&
               (iVar12 = piStack_dc[1], piStack_dc[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
              iVar12 = piStack_dc[2];
              if ((iVar12 == 0) || (piStack_dc[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_dc + 0x10) * 4))(piStack_dc);
              }
            }
            if ((piStack_e4 != (int *)0x0) &&
               (iVar12 = piStack_e4[1], piStack_e4[1] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
              iVar12 = piStack_e4[2];
              if ((iVar12 == 0) || (piStack_e4[2] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 0x10) * 4))(piStack_e4);
              }
            }
            iVar12 = 0xa0;
            do {
              piVar22 = *(int **)(auStack_1d0 + iVar12 + 0xc);
              if ((piVar22 != (int *)0x0) &&
                 (iVar13 = piVar22[1], piVar22[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar13 = piVar22[2];
                if ((iVar13 == 0) || (piVar22[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              piVar22 = *(int **)(auStack_1d0 + iVar12 + 4);
              if ((piVar22 != (int *)0x0) &&
                 (iVar13 = piVar22[1], piVar22[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar13 = piVar22[2];
                if ((iVar13 == 0) || (piVar22[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              piVar22 = *(int **)(auStack_1d0 + iVar12 + -4);
              if ((piVar22 != (int *)0x0) &&
                 (iVar13 = piVar22[1], piVar22[1] = iVar13 + -1, iVar13 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar22 + 8) * 4))(piVar22);
                iVar13 = piVar22[2];
                if ((iVar13 == 0) || (piVar22[2] = iVar13 + -1, iVar13 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
                }
              }
              iVar12 = iVar12 + -0x28;
            } while (iVar12 != 0);
          }
        }
        pppuStack_1c0 = (undefined8 ***)export::_Znwm(0x10);
        *(undefined1 *)((undefined8 ****)pppuStack_1c0 + 3) = 0;
        *(undefined8 *)pppuStack_1c0 = uRam0013760f;
        ((undefined8 ****)pppuStack_1c0)[2] = pppuRam00137617;
        uStack_1bc = 0xc;
        uStack_1b8._0_4_ = -0x7ffffff0;
        unnamed_function_9296(&pppuStack_1c0);
        if ((int)uStack_1b8 < 0) {
          unnamed_function_14769(pppuStack_1c0);
        }
        uVar7 = auStack_8c._8_4_;
        if (((int *)auStack_8c._8_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_8c._8_4_ + 4), *(int *)(auStack_8c._8_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._8_4_ + 8) * 4))(auStack_8c._8_4_);
          iVar12 = *(int *)(uVar7 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        uVar7 = auStack_8c._0_4_;
        if (((int *)auStack_8c._0_4_ != (int *)0x0) &&
           (iVar12 = *(int *)(auStack_8c._0_4_ + 4), *(int *)(auStack_8c._0_4_ + 4) = iVar12 + -1,
           iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_8c._0_4_ + 8) * 4))(auStack_8c._0_4_);
          iVar12 = *(int *)(uVar7 + 8);
          if ((iVar12 == 0) || (*(int *)(uVar7 + 8) = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar7 + 0x10) * 4))(uVar7);
          }
        }
        piVar22 = piStack_94;
        if ((piStack_94 != (int *)0x0) &&
           (iVar12 = piStack_94[1], piStack_94[1] = iVar12 + -1, iVar12 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
          iVar12 = piVar22[2];
          if ((iVar12 == 0) || (piVar22[2] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar22 + 0x10) * 4))(piVar22);
          }
        }
      }
    }
    else {
      iVar12 = *(int *)(iVar12 + 0xc);
      apauStack_80[0] = (undefined1 (*) [16])export::_Znwm(0x30);
      apauStack_80[0][2][7] = 0;
      *apauStack_80[0] = auRam00167f3c;
      auVar3[0xf] = uRam00167f5b;
      auVar3._0_15_ = auRam00167f4c;
      apauStack_80[0][1] = auVar3;
      *(ulonglong *)(apauStack_80[0][1] + 0xf) = CONCAT71(uRam00167f5c,uRam00167f5b);
      apauStack_80[1] = (undefined1 (*) [16])0x27;
      iStack_78 = -0x7fffffd0;
      iVar12 = *(int *)(iVar12 + 0x28);
      if (iVar12 != 0) {
        uStack_1b8._4_4_ = 0x1743cc;
        uStack_1b8._0_4_ = 0x8a4;
        unnamed_function_10523(iVar12,apauStack_80,&pppuStack_1c0);
        if (*(uint *)(uStack_1b8._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(uStack_1b8._4_4_ + 4) * 4))(pppuStack_1c0);
        }
      }
      if (iStack_78 < 0) {
        unnamed_function_14769(apauStack_80[0]);
      }
    }
  }
  return;
}



/* F11674   WASM index 11674  Address 0x80c9feec */

void unnamed_function_11674(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11733(*param1,0);
  return;
}



/* F11675   WASM index 11675  Address 0x80c9fef9 */

void unnamed_function_11675(int *param1,int param2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int param1_00;
  undefined1 auVar4 [16];
  
  iVar2 = *param1;
  if ((*(int *)(iVar2 + 0x2c) != 0) && (uVar3 = *(uint *)(param2 + 0x18), uVar3 < 3)) {
    auVar4 = *(undefined1 (*) [16])(param2 + 0x20);
    puVar1 = (uint *)export::_Znwm(0x18);
    *(undefined1 (*) [16])(puVar1 + 2) = auVar4;
    *puVar1 = uVar3;
    param1_00 = *(int *)(iVar2 + 0x70);
    *(uint **)(iVar2 + 0x70) = puVar1;
    if (param1_00 != 0) {
      unnamed_function_14769(param1_00);
    }
  }
  return;
}



/* F11676   WASM index 11676  Address 0x80c9ff51 */

void unnamed_function_11676(int *param1,int param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  int *piVar3;
  int param1_00;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  piVar3 = *(int **)(*param1 + 0x70);
  if ((piVar3 != (int *)0x0) && (param1_00 = *(int *)(*param1 + 0x2c), param1_00 != 0)) {
    dVar4 = *(double *)(piVar3 + 4);
    dVar2 = *(double *)(param2 + 0x28);
    *(double *)(piVar3 + 4) = dVar2;
    dVar5 = *(double *)(piVar3 + 2);
    dVar6 = *(double *)(param2 + 0x20);
    *(double *)(piVar3 + 2) = dVar6;
    dVar6 = dVar6 - dVar5;
    if (*piVar3 == 0) {
      unnamed_function_9929(param1_00,dVar6);
      return;
    }
    auVar7 = *(undefined1 (*) [16])(*(int *)(param1_00 + 0x38) + 0x28);
    auVar1._8_8_ = (dVar2 - dVar4) * 0.004 + auVar7._8_8_;
    auVar1._0_8_ = -dVar6 * 0.004 + auVar7._0_8_;
    *(undefined1 (*) [16])(*(int *)(param1_00 + 0x38) + 0x28) = auVar1;
  }
  return;
}



/* F11677   WASM index 11677  Address 0x80c9ffe8 */

void unnamed_function_11677(int *param1,undefined4 param2)

{
  int param1_00;
  
  param1_00 = *(int *)(*param1 + 0x70);
  *(undefined4 *)(*param1 + 0x70) = 0;
  if (param1_00 != 0) {
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F11678   WASM index 11678  Address 0x80ca0009 */

void unnamed_function_11678(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  if (*(int *)(*param1 + 0x2c) != 0) {
    iVar1 = *(int *)(*(int *)(*param1 + 0x2c) + 0x38);
    dVar3 = -0.15;
    if (0.0 <= *(double *)(param2 + 0x30)) {
      dVar3 = 0.0;
    }
    dVar2 = 0.15;
    if (*(double *)(param2 + 0x30) <= 0.0) {
      dVar2 = dVar3;
    }
    dVar2 = dVar2 + *(double *)(iVar1 + 0x18);
    if (dVar2 <= 1.2) {
      dVar2 = 1.2;
    }
    if (4.5 <= dVar2) {
      dVar2 = 4.5;
    }
    *(double *)(iVar1 + 0x18) = dVar2;
  }
  return;
}



/* F11679   WASM index 11679  Address 0x80ca0096 */

void unnamed_function_11679(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_164;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined1 uStack_14a;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 uStack_88;
  undefined4 auStack_80 [2];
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
  uStack_148._0_4_ = CONCAT13(6,(undefined3)uStack_148);
  uStack_14a = 0;
  uStack_150 = uRam00137bc8;
  uStack_14c = uRam00137bcc;
  unnamed_function_10394(0x1cf840,&uStack_150,dRam001de1b0,dRam001de1b8,&dStack_8,&dStack_10);
  if (uStack_148._3_1_ < '\0') {
    unnamed_function_14769(uStack_150);
  }
  cStack_11 = '\x05';
  uStack_17 = 0;
  uStack_1c = uRam00144e40;
  uStack_18 = uRam00144e44;
  uStack_140 = 0;
  uStack_148 = FLOOR(dStack_8 + 0.5);
  uStack_150 = CONCAT31(uStack_150._1_3_,2);
  auStack_138 = ZEXT816(0);
  uStack_118 = 0;
  uStack_128 = 2;
  auStack_110 = ZEXT816(0);
  uStack_f0 = 0;
  uStack_f8 = 0x40890b226809d495;
  uStack_100 = 2;
  auStack_e8 = ZEXT816(0);
  uStack_d0 = 0x4084000000000000;
  uStack_d8 = 2;
  auStack_c8 = ZEXT816(0);
  uStack_b8 = 0;
  dStack_120 = FLOOR(dStack_10 + 0.5);
  uStack_ac = 4;
  puStack_b0 = &uStack_150;
  uStack_158 = CONCAT44(4,puStack_b0);
  unnamed_function_5755(auStack_a8,&uStack_158);
  uStack_58 = uStack_88;
  uStack_4c = 1;
  auStack_80[0] = 0x13393e;
  auStack_78 = auStack_a8;
  _auStack_68 = _auStack_98;
  uStack_88 = 0;
  puStack_50 = auStack_80;
  uStack_160 = CONCAT44(1,puStack_50);
  _auStack_98 = ZEXT816(0);
  unnamed_function_5756(auStack_48,&uStack_160);
  unnamed_function_12909(param1 + 0x50,&uStack_1c,auStack_48);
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
  iVar3 = 0xa0;
  do {
    piVar2 = *(int **)((int)&uStack_158 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&uStack_160 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)((int)&iStack_164 + iVar3);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x28;
  } while (iVar3 != 0);
  if (cStack_11 < '\0') {
    unnamed_function_14769(uStack_1c);
  }
  return;
}



/* F11680   WASM index 11680  Address 0x80ca0748 */

void unnamed_function_11680(int *param1,int *param2)

{
  int iVar1;
  int *piVar2;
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
  
  piVar2 = (int *)*param1;
  iVar3 = piVar2[1];
  iVar4 = *piVar2;
  if (iVar3 == 0) {
    iVar6 = 0;
code_r0x80ca07ef:
    if (iVar6 != iVar3 * 0xc) {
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
        if (iVar1 == 0) goto code_r0x80ca07ef;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar3 * 0xc != iVar6);
  }
  puStack_14 = (undefined8 *)(iVar4 + iVar3 * 0xc);
  ppuStack_10 = &puStack_14;
  piStack_c = param2;
  piStack_8 = piVar2;
  if (piVar2[2] == iVar3) {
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
  piVar2[1] = ((int)puStack_14 - *piVar2) / 0xc;
  return;
}



/* F11681   WASM index 11681  Address 0x80ca089c */

void unnamed_function_11681(undefined4 *param1,undefined4 param2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 param1_00;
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
      param1_00 = *param1;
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
      unnamed_function_11680(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
      uVar3 = unnamed_function_7011(param2);
      param2_00 = param2_00 + 1;
    } while (param2_00 < uVar3);
  }
  return;
}



/* F11682   WASM index 11682  Address 0x80ca0951 */

void unnamed_function_11682(undefined4 *param1)

{
  unnamed_function_11684(*param1);
  return;
}



/* F11683   WASM index 11683  Address 0x80ca095c */

void unnamed_function_11683(undefined4 *param1,undefined4 param2)

{
  unnamed_function_11684(*param1);
  return;
}



/* F11684   WASM index 11684  Address 0x80ca0968 */

void unnamed_function_11684(int *param1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if ((param1[2] != 0) && (*(int *)(param1[2] + 4) != -1)) {
    iVar2 = *param1;
    iVar3 = *(int *)(iVar2 + 0x78) + -1;
    *(int *)(iVar2 + 0x78) = iVar3;
    if ((iVar3 == 0) && (*(char *)(iVar2 + 0x5c) == '\x01')) {
      iStack_4 = 0x1743cc;
      uStack_8 = 0x1d4;
      uVar1 = unnamed_function_10531(auStack_10);
      iVar3 = *(int *)(iVar2 + 0x28);
      *(undefined4 *)(iVar2 + 0x28) = uVar1;
      if (iVar3 != 0) {
        uVar1 = unnamed_function_10517(iVar3);
        unnamed_function_14769(uVar1);
      }
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
      }
      *(undefined1 *)(iVar2 + 0x75) = 1;
      unnamed_function_10924(iVar2 + 4,0);
      unnamed_function_11723(*(undefined4 *)(iVar2 + 0x6c));
      unnamed_function_11720(*(undefined4 *)(iVar2 + 0x6c));
    }
  }
  return;
}



/* F11685   WASM index 11685  Address 0x80ca0a22 */

void unnamed_function_11685(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x75);
  return;
}



/* F11686   WASM index 11686  Address 0x80ca0a59 */

void unnamed_function_11686(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x74);
  return;
}



/* F11687   WASM index 11687  Address 0x80ca0a90 */

void unnamed_function_11687(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  undefined4 uVar1;
  undefined4 param1_00;
  
  param1_00 = *param2;
  uVar1 = unnamed_function_7012(param3,0);
  uVar1 = unnamed_function_5754(uVar1);
  unnamed_function_11733(param1_00,uVar1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11688   WASM index 11688  Address 0x80ca0adc */

void unnamed_function_11688(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  unnamed_function_11733(*param2,(*(byte *)(*param2 + 0x74) ^ 0xffffffff) & 1);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11689   WASM index 11689  Address 0x80ca0b2c */

void unnamed_function_11689(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 (*pauVar6) [16];
  undefined1 auVar7 [16];
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined5 uStack_50;
  undefined3 uStack_4b;
  undefined5 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [12];
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [12];
  int *piStack_4;
  
  iVar2 = *param2;
  if ((*(char *)(iVar2 + 0x75) != '\x01') || ((*(byte *)(iVar2 + 0x74) & 1) == 0))
  goto code_r0x80ca0ee2;
  iVar2 = *(int *)(iVar2 + 0x6c);
  iVar3 = *(int *)(iVar2 + 0x1c);
  _auStack_10 = ZEXT816(0);
  auStack_20 = ZEXT816(0);
  iStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  iStack_54 = 0;
  uStack_50 = 0;
  uStack_4b = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  _auStack_38 = ZEXT816(0);
  auStack_28[0] = 0;
  if ((iVar3 < 0) || ((*(int *)(iVar2 + 0x14) <= iVar3 || (*(int *)(iVar2 + 0x10) == 0)))) {
    unnamed_function_11721(iVar2);
    unnamed_function_11722(iVar2);
    iVar3 = -1;
code_r0x80ca0d9a:
    *(int *)(iVar2 + 0x1c) = iVar3;
  }
  else {
    pauVar6 = (undefined1 (*) [16])(*(int *)(iVar2 + 0x10) + iVar3 * 0x60);
    uStack_48 = (undefined5)((ulonglong)*(undefined8 *)((int)pauVar6[1] + 5) >> 0x18);
    uStack_50 = (undefined5)*(undefined8 *)pauVar6[1];
    uStack_4b = (undefined3)((ulonglong)*(undefined8 *)pauVar6[1] >> 0x28);
    auVar7 = *pauVar6;
    iStack_60 = auVar7._0_4_;
    iStack_5c = auVar7._4_4_;
    uStack_58 = auVar7._8_4_;
    iStack_54 = auVar7._12_4_;
    if (pauVar6 != (undefined1 (*) [16])&iStack_60) {
      if (*(char *)((int)pauVar6[2] + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (&uStack_40,*(int *)pauVar6[2],*(int *)((int)pauVar6[2] + 4));
        iVar4 = (int)*(char *)((int)pauVar6[3] + 7);
        if (uStack_2c._3_1_ < '\0') {
          piVar5 = *(int **)((int)pauVar6[2] + 0xc);
          if (-1 < iVar4) {
            piVar5 = (int *)((int)pauVar6[2] + 0xc);
          }
          iVar3 = *(int *)pauVar6[3];
          if (-1 < iVar4) {
            iVar3 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (auStack_38 + 4,piVar5,iVar3);
        }
        else {
          iVar3 = auStack_38._0_4_;
          if (iVar4 < 0) goto code_r0x80ca0cd8;
code_r0x80ca0cfc:
          auStack_38._0_4_ = iVar3;
          auStack_38._4_8_ = *(undefined8 *)((int)pauVar6[2] + 0xc);
          uStack_2c = *(int *)((int)pauVar6[3] + 4);
        }
      }
      else {
        auStack_38._0_4_ = *(int *)((int)pauVar6[2] + 8);
        uStack_40 = *(undefined8 *)pauVar6[2];
        iVar3 = *(int *)((int)pauVar6[2] + 8);
        if (-1 < *(char *)((int)pauVar6[3] + 7)) goto code_r0x80ca0cfc;
code_r0x80ca0cd8:
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (auStack_38 + 4,*(int *)((int)pauVar6[2] + 0xc),*(int *)pauVar6[3]);
      }
    }
    unnamed_function_241(auStack_28,(int *)((int)pauVar6[3] + 8));
    unnamed_function_11721(iVar2);
    unnamed_function_11722(iVar2);
    *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
    if (*(int *)(iVar2 + 0x14) != 0) {
      piVar5 = *(int **)(iVar2 + 0x10);
      iVar3 = 0;
      do {
        if (((*piVar5 == iStack_60) && (piVar5[1] == iStack_5c)) && (piVar5[3] == iStack_54))
        goto code_r0x80ca0d9a;
        piVar5 = piVar5 + 0x18;
        iVar3 = iVar3 + 1;
      } while (*(int *)(iVar2 + 0x14) != iVar3);
    }
  }
  unnamed_function_11723(iVar2);
  unnamed_function_11708(iVar2);
  unnamed_function_11709(iVar2);
  piVar5 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar5[2];
    if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  uVar1 = auStack_10._4_4_;
  if (((int *)auStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_10._4_4_ + 4), *(int *)(auStack_10._4_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_10._4_4_ + 8) * 4))(auStack_10._4_4_);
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
  if (uStack_2c._3_1_ < '\0') {
    unnamed_function_14769(auStack_38._4_4_);
  }
  if (auStack_38[3] < '\0') {
    unnamed_function_14769((undefined4)uStack_40);
  }
code_r0x80ca0ee2:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11690   WASM index 11690  Address 0x80ca0f23 */

void unnamed_function_11690(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_11679(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11691   WASM index 11691  Address 0x80ca0f65 */

void unnamed_function_11691(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int param1_00;
  
  param1_00 = *param2;
  unnamed_function_11720(*(undefined4 *)(param1_00 + 0x6c));
  if (*(int *)(param1_00 + 0x2c) != 0) {
    unnamed_function_9928(*(int *)(param1_00 + 0x2c));
  }
  unnamed_function_11710(param1_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11692   WASM index 11692  Address 0x80ca0fc1 */

void unnamed_function_11692(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined4 auStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_5761(auStack_1c,param2_00);
  if (*(int *)(iVar1 + 0x28) != 0) {
    iStack_4 = 0x1743cc;
    uStack_8 = 0x8a4;
    unnamed_function_10523(*(int *)(iVar1 + 0x28),auStack_1c,auStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(auStack_10[0]);
    }
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11693   WASM index 11693  Address 0x80ca1081 */

void unnamed_function_11693
               (undefined4 param1,undefined8 *param2,undefined4 param3,undefined8 *param4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined4 uStack_1d8;
  undefined8 uStack_1d0;
  int *piStack_1c8;
  int *piStack_1c4;
  undefined1 auStack_1c0 [12];
  int *piStack_1b4;
  undefined4 uStack_1b0;
  undefined1 uStack_1a8;
  undefined8 uStack_1a0;
  int *piStack_198;
  int *piStack_194;
  undefined1 auStack_190 [12];
  int *piStack_184;
  undefined8 *puStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [12];
  int *piStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [12];
  int *piStack_12c;
  undefined8 uStack_128;
  undefined8 *puStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [12];
  int *piStack_fc;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [4];
  int *apiStack_dc [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [2];
  undefined1 uStack_c0;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined1 uStack_90;
  undefined8 uStack_88;
  undefined4 *puStack_80;
  undefined4 *puStack_7c;
  undefined1 auStack_78 [16];
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_b8 = 0;
  uStack_c0 = 3;
  auStack_c8[0] = 0x1460d2;
  puStack_ac = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_ac + 0x17) = 5;
  *puStack_ac = 0x174328;
  *(undefined8 *)(puStack_ac + 1) = 0;
  *(undefined1 *)((int)puStack_ac + 0x11) = 0;
  puStack_ac[3] = uRam00144eb6;
  *(undefined1 *)(puStack_ac + 4) = uRam00144eba;
  auStack_a8 = ZEXT816(0);
  puStack_b0 = puStack_ac + 3;
  uStack_98 = 0x146670;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1e0,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    uStack_1d8 = *(undefined4 *)(param2 + 1);
    uStack_1e0 = *param2;
  }
  uStack_88 = 0;
  uStack_90 = 3;
  puStack_7c = (undefined4 *)export::_Znwm(0x18);
  *puStack_7c = 0x174328;
  *(undefined8 *)(puStack_7c + 1) = 0;
  *(undefined8 *)(puStack_7c + 3) = uStack_1e0;
  puStack_7c[5] = uStack_1d8;
  auStack_78 = ZEXT816(0);
  puStack_80 = puStack_7c + 3;
  unnamed_function_7144(auStack_f0,param3);
  uStack_40 = uStack_d0;
  uStack_68 = 0x13393e;
  auStack_60 = auStack_f0;
  auStack_50 = _auStack_e0;
  uStack_d0 = 0;
  uStack_1e0 = CONCAT44(uStack_1e0._4_4_,0x131357);
  _auStack_e0 = ZEXT816(0);
  if (*(char *)((int)param4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_150,*(undefined4 *)param4,*(undefined4 *)((int)param4 + 4));
  }
  else {
    auStack_148._0_4_ = *(undefined4 *)(param4 + 1);
    uStack_150 = *param4;
  }
  uStack_1d0 = 0;
  uStack_1d8 = CONCAT31(uStack_1d8._1_3_,3);
  piStack_1c4 = (int *)export::_Znwm(0x18);
  *piStack_1c4 = 0x174328;
  piStack_1c4[1] = 0;
  piStack_1c4[2] = 0;
  *(undefined8 *)(piStack_1c4 + 3) = uStack_150;
  piStack_1c4[5] = auStack_148._0_4_;
  _auStack_1c0 = ZEXT816(0);
  piStack_1c8 = piStack_1c4 + 3;
  uStack_1a0 = 0;
  uStack_1a8 = 3;
  uStack_1b0 = 0x132917;
  piStack_194 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_194 + 0x17) = 4;
  *piStack_194 = 0x174328;
  piStack_194[1] = 0;
  piStack_194[2] = 0;
  *(undefined1 *)(piStack_194 + 4) = 0;
  piStack_194[3] = 0x6c6c6966;
  uStack_17c = 2;
  _auStack_190 = ZEXT816(0);
  piStack_198 = piStack_194 + 3;
  puStack_180 = &uStack_1e0;
  uStack_1e8 = CONCAT44(2,puStack_180);
  unnamed_function_5756(auStack_178,&uStack_1e8);
  uStack_128 = uStack_158;
  uStack_11c = 1;
  uStack_150 = CONCAT44(uStack_150._4_4_,0x144eb6);
  auStack_148 = auStack_178;
  _auStack_138 = _auStack_168;
  uStack_158 = 0;
  puStack_120 = &uStack_150;
  uStack_1f0 = CONCAT44(1,puStack_120);
  _auStack_168 = ZEXT816(0);
  unnamed_function_5756(auStack_118,&uStack_1f0);
  uStack_10 = uStack_f8;
  uStack_4 = 4;
  uStack_38 = 0x143d1f;
  auStack_30 = auStack_118;
  auStack_20 = _auStack_108;
  uStack_f8 = 0;
  puStack_8 = auStack_c8;
  uStack_1f8 = CONCAT44(4,puStack_8);
  _auStack_108 = ZEXT816(0);
  unnamed_function_5756(param1,&uStack_1f8);
  iVar3 = 0xc0;
  do {
    piVar2 = *(int **)((int)auStack_c8 + iVar3 + -4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_e0 + iVar3 + 0xc);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = *(int **)(auStack_e0 + iVar3 + 4);
    if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    iVar3 = iVar3 + -0x30;
  } while (iVar3 != 0);
  piVar2 = uStack_f8._4_4_;
  if ((uStack_f8._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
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
  uVar1 = auStack_108._4_4_;
  if (((int *)auStack_108._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_108._4_4_ + 4), *(int *)(auStack_108._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_108._4_4_ + 8) * 4))(auStack_108._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_12c;
  if ((piStack_12c != (int *)0x0) &&
     (iVar3 = piStack_12c[1], piStack_12c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_12c + 8) * 4))(piStack_12c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_138._4_4_;
  if (((int *)auStack_138._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_138._4_4_ + 4), *(int *)(auStack_138._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_138._4_4_ + 8) * 4))(auStack_138._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = uStack_158._4_4_;
  if ((uStack_158._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_158._4_4_[1], uStack_158._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_158._4_4_ + 8) * 4))(uStack_158._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_15c;
  if ((piStack_15c != (int *)0x0) &&
     (iVar3 = piStack_15c[1], piStack_15c[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(piStack_15c);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_168._4_4_;
  if (((int *)auStack_168._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_168._4_4_ + 4), *(int *)(auStack_168._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_168._4_4_ + 8) * 4))(auStack_168._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_184;
  if ((piStack_184 != (int *)0x0) &&
     (iVar3 = piStack_184[1], piStack_184[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_184 + 8) * 4))(piStack_184);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_190._4_4_;
  if (((int *)auStack_190._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_190._4_4_ + 4), *(int *)(auStack_190._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_190._4_4_ + 8) * 4))(auStack_190._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_194;
  if ((piStack_194 != (int *)0x0) &&
     (iVar3 = piStack_194[1], piStack_194[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_194 + 8) * 4))(piStack_194);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar3 = piStack_1b4[1], piStack_1b4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(piStack_1b4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar1 = auStack_1c0._4_4_;
  if (((int *)auStack_1c0._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c0._4_4_ + 4), *(int *)(auStack_1c0._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c0._4_4_ + 8) * 4))(auStack_1c0._4_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  piVar2 = piStack_1c4;
  if ((piStack_1c4 != (int *)0x0) &&
     (iVar3 = piStack_1c4[1], piStack_1c4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c4 + 8) * 4))(piStack_1c4);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_dc[2];
  if ((apiStack_dc[2] != (int *)0x0) &&
     (iVar3 = apiStack_dc[2][1], apiStack_dc[2][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_dc[2] + 8) * 4))(apiStack_dc[2]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = apiStack_dc[0];
  if ((apiStack_dc[0] != (int *)0x0) &&
     (iVar3 = apiStack_dc[0][1], apiStack_dc[0][1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*apiStack_dc[0] + 8) * 4))(apiStack_dc[0]);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F11694   WASM index 11694  Address 0x80ca1ba8 */

void unnamed_function_11694(undefined4 param1,double param2,undefined4 param3,undefined4 param4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uStack_a0;
  undefined4 auStack_98 [2];
  undefined1 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_60;
  undefined8 uStack_58;
  int *piStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_30;
  undefined8 uStack_28;
  int *piStack_20;
  int *piStack_1c;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uStack_80 = 0;
  uStack_90 = 2;
  auStack_98[0] = 0x140d53;
  _auStack_78 = ZEXT816(0);
  uStack_58 = 0;
  uStack_60 = 3;
  uStack_68 = 0x137288;
  dStack_88 = param2;
  piVar2 = (int *)export::_Znwm(0x18);
  *piVar2 = 0x174328;
  piVar2[1] = 0;
  piVar2[2] = 0;
  uVar3 = unnamed_function_14745(param3);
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
      memory_copy(0,0,uVar3,param3,piVar4);
    }
    *(undefined1 *)(uVar3 + (int)piVar4) = 0;
    _auStack_48 = ZEXT816(0);
    uStack_28 = 0;
    uStack_30 = 3;
    uStack_38 = 0x137620;
    piStack_50 = piVar2 + 3;
    piStack_4c = piVar2;
    piVar2 = (int *)export::_Znwm(0x18);
    *piVar2 = 0x174328;
    piVar2[1] = 0;
    piVar2[2] = 0;
    uVar3 = unnamed_function_14745(param4);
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
        memory_copy(0,0,uVar3,param4,piVar4);
      }
      *(undefined1 *)(uVar3 + (int)piVar4) = 0;
      uStack_4 = 3;
      _auStack_18 = ZEXT816(0);
      puStack_8 = auStack_98;
      uStack_a0 = CONCAT44(3,puStack_8);
      piStack_20 = piVar2 + 3;
      piStack_1c = piVar2;
      unnamed_function_5756(param1,&uStack_a0);
      piVar2 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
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
      piVar2 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_48._4_4_;
      if (((int *)auStack_48._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_48._4_4_ + 4), *(int *)(auStack_48._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_48._4_4_ + 8) * 4))(auStack_48._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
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
      piVar2 = piStack_6c;
      if ((piStack_6c != (int *)0x0) &&
         (iVar5 = piStack_6c[1], piStack_6c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      uVar1 = auStack_78._4_4_;
      if (((int *)auStack_78._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
        iVar5 = *(int *)(uVar1 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar1 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
        }
      }
      piVar2 = uStack_80._4_4_;
      if ((uStack_80._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
        iVar5 = piVar2[2];
        if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
        }
      }
      return;
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11695   WASM index 11695  Address 0x80ca20bd */

void unnamed_function_11695(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3e9c;
  if ((piRam001f3e9c != (int *)0x0) &&
     (iVar2 = piRam001f3e9c[1], piRam001f3e9c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3e94;
  if ((piRam001f3e94 != (int *)0x0) &&
     (iVar2 = piRam001f3e94[1], piRam001f3e94[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3e8c;
  if ((piRam001f3e8c != (int *)0x0) &&
     (iVar2 = piRam001f3e8c[1], piRam001f3e8c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11696   WASM index 11696  Address 0x80ca21cb */

void unnamed_function_11696(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3ecc;
  if ((piRam001f3ecc != (int *)0x0) &&
     (iVar2 = piRam001f3ecc[1], piRam001f3ecc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3ec4;
  if ((piRam001f3ec4 != (int *)0x0) &&
     (iVar2 = piRam001f3ec4[1], piRam001f3ec4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3ebc;
  if ((piRam001f3ebc != (int *)0x0) &&
     (iVar2 = piRam001f3ebc[1], piRam001f3ebc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11697   WASM index 11697  Address 0x80ca22d9 */

void unnamed_function_11697(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3efc;
  if ((piRam001f3efc != (int *)0x0) &&
     (iVar2 = piRam001f3efc[1], piRam001f3efc[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3ef4;
  if ((piRam001f3ef4 != (int *)0x0) &&
     (iVar2 = piRam001f3ef4[1], piRam001f3ef4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3eec;
  if ((piRam001f3eec != (int *)0x0) &&
     (iVar2 = piRam001f3eec[1], piRam001f3eec[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11698   WASM index 11698  Address 0x80ca23e8 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11698
               (undefined4 *param1,int *param2,double *param3,int param4,undefined4 param5)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined4 *******pppppppuVar3;
  undefined4 param5_00;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  undefined1 auStack_ed0 [16];
  undefined1 auStack_ec0 [16];
  undefined8 uStack_eb0;
  undefined1 auStack_ea8 [16];
  undefined1 auStack_e98 [16];
  undefined8 uStack_e88;
  undefined8 uStack_e80;
  undefined8 uStack_e78;
  undefined8 uStack_e70;
  undefined8 uStack_e68;
  undefined8 uStack_e60;
  undefined8 uStack_e58;
  undefined8 uStack_e50;
  undefined8 uStack_e48;
  undefined8 uStack_e40;
  undefined8 uStack_e38;
  undefined8 uStack_e30;
  undefined8 uStack_e28;
  undefined8 uStack_e20;
  undefined8 uStack_e18;
  undefined8 uStack_e10;
  undefined8 uStack_e08;
  undefined8 uStack_e00;
  undefined8 uStack_df8;
  undefined4 auStack_df0 [2];
  undefined1 uStack_de8;
  undefined1 auStack_de0 [16];
  undefined1 auStack_dd0 [12];
  int *piStack_dc4;
  undefined4 *puStack_dc0;
  undefined4 uStack_dbc;
  undefined1 auStack_db8 [20];
  int *piStack_da4;
  int *piStack_d9c;
  int *piStack_d94;
  undefined4 auStack_d90 [2];
  undefined1 uStack_d88;
  undefined8 uStack_d80;
  undefined8 uStack_d78;
  undefined1 auStack_d70 [12];
  int *piStack_d64;
  undefined4 uStack_d60;
  undefined1 uStack_d58;
  undefined8 uStack_d50;
  int *piStack_d48;
  int *piStack_d44;
  undefined1 auStack_d40 [12];
  int *piStack_d34;
  undefined4 *puStack_d30;
  undefined4 uStack_d2c;
  undefined1 auStack_d28 [16];
  undefined1 auStack_d18 [12];
  int *piStack_d0c;
  undefined8 uStack_d08;
  undefined4 auStack_d00 [2];
  undefined1 auStack_cf8 [16];
  undefined1 auStack_ce8 [12];
  int *piStack_cdc;
  undefined8 uStack_cd8;
  undefined4 *puStack_cd0;
  undefined4 uStack_ccc;
  undefined1 auStack_cc8 [16];
  undefined1 auStack_cb8 [4];
  int *apiStack_cb4 [3];
  undefined8 uStack_ca8;
  undefined1 auStack_ca0 [8];
  undefined1 auStack_c98 [16];
  undefined1 auStack_c88 [16];
  undefined1 uStack_c78;
  undefined1 auStack_c70 [16];
  undefined1 auStack_c60 [16];
  undefined1 uStack_c50;
  double dStack_c48;
  undefined8 uStack_c40;
  undefined1 auStack_c38 [16];
  undefined1 uStack_c28;
  undefined8 uStack_c20;
  undefined1 auStack_c18 [16];
  undefined8 uStack_c08;
  undefined1 *puStack_c00;
  undefined4 uStack_bfc;
  undefined1 auStack_bf8 [16];
  undefined1 auStack_be8 [12];
  int *piStack_bdc;
  undefined8 uStack_bd8;
  undefined8 uStack_bd0;
  undefined4 uStack_bc8;
  int aiStack_bc4 [3];
  undefined1 uStack_bb8;
  undefined8 uStack_bb0;
  undefined4 *puStack_ba8;
  undefined4 *puStack_ba4;
  undefined1 auStack_ba0 [16];
  undefined4 uStack_b90;
  undefined1 uStack_b88;
  undefined8 uStack_b80;
  undefined4 *puStack_b78;
  undefined4 *puStack_b74;
  undefined1 auStack_b70 [16];
  undefined4 uStack_b60;
  undefined1 auStack_b58 [16];
  undefined1 auStack_b48 [16];
  undefined8 uStack_b38;
  undefined4 uStack_b30;
  undefined1 uStack_b28;
  undefined1 auStack_b20 [16];
  undefined1 auStack_b10 [16];
  undefined4 uStack_b00;
  undefined1 auStack_af8 [16];
  undefined1 auStack_ae8 [16];
  undefined8 uStack_ad8;
  int *piStack_ad0;
  undefined4 uStack_acc;
  undefined1 auStack_ac8 [16];
  undefined1 auStack_ab8 [12];
  int *piStack_aac;
  undefined8 uStack_aa8;
  undefined4 auStack_a9c [2];
  char cStack_a91;
  double adStack_a90 [4];
  undefined4 *******pppppppuStack_a6c;
  uint uStack_a68;
  undefined4 uStack_a64;
  undefined1 auStack_a60 [8];
  undefined8 uStack_a58;
  int *piStack_a50;
  int *piStack_a4c;
  undefined1 auStack_a48 [12];
  int *piStack_a3c;
  undefined1 *puStack_a38;
  undefined4 uStack_a34;
  undefined1 auStack_a30 [16];
  undefined1 auStack_a20 [4];
  int *apiStack_a1c [3];
  undefined8 uStack_a10;
  undefined1 auStack_a08 [8];
  undefined1 auStack_a00 [16];
  undefined1 auStack_9f0 [16];
  undefined1 uStack_9e0;
  undefined1 auStack_9d8 [16];
  undefined1 auStack_9c8 [16];
  undefined1 uStack_9b8;
  double dStack_9b0;
  undefined8 uStack_9a8;
  undefined1 auStack_9a0 [16];
  undefined1 uStack_990;
  undefined8 uStack_988;
  undefined1 auStack_980 [16];
  undefined8 uStack_970;
  undefined1 *puStack_968;
  undefined4 uStack_964;
  undefined1 auStack_960 [16];
  undefined1 auStack_950 [12];
  int *piStack_944;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined4 uStack_930;
  int aiStack_92c [3];
  undefined1 uStack_920;
  undefined8 uStack_918;
  undefined4 *puStack_910;
  undefined4 *puStack_90c;
  undefined1 auStack_908 [16];
  undefined4 uStack_8f8;
  undefined1 uStack_8f0;
  undefined8 uStack_8e8;
  undefined4 *puStack_8e0;
  undefined4 *puStack_8dc;
  undefined1 auStack_8d8 [16];
  undefined4 uStack_8c8;
  undefined1 auStack_8c0 [16];
  undefined1 auStack_8b0 [16];
  undefined8 uStack_8a0;
  undefined4 uStack_898;
  undefined1 uStack_890;
  undefined8 uStack_888;
  undefined8 uStack_880;
  undefined1 auStack_878 [16];
  undefined4 uStack_868;
  undefined1 uStack_860;
  undefined8 uStack_858;
  undefined4 *puStack_850;
  undefined4 *puStack_84c;
  undefined1 auStack_848 [16];
  undefined4 uStack_838;
  undefined1 auStack_830 [16];
  undefined1 auStack_820 [16];
  undefined8 uStack_810;
  int *piStack_808;
  undefined4 uStack_804;
  undefined1 auStack_800 [16];
  undefined1 auStack_7f0 [12];
  int *piStack_7e4;
  undefined8 uStack_7e0;
  undefined8 uStack_7d8;
  undefined8 uStack_7d0;
  double dStack_7c8;
  undefined8 uStack_7c0;
  undefined4 *******pppppppuStack_7b4;
  uint uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 auStack_7a8 [2];
  undefined1 uStack_7a0;
  undefined8 uStack_798;
  int *piStack_790;
  int *piStack_78c;
  undefined1 auStack_788 [12];
  int *piStack_77c;
  undefined4 *puStack_778;
  undefined4 uStack_774;
  undefined1 auStack_770 [16];
  undefined1 auStack_760 [4];
  int *apiStack_75c [3];
  undefined8 uStack_750;
  undefined1 auStack_748 [8];
  undefined8 uStack_740;
  undefined8 uStack_738;
  undefined1 auStack_730 [16];
  undefined1 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined1 auStack_708 [16];
  undefined1 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 auStack_6e0 [16];
  undefined1 uStack_6d0;
  undefined8 uStack_6c8;
  undefined1 auStack_6c0 [16];
  undefined8 uStack_6b0;
  undefined1 *puStack_6a8;
  undefined4 uStack_6a4;
  undefined1 auStack_6a0 [16];
  undefined1 auStack_690 [12];
  int *piStack_684;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined4 uStack_670;
  int aiStack_66c [3];
  undefined1 uStack_660;
  undefined8 uStack_658;
  undefined4 *puStack_650;
  undefined4 *puStack_64c;
  undefined1 auStack_648 [16];
  undefined4 uStack_638;
  undefined1 uStack_630;
  undefined8 uStack_628;
  undefined4 *puStack_620;
  undefined4 *puStack_61c;
  undefined1 auStack_618 [16];
  undefined4 uStack_608;
  undefined1 auStack_600 [16];
  undefined1 auStack_5f0 [16];
  undefined8 uStack_5e0;
  undefined4 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  int *piStack_5a8;
  undefined4 uStack_5a4;
  undefined4 auStack_5a0 [2];
  undefined1 uStack_598;
  undefined8 uStack_590;
  int *piStack_588;
  int *piStack_584;
  undefined1 auStack_580 [12];
  int *piStack_574;
  undefined4 *puStack_570;
  undefined4 uStack_56c;
  undefined1 auStack_568 [16];
  undefined1 auStack_558 [4];
  int *apiStack_554 [3];
  undefined8 uStack_548;
  undefined1 auStack_540 [8];
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined1 auStack_528 [16];
  undefined1 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined1 auStack_500 [16];
  undefined1 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined1 auStack_4d8 [16];
  undefined1 uStack_4c8;
  undefined8 uStack_4c0;
  undefined1 auStack_4b8 [16];
  undefined8 uStack_4a8;
  undefined1 *puStack_4a0;
  undefined4 uStack_49c;
  undefined1 auStack_498 [16];
  undefined1 auStack_488 [12];
  int *piStack_47c;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined4 uStack_468;
  int aiStack_464 [3];
  undefined1 uStack_458;
  undefined8 uStack_450;
  undefined4 *puStack_448;
  undefined4 *puStack_444;
  undefined1 auStack_440 [16];
  undefined4 uStack_430;
  undefined1 uStack_428;
  undefined8 uStack_420;
  undefined4 *puStack_418;
  undefined4 *puStack_414;
  undefined1 auStack_410 [16];
  undefined4 uStack_400;
  undefined1 auStack_3f8 [16];
  undefined1 auStack_3e8 [16];
  undefined8 uStack_3d8;
  undefined4 uStack_3d0;
  undefined1 auStack_3c8 [16];
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  int *piStack_3a0;
  undefined4 uStack_39c;
  undefined4 auStack_398 [2];
  undefined1 uStack_390;
  undefined8 uStack_388;
  int *piStack_380;
  int *piStack_37c;
  undefined1 auStack_378 [12];
  int *piStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [4];
  int *apiStack_34c [3];
  undefined8 uStack_340;
  undefined1 auStack_338 [8];
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [16];
  undefined1 uStack_310;
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 uStack_2e8;
  double dStack_2e0;
  undefined8 uStack_2d8;
  undefined1 auStack_2d0 [16];
  undefined1 uStack_2c0;
  undefined8 uStack_2b8;
  undefined1 auStack_2b0 [16];
  undefined8 uStack_2a0;
  undefined1 *puStack_298;
  undefined4 uStack_294;
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [12];
  int *piStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined4 uStack_260;
  int aiStack_25c [3];
  undefined1 uStack_250;
  undefined8 uStack_248;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 auStack_238 [16];
  undefined4 uStack_228;
  undefined1 uStack_220;
  undefined8 uStack_218;
  undefined4 *puStack_210;
  undefined4 *puStack_20c;
  undefined1 auStack_208 [16];
  undefined4 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined8 uStack_1d0;
  undefined4 uStack_1c8;
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  int *piStack_198;
  int iStack_194;
  undefined1 auStack_190 [40];
  undefined1 auStack_168 [40];
  undefined1 auStack_140 [40];
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined1 *puStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  undefined8 uStack_30;
  undefined1 auStack_28 [16];
  undefined1 auStack_18 [16];
  undefined8 uStack_8;
  
  uVar5 = *param1;
  uStack_30 = 0x4032000000000000;
  dVar11 = param3[2] + -12.0;
  dStack_48 = *param3 + 6.0;
  dStack_40 = (double)param4 * 20.0 + param3[1] + 37.0;
  uStack_248 = 0;
  aiStack_25c[1] = 0x1460d2;
  uStack_250 = 3;
  dStack_38 = dVar11;
  puStack_23c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_23c + 0x17) = 5;
  *puStack_23c = 0x174328;
  *(undefined8 *)(puStack_23c + 1) = 0;
  *(undefined1 *)((int)puStack_23c + 0x11) = 0;
  puStack_23c[3] = uRam001385be;
  *(undefined1 *)(puStack_23c + 4) = uRam001385c2;
  auStack_238 = ZEXT816(0);
  puStack_240 = puStack_23c + 3;
  iVar10 = (int)*(char *)((int)param2 + 0xb);
  iVar9 = param2[1];
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  uVar6 = iVar9 + 3;
  if (uVar6 < 0x7fffffef) {
    piVar7 = (int *)*param2;
    if (uVar6 < 0xb) {
      uStack_260 = CONCAT13((char)uVar6,(undefined3)uStack_260);
      puVar2 = &uStack_268;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
      uStack_260 = (uVar6 & 0x7ffffff0) + 0x80000010;
      uStack_268 = CONCAT44(uVar6,puVar2);
    }
    if (iVar9 != 0) {
      if (-1 < iVar10) {
        piVar7 = param2;
      }
      memory_copy(0,0,iVar9,piVar7,puVar2);
    }
    puVar8 = (undefined2 *)(iVar9 + (int)puVar2);
    *(undefined1 *)((int)puVar8 + 3) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam0013ffcb;
    *puVar8 = uRam0013ffc9;
    iVar9 = uStack_260;
    uVar1 = uStack_268;
    uStack_228 = 0x146670;
    uStack_218 = 0;
    uStack_220 = 3;
    uStack_260 = 0;
    uStack_268 = 0;
    puStack_20c = (undefined4 *)export::_Znwm(0x18);
    puStack_20c[5] = iVar9;
    *(undefined8 *)(puStack_20c + 3) = uVar1;
    *puStack_20c = 0x174328;
    *(undefined8 *)(puStack_20c + 1) = 0;
    auStack_208 = ZEXT816(0);
    puStack_210 = puStack_20c + 3;
    auStack_338[0] = 2;
    auStack_330 = ZEXT816(0);
    auStack_320 = ZEXT816(0);
    uStack_310 = 2;
    auStack_308 = ZEXT816(0);
    auStack_2f8 = ZEXT816(0);
    uStack_2d8 = 0;
    uStack_2e8 = 2;
    auStack_2d0 = ZEXT816(0);
    uStack_2b8 = 0x4032000000000000;
    uStack_2c0 = 2;
    auStack_2b0 = ZEXT816(0);
    uStack_2a0 = 0;
    uStack_294 = 4;
    puStack_298 = auStack_338;
    uStack_df8 = CONCAT44(4,puStack_298);
    dStack_2e0 = dVar11;
    unnamed_function_5755(auStack_290,&uStack_df8);
    uStack_1d0 = uStack_270;
    uStack_1f8 = 0x13393e;
    auStack_1f0 = auStack_290;
    auStack_1e0 = _auStack_280;
    uStack_270 = 0;
    uStack_388 = 0;
    uStack_390 = 3;
    auStack_398[0] = 0x13ba9a;
    _auStack_280 = ZEXT816(0);
    piVar7 = (int *)export::_Znwm(0x18);
    *piVar7 = 0x174328;
    piVar7[1] = 0;
    piVar7[2] = 0;
    puVar2 = (undefined8 *)export::_Znwm(0x10);
    piVar7[4] = 0xf;
    piVar7[5] = -0x7ffffff0;
    piVar7[3] = (int)puVar2;
    *(undefined1 *)((int)puVar2 + 0xf) = 0;
    *(ulonglong *)((int)puVar2 + 7) = CONCAT71(uRam0016c0a4,uRam0016c0a3);
    *puVar2 = CONCAT17(uRam0016c0a3,uRam0016c09c);
    uStack_364 = 1;
    piStack_380 = piVar7 + 3;
    _auStack_378 = ZEXT816(0);
    puStack_368 = auStack_398;
    uStack_e00 = CONCAT44(1,puStack_368);
    piStack_37c = piVar7;
    unnamed_function_5756(auStack_360,&uStack_e00);
    uStack_1a0 = uStack_340;
    iStack_194 = 4;
    uStack_1c8 = 0x143d1f;
    auStack_1c0 = auStack_360;
    auStack_1b0 = _auStack_350;
    uStack_340 = 0;
    piStack_198 = aiStack_25c + 1;
    uStack_e08 = CONCAT44(4,piStack_198);
    _auStack_350 = ZEXT816(0);
    unnamed_function_5756(auStack_190,&uStack_e08);
    uStack_450 = 0;
    uStack_458 = 3;
    aiStack_464[1] = 0x1460d2;
    puStack_444 = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_444 + 0x17) = 5;
    *puStack_444 = 0x174328;
    *(undefined8 *)(puStack_444 + 1) = 0;
    *(undefined1 *)((int)puStack_444 + 0x11) = 0;
    puStack_444[3] = uRam001385be;
    *(undefined1 *)(puStack_444 + 4) = uRam001385c2;
    auStack_440 = ZEXT816(0);
    puStack_448 = puStack_444 + 3;
    iVar10 = (int)*(char *)((int)param2 + 0xb);
    iVar9 = param2[1];
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    uVar6 = iVar9 + 2;
    if (uVar6 < 0x7fffffef) {
      piVar7 = (int *)*param2;
      if (uVar6 < 0xb) {
        uStack_468 = CONCAT13((char)uVar6,(undefined3)uStack_468);
        puVar2 = &uStack_470;
      }
      else {
        puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        uStack_468 = (uVar6 & 0x7ffffff0) + 0x80000010;
        uStack_470 = CONCAT44(uVar6,puVar2);
      }
      if (iVar9 != 0) {
        if (-1 < iVar10) {
          piVar7 = param2;
        }
        memory_copy(0,0,iVar9,piVar7,puVar2);
      }
      *(undefined1 *)((undefined2 *)(iVar9 + (int)puVar2) + 1) = 0;
      *(undefined2 *)(iVar9 + (int)puVar2) = 0x6f2e;
      iVar9 = uStack_468;
      uVar1 = uStack_470;
      uStack_430 = 0x146670;
      uStack_420 = 0;
      uStack_428 = 3;
      uStack_468 = 0;
      uStack_470 = 0;
      puStack_414 = (undefined4 *)export::_Znwm(0x18);
      puStack_414[5] = iVar9;
      *(undefined8 *)(puStack_414 + 3) = uVar1;
      *puStack_414 = 0x174328;
      *(undefined8 *)(puStack_414 + 1) = 0;
      auStack_410 = ZEXT816(0);
      puStack_418 = puStack_414 + 3;
      uStack_530 = 0;
      uStack_538 = 0x4008000000000000;
      auStack_540[0] = 2;
      auStack_528 = ZEXT816(0);
      uStack_508 = 0;
      uStack_510 = 0x3ff0000000000000;
      uStack_518 = 2;
      auStack_500 = ZEXT816(0);
      uStack_4e0 = 0;
      uStack_4e8 = 0x4030000000000000;
      uStack_4f0 = 2;
      auStack_4d8 = ZEXT816(0);
      uStack_4c0 = 0x4030000000000000;
      uStack_4c8 = 2;
      auStack_4b8 = ZEXT816(0);
      uStack_4a8 = 0;
      uStack_49c = 4;
      puStack_4a0 = auStack_540;
      uStack_e10 = CONCAT44(4,puStack_4a0);
      unnamed_function_5755(auStack_498,&uStack_e10);
      uStack_3d8 = uStack_478;
      uStack_400 = 0x13393e;
      auStack_3f8 = auStack_498;
      auStack_3e8 = _auStack_488;
      uStack_478 = 0;
      uStack_590 = 0;
      uStack_598 = 3;
      auStack_5a0[0] = 0x13ba9a;
      _auStack_488 = ZEXT816(0);
      piStack_584 = (int *)export::_Znwm(0x18);
      *(undefined1 *)((int)piStack_584 + 0x17) = 4;
      *piStack_584 = 0x174328;
      piStack_584[1] = 0;
      piStack_584[2] = 0;
      *(undefined1 *)(piStack_584 + 4) = 0;
      piStack_584[3] = 0x30303023;
      uStack_56c = 1;
      _auStack_580 = ZEXT816(0);
      piStack_588 = piStack_584 + 3;
      puStack_570 = auStack_5a0;
      uStack_e18 = CONCAT44(1,puStack_570);
      unnamed_function_5756(auStack_568,&uStack_e18);
      uStack_3a8 = uStack_548;
      uStack_39c = 4;
      uStack_3d0 = 0x143d1f;
      auStack_3c8 = auStack_568;
      auStack_3b8 = _auStack_558;
      uStack_548 = 0;
      piStack_3a0 = aiStack_464 + 1;
      uStack_e20 = CONCAT44(4,piStack_3a0);
      _auStack_558 = ZEXT816(0);
      unnamed_function_5756(auStack_168,&uStack_e20);
      uStack_658 = 0;
      uStack_660 = 3;
      aiStack_66c[1] = 0x1460d2;
      puStack_64c = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puStack_64c + 0x17) = 5;
      *puStack_64c = 0x174328;
      *(undefined8 *)(puStack_64c + 1) = 0;
      *(undefined1 *)((int)puStack_64c + 0x11) = 0;
      puStack_64c[3] = uRam001385be;
      *(undefined1 *)(puStack_64c + 4) = uRam001385c2;
      auStack_648 = ZEXT816(0);
      puStack_650 = puStack_64c + 3;
      iVar10 = (int)*(char *)((int)param2 + 0xb);
      iVar9 = param2[1];
      if (-1 < iVar10) {
        iVar9 = iVar10;
      }
      uVar6 = iVar9 + 3;
      if (uVar6 < 0x7fffffef) {
        piVar7 = (int *)*param2;
        if (uVar6 < 0xb) {
          uStack_670 = CONCAT13((char)uVar6,(undefined3)uStack_670);
          puVar2 = &uStack_678;
        }
        else {
          puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
          uStack_670 = (uVar6 & 0x7ffffff0) + 0x80000010;
          uStack_678 = CONCAT44(uVar6,puVar2);
        }
        if (iVar9 != 0) {
          if (-1 < iVar10) {
            piVar7 = param2;
          }
          memory_copy(0,0,iVar9,piVar7,puVar2);
        }
        puVar8 = (undefined2 *)(iVar9 + (int)puVar2);
        *(undefined1 *)((int)puVar8 + 3) = 0;
        *(undefined1 *)(puVar8 + 1) = uRam0012f874;
        *puVar8 = uRam0012f872;
        iVar9 = uStack_670;
        uVar1 = uStack_678;
        uStack_638 = 0x146670;
        uStack_628 = 0;
        uStack_630 = 3;
        uStack_670 = 0;
        uStack_678 = 0;
        puStack_61c = (undefined4 *)export::_Znwm(0x18);
        puStack_61c[5] = iVar9;
        *(undefined8 *)(puStack_61c + 3) = uVar1;
        *puStack_61c = 0x174328;
        *(undefined8 *)(puStack_61c + 1) = 0;
        auStack_618 = ZEXT816(0);
        puStack_620 = puStack_61c + 3;
        uStack_738 = 0;
        uStack_740 = 0x4010000000000000;
        auStack_748[0] = 2;
        auStack_730 = ZEXT816(0);
        uStack_710 = 0;
        uStack_718 = 0x4000000000000000;
        uStack_720 = 2;
        auStack_708 = ZEXT816(0);
        uStack_6e8 = 0;
        uStack_6f0 = 0x402c000000000000;
        uStack_6f8 = 2;
        auStack_6e0 = ZEXT816(0);
        uStack_6c8 = 0x402c000000000000;
        uStack_6d0 = 2;
        auStack_6c0 = ZEXT816(0);
        uStack_6b0 = 0;
        uStack_6a4 = 4;
        puStack_6a8 = auStack_748;
        uStack_e28 = CONCAT44(4,puStack_6a8);
        unnamed_function_5755(auStack_6a0,&uStack_e28);
        uStack_5e0 = uStack_680;
        uStack_608 = 0x13393e;
        auStack_600 = auStack_6a0;
        auStack_5f0 = _auStack_690;
        uStack_680 = 0;
        uStack_798 = 0;
        uStack_7a0 = 3;
        auStack_7a8[0] = 0x13ba9a;
        _auStack_690 = ZEXT816(0);
        piVar7 = (int *)export::_Znwm(0x18);
        *piVar7 = 0x174328;
        piVar7[1] = 0;
        piVar7[2] = 0;
        puVar2 = (undefined8 *)export::_Znwm(0x10);
        piVar7[4] = 0xf;
        piVar7[5] = -0x7ffffff0;
        piVar7[3] = (int)puVar2;
        *(undefined1 *)((int)puVar2 + 0xf) = 0;
        *(ulonglong *)((int)puVar2 + 7) = CONCAT71(uRam0016c094,uRam0016c093);
        *puVar2 = CONCAT17(uRam0016c093,uRam0016c08c);
        uStack_774 = 1;
        piStack_790 = piVar7 + 3;
        _auStack_788 = ZEXT816(0);
        puStack_778 = auStack_7a8;
        uStack_e30 = CONCAT44(1,puStack_778);
        piStack_78c = piVar7;
        unnamed_function_5756(auStack_770,&uStack_e30);
        uStack_5b0 = uStack_750;
        uStack_5a4 = 4;
        uStack_5d8 = 0x143d1f;
        auStack_5d0 = auStack_770;
        auStack_5c0 = _auStack_760;
        uStack_750 = 0;
        piStack_5a8 = aiStack_66c + 1;
        uStack_e38 = CONCAT44(4,piStack_5a8);
        _auStack_760 = ZEXT816(0);
        unnamed_function_5756(auStack_140,&uStack_e38);
        iVar10 = (int)*(char *)((int)param2 + 0xb);
        iVar9 = param2[1];
        if (-1 < iVar10) {
          iVar9 = iVar10;
        }
        uVar6 = iVar9 + 2;
        if (uVar6 < 0x7fffffef) {
          piVar7 = (int *)*param2;
          if (uVar6 < 0xb) {
            uStack_7ac = CONCAT13((char)uVar6,(undefined3)uStack_7ac);
            pppppppuVar3 = &pppppppuStack_7b4;
          }
          else {
            pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
            uStack_7ac = (uVar6 & 0x7ffffff0) + 0x80000010;
            pppppppuStack_7b4 = pppppppuVar3;
            uStack_7b0 = uVar6;
          }
          if (iVar9 != 0) {
            if (-1 < iVar10) {
              piVar7 = param2;
            }
            memory_copy(0,0,iVar9,piVar7,pppppppuVar3);
          }
          *(undefined1 *)((undefined2 *)(iVar9 + (int)pppppppuVar3) + 1) = 0;
          *(undefined2 *)(iVar9 + (int)pppppppuVar3) = 0x6e2e;
          uStack_7c0 = 0x4032000000000000;
          dStack_7c8 = dVar11 + -45.0;
          uStack_7d0 = 0;
          uStack_7d8 = 0x4039000000000000;
          if (cRam001f3f30 == '\0') {
            unnamed_function_11694(0x1f3f08,10.0,0x16bce0,0x133325);
            unnamed_function_14685(0x300e);
            cRam001f3f30 = '\x01';
          }
          uStack_7e0 = 0;
          _auStack_7f0 = ZEXT816(0);
          auStack_800 = ZEXT816(0);
          unnamed_function_11737
                    (auStack_118,&pppppppuStack_7b4,&uStack_7d8,param5,0x1f3f08,auStack_800);
          uStack_918 = 0;
          uStack_920 = 3;
          aiStack_92c[1] = 0x1460d2;
          puStack_90c = (undefined4 *)export::_Znwm(0x18);
          *(undefined1 *)((int)puStack_90c + 0x17) = 5;
          *puStack_90c = 0x174328;
          *(undefined8 *)(puStack_90c + 1) = 0;
          *(undefined1 *)((int)puStack_90c + 0x11) = 0;
          puStack_90c[3] = uRam001385be;
          *(undefined1 *)(puStack_90c + 4) = uRam001385c2;
          auStack_908 = ZEXT816(0);
          puStack_910 = puStack_90c + 3;
          iVar10 = (int)*(char *)((int)param2 + 0xb);
          iVar9 = param2[1];
          if (-1 < iVar10) {
            iVar9 = iVar10;
          }
          uVar6 = iVar9 + 4;
          if (uVar6 < 0x7fffffef) {
            piVar7 = (int *)*param2;
            if (uVar6 < 0xb) {
              uStack_930 = CONCAT13((char)uVar6,(undefined3)uStack_930);
              puVar2 = &uStack_938;
            }
            else {
              puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
              uStack_930 = (uVar6 & 0x7ffffff0) + 0x80000010;
              uStack_938 = CONCAT44(uVar6,puVar2);
            }
            if (iVar9 != 0) {
              if (-1 < iVar10) {
                piVar7 = param2;
              }
              memory_copy(0,0,iVar9,piVar7,puVar2);
            }
            *(undefined1 *)((undefined4 *)(iVar9 + (int)puVar2) + 1) = 0;
            *(undefined4 *)(iVar9 + (int)puVar2) = 0x7469682e;
            iVar9 = uStack_930;
            uVar1 = uStack_938;
            uStack_8f8 = 0x146670;
            uStack_8e8 = 0;
            uStack_8f0 = 3;
            uStack_930 = 0;
            uStack_938 = 0;
            puStack_8dc = (undefined4 *)export::_Znwm(0x18);
            puStack_8dc[5] = iVar9;
            *(undefined8 *)(puStack_8dc + 3) = uVar1;
            *puStack_8dc = 0x174328;
            *(undefined8 *)(puStack_8dc + 1) = 0;
            auStack_8d8 = ZEXT816(0);
            puStack_8e0 = puStack_8dc + 3;
            auStack_a08[0] = 2;
            auStack_a00 = ZEXT816(0);
            auStack_9f0 = ZEXT816(0);
            uStack_9e0 = 2;
            auStack_9d8 = ZEXT816(0);
            auStack_9c8 = ZEXT816(0);
            uStack_9a8 = 0;
            dStack_9b0 = dVar11 + -19.0;
            uStack_9b8 = 2;
            auStack_9a0 = ZEXT816(0);
            uStack_988 = 0x4032000000000000;
            uStack_990 = 2;
            auStack_980 = ZEXT816(0);
            uStack_970 = 0;
            uStack_964 = 4;
            puStack_968 = auStack_a08;
            uStack_e40 = CONCAT44(4,puStack_968);
            unnamed_function_5755(auStack_960,&uStack_e40);
            uStack_8a0 = uStack_940;
            uStack_8c8 = 0x13393e;
            uStack_880 = 0;
            uStack_888 = 0x3ff0000000000000;
            uStack_890 = 1;
            uStack_898 = 0x132900;
            auStack_878 = ZEXT816(0);
            uStack_868 = 0x137168;
            uStack_858 = 0;
            uStack_860 = 3;
            auStack_8c0 = auStack_960;
            auStack_8b0 = _auStack_950;
            uStack_940 = 0;
            _auStack_950 = ZEXT816(0);
            puStack_84c = (undefined4 *)export::_Znwm(0x18);
            *(undefined1 *)((int)puStack_84c + 0x17) = 7;
            *puStack_84c = 0x174328;
            *(undefined8 *)(puStack_84c + 1) = 0;
            *(undefined1 *)((int)puStack_84c + 0x13) = 0;
            puStack_84c[3] = uRam00137b79;
            *(uint *)((int)puStack_84c + 0xf) = CONCAT31(uRam00137b7d,uRam00137b79._3_1_);
            auStack_848 = ZEXT816(0);
            puStack_850 = puStack_84c + 3;
            uStack_a58 = 0;
            auStack_a60[0] = 3;
            piStack_a4c = (int *)export::_Znwm(0x18);
            *(undefined1 *)((int)piStack_a4c + 0x17) = 5;
            *piStack_a4c = 0x174328;
            piStack_a4c[1] = 0;
            piStack_a4c[2] = 0;
            *(undefined1 *)((int)piStack_a4c + 0x11) = 0;
            *(undefined1 *)(piStack_a4c + 4) = uRam0013cbeb;
            piStack_a4c[3] = iRam0013cbe7;
            uStack_a34 = 1;
            _auStack_a48 = ZEXT816(0);
            piStack_a50 = piStack_a4c + 3;
            puStack_a38 = auStack_a60;
            uStack_e48 = CONCAT44(1,puStack_a38);
            unnamed_function_5755(auStack_a30,&uStack_e48);
            uStack_810 = uStack_a10;
            uStack_804 = 6;
            uStack_838 = 0x130236;
            auStack_830 = auStack_a30;
            auStack_820 = _auStack_a20;
            uStack_a10 = 0;
            piStack_808 = aiStack_92c + 1;
            uStack_e50 = CONCAT44(6,piStack_808);
            _auStack_a20 = ZEXT816(0);
            unnamed_function_5756(auStack_f0,&uStack_e50);
            iVar10 = (int)*(char *)((int)param2 + 0xb);
            iVar9 = param2[1];
            if (-1 < iVar10) {
              iVar9 = iVar10;
            }
            uVar6 = iVar9 + 2;
            if (uVar6 < 0x7fffffef) {
              piVar7 = (int *)*param2;
              if (uVar6 < 0xb) {
                uStack_a64 = CONCAT13((char)uVar6,(undefined3)uStack_a64);
                pppppppuVar3 = &pppppppuStack_a6c;
              }
              else {
                pppppppuVar3 = (undefined4 *******)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
                uStack_a64 = (uVar6 & 0x7ffffff0) + 0x80000010;
                pppppppuStack_a6c = pppppppuVar3;
                uStack_a68 = uVar6;
              }
              if (iVar9 != 0) {
                if (-1 < iVar10) {
                  piVar7 = param2;
                }
                memory_copy(0,0,iVar9,piVar7,pppppppuVar3);
              }
              *(undefined1 *)((undefined2 *)(iVar9 + (int)pppppppuVar3) + 1) = 0;
              *(undefined2 *)(iVar9 + (int)pppppppuVar3) = 0x782e;
              adStack_a90[3] = 14.0;
              adStack_a90[2] = 14.0;
              adStack_a90[1] = 2.0;
              adStack_a90[0] = dVar11 + -17.0;
              auStack_a9c[0] = CONCAT22(auStack_a9c[0]._2_2_,0x78);
              cStack_a91 = '\x01';
              param5_00 = unnamed_function_10197();
              uStack_aa8 = 0;
              _auStack_ab8 = ZEXT816(0);
              auStack_ac8 = ZEXT816(0);
              unnamed_function_11738
                        (auStack_c8,&pppppppuStack_a6c,adStack_a90,auStack_a9c,param5_00,auStack_ac8
                        );
              uStack_bb0 = 0;
              uStack_bb8 = 3;
              aiStack_bc4[1] = 0x1460d2;
              puStack_ba4 = (undefined4 *)export::_Znwm(0x18);
              *(undefined1 *)((int)puStack_ba4 + 0x17) = 5;
              *puStack_ba4 = 0x174328;
              *(undefined8 *)(puStack_ba4 + 1) = 0;
              *(undefined1 *)((int)puStack_ba4 + 0x11) = 0;
              puStack_ba4[3] = uRam001385be;
              *(undefined1 *)(puStack_ba4 + 4) = uRam001385c2;
              auStack_ba0 = ZEXT816(0);
              puStack_ba8 = puStack_ba4 + 3;
              iVar10 = (int)*(char *)((int)param2 + 0xb);
              iVar9 = param2[1];
              if (-1 < iVar10) {
                iVar9 = iVar10;
              }
              uVar6 = iVar9 + 4;
              if (uVar6 < 0x7fffffef) {
                piVar7 = (int *)*param2;
                if (uVar6 < 0xb) {
                  uStack_bc8 = CONCAT13((char)uVar6,(undefined3)uStack_bc8);
                  puVar2 = &uStack_bd0;
                }
                else {
                  puVar2 = (undefined8 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
                  uStack_bc8 = (uVar6 & 0x7ffffff0) + 0x80000010;
                  uStack_bd0 = CONCAT44(uVar6,puVar2);
                }
                if (iVar9 != 0) {
                  if (-1 < iVar10) {
                    piVar7 = param2;
                  }
                  memory_copy(0,0,iVar9,piVar7,puVar2);
                }
                *(undefined1 *)((undefined4 *)(iVar9 + (int)puVar2) + 1) = 0;
                *(undefined4 *)(iVar9 + (int)puVar2) = 0x6c65732e;
                iVar9 = uStack_bc8;
                uVar1 = uStack_bd0;
                uStack_b90 = 0x146670;
                uStack_b80 = 0;
                uStack_b88 = 3;
                uStack_bc8 = 0;
                uStack_bd0 = 0;
                puStack_b74 = (undefined4 *)export::_Znwm(0x18);
                puStack_b74[5] = iVar9;
                *(undefined8 *)(puStack_b74 + 3) = uVar1;
                *puStack_b74 = 0x174328;
                *(undefined8 *)(puStack_b74 + 1) = 0;
                auStack_b70 = ZEXT816(0);
                puStack_b78 = puStack_b74 + 3;
                auStack_ca0[0] = 2;
                auStack_c98 = ZEXT816(0);
                auStack_c88 = ZEXT816(0);
                uStack_c78 = 2;
                auStack_c70 = ZEXT816(0);
                auStack_c60 = ZEXT816(0);
                uStack_c40 = 0;
                uStack_c50 = 2;
                auStack_c38 = ZEXT816(0);
                uStack_c20 = 0x4032000000000000;
                uStack_c28 = 2;
                auStack_c18 = ZEXT816(0);
                uStack_c08 = 0;
                uStack_bfc = 4;
                puStack_c00 = auStack_ca0;
                uStack_e58 = CONCAT44(4,puStack_c00);
                dStack_c48 = dVar11;
                unnamed_function_5755(auStack_bf8,&uStack_e58);
                uStack_b38 = uStack_bd8;
                uStack_b60 = 0x13393e;
                uStack_b28 = 1;
                uStack_b30 = 0x14467c;
                auStack_b20 = ZEXT816(0);
                auStack_b10 = ZEXT816(0);
                auStack_b58 = auStack_bf8;
                auStack_b48 = _auStack_be8;
                uStack_bd8 = 0;
                uStack_d78 = 0;
                uStack_d80 = 0x4000000000000000;
                uStack_d88 = 2;
                auStack_d90[0] = 0x130162;
                _auStack_d70 = ZEXT816(0);
                uStack_d50 = 0;
                uStack_d58 = 3;
                uStack_d60 = 0x137288;
                _auStack_be8 = ZEXT816(0);
                piVar7 = (int *)export::_Znwm(0x18);
                *piVar7 = 0x174328;
                piVar7[1] = 0;
                piVar7[2] = 0;
                pauVar4 = (undefined1 (*) [16])export::_Znwm(0x20);
                piVar7[4] = 0x11;
                piVar7[5] = -0x7fffffe0;
                piVar7[3] = (int)pauVar4;
                pauVar4[1][1] = 0;
                pauVar4[1][0] = uRam0016bc93;
                *pauVar4 = auRam0016bc83;
                uStack_d2c = 2;
                piStack_d48 = piVar7 + 3;
                _auStack_d40 = ZEXT816(0);
                puStack_d30 = auStack_d90;
                uStack_e60 = CONCAT44(2,puStack_d30);
                piStack_d44 = piVar7;
                unnamed_function_5756(auStack_d28,&uStack_e60);
                uStack_cd8 = uStack_d08;
                uStack_ccc = 1;
                auStack_d00[0] = 0x137f1b;
                auStack_cf8 = auStack_d28;
                _auStack_ce8 = _auStack_d18;
                uStack_d08 = 0;
                puStack_cd0 = auStack_d00;
                uStack_e68 = CONCAT44(1,puStack_cd0);
                _auStack_d18 = ZEXT816(0);
                unnamed_function_5756(auStack_cc8,&uStack_e68);
                uStack_ad8 = uStack_ca8;
                uStack_acc = 5;
                uStack_b00 = 0x143d1f;
                auStack_af8 = auStack_cc8;
                auStack_ae8 = _auStack_cb8;
                uStack_ca8 = 0;
                piStack_ad0 = aiStack_bc4 + 1;
                uStack_e70 = CONCAT44(5,piStack_ad0);
                _auStack_cb8 = ZEXT816(0);
                unnamed_function_5756(auStack_a0,&uStack_e70);
                uStack_74 = 7;
                puStack_78 = auStack_190;
                uStack_e78 = CONCAT44(7,puStack_78);
                unnamed_function_5755(auStack_70,&uStack_e78);
                uStack_dbc = 1;
                uStack_de8 = 1;
                auStack_df0[0] = 0x14467c;
                auStack_de0 = ZEXT816(0);
                _auStack_dd0 = ZEXT816(0);
                puStack_dc0 = auStack_df0;
                uStack_e80 = CONCAT44(1,puStack_dc0);
                unnamed_function_5756(auStack_db8,&uStack_e80);
                uStack_e88 = uStack_50;
                auStack_e98 = auStack_60;
                auStack_ea8 = auStack_70;
                unnamed_function_11735(auStack_28,param2,&dStack_48,auStack_ea8,auStack_db8);
                uStack_eb0 = uStack_8;
                auStack_ec0 = auStack_18;
                auStack_ed0 = auStack_28;
                unnamed_function_7013(uVar5,auStack_ed0);
                if ((piStack_d94 != (int *)0x0) &&
                   (iVar9 = piStack_d94[1], piStack_d94[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d94 + 8) * 4))(piStack_d94);
                  iVar9 = piStack_d94[2];
                  if ((iVar9 == 0) || (piStack_d94[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_d94 + 0x10) * 4))(piStack_d94);
                  }
                }
                if ((piStack_d9c != (int *)0x0) &&
                   (iVar9 = piStack_d9c[1], piStack_d9c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d9c + 8) * 4))(piStack_d9c);
                  iVar9 = piStack_d9c[2];
                  if ((iVar9 == 0) || (piStack_d9c[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_d9c + 0x10) * 4))(piStack_d9c);
                  }
                }
                if ((piStack_da4 != (int *)0x0) &&
                   (iVar9 = piStack_da4[1], piStack_da4[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_da4 + 8) * 4))(piStack_da4);
                  iVar9 = piStack_da4[2];
                  if ((iVar9 == 0) || (piStack_da4[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piStack_da4 + 0x10) * 4))(piStack_da4);
                  }
                }
                piVar7 = piStack_dc4;
                if ((piStack_dc4 != (int *)0x0) &&
                   (iVar9 = piStack_dc4[1], piStack_dc4[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_dc4 + 8) * 4))(piStack_dc4);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_dd0._4_4_;
                if (((int *)auStack_dd0._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_dd0._4_4_ + 4),
                   *(int *)(auStack_dd0._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_dd0._4_4_ + 8) * 4))
                            (auStack_dd0._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                uVar5 = auStack_de0._12_4_;
                if (((int *)auStack_de0._12_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_de0._12_4_ + 4),
                   *(int *)(auStack_de0._12_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_de0._12_4_ + 8) * 4))
                            (auStack_de0._12_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0x118;
                do {
                  piVar7 = *(int **)(auStack_190 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_1a0 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_1b0 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                iVar9 = 0xf0;
                do {
                  piVar7 = *(int **)((int)aiStack_bc4 + iVar9);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_bd0 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_bd8 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
                piVar7 = uStack_ca8._4_4_;
                if ((uStack_ca8._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_ca8._4_4_[1], uStack_ca8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_ca8._4_4_ + 8) * 4))(uStack_ca8._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_cb4[2];
                if ((apiStack_cb4[2] != (int *)0x0) &&
                   (iVar9 = apiStack_cb4[2][1], apiStack_cb4[2][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_cb4[2] + 8) * 4))(apiStack_cb4[2]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_cb4[0];
                if ((apiStack_cb4[0] != (int *)0x0) &&
                   (iVar9 = apiStack_cb4[0][1], apiStack_cb4[0][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_cb4[0] + 8) * 4))(apiStack_cb4[0]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_cd8._4_4_;
                if ((uStack_cd8._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_cd8._4_4_[1], uStack_cd8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_cd8._4_4_ + 8) * 4))(uStack_cd8._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_cdc;
                if ((piStack_cdc != (int *)0x0) &&
                   (iVar9 = piStack_cdc[1], piStack_cdc[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_cdc + 8) * 4))(piStack_cdc);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_ce8._4_4_;
                if (((int *)auStack_ce8._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_ce8._4_4_ + 4),
                   *(int *)(auStack_ce8._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ce8._4_4_ + 8) * 4))
                            (auStack_ce8._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = uStack_d08._4_4_;
                if ((uStack_d08._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_d08._4_4_[1], uStack_d08._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_d08._4_4_ + 8) * 4))(uStack_d08._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_d0c;
                if ((piStack_d0c != (int *)0x0) &&
                   (iVar9 = piStack_d0c[1], piStack_d0c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d0c + 8) * 4))(piStack_d0c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_d18._4_4_;
                if (((int *)auStack_d18._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_d18._4_4_ + 4),
                   *(int *)(auStack_d18._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d18._4_4_ + 8) * 4))
                            (auStack_d18._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_d34;
                if ((piStack_d34 != (int *)0x0) &&
                   (iVar9 = piStack_d34[1], piStack_d34[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d34 + 8) * 4))(piStack_d34);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_d40._4_4_;
                if (((int *)auStack_d40._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_d40._4_4_ + 4),
                   *(int *)(auStack_d40._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d40._4_4_ + 8) * 4))
                            (auStack_d40._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_d44;
                if ((piStack_d44 != (int *)0x0) &&
                   (iVar9 = piStack_d44[1], piStack_d44[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d44 + 8) * 4))(piStack_d44);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_d64;
                if ((piStack_d64 != (int *)0x0) &&
                   (iVar9 = piStack_d64[1], piStack_d64[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_d64 + 8) * 4))(piStack_d64);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_d70._4_4_;
                if (((int *)auStack_d70._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_d70._4_4_ + 4),
                   *(int *)(auStack_d70._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_d70._4_4_ + 8) * 4))
                            (auStack_d70._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = uStack_d78._4_4_;
                if ((uStack_d78._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_d78._4_4_[1], uStack_d78._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_d78._4_4_ + 8) * 4))(uStack_d78._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_bd8._4_4_;
                if ((uStack_bd8._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_bd8._4_4_[1], uStack_bd8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_bd8._4_4_ + 8) * 4))(uStack_bd8._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_bdc;
                if ((piStack_bdc != (int *)0x0) &&
                   (iVar9 = piStack_bdc[1], piStack_bdc[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_bdc + 8) * 4))(piStack_bdc);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_be8._4_4_;
                if (((int *)auStack_be8._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_be8._4_4_ + 4),
                   *(int *)(auStack_be8._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_be8._4_4_ + 8) * 4))
                            (auStack_be8._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0xa0;
                do {
                  piVar7 = *(int **)(auStack_ca0 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_cb8 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_cb8 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                if (uStack_bc8 < 0) {
                  unnamed_function_14769((undefined4)uStack_bd0);
                }
                piVar7 = uStack_aa8._4_4_;
                if ((uStack_aa8._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_aa8._4_4_[1], uStack_aa8._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_aa8._4_4_ + 8) * 4))(uStack_aa8._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_aac;
                if ((piStack_aac != (int *)0x0) &&
                   (iVar9 = piStack_aac[1], piStack_aac[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_aac + 8) * 4))(piStack_aac);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_ab8._4_4_;
                if (((int *)auStack_ab8._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_ab8._4_4_ + 4),
                   *(int *)(auStack_ab8._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_ab8._4_4_ + 8) * 4))
                            (auStack_ab8._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                if (cStack_a91 < '\0') {
                  unnamed_function_14769(auStack_a9c[0]);
                }
                if (uStack_a64 < 0) {
                  unnamed_function_14769(pppppppuStack_a6c);
                }
                iVar9 = 0x120;
                do {
                  piVar7 = *(int **)((int)aiStack_92c + iVar9);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_938 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_940 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
                piVar7 = uStack_a10._4_4_;
                if ((uStack_a10._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_a10._4_4_[1], uStack_a10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_a10._4_4_ + 8) * 4))(uStack_a10._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_a1c[2];
                if ((apiStack_a1c[2] != (int *)0x0) &&
                   (iVar9 = apiStack_a1c[2][1], apiStack_a1c[2][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_a1c[2] + 8) * 4))(apiStack_a1c[2]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_a1c[0];
                if ((apiStack_a1c[0] != (int *)0x0) &&
                   (iVar9 = apiStack_a1c[0][1], apiStack_a1c[0][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_a1c[0] + 8) * 4))(apiStack_a1c[0]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_a3c;
                if ((piStack_a3c != (int *)0x0) &&
                   (iVar9 = piStack_a3c[1], piStack_a3c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_a3c + 8) * 4))(piStack_a3c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_a48._4_4_;
                if (((int *)auStack_a48._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_a48._4_4_ + 4),
                   *(int *)(auStack_a48._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a48._4_4_ + 8) * 4))
                            (auStack_a48._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_a4c;
                if ((piStack_a4c != (int *)0x0) &&
                   (iVar9 = piStack_a4c[1], piStack_a4c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_a4c + 8) * 4))(piStack_a4c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_940._4_4_;
                if ((uStack_940._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_940._4_4_[1], uStack_940._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_940._4_4_ + 8) * 4))(uStack_940._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_944;
                if ((piStack_944 != (int *)0x0) &&
                   (iVar9 = piStack_944[1], piStack_944[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_944 + 8) * 4))(piStack_944);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_950._4_4_;
                if (((int *)auStack_950._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_950._4_4_ + 4),
                   *(int *)(auStack_950._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_950._4_4_ + 8) * 4))
                            (auStack_950._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0xa0;
                do {
                  piVar7 = *(int **)(auStack_a08 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_a20 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_a20 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                if (uStack_930 < 0) {
                  unnamed_function_14769((undefined4)uStack_938);
                }
                piVar7 = uStack_7e0._4_4_;
                if ((uStack_7e0._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_7e0._4_4_[1], uStack_7e0._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_7e0._4_4_ + 8) * 4))(uStack_7e0._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_7e4;
                if ((piStack_7e4 != (int *)0x0) &&
                   (iVar9 = piStack_7e4[1], piStack_7e4[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_7e4 + 8) * 4))(piStack_7e4);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_7f0._4_4_;
                if (((int *)auStack_7f0._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_7f0._4_4_ + 4),
                   *(int *)(auStack_7f0._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_7f0._4_4_ + 8) * 4))
                            (auStack_7f0._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                if (uStack_7ac < 0) {
                  unnamed_function_14769(pppppppuStack_7b4);
                }
                iVar9 = 0xc0;
                do {
                  piVar7 = *(int **)((int)aiStack_66c + iVar9);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_678 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_680 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
                piVar7 = uStack_750._4_4_;
                if ((uStack_750._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_750._4_4_[1], uStack_750._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_750._4_4_ + 8) * 4))(uStack_750._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_75c[2];
                if ((apiStack_75c[2] != (int *)0x0) &&
                   (iVar9 = apiStack_75c[2][1], apiStack_75c[2][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_75c[2] + 8) * 4))(apiStack_75c[2]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_75c[0];
                if ((apiStack_75c[0] != (int *)0x0) &&
                   (iVar9 = apiStack_75c[0][1], apiStack_75c[0][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_75c[0] + 8) * 4))(apiStack_75c[0]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_77c;
                if ((piStack_77c != (int *)0x0) &&
                   (iVar9 = piStack_77c[1], piStack_77c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_77c + 8) * 4))(piStack_77c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_788._4_4_;
                if (((int *)auStack_788._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_788._4_4_ + 4),
                   *(int *)(auStack_788._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_788._4_4_ + 8) * 4))
                            (auStack_788._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_78c;
                if ((piStack_78c != (int *)0x0) &&
                   (iVar9 = piStack_78c[1], piStack_78c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_78c + 8) * 4))(piStack_78c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_680._4_4_;
                if ((uStack_680._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_680._4_4_[1], uStack_680._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_680._4_4_ + 8) * 4))(uStack_680._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_684;
                if ((piStack_684 != (int *)0x0) &&
                   (iVar9 = piStack_684[1], piStack_684[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_684 + 8) * 4))(piStack_684);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_690._4_4_;
                if (((int *)auStack_690._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_690._4_4_ + 4),
                   *(int *)(auStack_690._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_690._4_4_ + 8) * 4))
                            (auStack_690._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0xa0;
                do {
                  piVar7 = *(int **)(auStack_748 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_760 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_760 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                if (uStack_670 < 0) {
                  unnamed_function_14769((undefined4)uStack_678);
                }
                iVar9 = 0xc0;
                do {
                  piVar7 = *(int **)((int)aiStack_464 + iVar9);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_470 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_478 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
                piVar7 = uStack_548._4_4_;
                if ((uStack_548._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_548._4_4_[1], uStack_548._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_548._4_4_ + 8) * 4))(uStack_548._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_554[2];
                if ((apiStack_554[2] != (int *)0x0) &&
                   (iVar9 = apiStack_554[2][1], apiStack_554[2][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_554[2] + 8) * 4))(apiStack_554[2]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_554[0];
                if ((apiStack_554[0] != (int *)0x0) &&
                   (iVar9 = apiStack_554[0][1], apiStack_554[0][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_554[0] + 8) * 4))(apiStack_554[0]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_574;
                if ((piStack_574 != (int *)0x0) &&
                   (iVar9 = piStack_574[1], piStack_574[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_574 + 8) * 4))(piStack_574);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_580._4_4_;
                if (((int *)auStack_580._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_580._4_4_ + 4),
                   *(int *)(auStack_580._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_580._4_4_ + 8) * 4))
                            (auStack_580._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_584;
                if ((piStack_584 != (int *)0x0) &&
                   (iVar9 = piStack_584[1], piStack_584[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_584 + 8) * 4))(piStack_584);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_478._4_4_;
                if ((uStack_478._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_478._4_4_[1], uStack_478._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_478._4_4_ + 8) * 4))(uStack_478._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_47c;
                if ((piStack_47c != (int *)0x0) &&
                   (iVar9 = piStack_47c[1], piStack_47c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_47c + 8) * 4))(piStack_47c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_488._4_4_;
                if (((int *)auStack_488._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_488._4_4_ + 4),
                   *(int *)(auStack_488._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_488._4_4_ + 8) * 4))
                            (auStack_488._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0xa0;
                do {
                  piVar7 = *(int **)(auStack_540 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_558 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_558 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                if (uStack_468 < 0) {
                  unnamed_function_14769((undefined4)uStack_470);
                }
                iVar9 = 0xc0;
                do {
                  piVar7 = *(int **)((int)aiStack_25c + iVar9);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_268 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)((int)&uStack_270 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x30;
                } while (iVar9 != 0);
                piVar7 = uStack_340._4_4_;
                if ((uStack_340._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_340._4_4_[1], uStack_340._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_340._4_4_ + 8) * 4))(uStack_340._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_34c[2];
                if ((apiStack_34c[2] != (int *)0x0) &&
                   (iVar9 = apiStack_34c[2][1], apiStack_34c[2][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_34c[2] + 8) * 4))(apiStack_34c[2]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = apiStack_34c[0];
                if ((apiStack_34c[0] != (int *)0x0) &&
                   (iVar9 = apiStack_34c[0][1], apiStack_34c[0][1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*apiStack_34c[0] + 8) * 4))(apiStack_34c[0]);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_36c;
                if ((piStack_36c != (int *)0x0) &&
                   (iVar9 = piStack_36c[1], piStack_36c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_36c + 8) * 4))(piStack_36c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_378._4_4_;
                if (((int *)auStack_378._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_378._4_4_ + 4),
                   *(int *)(auStack_378._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_378._4_4_ + 8) * 4))
                            (auStack_378._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                piVar7 = piStack_37c;
                if ((piStack_37c != (int *)0x0) &&
                   (iVar9 = piStack_37c[1], piStack_37c[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_37c + 8) * 4))(piStack_37c);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = uStack_270._4_4_;
                if ((uStack_270._4_4_ != (int *)0x0) &&
                   (iVar9 = uStack_270._4_4_[1], uStack_270._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*uStack_270._4_4_ + 8) * 4))(uStack_270._4_4_);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                piVar7 = piStack_274;
                if ((piStack_274 != (int *)0x0) &&
                   (iVar9 = piStack_274[1], piStack_274[1] = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
                  iVar9 = piVar7[2];
                  if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                  }
                }
                uVar5 = auStack_280._4_4_;
                if (((int *)auStack_280._4_4_ != (int *)0x0) &&
                   (iVar9 = *(int *)(auStack_280._4_4_ + 4),
                   *(int *)(auStack_280._4_4_ + 4) = iVar9 + -1, iVar9 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_280._4_4_ + 8) * 4))
                            (auStack_280._4_4_);
                  iVar9 = *(int *)(uVar5 + 8);
                  if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
                  }
                }
                iVar9 = 0xa0;
                do {
                  piVar7 = *(int **)(auStack_338 + iVar9 + -4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_350 + iVar9 + 0xc);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  piVar7 = *(int **)(auStack_350 + iVar9 + 4);
                  if ((piVar7 != (int *)0x0) &&
                     (iVar10 = piVar7[1], piVar7[1] = iVar10 + -1, iVar10 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
                    iVar10 = piVar7[2];
                    if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
                    }
                  }
                  iVar9 = iVar9 + -0x28;
                } while (iVar9 != 0);
                if (uStack_260 < 0) {
                  unnamed_function_14769((undefined4)uStack_268);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F11699   WASM index 11699  Address 0x80ca6405 */

void unnamed_function_11699(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f3f5c;
  if ((piRam001f3f5c != (int *)0x0) &&
     (iVar2 = piRam001f3f5c[1], piRam001f3f5c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3f54;
  if ((piRam001f3f54 != (int *)0x0) &&
     (iVar2 = piRam001f3f54[1], piRam001f3f54[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f3f4c;
  if ((piRam001f3f4c != (int *)0x0) &&
     (iVar2 = piRam001f3f4c[1], piRam001f3f4c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}


