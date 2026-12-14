
/* F11800   WASM index 11800  Address 0x80cf2859 */

void unnamed_function_11800(int param1,int *param2,int param3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  int *param1_00;
  int *piVar4;
  int *piVar5;
  int *param2_00;
  int iVar6;
  int param3_00;
  undefined8 uStack_58;
  undefined4 auStack_4c [2];
  char cStack_41;
  undefined8 uStack_40;
  undefined2 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char acStack_28 [8];
  double dStack_20;
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar4 = (int *)(*(int *)(*param2 + 0x28) + *(int *)(*(int *)(*param2 + 0x34) + param3 * 4) * 0x34
                  );
  unnamed_function_11823(param1,(double)piVar4[3]);
  param1_00 = (int *)(param1 + 0x18);
  piVar5 = piVar4 + 7;
  if (param1_00 != piVar5) {
    iVar6 = (int)*(char *)((int)piVar4 + 0x27);
    if (*(char *)(param1 + 0x23) < '\0') {
      param2_00 = (int *)piVar4[7];
      if (-1 < iVar6) {
        param2_00 = piVar5;
      }
      param3_00 = piVar4[8];
      if (-1 < iVar6) {
        param3_00 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1_00,param2_00,param3_00);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1_00,piVar4[7],piVar4[8]);
    }
    else {
      *(int *)(param1 + 0x20) = piVar4[9];
      *(undefined8 *)param1_00 = *(undefined8 *)piVar5;
    }
  }
  uStack_2c = 5;
  uStack_30 = 0x1505bf;
  uStack_58 = 0x5001505bf;
  unnamed_function_4612(acStack_28,&uStack_58);
  iVar6 = piVar4[8];
  if (-1 < *(char *)((int)piVar4 + 0x27)) {
    iVar6 = (int)*(char *)((int)piVar4 + 0x27);
  }
  if (((iVar6 == 0) && (acStack_28[0] == '\x02')) && (dStack_20 == (double)*piVar4)) {
    export::_ZNSt3__29to_stringEi(auStack_4c,piVar4[1]);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_4c,0,0x16da5f,6);
    uVar1 = *(undefined1 *)((int)puVar3 + 0xb);
    uStack_38 = *(undefined2 *)((int)puVar3 + 9);
    uStack_40 = *(undefined8 *)((int)puVar3 + 1);
    *(undefined4 *)(puVar3 + 1) = 0;
    uVar2 = *(undefined1 *)puVar3;
    *puVar3 = 0;
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
    }
    *(undefined1 *)(param1 + 0x24) = uVar2;
    *(undefined8 *)(param1 + 0x25) = uStack_40;
    *(undefined2 *)(param1 + 0x2d) = uStack_38;
    *(undefined1 *)(param1 + 0x2f) = uVar1;
    if (cStack_41 < '\0') {
      unnamed_function_14769(auStack_4c[0]);
    }
  }
  else {
    if (*(char *)(param1 + 0x2f) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x24));
      *(undefined4 *)(param1 + 0x2c) = 0;
      *(undefined8 *)(param1 + 0x24) = 0;
    }
    *(undefined1 *)(param1 + 0x2f) = 0;
    *(undefined1 *)(param1 + 0x24) = 0;
  }
  if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar6 = piStack_4[2];
    if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar6 = piStack_c[2];
    if ((iVar6 == 0) || (piStack_c[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar6 = piStack_14[2];
    if ((iVar6 == 0) || (piStack_14[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F11801   WASM index 11801  Address 0x80cf2b4c */

/* WARNING: Removing unreachable block (ram,0x80cf2ec8) */
/* WARNING: Removing unreachable block (ram,0x80cf2c53) */
/* WARNING: Removing unreachable block (ram,0x80cf3213) */

void unnamed_function_11801(int *param1,int param2)

{
  bool bVar1;
  undefined4 ***param8;
  undefined8 *puVar2;
  int iVar3;
  undefined4 param1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  uint param1_01;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 **ppuStack_4c;
  uint uStack_48;
  char cStack_41;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar3 = *param1;
  param1_00 = *(undefined4 *)(iVar3 + 0x14);
  if (param2 < 0) {
    uStack_58 = uStack_58 & 0xffffffffffffff00;
    uStack_50 = uStack_50 & 0xffffff;
    unnamed_function_11767(param1_00,&uStack_58);
  }
  else {
    puVar11 = (undefined4 *)
              (*(int *)(iVar3 + 0x28) + *(int *)(*(int *)(iVar3 + 0x34) + param2 * 4) * 0x34);
    export::_ZNSt3__29to_stringEi(&ppuStack_4c,*puVar11);
    puVar2 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&ppuStack_4c,0,0x133ded,2);
    uVar10 = *puVar2;
    *puVar2 = 0;
    uVar4 = *(uint *)(puVar2 + 1);
    *(undefined4 *)(puVar2 + 1) = 0;
    uVar5 = (uVar4 & 0x7fffffff) - 1;
    uStack_38._3_1_ = (char)(uVar4 >> 0x18);
    iVar3 = (int)uStack_38._3_1_;
    if (-1 < iVar3) {
      uVar5 = 10;
    }
    uStack_40._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
    iVar6 = uStack_40._4_4_;
    if (-1 < iVar3) {
      iVar6 = iVar3;
    }
    uStack_40 = uVar10;
    uStack_38 = uVar4;
    if (uVar5 - iVar6 < 3) {
      uVar4 = iVar6 + 3;
      if (0x7fffffee < uVar4) goto code_r0x80cf35e9;
      uVar13 = uVar4;
      if (uVar4 <= uVar5 << 1) {
        uVar13 = uVar5 << 1;
      }
      uVar12 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        uVar12 = (uVar13 & 0x7ffffff0) + 0x10;
      }
      iVar9 = export::_Znwm(uVar12);
      if (iVar6 != 0) {
        puVar2 = (undefined8 *)uStack_40;
        if (-1 < iVar3) {
          puVar2 = &uStack_40;
        }
        memory_copy(0,0,iVar6,puVar2,iVar9);
      }
      *(undefined1 *)((undefined2 *)(iVar6 + iVar9) + 1) = uRam00146671;
      *(undefined2 *)(iVar6 + iVar9) = uRam0014666f;
      *(undefined1 *)(uVar4 + iVar9) = 0;
      if (iVar3 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
      uStack_40 = CONCAT44(uVar4,iVar9);
      uStack_38 = uVar12 | 0x80000000;
    }
    else {
      uStack_40._0_4_ = (undefined8 *)uVar10;
      puVar2 = (undefined8 *)uStack_40;
      if (-1 < iVar3) {
        puVar2 = &uStack_40;
      }
      *(undefined1 *)((undefined2 *)((int)puVar2 + iVar6) + 1) = uRam00146671;
      *(undefined2 *)((int)puVar2 + iVar6) = uRam0014666f;
      iVar6 = iVar6 + 3;
      if ((int)uStack_38 < 0) {
        uStack_40 = CONCAT44(iVar6,(undefined8 *)uStack_40);
      }
      else {
        uStack_38 = CONCAT13((char)iVar6,(undefined3)uStack_38) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar2) = 0;
    }
    uStack_28 = uStack_38;
    uStack_30 = uStack_40;
    uStack_40 = 0;
    uStack_38 = 0;
    export::_ZNSt3__29to_stringEi(&uStack_58,puVar11[1]);
    uVar4 = (uint)uStack_50._3_1_;
    puVar2 = (undefined8 *)uStack_58;
    if (-1 < (int)uVar4) {
      puVar2 = &uStack_58;
    }
    uVar5 = uStack_58._4_4_;
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
    iVar3 = (uStack_28 & 0x7fffffff) - 1;
    iVar6 = (int)uStack_28._3_1_;
    if (-1 < iVar6) {
      iVar3 = 10;
    }
    iVar9 = uStack_30._4_4_;
    if (-1 < iVar6) {
      iVar9 = iVar6;
    }
    if ((uint)(iVar3 - iVar9) < uVar5) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_30,iVar3,(uVar5 + iVar9) - iVar3,iVar9,iVar9,0,uVar5,puVar2);
    }
    else if (uVar5 != 0) {
      puVar7 = (undefined8 *)uStack_30;
      if (-1 < iVar6) {
        puVar7 = &uStack_30;
      }
      if (uVar5 != 0) {
        memory_copy(0,0,uVar5,puVar2,iVar9 + (int)puVar7);
      }
      iVar9 = uVar5 + iVar9;
      if ((int)uStack_28 < 0) {
        uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
      }
      else {
        uStack_28 = CONCAT13((char)iVar9,(undefined3)uStack_28) & 0x7fffffff;
      }
      *(undefined1 *)(iVar9 + (int)puVar7) = 0;
    }
    uVar4 = uStack_28;
    uVar10 = uStack_30;
    uStack_18 = uStack_28;
    uStack_20 = uStack_30;
    uStack_30 = 0;
    uStack_28 = 0;
    uVar5 = (uVar4 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar4 >> 0x18);
    uVar13 = (uint)uStack_18._3_1_;
    bVar1 = -1 < (int)uVar13;
    if (bVar1) {
      uVar5 = 10;
    }
    uStack_20._4_4_ = (uint)((ulonglong)uVar10 >> 0x20);
    uVar12 = uStack_20._4_4_;
    if (bVar1) {
      uVar12 = uVar13;
    }
    uStack_20 = uVar10;
    uStack_18 = uVar4;
    if (uVar5 == uVar12) {
      if (0x7fffffed < (int)uVar5) goto code_r0x80cf35e9;
      uVar12 = uVar5 + 1;
      uVar4 = uVar12;
      if (uVar12 <= uVar5 << 1) {
        uVar4 = uVar5 << 1;
      }
      param1_01 = 0x7ffffff0;
      if (uVar5 < 0x3fffffe8) {
        param1_01 = (uVar4 & 0x7ffffff0) + 0x10;
      }
      iVar3 = export::_Znwm(param1_01);
      if (uVar5 != 0) {
        puVar2 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar13) {
          puVar2 = &uStack_20;
        }
        memory_copy(0,0,uVar5,puVar2,iVar3);
      }
      *(undefined1 *)(iVar3 + uVar12) = 0;
      *(undefined1 *)(uVar5 + iVar3) = 0x5d;
      if ((int)uVar13 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
      }
      uStack_20 = CONCAT44(uVar12,iVar3);
      uStack_18 = param1_01 | 0x80000000;
    }
    else {
      uStack_20._0_4_ = (undefined8 *)uVar10;
      puVar2 = (undefined8 *)uStack_20;
      if (bVar1) {
        puVar2 = &uStack_20;
      }
      *(undefined1 *)((int)puVar2 + uVar12) = 0x5d;
      iVar3 = uVar12 + 1;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar3,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar3,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar3 + (int)puVar2) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
    if ((int)uStack_28 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    if (cStack_41 < '\0') {
      unnamed_function_14769(ppuStack_4c);
    }
    iVar3 = puVar11[2];
    if (iVar3 < 1) {
      iVar6 = (int)*(char *)((int)puVar11 + 0x1b);
      iVar3 = puVar11[5];
      if (-1 < iVar6) {
        iVar3 = iVar6;
      }
      uVar4 = iVar3 + 2;
      if (0x7fffffee < uVar4) {
code_r0x80cf35e9:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar8 = (undefined4 *)puVar11[4];
      if (uVar4 < 0xb) {
        uStack_18 = CONCAT13((char)uVar4,(undefined3)uStack_18);
        puVar2 = &uStack_20;
      }
      else {
        puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_18 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_20 = CONCAT44(uVar4,puVar2);
      }
      if (iVar3 != 0) {
        if (-1 < iVar6) {
          puVar8 = puVar11 + 4;
        }
        memory_copy(0,0,iVar3,puVar8,puVar2);
      }
      *(undefined1 *)((undefined2 *)((int)puVar2 + iVar3) + 1) = 0;
      *(undefined2 *)((int)puVar2 + iVar3) = 0x2020;
      uVar4 = (uint)uStack_8._3_1_;
      puVar2 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar4) {
        puVar2 = &uStack_10;
      }
      uVar5 = uStack_10._4_4_;
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      iVar3 = (uStack_18 & 0x7fffffff) - 1;
      iVar6 = (int)uStack_18._3_1_;
      if (-1 < iVar6) {
        iVar3 = 10;
      }
      iVar9 = uStack_20._4_4_;
      if (-1 < iVar6) {
        iVar9 = iVar6;
      }
      if ((uint)(iVar3 - iVar9) < uVar5) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar3,(uVar5 + iVar9) - iVar3,iVar9,iVar9,0,uVar5,puVar2);
      }
      else if (uVar5 != 0) {
        puVar7 = (undefined8 *)uStack_20;
        if (-1 < iVar6) {
          puVar7 = &uStack_20;
        }
        if (uVar5 != 0) {
          memory_copy(0,0,uVar5,puVar2,iVar9 + (int)puVar7);
        }
        iVar9 = uVar5 + iVar9;
        if ((int)uStack_18 < 0) {
          uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
        }
        else {
          uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar7) = 0;
      }
      uStack_50 = uStack_18;
      uStack_58 = uStack_20;
    }
    else {
      iVar9 = (int)*(char *)((int)puVar11 + 0x1b);
      iVar6 = puVar11[5];
      if (-1 < iVar9) {
        iVar6 = iVar9;
      }
      uVar4 = iVar6 + 5;
      if (0x7fffffee < uVar4) goto code_r0x80cf35e9;
      puVar8 = (undefined4 *)puVar11[4];
      if (uVar4 < 0xb) {
        uStack_38 = CONCAT13((char)uVar4,(undefined3)uStack_38);
        puVar2 = &uStack_40;
      }
      else {
        puVar2 = (undefined8 *)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
        uStack_38 = (uVar4 & 0x7ffffff0) + 0x80000010;
        uStack_40 = CONCAT44(uVar4,puVar2);
      }
      if (iVar6 != 0) {
        if (-1 < iVar9) {
          puVar8 = puVar11 + 4;
        }
        memory_copy(0,0,iVar6,puVar8,puVar2);
      }
      puVar11 = (undefined4 *)((int)puVar2 + iVar6);
      *(undefined1 *)((int)puVar11 + 5) = 0;
      *(undefined1 *)(puVar11 + 1) = uRam001305f1;
      *puVar11 = uRam001305ed;
      export::_ZNSt3__29to_stringEi(&ppuStack_4c,iVar3);
      param8 = (undefined4 ***)ppuStack_4c;
      if (-1 < cStack_41) {
        uStack_48 = (int)cStack_41;
        param8 = &ppuStack_4c;
      }
      iVar3 = (uStack_38 & 0x7fffffff) - 1;
      iVar6 = (int)uStack_38._3_1_;
      if (-1 < iVar6) {
        iVar3 = 10;
      }
      iVar9 = uStack_40._4_4_;
      if (-1 < iVar6) {
        iVar9 = iVar6;
      }
      if ((uint)(iVar3 - iVar9) < uStack_48) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_40,iVar3,(uStack_48 + iVar9) - iVar3,iVar9,iVar9,0,uStack_48,param8);
      }
      else if (uStack_48 != 0) {
        puVar2 = (undefined8 *)uStack_40;
        if (-1 < iVar6) {
          puVar2 = &uStack_40;
        }
        if (uStack_48 != 0) {
          memory_copy(0,0,uStack_48,param8,iVar9 + (int)puVar2);
        }
        iVar9 = uStack_48 + iVar9;
        if ((int)uStack_38 < 0) {
          uStack_40 = CONCAT44(iVar9,(undefined8 *)uStack_40);
        }
        else {
          uStack_38 = CONCAT13((char)iVar9,(undefined3)uStack_38) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar2) = 0;
      }
      uVar4 = uStack_38;
      uVar10 = uStack_40;
      uStack_28 = uStack_38;
      uStack_30 = uStack_40;
      uStack_40 = 0;
      uStack_38 = 0;
      uVar5 = (uVar4 & 0x7fffffff) - 1;
      uStack_28._3_1_ = (char)(uVar4 >> 0x18);
      iVar3 = (int)uStack_28._3_1_;
      bVar1 = -1 < iVar3;
      if (bVar1) {
        uVar5 = 10;
      }
      uStack_30._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
      iVar6 = uStack_30._4_4_;
      if (bVar1) {
        iVar6 = iVar3;
      }
      uStack_30 = uVar10;
      uStack_28 = uVar4;
      if (uVar5 - iVar6 < 3) {
        uVar4 = iVar6 + 3;
        if (0x7fffffee < uVar4) goto code_r0x80cf35e9;
        uVar13 = uVar4;
        if (uVar4 <= uVar5 << 1) {
          uVar13 = uVar5 << 1;
        }
        uVar12 = 0x7ffffff0;
        if (uVar5 < 0x3fffffe8) {
          uVar12 = (uVar13 & 0x7ffffff0) + 0x10;
        }
        iVar9 = export::_Znwm(uVar12);
        if (iVar6 != 0) {
          puVar2 = (undefined8 *)uStack_30;
          if (-1 < iVar3) {
            puVar2 = &uStack_30;
          }
          memory_copy(0,0,iVar6,puVar2,iVar9);
        }
        *(undefined1 *)((undefined2 *)(iVar6 + iVar9) + 1) = uRam0016e87e;
        *(undefined2 *)(iVar6 + iVar9) = uRam0016e87c;
        *(undefined1 *)(uVar4 + iVar9) = 0;
        if (iVar3 < 0) {
          unnamed_function_14769((undefined8 *)uStack_30);
        }
        uStack_30 = CONCAT44(uVar4,iVar9);
        uStack_28 = uVar12 | 0x80000000;
      }
      else {
        uStack_30._0_4_ = (undefined8 *)uVar10;
        puVar2 = (undefined8 *)uStack_30;
        if (bVar1) {
          puVar2 = &uStack_30;
        }
        *(undefined1 *)((undefined2 *)((int)puVar2 + iVar6) + 1) = uRam0016e87e;
        *(undefined2 *)((int)puVar2 + iVar6) = uRam0016e87c;
        iVar6 = iVar6 + 3;
        if ((int)uStack_28 < 0) {
          uStack_30 = CONCAT44(iVar6,(undefined8 *)uStack_30);
        }
        else {
          uStack_28 = CONCAT13((char)iVar6,(undefined3)uStack_28) & 0x7fffffff;
        }
        *(undefined1 *)(iVar6 + (int)puVar2) = 0;
      }
      uStack_18 = uStack_28;
      uVar4 = uStack_18;
      uStack_20 = uStack_30;
      uVar10 = uStack_20;
      uVar5 = (uint)uStack_8._3_1_;
      puVar2 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar5) {
        puVar2 = &uStack_10;
      }
      uVar13 = uStack_10._4_4_;
      if (-1 < (int)uVar5) {
        uVar13 = uVar5;
      }
      iVar3 = (uStack_28 & 0x7fffffff) - 1;
      uStack_18._3_1_ = (char)(uStack_28 >> 0x18);
      iVar6 = (int)uStack_18._3_1_;
      if (-1 < iVar6) {
        iVar3 = 10;
      }
      uStack_20._4_4_ = (uint)((ulonglong)uStack_30 >> 0x20);
      iVar9 = uStack_20._4_4_;
      if (-1 < iVar6) {
        iVar9 = iVar6;
      }
      uStack_20 = uVar10;
      uStack_18 = uVar4;
      if ((uint)(iVar3 - iVar9) < uVar13) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_20,iVar3,(uVar13 + iVar9) - iVar3,iVar9,iVar9,0,uVar13,puVar2);
      }
      else if (uVar13 != 0) {
        uStack_20._0_4_ = (undefined8 *)uStack_30;
        puVar7 = (undefined8 *)uStack_20;
        if (-1 < iVar6) {
          puVar7 = &uStack_20;
        }
        if (uVar13 != 0) {
          memory_copy(0,0,uVar13,puVar2,iVar9 + (int)puVar7);
        }
        iVar9 = uVar13 + iVar9;
        if ((int)uStack_28 < 0) {
          uStack_20 = CONCAT44(iVar9,(undefined8 *)uStack_20);
        }
        else {
          uStack_18._0_3_ = (undefined3)uStack_28;
          uStack_18 = CONCAT13((char)iVar9,(undefined3)uStack_18) & 0x7fffffff;
        }
        *(undefined1 *)(iVar9 + (int)puVar7) = 0;
      }
      uStack_50 = uStack_18;
      uStack_58 = uStack_20;
      uStack_20 = 0;
      uStack_18 = 0;
      if (cStack_41 < '\0') {
        unnamed_function_14769(ppuStack_4c);
      }
      if ((int)uStack_38 < 0) {
        unnamed_function_14769((undefined8 *)uStack_40);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    uVar4 = uStack_50;
    unnamed_function_11767(param1_00,&uStack_58);
    if ((int)uVar4 < 0) {
      unnamed_function_14769((undefined8 *)uStack_58);
    }
  }
  return;
}



/* F11802   WASM index 11802  Address 0x80cf3612 */

/* WARNING: Removing unreachable block (ram,0x80cf3bfe) */
/* WARNING: Removing unreachable block (ram,0x80cf3e47) */

void unnamed_function_11802(int *param1,int param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined4 *******param8;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint param1_00;
  undefined8 uVar17;
  undefined1 (*pauVar18) [16];
  uint uVar19;
  uint uVar20;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined4 ******ppppppuStack_118;
  uint uStack_114;
  char cStack_10d;
  undefined4 auStack_10c [2];
  char cStack_101;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined8 uStack_f0;
  undefined4 uStack_e8;
  undefined1 (*pauStack_e0) [16];
  uint uStack_dc;
  undefined8 uStack_d8;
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
  undefined1 (**ppauStack_68) [16];
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  char acStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar10 = *param1;
  if (*(int *)(iVar10 + 8) == 0) {
    return;
  }
  iVar11 = *(int *)(*(int *)(iVar10 + 0x34) + param2 * 4);
  iVar12 = *(int *)(iVar10 + 0x28);
  piVar6 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar10 + 8));
  if (piVar6 == (int *)0x0) {
    return;
  }
  iVar10 = *(int *)(iVar10 + 4);
  if (iVar10 == 0) goto code_r0x80cf406d;
  uStack_4 = 10;
  uStack_8 = 0x13b689;
  uStack_120 = 0xa0013b689;
  iVar7 = unnamed_function_5358(iVar10,&uStack_120);
  if (iVar7 == 0) goto code_r0x80cf406d;
  uStack_34 = 10;
  uStack_38 = 0x13b689;
  piVar13 = (int *)(iVar12 + iVar11 * 0x34);
  uStack_d0 = 0;
  _auStack_c8 = ZEXT816(0);
  pauStack_e0 = (undefined1 (*) [16])CONCAT31(pauStack_e0._1_3_,2);
  uStack_b8 = 2;
  uStack_88 = 0x3ff0000000000000;
  uStack_90 = 2;
  uStack_d8 = (double)*piVar13;
  _auStack_78 = ZEXT816(0);
  uStack_80 = 0;
  _auStack_a0 = ZEXT816(0);
  uStack_a8 = 0;
  dStack_b0 = (double)piVar13[1];
  uStack_64 = 3;
  ppauStack_68 = &pauStack_e0;
  uStack_128 = CONCAT44(3,ppauStack_68);
  unnamed_function_5755(&uStack_60,&uStack_128);
  uStack_130 = CONCAT44(uStack_34,uStack_38);
  uStack_158 = uStack_60;
  auStack_150 = auStack_58;
  auStack_140 = auStack_48;
  unnamed_function_5359(acStack_30,iVar10,&uStack_130,&uStack_158);
  piVar4 = piStack_6c;
  if ((piStack_6c != (int *)0x0) &&
     (iVar10 = piStack_6c[1], piStack_6c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar5 = auStack_78._4_4_;
  if (((int *)auStack_78._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))(auStack_78._4_4_);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar4 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_94;
  if ((piStack_94 != (int *)0x0) &&
     (iVar10 = piStack_94[1], piStack_94[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar5 = auStack_a0._4_4_;
  if (((int *)auStack_a0._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_a0._4_4_ + 4), *(int *)(auStack_a0._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_a0._4_4_ + 8) * 4))(auStack_a0._4_4_);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar4 = uStack_a8._4_4_;
  if ((uStack_a8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_a8._4_4_[1], uStack_a8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_a8._4_4_ + 8) * 4))(uStack_a8._4_4_);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar5 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar10 = *(int *)(uVar5 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar5 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
    }
  }
  piVar4 = uStack_d0._4_4_;
  if ((uStack_d0._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (acStack_30[0] == '\0') {
    pauVar9 = (undefined1 (*) [16])export::_Znwm(0x30);
    pauVar9[2][3] = 0;
    *pauVar9 = auRam0016734f;
    auVar2[0xf] = (undefined1)uRam0016736e;
    auVar2._0_15_ = auRam0016735f;
    pauVar9[1] = auVar2;
    *(undefined4 *)(pauVar9[1] + 0xf) = uRam0016736e;
    uStack_dc = 0x23;
    uStack_d8._0_4_ = 0x80000030;
    pauStack_e0 = pauVar9;
    unnamed_function_11824(&pauStack_e0);
    unnamed_function_14769(pauVar9);
  }
  else {
    export::_ZNSt3__29to_stringEi(auStack_10c,*piVar13);
    puVar8 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_10c,0,0x16e10c,7);
    uVar17 = *puVar8;
    *puVar8 = 0;
    uVar14 = *(uint *)(puVar8 + 1);
    *(undefined4 *)(puVar8 + 1) = 0;
    uVar15 = (uVar14 & 0x7fffffff) - 1;
    uStack_f8._3_1_ = (char)(uVar14 >> 0x18);
    uVar19 = (uint)uStack_f8._3_1_;
    bVar1 = -1 < (int)uVar19;
    if (bVar1) {
      uVar15 = 10;
    }
    uStack_100._4_4_ = (uint)((ulonglong)uVar17 >> 0x20);
    uVar20 = uStack_100._4_4_;
    if (bVar1) {
      uVar20 = uVar19;
    }
    uStack_100 = uVar17;
    uStack_f8 = uVar14;
    if (uVar15 == uVar20) {
      dVar3 = uStack_d8;
      if (0x7fffffed < (int)uVar15) goto code_r0x80cf40c0;
      uVar20 = uVar15 + 1;
      uVar14 = uVar20;
      if (uVar20 <= uVar15 << 1) {
        uVar14 = uVar15 << 1;
      }
      uVar16 = 0x7ffffff0;
      if (uVar15 < 0x3fffffe8) {
        uVar16 = (uVar14 & 0x7ffffff0) + 0x10;
      }
      iVar10 = export::_Znwm(uVar16);
      if (uVar15 != 0) {
        puVar8 = (undefined8 *)uStack_100;
        if (-1 < (int)uVar19) {
          puVar8 = &uStack_100;
        }
        memory_copy(0,0,uVar15,puVar8,iVar10);
      }
      *(undefined1 *)(iVar10 + uVar20) = 0;
      *(undefined1 *)(uVar15 + iVar10) = 0x20;
      if ((int)uVar19 < 0) {
        unnamed_function_14769((undefined8 *)uStack_100);
      }
      uStack_100 = CONCAT44(uVar20,iVar10);
      uStack_f8 = uVar16 | 0x80000000;
    }
    else {
      uStack_100._0_4_ = (undefined8 *)uVar17;
      puVar8 = (undefined8 *)uStack_100;
      if (bVar1) {
        puVar8 = &uStack_100;
      }
      *(undefined1 *)((int)puVar8 + uVar20) = 0x20;
      iVar10 = uVar20 + 1;
      if ((int)uStack_f8 < 0) {
        uStack_100 = CONCAT44(iVar10,(undefined8 *)uStack_100);
      }
      else {
        uStack_f8 = CONCAT13((char)iVar10,(undefined3)uStack_f8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar10 + (int)puVar8) = 0;
    }
    uStack_e8 = uStack_f8;
    uStack_f0 = uStack_100;
    export::_ZNSt3__29to_stringEi(&ppppppuStack_118,piVar13[1]);
    param8 = (undefined4 *******)ppppppuStack_118;
    if (-1 < cStack_10d) {
      uStack_114 = (int)cStack_10d;
      param8 = &ppppppuStack_118;
    }
    iVar10 = (uStack_e8 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_e8._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar12 = uStack_f0._4_4_;
    if (-1 < iVar11) {
      iVar12 = iVar11;
    }
    if ((uint)(iVar10 - iVar12) < uStack_114) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_f0,iVar10,(uStack_114 + iVar12) - iVar10,iVar12,iVar12,0,uStack_114,param8)
      ;
    }
    else if (uStack_114 != 0) {
      puVar8 = (undefined8 *)uStack_f0;
      if (-1 < iVar11) {
        puVar8 = &uStack_f0;
      }
      if (uStack_114 != 0) {
        memory_copy(0,0,uStack_114,param8,iVar12 + (int)puVar8);
      }
      iVar12 = uStack_114 + iVar12;
      if ((int)uStack_e8 < 0) {
        uStack_f0 = CONCAT44(iVar12,(undefined8 *)uStack_f0);
      }
      else {
        uStack_e8 = CONCAT13((char)iVar12,(undefined3)uStack_e8) & 0x7fffffff;
      }
      *(undefined1 *)(iVar12 + (int)puVar8) = 0;
    }
    uVar15 = uStack_e8;
    uStack_d8._0_4_ = uStack_e8;
    dVar3 = (double)CONCAT44(uStack_d8._4_4_,uStack_e8);
    pauStack_e0 = (undefined1 (*) [16])uStack_f0;
    uStack_dc = (uint)((ulonglong)uStack_f0 >> 0x20);
    uStack_f0 = 0;
    uStack_e8 = 0;
    uVar14 = (uVar15 & 0x7fffffff) - 1;
    uStack_d8._3_1_ = (char)(uVar15 >> 0x18);
    uVar20 = (uint)uStack_d8._3_1_;
    uVar19 = uStack_dc;
    if (-1 < (int)uVar20) {
      uVar14 = 10;
      uVar19 = uVar20;
    }
    uStack_d8._0_4_ = uVar15;
    if (uVar14 - uVar19 < 2) {
      uVar15 = uVar19 + 2;
      if (0x7fffffee < uVar15) {
code_r0x80cf40c0:
        uStack_d8 = dVar3;
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar16 = uVar15;
      if (uVar15 <= uVar14 << 1) {
        uVar16 = uVar14 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar14 < 0x3fffffe8) {
        param1_00 = (uVar16 & 0x7ffffff0) + 0x10;
      }
      pauVar9 = (undefined1 (*) [16])export::_Znwm(param1_00);
      if (uVar19 != 0) {
        pauVar18 = pauStack_e0;
        if (-1 < (int)uVar20) {
          pauVar18 = (undefined1 (*) [16])&pauStack_e0;
        }
        memory_copy(0,0,uVar19,pauVar18,pauVar9);
      }
      (*pauVar9)[uVar15] = 0;
      *(undefined2 *)(*pauVar9 + uVar19) = 0x3120;
      if ((int)uVar20 < 0) {
        unnamed_function_14769(pauStack_e0);
      }
      uStack_d8._0_4_ = param1_00 | 0x80000000;
      pauStack_e0 = pauVar9;
      uStack_dc = uVar15;
      unnamed_function_11824(&pauStack_e0);
code_r0x80cf3f1c:
      unnamed_function_14769(pauVar9);
    }
    else {
      pauVar9 = pauStack_e0;
      if (-1 < (int)uVar20) {
        pauVar9 = (undefined1 (*) [16])&pauStack_e0;
      }
      *(undefined2 *)(*pauVar9 + uVar19) = 0x3120;
      uVar19 = uVar19 + 2;
      uVar14 = uVar19;
      if (-1 < (int)(uint)uStack_d8) {
        uStack_d8._0_4_ = CONCAT13((char)uVar19,(undefined3)uStack_d8) & 0x7fffffff;
        uVar14 = uStack_dc;
      }
      uStack_dc = uVar14;
      (*pauVar9)[uVar19] = 0;
      uVar14 = (uint)uStack_d8;
      pauVar9 = pauStack_e0;
      unnamed_function_11824(&pauStack_e0);
      if ((int)uVar14 < 0) goto code_r0x80cf3f1c;
    }
    if (cStack_10d < '\0') {
      unnamed_function_14769(ppppppuStack_118);
    }
    if ((int)uStack_e8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_f0);
    }
    if (cStack_101 < '\0') {
      unnamed_function_14769(auStack_10c[0]);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar10 = piStack_c[1], piStack_c[1] = iVar10 + -1, iVar10 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar10 = piStack_c[2];
    if ((iVar10 == 0) || (piStack_c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
    }
  }
  if ((piStack_14 != (int *)0x0) &&
     (iVar10 = piStack_14[1], piStack_14[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar10 = piStack_14[2];
    if ((iVar10 == 0) || (piStack_14[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  if ((piStack_1c != (int *)0x0) &&
     (iVar10 = piStack_1c[1], piStack_1c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar10 = piStack_1c[2];
    if ((iVar10 == 0) || (piStack_1c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
    }
  }
code_r0x80cf406d:
  iVar10 = piVar6[1];
  piVar6[1] = iVar10 + -1;
  if (iVar10 == 0) {
    (**(code **)((ulonglong)*(uint *)(*piVar6 + 8) * 4))(piVar6);
    iVar10 = piVar6[2];
    if ((iVar10 == 0) || (piVar6[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  return;
}



/* F11803   WASM index 11803  Address 0x80cf40c7 */

void unnamed_function_11803(undefined4 *param1,uint param2,uint param3)

{
  undefined8 *param3_00;
  uint uVar1;
  int *param3_01;
  int *param1_00;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 **ppuStack_20;
  int iStack_1c;
  undefined8 *puStack_18;
  int iStack_14;
  undefined8 uStack_10;
  int iStack_8;
  undefined8 *puStack_4;
  
  iVar4 = 0;
  param3_00 = (undefined8 *)*param1;
  iStack_8 = 0;
  uStack_10 = 0;
  if ((int)param2 < (int)param3) {
    do {
      if ((-1 < (int)param2) && (param2 < *(uint *)(param3_00 + 7))) {
        iVar7 = *(int *)(param3_00 + 5) +
                *(int *)(*(int *)((int)param3_00 + 0x34) + param2 * 4) * 0x34;
        uVar5 = (uint)*(char *)(iVar7 + 0x27);
        uVar1 = *(uint *)(iVar7 + 0x20);
        if (-1 < (int)uVar5) {
          uVar1 = uVar5;
        }
        if (uVar1 != 0) {
          param3_01 = (int *)(iVar7 + 0x1c);
          piVar3 = *(int **)((int)param3_00 + 0x8c);
          if (piVar3 != (int *)0x0) {
            param1_00 = (int *)*param3_01;
            if (-1 < (int)uVar5) {
              param1_00 = param3_01;
            }
            do {
              uVar5 = (uint)*(char *)((int)piVar3 + 0x1b);
              param2_00 = (int *)piVar3[4];
              if (-1 < (int)uVar5) {
                param2_00 = piVar3 + 4;
              }
              uVar6 = piVar3[5];
              if (-1 < (int)uVar5) {
                uVar6 = uVar5;
              }
              uVar5 = uVar6;
              if (uVar1 <= uVar6) {
                uVar5 = uVar1;
              }
              iVar8 = unnamed_function_14743(param1_00,param2_00,uVar5);
              if (iVar8 == 0) {
                if (uVar6 == uVar1) goto code_r0x80cf427b;
                if (uVar6 <= uVar1) goto code_r0x80cf41af;
              }
              else if (-1 < iVar8) {
code_r0x80cf41af:
                piVar3 = piVar3 + 1;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != (int *)0x0);
          }
          puStack_4 = param3_00 + 0x11;
          unnamed_function_575(&ppuStack_20,&puStack_4,param3_01,param3_01);
          puStack_4 = (undefined8 *)((int)uStack_10 + uStack_10._4_4_ * 0xc);
          puStack_18 = &uStack_10;
          ppuStack_20 = &puStack_4;
          iStack_1c = (int)param3_01;
          if (uStack_10._4_4_ == iStack_8) {
            unnamed_function_174(&ppuStack_20);
          }
          else {
            if (*(char *)(iVar7 + 0x27) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puStack_4,*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x20));
            }
            else {
              *(undefined4 *)(puStack_4 + 1) = *(undefined4 *)(iVar7 + 0x24);
              *puStack_4 = *(undefined8 *)param3_01;
            }
            puStack_4 = (undefined8 *)((int)puStack_4 + 0xc);
          }
          iVar4 = ((int)puStack_4 - (int)uStack_10) / 0xc;
          uStack_10 = CONCAT44(iVar4,(int)uStack_10);
        }
      }
code_r0x80cf427b:
      param2 = param2 + 1;
    } while (param2 != param3);
    if (iVar4 != 0) {
      puVar2 = *(undefined8 **)((int)param3_00 + 0xc);
      piVar3 = *(int **)(param3_00 + 2);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = piVar3[2] + 2;
      }
      iStack_14 = 0x1cfc94;
      puStack_18 = (undefined8 *)0x305a;
      ppuStack_20 = (undefined8 **)export::_Znwm(0xc);
      ppuStack_20[2] = (undefined8 *)piVar3;
      ppuStack_20[1] = puVar2;
      *ppuStack_20 = param3_00;
      unnamed_function_11902(&uStack_10,&ppuStack_20,param3_00);
      if (*(uint *)(iStack_14 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_14 + 4) * 4))(ppuStack_20);
      }
      if ((piVar3 != (int *)0x0) &&
         ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  iVar4 = (int)uStack_10;
  if ((int)uStack_10 != 0) {
    iVar7 = (int)uStack_10;
    if (uStack_10._4_4_ != 0) {
      iVar7 = uStack_10._4_4_ * 0xc;
      do {
        iVar8 = iVar7 + iVar4;
        if (*(char *)(iVar8 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
        }
        iVar7 = iVar7 + -0xc;
      } while (iVar7 != 0);
      iVar7 = (int)uStack_10;
    }
    uStack_10 = CONCAT44((iVar4 - iVar7) / 0xc,(int)uStack_10);
    unnamed_function_14769(iVar7);
  }
  return;
}



/* F11804   WASM index 11804  Address 0x80cf43a9 */

void unnamed_function_11804(int *param1,undefined4 param2)

{
  char *pcVar1;
  int *piVar2;
  ulonglong *puVar3;
  int param1_00;
  int iVar4;
  undefined8 uStack_58;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    param1_00 = *piVar2;
    unnamed_function_12911(auStack_38,*(undefined4 *)(param1_00 + 0x18),piVar2 + 3);
    uStack_3c = 5;
    uStack_40 = 0x14147f;
    uStack_58 = 0x50014147f;
    pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_58);
    uStack_41 = 0;
    auStack_4c[0] = 0;
    puVar3 = *(ulonglong **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (ulonglong *)auStack_4c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_8 = (uint)puVar3[1];
      uStack_10 = *puVar3;
    }
    puVar3 = (ulonglong *)piVar2[6];
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769((int)*puVar3);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
    }
    *(uint *)(puVar3 + 1) = uStack_8;
    *puVar3 = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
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
    unnamed_function_11798(param1_00);
  }
  return;
}



/* F11805   WASM index 11805  Address 0x80cf45c7 */

void unnamed_function_11805(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 auStack_c0 [2];
  undefined1 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [12];
  int *piStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [12];
  int *piStack_3c;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    uStack_8c = 1;
    puStack_90 = auStack_c0;
    uVar2 = *(undefined4 *)(*piVar1 + 0x18);
    uStack_c8 = CONCAT44(1,puStack_90);
    uStack_b8 = 1;
    auStack_c0[0] = 0x134188;
    auStack_b0 = ZEXT816(0);
    _auStack_a0 = ZEXT816(0);
    unnamed_function_5756(auStack_88,&uStack_c8);
    uStack_38 = uStack_68;
    uStack_2c = 1;
    auStack_60[0] = 0x1336c1;
    auStack_58 = auStack_88;
    _auStack_48 = _auStack_78;
    uStack_68 = 0;
    puStack_30 = auStack_60;
    uStack_d0 = CONCAT44(1,puStack_30);
    _auStack_78 = ZEXT816(0);
    unnamed_function_5756(auStack_28,&uStack_d0);
    unnamed_function_12909(uVar2,piVar1 + 3,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar3 = piStack_4[2];
      if ((iVar3 == 0) || (piStack_4[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar3 = piStack_c[1], piStack_c[1] = iVar3 + -1, iVar3 == 0))
    {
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
    piVar1 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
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
    piVar1 = uStack_68._4_4_;
    if ((uStack_68._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_68._4_4_[1], uStack_68._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_68._4_4_ + 8) * 4))(uStack_68._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar3 = piStack_94[1], piStack_94[1] = iVar3 + -1, iVar3 == 0)) {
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
    uVar2 = auStack_b0._12_4_;
    if (((int *)auStack_b0._12_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b0._12_4_ + 4), *(int *)(auStack_b0._12_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._12_4_ + 8) * 4))(auStack_b0._12_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F11806   WASM index 11806  Address 0x80cf4afb */

double unnamed_function_11806(undefined4 *param1)

{
  bool bVar1;
  uint uVar2;
  double dVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  double dVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = 0;
  bVar1 = false;
  uVar12 = (uint)*(char *)((int)param1 + 0xb);
  uVar4 = param1[1];
  if (-1 < (int)uVar12) {
    uVar4 = uVar12;
  }
  uVar2 = 0;
  if (uVar4 != 0) {
    puVar5 = (undefined4 *)*param1;
    puVar6 = puVar5;
    if (-1 < (int)uVar12) {
      puVar6 = param1;
    }
    while (*(byte *)(uVar13 + (int)puVar6) - 9 < 5 || *(byte *)(uVar13 + (int)puVar6) == 0x20) {
      uVar13 = uVar13 + 1;
      if (uVar4 == uVar13) {
        return NAN;
      }
    }
    puVar6 = puVar5;
    if (-1 < (int)uVar12) {
      puVar6 = param1;
    }
    if ((*(char *)((int)puVar6 + uVar13) == '+') ||
       (uVar2 = uVar13, *(char *)((int)puVar6 + uVar13) == '-')) {
      if (-1 < (int)uVar12) {
        puVar5 = param1;
      }
      bVar1 = *(char *)((int)puVar5 + uVar13) == '-';
      uVar2 = uVar13 + 1;
    }
  }
  dVar3 = NAN;
  if (uVar2 < uVar4) {
    puVar5 = (undefined4 *)*param1;
    if (-1 < (int)uVar12) {
      puVar5 = param1;
    }
    if (('/' < *(char *)((int)puVar5 + uVar2)) && (*(char *)((int)puVar5 + uVar2) < ':')) {
      puVar5 = (undefined4 *)*param1;
      if (-1 < (int)uVar12) {
        puVar5 = param1;
      }
      dVar11 = (double)(*(char *)((int)puVar5 + uVar2) + -0x30);
      if (uVar2 + 1 != uVar4) {
        iVar7 = (uVar2 ^ 0xffffffff) + uVar4;
        pcVar8 = (char *)(uVar2 + 1 + (int)puVar5);
        pcVar9 = pcVar8;
        pcVar10 = pcVar8;
        do {
          if ((*pcVar10 < '0') || ('9' < *pcVar9)) break;
          dVar11 = dVar11 * 10.0 + (double)(*pcVar8 + -0x30);
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
          pcVar10 = pcVar10 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      dVar3 = -dVar11;
      if (!bVar1) {
        dVar3 = dVar11;
      }
    }
  }
  return dVar3;
}



/* F11807   WASM index 11807  Address 0x80cf4c7c */

void unnamed_function_11807(int param1)

{
  char cVar1;
  bool bVar2;
  undefined4 ****param8;
  ulonglong uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  byte bVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  uint param7;
  int iVar13;
  int *piVar14;
  uint uVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 *puStack_150;
  undefined4 uStack_14c;
  undefined8 *puStack_148;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [12];
  int *piStack_114;
  undefined4 uStack_110;
  undefined1 uStack_108;
  undefined8 uStack_100;
  int *piStack_f8;
  int *piStack_f4;
  undefined1 auStack_f0 [12];
  int *piStack_e4;
  undefined8 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 ***pppuStack_d8;
  uint uStack_d4;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  char cStack_cd;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined4 uStack_80;
  undefined1 auStack_68 [12];
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  undefined1 uStack_18;
  char cStack_15;
  undefined8 *puStack_10;
  undefined4 uStack_c;
  undefined8 *puStack_8;
  undefined4 uStack_4;
  
  if (*(int *)(param1 + 0x98) != 0) {
    iVar10 = *(int *)(param1 + 0x98) << 4;
    piVar8 = *(int **)(param1 + 0x94);
    do {
      iVar13 = (int)*(char *)((int)piVar8 + 0xb);
      iVar11 = piVar8[1];
      if (-1 < iVar13) {
        iVar11 = iVar13;
      }
      uVar15 = iVar11 + 2;
      if (0x7fffffee < uVar15) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      uVar9 = *(undefined4 *)(param1 + 0x18);
      piVar14 = (int *)*piVar8;
      if (uVar15 < 0xb) {
        uStack_40 = CONCAT13((char)uVar15,(undefined3)uStack_40);
        puVar6 = &uStack_48;
      }
      else {
        puVar6 = (undefined8 *)export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
        uStack_40 = (uVar15 & 0x7ffffff0) + 0x80000010;
        uStack_48 = CONCAT44(uVar15,puVar6);
      }
      if (iVar11 != 0) {
        if (-1 < iVar13) {
          piVar14 = piVar8;
        }
        memory_copy(0,0,iVar11,piVar14,puVar6);
      }
      *(undefined1 *)((undefined2 *)((int)puVar6 + iVar11) + 1) = 0;
      *(undefined2 *)((int)puVar6 + iVar11) = 0x742e;
      dStack_a0 = 0.0;
      uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
      uStack_b0 = CONCAT44(uStack_b0._4_4_,0x137288);
      iVar11 = piVar8[3];
      iVar13 = *(int *)(param1 + 100);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      *(undefined1 *)((int)puVar5 + 0x17) = 7;
      *puVar5 = 0x174328;
      *(undefined8 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 0x13) = 0;
      _auStack_90 = ZEXT816(0);
      puVar18 = (undefined4 *)0x167081;
      if (iVar11 != iVar13) {
        puVar18 = (undefined4 *)0x166f39;
      }
      puVar5[3] = *puVar18;
      *(undefined4 *)((int)puVar5 + 0xf) = *(undefined4 *)((int)puVar18 + 3);
      uStack_4 = 1;
      uStack_98 = CONCAT44(puVar5,puVar5 + 3);
      puStack_8 = &uStack_b0;
      uStack_158 = CONCAT44(1,puStack_8);
      unnamed_function_5756(&uStack_140,&uStack_158);
      unnamed_function_12909(uVar9,&uStack_48,&uStack_140);
      uVar9 = auStack_120._4_4_;
      if (((int *)auStack_120._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
        iVar11 = *(int *)(uVar9 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar14 = uStack_128._4_4_;
      if ((uStack_128._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      piVar14 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar11 = piStack_84[1], piStack_84[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      uVar9 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar11 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar11 + -1,
         iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar11 = *(int *)(uVar9 + 8);
        if ((iVar11 == 0) || (*(int *)(uVar9 + 8) = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar14 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar11 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar11 = piVar14[2];
        if ((iVar11 == 0) || (piVar14[2] = iVar11 + -1, iVar11 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
        }
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      piVar8 = piVar8 + 4;
      iVar10 = iVar10 + -0x10;
    } while (iVar10 != 0);
  }
  uVar9 = *(undefined4 *)(param1 + 0x18);
  uStack_40 = CONCAT13(7,(undefined3)uStack_40);
  uStack_48 = (ulonglong)CONCAT43(CONCAT31(uRam0013cb6e,uRam0013cb6a._3_1_),(int3)uRam0013cb6a);
  uStack_c = 1;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0x14467c);
  uStack_98 = 0;
  uStack_a8 = CONCAT31(uStack_a8._1_3_,1);
  _auStack_90 = ZEXT816(0);
  puStack_10 = &uStack_b0;
  uStack_160 = CONCAT44(1,puStack_10);
  dStack_a0 = (double)*(byte *)(param1 + 0x68);
  unnamed_function_5756(&uStack_140,&uStack_160);
  unnamed_function_12909(uVar9,&uStack_48,&uStack_140);
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar10 = *(int *)(auStack_120._4_4_ + 8);
    if ((iVar10 == 0) || (*(int *)(auStack_120._4_4_ + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 0x10) * 4))(auStack_120._4_4_);
    }
  }
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar10 = uStack_128._4_4_[2];
    if ((iVar10 == 0) || (uStack_128._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 0x10) * 4))(uStack_128._4_4_);
    }
  }
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar10 = uStack_130._4_4_[2];
    if ((iVar10 == 0) || (uStack_130._4_4_[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 0x10) * 4))(uStack_130._4_4_);
    }
  }
  piVar8 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  uVar9 = *(undefined4 *)(param1 + 0x18);
  uStack_18 = 0;
  uStack_20 = 0x6b636568632e7469;
  cStack_15 = '\b';
  dStack_a0 = 0.0;
  uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0x13ba9a);
  cVar1 = *(char *)(param1 + 0x68);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puVar5 + 0x17) = 7;
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  *(undefined1 *)((int)puVar5 + 0x13) = 0;
  puVar18 = (undefined4 *)0x140b97;
  if (cVar1 == '\0') {
    puVar18 = (undefined4 *)0x140a96;
  }
  puVar5[3] = *puVar18;
  *(undefined4 *)((int)puVar5 + 0xf) = *(undefined4 *)((int)puVar18 + 3);
  _auStack_90 = ZEXT816(0);
  uStack_98 = CONCAT44(puVar5,puVar5 + 3);
  uStack_128 = 0;
  uStack_130 = 0x3ff0000000000000;
  uStack_138 = CONCAT31(uStack_138._1_3_,2);
  uStack_140 = CONCAT44(uStack_140._4_4_,0x130162);
  _auStack_120 = ZEXT816(0);
  uStack_100 = 0;
  uStack_108 = 3;
  uStack_110 = 0x137288;
  piStack_f4 = (int *)export::_Znwm(0x18);
  *(undefined1 *)((int)piStack_f4 + 0x17) = 7;
  *piStack_f4 = 0x174328;
  piStack_f4[1] = 0;
  piStack_f4[2] = 0;
  *(undefined1 *)((int)piStack_f4 + 0x13) = 0;
  piVar8 = (int *)0x140b97;
  if (cVar1 == '\0') {
    piVar8 = (int *)0x166037;
  }
  *(undefined4 *)((int)piStack_f4 + 0xf) = *(undefined4 *)((int)piVar8 + 3);
  piStack_f4[3] = *piVar8;
  uStack_dc = 2;
  _auStack_f0 = ZEXT816(0);
  piStack_f8 = piStack_f4 + 3;
  puStack_e0 = &uStack_140;
  uStack_168 = CONCAT44(2,puStack_e0);
  unnamed_function_5756(&pppuStack_d8,&uStack_168);
  uStack_58 = uStack_b8;
  uStack_4c = 2;
  uStack_80 = 0x137f1b;
  _auStack_68 = _auStack_c8;
  uStack_b8 = 0;
  puStack_50 = &uStack_b0;
  uStack_170 = CONCAT44(2,puStack_50);
  _auStack_c8 = ZEXT816(0);
  unnamed_function_5756(&uStack_48,&uStack_170);
  unnamed_function_12909(uVar9,&uStack_20,&uStack_48);
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piStack_24[2];
    if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar10 = piStack_2c[2];
    if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar10 = piStack_34[2];
    if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  piVar8 = uStack_58._4_4_;
  if ((uStack_58._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_58._4_4_[1], uStack_58._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_58._4_4_ + 8) * 4))(uStack_58._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_5c;
  if ((piStack_5c != (int *)0x0) &&
     (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_68._4_4_;
  if (((int *)auStack_68._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_68._4_4_ + 4), *(int *)(auStack_68._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_68._4_4_ + 8) * 4))(auStack_68._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_b8._4_4_;
  if ((uStack_b8._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_b8._4_4_[1], uStack_b8._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_b8._4_4_ + 8) * 4))(uStack_b8._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_c8._4_4_;
  if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = piStack_e4;
  if ((piStack_e4 != (int *)0x0) &&
     (iVar10 = piStack_e4[1], piStack_e4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_e4 + 8) * 4))(piStack_e4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_f0._4_4_;
  if (((int *)auStack_f0._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_f0._4_4_ + 4), *(int *)(auStack_f0._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_f0._4_4_ + 8) * 4))(auStack_f0._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = piStack_f4;
  if ((piStack_f4 != (int *)0x0) &&
     (iVar10 = piStack_f4[1], piStack_f4[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_f4 + 8) * 4))(piStack_f4);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_114;
  if ((piStack_114 != (int *)0x0) &&
     (iVar10 = piStack_114[1], piStack_114[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(piStack_114);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  uVar15 = (uint)*(byte *)(param1 + 0x68);
  if (uVar15 == *(uint *)(param1 + 0xb0)) {
    if (uVar15 == 0) {
      bVar7 = 0;
    }
    else {
code_r0x80cf5bde:
      uStack_40 = 0;
      uStack_48 = 0;
      if (*(char *)(param1 + 0x79) == '\x01') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_48,0x16a78f);
      }
      else if (*(char *)(param1 + 0x7a) == '\x01') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_48,0x16b677);
      }
      else if (*(char *)(param1 + 0x78) == '\x01') {
        export::_ZNSt3__29to_stringEm(&uStack_140,*(undefined4 *)(param1 + 0x74));
        uVar15 = uStack_138;
        iVar10 = (uStack_138 & 0x7fffffff) - 1;
        bVar2 = -1 < uStack_138._3_1_;
        if (bVar2) {
          iVar10 = 10;
        }
        iVar11 = uStack_140._4_4_;
        if (bVar2) {
          iVar11 = (int)uStack_138._3_1_;
        }
        if ((uint)(iVar10 - iVar11) < 0x12) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_140,iVar10,(iVar11 - iVar10) + 0x12,iVar11,iVar11,0,0x12,0x16dac8);
        }
        else {
          puVar6 = (undefined8 *)uStack_140;
          if (bVar2) {
            puVar6 = &uStack_140;
          }
          *(undefined1 (*) [16])((int)puVar6 + iVar11) = auRam0016dac8;
          *(undefined2 *)((undefined1 (*) [16])((int)puVar6 + iVar11))[1] = uRam0016dad8;
          iVar11 = iVar11 + 0x12;
          if ((int)uVar15 < 0) {
            uStack_140 = CONCAT44(iVar11,(undefined8 *)uStack_140);
          }
          else {
            uStack_138 = CONCAT13((char)iVar11,(undefined3)uStack_138) & 0x7fffffff;
          }
          *(undefined1 *)(iVar11 + (int)puVar6) = 0;
        }
        uStack_a8 = uStack_138;
        uStack_b0 = uStack_140;
        uStack_140 = 0;
        uStack_138 = 0;
        dVar16 = *(double *)(param1 + 0x80);
        if (dVar16 == 0.0) {
          dVar16 = unnamed_function_7049();
          dVar16 = FLOOR(dVar16);
        }
        unnamed_function_11833(&pppuStack_d8,dVar16);
        param8 = (undefined4 ****)pppuStack_d8;
        if (-1 < cStack_cd) {
          uStack_d4 = (int)cStack_cd;
          param8 = &pppuStack_d8;
        }
        iVar10 = (uStack_a8 & 0x7fffffff) - 1;
        iVar11 = (int)uStack_a8._3_1_;
        if (-1 < iVar11) {
          iVar10 = 10;
        }
        iVar13 = uStack_b0._4_4_;
        if (-1 < iVar11) {
          iVar13 = iVar11;
        }
        if ((uint)(iVar10 - iVar13) < uStack_d4) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                    (&uStack_b0,iVar10,(uStack_d4 + iVar13) - iVar10,iVar13,iVar13,0,uStack_d4,
                     param8);
        }
        else if (uStack_d4 != 0) {
          puVar6 = (undefined8 *)uStack_b0;
          if (-1 < iVar11) {
            puVar6 = &uStack_b0;
          }
          if (uStack_d4 != 0) {
            memory_copy(0,0,uStack_d4,param8,iVar13 + (int)puVar6);
          }
          iVar13 = uStack_d4 + iVar13;
          if ((int)uStack_a8 < 0) {
            uStack_b0 = CONCAT44(iVar13,(undefined8 *)uStack_b0);
          }
          else {
            uStack_a8 = CONCAT13((char)iVar13,(undefined3)uStack_a8) & 0x7fffffff;
          }
          *(undefined1 *)(iVar13 + (int)puVar6) = 0;
        }
        uVar15 = uStack_a8;
        uVar3 = uStack_b0;
        uStack_b0 = 0;
        uStack_a8 = 0;
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((undefined8 *)uStack_48);
        }
        uStack_40 = uVar15;
        uStack_48 = uVar3;
        if (cStack_cd < '\0') {
          unnamed_function_14769(pppuStack_d8);
        }
        if ((int)uStack_a8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_b0);
        }
        if ((int)uStack_138 < 0) {
          unnamed_function_14769((undefined8 *)uStack_140);
        }
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                  (&uStack_48,0x1378ab);
      }
      uVar9 = *(undefined4 *)(param1 + 0x18);
      cStack_cd = '\t';
      uStack_cf = 0;
      pppuStack_d8 = (undefined4 ***)uRam001340af;
      uStack_d4 = (uint)((ulonglong)uRam001340af >> 0x20);
      uStack_d0 = uRam001340b7;
      uStack_b0 = CONCAT44(uStack_b0._4_4_,0x130738);
      if ((int)uStack_40 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_140,(undefined8 *)uStack_48,uStack_48._4_4_);
      }
      else {
        uStack_138 = uStack_40;
        uStack_140 = uStack_48;
      }
      dStack_a0 = 0.0;
      uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      *puVar5 = 0x174328;
      *(undefined8 *)(puVar5 + 1) = 0;
      puVar5[5] = uStack_138;
      *(ulonglong *)(puVar5 + 3) = uStack_140;
      uStack_144 = 1;
      _auStack_90 = ZEXT816(0);
      uStack_98 = CONCAT44(puVar5,puVar5 + 3);
      puStack_148 = &uStack_b0;
      uStack_178 = CONCAT44(1,puStack_148);
      unnamed_function_5756(&uStack_140,&uStack_178);
      unnamed_function_12909(uVar9,&pppuStack_d8,&uStack_140);
      uVar9 = auStack_120._4_4_;
      if (((int *)auStack_120._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar8 = uStack_128._4_4_;
      if ((uStack_128._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = uStack_130._4_4_;
      if ((uStack_130._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      piVar8 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      uVar9 = auStack_90._4_4_;
      if (((int *)auStack_90._4_4_ != (int *)0x0) &&
         (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
         iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
        iVar10 = *(int *)(uVar9 + 8);
        if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
        }
      }
      piVar8 = uStack_98._4_4_;
      if ((uStack_98._4_4_ != (int *)0x0) &&
         (iVar10 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
        iVar10 = piVar8[2];
        if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
        }
      }
      if (cStack_cd < '\0') {
        unnamed_function_14769(pppuStack_d8);
      }
      if ((int)uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      bVar7 = *(byte *)(param1 + 0x68);
    }
  }
  else {
    *(uint *)(param1 + 0xb0) = uVar15;
    unnamed_function_11788(param1);
    if (*(char *)(param1 + 0x68) != '\0') goto code_r0x80cf5bde;
    bVar7 = 0;
  }
  if ((*(int *)(param1 + 100) == -1) && ((bVar7 & 1) == 0)) {
    unnamed_function_1503(&uStack_b0,param1 + 0x40);
    bVar2 = false;
    iVar11 = (int)uStack_a8._3_1_;
    iVar10 = uStack_b0._4_4_;
    if (-1 < iVar11) {
      iVar10 = iVar11;
    }
    if (iVar10 == 0) {
      unnamed_function_1503(&uStack_140,param1 + 0x4c);
      iVar13 = (int)uStack_138._3_1_;
      iVar10 = uStack_140._4_4_;
      if (-1 < iVar13) {
        iVar10 = iVar13;
      }
      if (iVar10 == 0) {
        unnamed_function_1503(&uStack_48,param1 + 0x58);
        iVar4 = uStack_48._4_4_;
        iVar10 = (int)uStack_40._3_1_;
        if (iVar10 < 0) {
          unnamed_function_14769((undefined8 *)uStack_48);
          iVar10 = iVar4;
        }
        bVar2 = iVar10 == 0;
      }
      if (iVar13 < 0) {
        unnamed_function_14769((undefined8 *)uStack_140);
      }
    }
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if (bVar2) {
      iVar10 = 200;
      if (*(int *)(param1 + 0x38) < 200) {
        iVar10 = *(int *)(param1 + 0x38);
      }
      goto code_r0x80cf631e;
    }
  }
  iVar10 = *(int *)(param1 + 0x38);
code_r0x80cf631e:
  *(int *)(param1 + 0xb4) = iVar10;
  export::_ZNSt3__29to_stringEm(&pppuStack_d8,*(undefined4 *)(param1 + 0x2c));
  puVar6 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (&pppuStack_d8,0,0x16de15,6);
  uVar15 = *(uint *)(puVar6 + 1);
  uVar17 = *puVar6;
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 1) = 0;
  iVar10 = (uVar15 & 0x7fffffff) - 1;
  uStack_138._3_1_ = (char)(uVar15 >> 0x18);
  bVar2 = -1 < uStack_138._3_1_;
  if (bVar2) {
    iVar10 = 10;
  }
  uStack_140._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
  iVar11 = uStack_140._4_4_;
  if (bVar2) {
    iVar11 = (int)uStack_138._3_1_;
  }
  uStack_140 = uVar17;
  uStack_138 = uVar15;
  if ((uint)(iVar10 - iVar11) < 0x14) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_140,iVar10,(iVar11 - iVar10) + 0x14,iVar11,iVar11,0,0x14,0x16e1dc);
  }
  else {
    uStack_140._0_4_ = (undefined8 *)uVar17;
    puVar6 = (undefined8 *)uStack_140;
    if (bVar2) {
      puVar6 = &uStack_140;
    }
    *(undefined1 (*) [16])((int)puVar6 + iVar11) = auRam0016e1dc;
    *(undefined4 *)((undefined1 (*) [16])((int)puVar6 + iVar11))[1] = uRam0016e1ec;
    iVar11 = iVar11 + 0x14;
    if ((int)uVar15 < 0) {
      uStack_140 = CONCAT44(iVar11,(undefined8 *)uStack_140);
    }
    else {
      uStack_138 = CONCAT13((char)iVar11,(undefined3)uStack_138) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar6) = 0;
  }
  uStack_a8 = uStack_138;
  uStack_b0 = uStack_140;
  uStack_140 = 0;
  uStack_138 = 0;
  export::_ZNSt3__29to_stringEm(&uStack_20,*(undefined4 *)(param1 + 0x38));
  uVar15 = (uint)cStack_15;
  puVar6 = (undefined8 *)uStack_20;
  if (-1 < (int)uVar15) {
    puVar6 = &uStack_20;
  }
  uVar19 = uStack_20._4_4_;
  if (-1 < (int)uVar15) {
    uVar19 = uVar15;
  }
  iVar10 = (uStack_a8 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_a8._3_1_;
  if (-1 < iVar11) {
    iVar10 = 10;
  }
  iVar13 = uStack_b0._4_4_;
  if (-1 < iVar11) {
    iVar13 = iVar11;
  }
  if ((uint)(iVar10 - iVar13) < uVar19) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_b0,iVar10,(uVar19 + iVar13) - iVar10,iVar13,iVar13,0,uVar19,puVar6);
  }
  else if (uVar19 != 0) {
    puVar12 = (undefined8 *)uStack_b0;
    if (-1 < iVar11) {
      puVar12 = &uStack_b0;
    }
    if (uVar19 != 0) {
      memory_copy(0,0,uVar19,puVar6,iVar13 + (int)puVar12);
    }
    iVar13 = uVar19 + iVar13;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar13,(undefined8 *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar13,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar13 + (int)puVar12) = 0;
  }
  uStack_40 = uStack_a8;
  uStack_48 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  if (cStack_15 < '\0') {
    unnamed_function_14769((undefined8 *)uStack_20);
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
  }
  if ((int)uStack_138 < 0) {
    unnamed_function_14769((undefined8 *)uStack_140);
  }
  if (cStack_cd < '\0') {
    unnamed_function_14769(pppuStack_d8);
  }
  if (*(int *)(param1 + 0xb4) < *(int *)(param1 + 0x38)) {
    export::_ZNSt3__29to_stringEi(&pppuStack_d8,*(int *)(param1 + 0xb4));
    puVar6 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&pppuStack_d8,0,0x16da4d,0x11);
    uVar15 = *(uint *)(puVar6 + 1);
    uVar17 = *puVar6;
    *puVar6 = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    iVar10 = (uVar15 & 0x7fffffff) - 1;
    uStack_138._3_1_ = (char)(uVar15 >> 0x18);
    bVar2 = -1 < uStack_138._3_1_;
    if (bVar2) {
      iVar10 = 10;
    }
    uStack_140._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
    iVar11 = uStack_140._4_4_;
    if (bVar2) {
      iVar11 = (int)uStack_138._3_1_;
    }
    uStack_140 = uVar17;
    uStack_138 = uVar15;
    if (iVar10 == iVar11) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_140,iVar10,1,iVar10,iVar10,0,1,0x16d3cb);
    }
    else {
      uStack_140._0_4_ = (undefined8 *)uVar17;
      puVar6 = (undefined8 *)uStack_140;
      if (bVar2) {
        puVar6 = &uStack_140;
      }
      *(undefined1 *)((int)puVar6 + iVar11) = 0x29;
      iVar11 = iVar11 + 1;
      if ((int)uStack_138 < 0) {
        uStack_140 = CONCAT44(iVar11,(undefined8 *)uStack_140);
      }
      else {
        uStack_138 = CONCAT13((char)iVar11,(undefined3)uStack_138) & 0x7fffffff;
      }
      *(undefined1 *)(iVar11 + (int)puVar6) = 0;
    }
    uVar15 = uStack_138;
    uVar17 = uStack_140;
    uStack_a8 = uStack_138;
    uStack_b0 = uStack_140;
    uStack_140 = 0;
    uStack_138 = 0;
    uStack_a8._3_1_ = (char)(uVar15 >> 0x18);
    uVar19 = (uint)uStack_a8._3_1_;
    puVar6 = (undefined8 *)uVar17;
    if (-1 < (int)uVar19) {
      puVar6 = &uStack_b0;
    }
    uStack_b0._4_4_ = (uint)((ulonglong)uVar17 >> 0x20);
    param7 = uStack_b0._4_4_;
    if (-1 < (int)uVar19) {
      param7 = uVar19;
    }
    iVar10 = (uStack_40 & 0x7fffffff) - 1;
    iVar11 = (int)uStack_40._3_1_;
    if (-1 < iVar11) {
      iVar10 = 10;
    }
    iVar13 = uStack_48._4_4_;
    if (-1 < iVar11) {
      iVar13 = iVar11;
    }
    uStack_b0 = uVar17;
    uStack_a8 = uVar15;
    if ((uint)(iVar10 - iVar13) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar10,(param7 + iVar13) - iVar10,iVar13,iVar13,0,param7,puVar6);
    }
    else if (param7 != 0) {
      puVar12 = (undefined8 *)uStack_48;
      if (-1 < iVar11) {
        puVar12 = &uStack_48;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar6,iVar13 + (int)puVar12);
      }
      iVar13 = param7 + iVar13;
      if ((int)uStack_40 < 0) {
        uStack_48 = CONCAT44(iVar13,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar13,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar13 + (int)puVar12) = 0;
    }
    if ((int)uStack_a8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    if ((int)uStack_138 < 0) {
      unnamed_function_14769((undefined8 *)uStack_140);
    }
    if (cStack_cd < '\0') {
      unnamed_function_14769(pppuStack_d8);
    }
  }
  uVar9 = *(undefined4 *)(param1 + 0x18);
  pppuStack_d8 = (undefined4 ***)0x632e7469;
  uStack_d4 = 0x746e756f;
  cStack_cd = '\b';
  uStack_d0 = 0;
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0x130738);
  if ((int)uStack_40 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_140,(undefined8 *)uStack_48,uStack_48._4_4_);
  }
  else {
    uStack_138 = uStack_40;
    uStack_140 = uStack_48;
  }
  dStack_a0 = 0.0;
  uStack_a8 = CONCAT31(uStack_a8._1_3_,3);
  puVar5 = (undefined4 *)export::_Znwm(0x18);
  *puVar5 = 0x174328;
  *(undefined8 *)(puVar5 + 1) = 0;
  puVar5[5] = uStack_138;
  *(ulonglong *)(puVar5 + 3) = uStack_140;
  uStack_14c = 1;
  _auStack_90 = ZEXT816(0);
  uStack_98 = CONCAT44(puVar5,puVar5 + 3);
  puStack_150 = &uStack_b0;
  uStack_180 = CONCAT44(1,puStack_150);
  unnamed_function_5756(&uStack_140,&uStack_180);
  unnamed_function_12909(uVar9,&pppuStack_d8,&uStack_140);
  uVar9 = auStack_120._4_4_;
  if (((int *)auStack_120._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_120._4_4_ + 4), *(int *)(auStack_120._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_120._4_4_ + 8) * 4))(auStack_120._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = uStack_128._4_4_;
  if ((uStack_128._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_128._4_4_[1], uStack_128._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_128._4_4_ + 8) * 4))(uStack_128._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = uStack_130._4_4_;
  if ((uStack_130._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_130._4_4_[1], uStack_130._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_130._4_4_ + 8) * 4))(uStack_130._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  piVar8 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar8 = uStack_98._4_4_;
  if ((uStack_98._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_98._4_4_[1], uStack_98._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_98._4_4_ + 8) * 4))(uStack_98._4_4_);
    iVar10 = piVar8[2];
    if ((iVar10 == 0) || (piVar8[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
    }
  }
  if (cStack_cd < '\0') {
    unnamed_function_14769(pppuStack_d8);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  return;
}



/* F11809   WASM index 11809  Address 0x80cfdc73 */

undefined4 * unnamed_function_11809(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1cfbfc;
  unnamed_function_11779(param1 + 0x2e,0);
  iVar1 = param1[0x25];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x26] != 0) {
      iVar3 = param1[0x26] << 4;
      do {
        if (*(char *)(iVar3 + iVar1 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x10));
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      iVar3 = param1[0x25];
    }
    param1[0x26] = iVar1 - iVar3 >> 4;
    unnamed_function_14769(iVar3);
  }
  puStack_8 = param1 + 0x22;
  unnamed_function_525(&puStack_8,param1[0x23]);
  puStack_4 = param1 + 0x1b;
  unnamed_function_525(&puStack_4,param1[0x1c]);
  if (*(char *)((int)param1 + 99) < '\0') {
    unnamed_function_14769(param1[0x16]);
  }
  if (*(char *)((int)param1 + 0x57) < '\0') {
    unnamed_function_14769(param1[0x13]);
  }
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    unnamed_function_14769(param1[0x10]);
  }
  if (param1[0xd] != 0) {
    param1[0xe] = 0;
    unnamed_function_14769(param1[0xd]);
  }
  if (param1[10] != 0) {
    unnamed_function_11792(param1 + 10,param1[10]);
    unnamed_function_14769(param1[10]);
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    unnamed_function_14769(param1[7]);
  }
  *param1 = 0x1cfc1c;
  piVar2 = (int *)param1[4];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F11810   WASM index 11810  Address 0x80cfde7f */

void unnamed_function_11810(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11809(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11811   WASM index 11811  Address 0x80cfde8b */

void unnamed_function_11811(int param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  *(int *)(param1 + 4) = iVar2;
  piVar4 = *(int **)(param1 + 8);
  *(int **)(param1 + 8) = piVar3;
  if ((piVar4 != (int *)0x0) &&
     ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iVar2 != 0) {
    iVar5 = *(int *)(param1 + 0xc);
    piVar4 = *(int **)(param1 + 0x10);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 2;
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xe) = 0;
    *puStack_20 = CONCAT26(uRam00130d32,uRam00130d2c);
    *(ulonglong *)((int)puStack_20 + 6) = CONCAT62(uRam00130d34,uRam00130d32);
    lStack_1c = -0x7fffffeffffffff2;
    iStack_4 = iVar2 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar4;
    piVar1[1] = iVar5;
    *piVar1 = param1;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x305e;
    uVar6 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar2 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1cfda0;
    uVar7 = *(uint *)(iVar2 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar6);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F11812   WASM index 11812  Address 0x80cfe0d3 */

void unnamed_function_11812(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  uint param2_00;
  undefined4 uVar1;
  undefined4 param2_01;
  uint uVar2;
  double dVar3;
  int iVar4;
  int param1_00;
  undefined8 uStack_28;
  int aiStack_1c [2];
  char cStack_11;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  iVar4 = ((int *)*param2)[2];
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != -1)) {
    param1_00 = *(int *)*param2;
    aiStack_1c[0] = param1_00 + 0x6c;
    unnamed_function_525(aiStack_1c,*(undefined4 *)(param1_00 + 0x70));
    *(int *)(param1_00 + 0x6c) = param1_00 + 0x70;
    *(undefined8 *)(param1_00 + 0x70) = 0;
    param2_00 = 0;
    uVar1 = unnamed_function_7012(param3,0);
    uStack_c = 4;
    uStack_10 = 0x13359e;
    uStack_28 = 0x40013359e;
    uVar1 = unnamed_function_7014(uVar1,&uStack_28);
    iVar4 = unnamed_function_7011(uVar1);
    if (iVar4 != 0) {
      do {
        param2_01 = unnamed_function_7012(uVar1,param2_00);
        unnamed_function_5761(aiStack_1c,param2_01);
        unnamed_function_11175(auStack_8,param1_00 + 0x6c,aiStack_1c);
        if (cStack_11 < '\0') {
          unnamed_function_14769(aiStack_1c[0]);
        }
        uVar2 = unnamed_function_7011(uVar1);
        param2_00 = param2_00 + 1;
      } while (param2_00 < uVar2);
    }
    *(undefined1 *)(param1_00 + 0x7a) = 0;
    *(undefined2 *)(param1_00 + 0x78) = 1;
    dVar3 = unnamed_function_7049();
    *(double *)(param1_00 + 0x80) = FLOOR(dVar3);
    unnamed_function_11798(param1_00);
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F11813   WASM index 11813  Address 0x80cfe20c */

void unnamed_function_11813(int param1,uint param2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_68;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  double dStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [12];
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uStack_2c = 1;
  puStack_30 = auStack_60;
  uVar2 = *(undefined4 *)(param1 + 0x18);
  uStack_68 = CONCAT44(1,puStack_30);
  uStack_48 = 0;
  dStack_50 = (double)param2;
  uStack_58 = 1;
  auStack_60[0] = 0x14467c;
  _auStack_40 = ZEXT816(0);
  unnamed_function_5756(auStack_28,&uStack_68);
  unnamed_function_12909(uVar2,param1 + 0x1c,auStack_28);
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
  piVar1 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar3 = piStack_34[1], piStack_34[1] = iVar3 + -1, iVar3 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_40._4_4_;
  if (((int *)auStack_40._4_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_40._4_4_ + 4), *(int *)(auStack_40._4_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_40._4_4_ + 8) * 4))(auStack_40._4_4_);
    iVar3 = *(int *)(uVar2 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = uStack_48._4_4_;
  if ((uStack_48._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11814   WASM index 11814  Address 0x80cfe493 */

void unnamed_function_11814(int param1)

{
  if (*(int *)(param1 + 0xb8) != 0) {
    unnamed_function_11808(*(int *)(param1 + 0xb8));
  }
  return;
}



/* F11815   WASM index 11815  Address 0x80cfe4a7 */

void unnamed_function_11815(int param1)

{
  undefined8 *param1_00;
  int param3;
  int *piVar1;
  int iVar2;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  if (*(int *)(param1 + 0xb8) != 0) {
    unnamed_function_11799(*(int *)(param1 + 0xb8));
  }
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    iVar2 = *(int *)(param1 + 4);
    if (iVar2 != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xe) = 0;
      *puStack_c = CONCAT26(uRam00130d32,uRam00130d2c);
      *(ulonglong *)((int)puStack_c + 6) = CONCAT62(uRam00130d34,uRam00130d32);
      uStack_8 = -0x7fffffeffffffff2;
      iVar2 = iVar2 + 0x11c;
      param3 = unnamed_function_169(iVar2,&puStack_c);
      if (uStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      if (param3 != 0) {
        unnamed_function_170(&puStack_c,iVar2,param3);
        param1_00 = puStack_c;
        puStack_c = (undefined8 *)0x0;
        if (param1_00 != (undefined8 *)0x0) {
          if (uStack_8._4_1_ == '\x01') {
            if (*(uint *)(*(int *)(param1_00 + 4) + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(*(int *)(param1_00 + 4) + 4) * 4))
                        (*(undefined4 *)((int)param1_00 + 0x14));
            }
            if (*(char *)((int)param1_00 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00 + 1));
            }
          }
          unnamed_function_14769(param1_00);
        }
      }
    }
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  piVar1 = *(int **)(param1 + 0x10);
  *(undefined8 *)(param1 + 0xc) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11816   WASM index 11816  Address 0x80cfe664 */

undefined4 * unnamed_function_11816(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1cfc1c;
  piVar1 = (int *)param1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F11817   WASM index 11817  Address 0x80cfe6fd */

void unnamed_function_11817(int param1,undefined4 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *param2;
  piVar2 = (int *)param2[1];
  if (piVar2 != (int *)0x0) {
    piVar2[2] = piVar2[2] + 1;
  }
  *(undefined4 *)(param1 + 4) = uVar1;
  piVar3 = *(int **)(param1 + 8);
  *(int **)(param1 + 8) = piVar2;
  if ((piVar3 != (int *)0x0) &&
     ((iVar4 = piVar3[2], iVar4 == 0 || (piVar3[2] = iVar4 + -1, iVar4 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar4 = piVar2[2];
    if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F11818   WASM index 11818  Address 0x80cfe7b4 */

void unnamed_function_11818(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x10);
  *(undefined8 *)(param1 + 0xc) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11819   WASM index 11819  Address 0x80cfe818 */

void unnamed_function_11819(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    dVar2 = FLOOR(*(double *)(iVar1 + 0x28) + *(double *)(param2 + 0x30) + 0.5);
    dVar3 = CEIL((double)*(int *)(iVar1 + 0x20) / 9.0) * 64.0 + -2.0;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar3 = dVar3 - *(double *)(iVar1 + 0x18);
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    if (dVar3 <= dVar2) {
      dVar2 = dVar3;
    }
    if (dVar2 <= 0.0) {
      dVar2 = 0.0;
    }
    if (dVar2 != *(double *)(iVar1 + 0x28)) {
      *(double *)(iVar1 + 0x28) = dVar2;
      unnamed_function_11808(iVar1);
    }
  }
  return;
}



/* F11820   WASM index 11820  Address 0x80cfe8e8 */

void unnamed_function_11820(int *param1,int param2)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) && (*(int *)(param2 + 0x18) == 0)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x80) = 1;
    *(double *)(iVar1 + 0x88) = *(double *)(param2 + 0x28) / dRam001de1a8;
    *(undefined8 *)(iVar1 + 0x90) = *(undefined8 *)(iVar1 + 0x28);
  }
  return;
}



/* F11821   WASM index 11821  Address 0x80cfe93d */

void unnamed_function_11821(int *param1,int param2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x80) == '\x01')) {
    auVar2._0_8_ = (double)*(int *)(iVar1 + 0x20) / 9.0;
    auVar2._8_8_ = (double)*(int *)(iVar1 + 0x20) / 9.0;
    auVar2 = f64x2_ceil(auVar2);
    auVar3._0_8_ = auVar2._0_8_ * 64.0 + -2.0;
    auVar3._8_8_ = auVar2._8_8_ * 64.0 + -2.0;
    auVar2 = f64x2_gt(ZEXT816(0),auVar3);
    if ((auVar2._8_4_ & 1) == 0) {
      auVar3._8_8_ = 0.0;
    }
    auVar3._8_8_ = FLOOR(*(double *)(iVar1 + 0x90) +
                         (*(double *)(param2 + 0x28) / dRam001de1a8 - *(double *)(iVar1 + 0x88)) *
                         (auVar3._8_8_ / *(double *)(iVar1 + 0x18)) + 0.5);
    if ((auVar2._0_4_ & 1) == 0) {
      auVar3._0_8_ = 0.0;
    }
    auVar3._0_8_ = auVar3._0_8_ - *(double *)(iVar1 + 0x18);
    if (auVar3._0_8_ <= 0.0) {
      auVar3._0_8_ = 0.0;
    }
    if (auVar3._0_8_ <= auVar3._8_8_) {
      auVar3._8_8_ = auVar3._0_8_;
    }
    if (auVar3._8_8_ <= 0.0) {
      auVar3._8_8_ = 0.0;
    }
    if (auVar3._8_8_ != *(double *)(iVar1 + 0x28)) {
      *(double *)(iVar1 + 0x28) = auVar3._8_8_;
      unnamed_function_11808(iVar1);
    }
  }
  return;
}



/* F11822   WASM index 11822  Address 0x80cfea89 */

void unnamed_function_11822(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x80) = 0;
  }
  return;
}



/* F11823   WASM index 11823  Address 0x80cfeab4 */

void unnamed_function_11823(undefined8 *param1,double param2)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  double dVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  unnamed_function_10377(auStack_28,param2);
  *(undefined4 *)((int)param1 + 0x34) = 0;
  *(undefined8 *)((int)param1 + 0x2c) = 0;
  *(undefined1 (*) [16])((int)param1 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])((int)param1 + 0xc) = ZEXT816(0);
  uStack_3c = 6;
  uStack_40 = 0x13c477;
  uStack_78 = 0x60013c477;
  pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_78);
  uStack_41 = 0;
  auStack_4c[0] = 0;
  puVar8 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar8 = (undefined8 *)auStack_4c;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_30 = *(undefined4 *)(puVar8 + 1);
    uStack_38 = *puVar8;
  }
  *(undefined4 *)(param1 + 1) = uStack_30;
  *param1 = uStack_38;
  uStack_50 = 5;
  uStack_54 = 0x1379e0;
  uStack_80 = 0x5001379e0;
  pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_80);
  uStack_41 = 0;
  auStack_4c[0] = 0;
  puVar8 = *(undefined8 **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar8 = (undefined8 *)auStack_4c;
  }
  if (*(char *)((int)puVar8 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_38,*(undefined4 *)puVar8,*(undefined4 *)((int)puVar8 + 4));
  }
  else {
    uStack_30 = *(undefined4 *)(puVar8 + 1);
    uStack_38 = *puVar8;
  }
  *(undefined4 *)((int)param1 + 0x14) = uStack_30;
  *(undefined8 *)((int)param1 + 0xc) = uStack_38;
  uStack_58 = 5;
  uStack_5c = 0x1333c6;
  uStack_88 = 0x5001333c6;
  uVar3 = unnamed_function_7014(auStack_28,&uStack_88);
  iVar4 = unnamed_function_5749(uVar3);
  if (iVar4 == 0) {
    dVar6 = unnamed_function_5753(uVar3);
  }
  else {
    lVar7 = unnamed_function_5751(uVar3);
    dVar6 = (double)lVar7;
  }
  uVar5 = unnamed_function_5280(dVar6);
  *(undefined4 *)(param1 + 6) = uVar5;
  uStack_60 = 10;
  uStack_64 = 0x1333cc;
  uStack_90 = 0xa001333cc;
  uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
  pcVar2 = (char *)unnamed_function_7014(auStack_28,&uStack_90);
  if (*pcVar2 != '\0') {
    uStack_68 = 10;
    uStack_6c = 0x1333cc;
    uStack_98 = 0xa001333cc;
    uVar3 = unnamed_function_7014(auStack_28,&uStack_98);
    iVar4 = unnamed_function_5749(uVar3);
    if (iVar4 == 0) {
      dVar6 = unnamed_function_5753(uVar3);
    }
    else {
      lVar7 = unnamed_function_5751(uVar3);
      dVar6 = (double)lVar7;
    }
    uVar5 = unnamed_function_5280(dVar6);
    uVar3 = (undefined4)((ulonglong)dVar6 >> 0x20);
  }
  *(undefined4 *)((int)param1 + 0x34) = uVar5;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_4[2];
    if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0)) {
    uVar1 = CONCAT44(uVar3,piStack_c);
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(uVar1);
    uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    iVar4 = piStack_c[2];
    if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
      uVar1 = CONCAT44(uVar3,piStack_c);
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(uVar1);
      uVar3 = (undefined4)((ulonglong)uVar1 >> 0x20);
    }
  }
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar3,piStack_14));
    iVar4 = piStack_14[2];
    if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
    }
  }
  return;
}



/* F11824   WASM index 11824  Address 0x80cfee09 */

void unnamed_function_11824(undefined8 *param1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int iStack_a0;
  undefined1 auStack_98 [8];
  undefined8 uStack_90;
  undefined8 uStack_88;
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
  undefined1 uStack_8;
  char cStack_1;
  
  uStack_8 = 0;
  uStack_c = 0x74616863;
  cStack_1 = '\x04';
  puStack_18 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_18 + 0xd) = 0;
  *puStack_18 = CONCAT35(uRam0013fb62,uRam0013fb5d);
  *(ulonglong *)((int)puStack_18 + 5) = CONCAT53(uRam0013fb65,uRam0013fb62);
  lStack_14 = -0x7fffffeffffffff3;
  uStack_88 = 0;
  uStack_90 = 0x3ff0000000000000;
  auStack_98[0] = 2;
  _auStack_80 = ZEXT816(0);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_a8,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_a0 = *(int *)(param1 + 1);
    uStack_a8 = *param1;
  }
  uStack_68 = 0;
  uStack_70 = 3;
  piStack_5c = (int *)export::_Znwm(0x18);
  *piStack_5c = 0x174328;
  piStack_5c[1] = 0;
  piStack_5c[2] = 0;
  piStack_5c[5] = iStack_a0;
  *(undefined8 *)(piStack_5c + 3) = uStack_a8;
  uStack_44 = 2;
  _auStack_58 = ZEXT816(0);
  uStack_a8 = 0;
  iStack_a0 = 0;
  piStack_60 = piStack_5c + 3;
  puStack_48 = auStack_98;
  uStack_b0 = CONCAT44(2,puStack_48);
  unnamed_function_5755(auStack_40,&uStack_b0);
  unnamed_function_12531(&uStack_c,&puStack_18,auStack_40);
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
  piVar1 = piStack_74;
  if ((piStack_74 != (int *)0x0) && (iVar3 = piStack_74[1], piStack_74[1] = iVar3 + -1, iVar3 == 0))
  {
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
  piVar1 = uStack_88._4_4_;
  if ((uStack_88._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_88._4_4_[1], uStack_88._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_88._4_4_ + 8) * 4))(uStack_88._4_4_);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (iStack_a0 < 0) {
    unnamed_function_14769((undefined4)uStack_a8);
  }
  if (lStack_14 < 0) {
    unnamed_function_14769(puStack_18);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F11825   WASM index 11825  Address 0x80cff2e0 */

void unnamed_function_11825(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)(*(int *)*param1 + 0xb8), iVar1 != 0)) {
    unnamed_function_11808(iVar1);
  }
  return;
}



/* F11826   WASM index 11826  Address 0x80cff315 */

void unnamed_function_11826(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *******pppppppuVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar6 = *piVar3;
    if ((uint)piVar3[3] < *(uint *)(iVar6 + 0x78)) {
      *(undefined1 *)(*(int *)(iVar6 + 0x74) + piVar3[3] * 0x20 + 0x1c) = 1;
      iVar7 = (int)*(char *)((int)piVar3 + 0x1b);
      uVar4 = iVar7 + 2;
      if (uVar4 < 0x7fffffef) {
        uVar5 = *(undefined4 *)(iVar6 + 0x60);
        iVar8 = piVar3[4];
        if (uVar4 < 0xb) {
          uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
          pppppppuVar2 = &ppppppuStack_c;
        }
        else {
          pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_c = pppppppuVar2;
          uStack_8 = uVar4;
        }
        piVar9 = piVar3 + 4;
        uVar11 = (undefined1)((uint)piVar9 >> 8);
        uVar13 = (undefined2)((uint)piVar9 >> 0x10);
        if (iVar7 != 0) {
          uVar10 = (char)iVar8;
          uVar12 = (char)((uint)iVar8 >> 8);
          uVar14 = (short)((uint)iVar8 >> 0x10);
          if (-1 < iVar7) {
            uVar10 = (char)piVar9;
            uVar12 = uVar11;
            uVar14 = uVar13;
          }
          memory_copy(0,0,iVar7,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)),pppppppuVar2);
        }
        *(undefined1 *)((undefined2 *)((int)pppppppuVar2 + iVar7) + 1) = 0;
        *(undefined2 *)((int)pppppppuVar2 + iVar7) = 0x682e;
        uStack_3c = 1;
        puStack_40 = auStack_70;
        uStack_80 = CONCAT44(1,puStack_40);
        auStack_60 = ZEXT816(0x3ff0000000000000);
        uStack_68 = 1;
        auStack_70[0] = 0x14467c;
        _auStack_50 = ZEXT216(0);
        unnamed_function_5756(auStack_38,&uStack_80);
        unnamed_function_12909(uVar5,&ppppppuStack_c,auStack_38);
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar5 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        uVar5 = auStack_60._12_4_;
        if (((int *)auStack_60._12_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(ppppppuStack_c);
        }
        iVar7 = (int)*(char *)((int)piVar3 + 0x1b);
        uVar4 = iVar7 + 2;
        if (uVar4 < 0x7fffffef) {
          uVar5 = *(undefined4 *)(iVar6 + 0x60);
          iVar8 = piVar3[4];
          if (uVar4 < 0xb) {
            uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
            pppppppuVar2 = &ppppppuStack_c;
          }
          else {
            pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
            ppppppuStack_c = pppppppuVar2;
            uStack_8 = uVar4;
          }
          if (iVar7 != 0) {
            uVar10 = (char)iVar8;
            uVar12 = (char)((uint)iVar8 >> 8);
            uVar14 = (short)((uint)iVar8 >> 0x10);
            if (-1 < iVar7) {
              uVar10 = (char)piVar9;
              uVar12 = uVar11;
              uVar14 = uVar13;
            }
            memory_copy(0,0,iVar7,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)),pppppppuVar2);
          }
          *(undefined1 *)((undefined2 *)((int)pppppppuVar2 + iVar7) + 1) = 0;
          *(undefined2 *)((int)pppppppuVar2 + iVar7) = 0x6e2e;
          uStack_74 = 1;
          puStack_78 = auStack_70;
          uStack_88 = CONCAT44(1,puStack_78);
          uStack_68 = 1;
          auStack_70[0] = 0x14467c;
          auStack_60 = ZEXT216(0);
          _auStack_50 = ZEXT216(0);
          unnamed_function_5756(auStack_38,&uStack_88);
          unnamed_function_12909(uVar5,&ppppppuStack_c,auStack_38);
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar7 = piStack_14[2];
            if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar7 = piStack_1c[2];
            if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
          if ((piStack_24 != (int *)0x0) &&
             (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar7 = piStack_24[2];
            if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
            }
          }
          piVar9 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar7 = piVar9[2];
            if ((iVar7 == 0) || (piVar9[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          uVar5 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          uVar5 = auStack_60._12_4_;
          if (((int *)auStack_60._12_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))
                      (auStack_60._12_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          if (uStack_4 < 0) {
            unnamed_function_14769(ppppppuStack_c);
          }
          iVar7 = *(int *)(*(int *)(iVar6 + 0x74) + piVar3[3] * 0x20 + 0x18);
          if (iVar7 < 0) {
            return;
          }
          if (*(char *)(*(int *)(iVar6 + 0x3c) + 8) != '\0') {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(iVar6 + 0x38) * 4))(iVar6 + 0x30,iVar7);
          return;
        }
      }
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  return;
}



/* F11827   WASM index 11827  Address 0x80cffa25 */

void unnamed_function_11827(int *param1,undefined4 param2)

{
  int *piVar1;
  undefined4 *******pppppppuVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 *puStack_78;
  undefined4 uStack_74;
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
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar3 = (int *)*param1;
  if ((piVar3[2] != 0) && (*(int *)(piVar3[2] + 4) != -1)) {
    iVar6 = *piVar3;
    if ((uint)piVar3[3] < *(uint *)(iVar6 + 0x78)) {
      *(undefined1 *)(*(int *)(iVar6 + 0x74) + piVar3[3] * 0x20 + 0x1c) = 0;
      iVar7 = (int)*(char *)((int)piVar3 + 0x1b);
      uVar4 = iVar7 + 2;
      if (uVar4 < 0x7fffffef) {
        uVar5 = *(undefined4 *)(iVar6 + 0x60);
        iVar8 = piVar3[4];
        if (uVar4 < 0xb) {
          uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
          pppppppuVar2 = &ppppppuStack_c;
        }
        else {
          pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
          ppppppuStack_c = pppppppuVar2;
          uStack_8 = uVar4;
        }
        piVar9 = piVar3 + 4;
        uVar11 = (undefined1)((uint)piVar9 >> 8);
        uVar13 = (undefined2)((uint)piVar9 >> 0x10);
        if (iVar7 != 0) {
          uVar10 = (char)iVar8;
          uVar12 = (char)((uint)iVar8 >> 8);
          uVar14 = (short)((uint)iVar8 >> 0x10);
          if (-1 < iVar7) {
            uVar10 = (char)piVar9;
            uVar12 = uVar11;
            uVar14 = uVar13;
          }
          memory_copy(0,0,iVar7,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)),pppppppuVar2);
        }
        *(undefined1 *)((undefined2 *)((int)pppppppuVar2 + iVar7) + 1) = 0;
        *(undefined2 *)((int)pppppppuVar2 + iVar7) = 0x682e;
        uStack_3c = 1;
        puStack_40 = auStack_70;
        uStack_80 = CONCAT44(1,puStack_40);
        uStack_68 = 1;
        auStack_70[0] = 0x14467c;
        auStack_60 = ZEXT216(0);
        _auStack_50 = ZEXT216(0);
        unnamed_function_5756(auStack_38,&uStack_80);
        unnamed_function_12909(uVar5,&ppppppuStack_c,auStack_38);
        piVar1 = piStack_14;
        if ((piStack_14 != (int *)0x0) &&
           (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_1c;
        if ((piStack_1c != (int *)0x0) &&
           (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_24;
        if ((piStack_24 != (int *)0x0) &&
           (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        piVar1 = piStack_44;
        if ((piStack_44 != (int *)0x0) &&
           (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
          iVar7 = piVar1[2];
          if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
          }
        }
        uVar5 = auStack_50._4_4_;
        if (((int *)auStack_50._4_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        uVar5 = auStack_60._12_4_;
        if (((int *)auStack_60._12_4_ != (int *)0x0) &&
           (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
           iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
          iVar7 = *(int *)(uVar5 + 8);
          if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
          }
        }
        if (uStack_4 < 0) {
          unnamed_function_14769(ppppppuStack_c);
        }
        iVar7 = (int)*(char *)((int)piVar3 + 0x1b);
        uVar4 = iVar7 + 2;
        if (uVar4 < 0x7fffffef) {
          uVar5 = *(undefined4 *)(iVar6 + 0x60);
          iVar8 = piVar3[4];
          if (uVar4 < 0xb) {
            uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
            pppppppuVar2 = &ppppppuStack_c;
          }
          else {
            pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
            uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
            ppppppuStack_c = pppppppuVar2;
            uStack_8 = uVar4;
          }
          if (iVar7 != 0) {
            uVar10 = (char)iVar8;
            uVar12 = (char)((uint)iVar8 >> 8);
            uVar14 = (short)((uint)iVar8 >> 0x10);
            if (-1 < iVar7) {
              uVar10 = (char)piVar9;
              uVar12 = uVar11;
              uVar14 = uVar13;
            }
            memory_copy(0,0,iVar7,CONCAT22(uVar14,CONCAT11(uVar12,uVar10)),pppppppuVar2);
          }
          *(undefined1 *)((undefined2 *)((int)pppppppuVar2 + iVar7) + 1) = 0;
          *(undefined2 *)((int)pppppppuVar2 + iVar7) = 0x6e2e;
          uStack_74 = 1;
          puStack_78 = auStack_70;
          uStack_88 = CONCAT44(1,puStack_78);
          auStack_60 = ZEXT816(0x3ff0000000000000);
          uStack_68 = 1;
          auStack_70[0] = 0x14467c;
          _auStack_50 = ZEXT216(0);
          unnamed_function_5756(auStack_38,&uStack_88);
          unnamed_function_12909(uVar5,&ppppppuStack_c,auStack_38);
          if ((piStack_14 != (int *)0x0) &&
             (iVar7 = piStack_14[1], piStack_14[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
            iVar7 = piStack_14[2];
            if ((iVar7 == 0) || (piStack_14[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
            }
          }
          if ((piStack_1c != (int *)0x0) &&
             (iVar7 = piStack_1c[1], piStack_1c[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
            iVar7 = piStack_1c[2];
            if ((iVar7 == 0) || (piStack_1c[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
            }
          }
          if ((piStack_24 != (int *)0x0) &&
             (iVar7 = piStack_24[1], piStack_24[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
            iVar7 = piStack_24[2];
            if ((iVar7 == 0) || (piStack_24[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
            }
          }
          piVar3 = piStack_44;
          if ((piStack_44 != (int *)0x0) &&
             (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
            iVar7 = piVar3[2];
            if ((iVar7 == 0) || (piVar3[2] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
            }
          }
          uVar5 = auStack_50._4_4_;
          if (((int *)auStack_50._4_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          uVar5 = auStack_60._12_4_;
          if (((int *)auStack_60._12_4_ != (int *)0x0) &&
             (iVar7 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar7 + -1,
             iVar7 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))
                      (auStack_60._12_4_);
            iVar7 = *(int *)(uVar5 + 8);
            if ((iVar7 == 0) || (*(int *)(uVar5 + 8) = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
            }
          }
          if (uStack_4 < 0) {
            unnamed_function_14769(ppppppuStack_c);
          }
          if (*(char *)(*(int *)(iVar6 + 0x3c) + 8) != '\0') {
            return;
          }
          (**(code **)((ulonglong)*(uint *)(iVar6 + 0x38) * 4))(iVar6 + 0x30,0xffffffff);
          return;
        }
      }
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
  }
  return;
}



/* F11828   WASM index 11828  Address 0x80d0011c */

void unnamed_function_11828(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    iVar3 = *piVar1;
    if (((uint)piVar1[3] < *(uint *)(iVar3 + 0x78)) &&
       ((iVar2 = *(int *)(*(int *)(iVar3 + 0x74) + piVar1[3] * 0x20 + 0x18), -1 < iVar2 &&
        (*(char *)(*(int *)(iVar3 + 0x4c) + 8) == '\0')))) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0x48) * 4))(iVar3 + 0x40,iVar2);
    }
  }
  return;
}



/* F11829   WASM index 11829  Address 0x80d0017e */

void unnamed_function_11829(int *param1,int *param2)

{
  undefined1 (*pauVar1) [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 (*pauVar4) [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  
  pauVar1 = (undefined1 (*) [16])*param1;
  uVar2 = *(undefined4 *)(pauVar1[1] + 4);
  uVar3 = *(undefined4 *)pauVar1[1];
  pauVar4 = (undefined1 (*) [16])*param2;
  *(undefined8 *)pauVar1[1] = 0;
  uVar5 = *(undefined4 *)(pauVar1[1] + 8);
  *(undefined4 *)(pauVar1[1] + 8) = 0;
  uVar6 = *(undefined4 *)(pauVar1[1] + 0xc);
  uVar7 = *(undefined4 *)pauVar1[2];
  *(undefined8 *)(pauVar1[1] + 0xc) = 0;
  uVar8 = *(undefined4 *)(pauVar1[2] + 4);
  *(undefined4 *)(pauVar1[2] + 4) = 0;
  auVar12 = *pauVar1;
  uVar9 = *(undefined4 *)(pauVar1[2] + 0xc);
  uVar10 = *(undefined4 *)(pauVar1[2] + 8);
  *(undefined8 *)(pauVar1[2] + 8) = 0;
  uVar11 = *(undefined4 *)pauVar1[3];
  *(undefined4 *)pauVar1[3] = 0;
  *pauVar1 = *pauVar4;
  *(undefined4 *)(pauVar1[1] + 8) = *(undefined4 *)(pauVar4[1] + 8);
  *(undefined8 *)pauVar1[1] = *(undefined8 *)pauVar4[1];
  pauVar4[1][0xb] = 0;
  pauVar4[1][0] = 0;
  if ((char)pauVar1[2][7] < '\0') {
    unnamed_function_14769(*(undefined4 *)(pauVar1[1] + 0xc));
    *(undefined4 *)(pauVar1[2] + 4) = 0;
    *(undefined8 *)(pauVar1[1] + 0xc) = 0;
  }
  *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(pauVar4[2] + 4);
  *(undefined8 *)(pauVar1[1] + 0xc) = *(undefined8 *)(pauVar4[1] + 0xc);
  pauVar4[2][7] = 0;
  pauVar4[1][0xc] = 0;
  if ((char)pauVar1[3][3] < '\0') {
    unnamed_function_14769(*(undefined4 *)(pauVar1[2] + 8));
    *(undefined4 *)pauVar1[3] = 0;
    *(undefined8 *)(pauVar1[2] + 8) = 0;
  }
  *(undefined4 *)pauVar1[3] = *(undefined4 *)pauVar4[3];
  *(undefined8 *)(pauVar1[2] + 8) = *(undefined8 *)(pauVar4[2] + 8);
  pauVar4[3][3] = 0;
  pauVar4[2][8] = 0;
  *pauVar4 = auVar12;
  if ((char)pauVar4[1][0xb] < '\0') {
    unnamed_function_14769(*(undefined4 *)pauVar4[1]);
  }
  *(undefined4 *)(pauVar4[1] + 8) = uVar5;
  *(undefined4 *)(pauVar4[1] + 4) = uVar2;
  *(undefined4 *)pauVar4[1] = uVar3;
  if ((char)pauVar4[2][7] < '\0') {
    unnamed_function_14769(*(undefined4 *)(pauVar4[1] + 0xc));
  }
  *(undefined4 *)(pauVar4[2] + 4) = uVar8;
  *(undefined4 *)pauVar4[2] = uVar7;
  *(undefined4 *)(pauVar4[1] + 0xc) = uVar6;
  if ((char)pauVar4[3][3] < '\0') {
    unnamed_function_14769(*(undefined4 *)(pauVar4[2] + 8));
  }
  *(undefined4 *)pauVar4[3] = uVar11;
  *(undefined4 *)(pauVar4[2] + 0xc) = uVar9;
  *(undefined4 *)(pauVar4[2] + 8) = uVar10;
  return;
}



/* F11830   WASM index 11830  Address 0x80d00368 */

void unnamed_function_11830
               (undefined1 (*param1) [16],undefined1 (*param2) [16],uint param3,
               undefined1 (*param4) [16])

{
  bool bVar1;
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  uint param3_00;
  
  iVar8 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(param1[1] + 8);
      *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
      *(undefined4 *)(param1[1] + 8) = 0;
      *(undefined8 *)param1[1] = 0;
      *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
      *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(param1[1] + 0xc);
      *(undefined4 *)(param1[2] + 4) = 0;
      *(undefined8 *)(param1[1] + 0xc) = 0;
      *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
      *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
      puVar4 = (undefined8 *)(param1[2] + 8);
    }
    else {
      if (param3 != 2) {
        if (8 < (int)param3) {
          param3_00 = param3 >> 1;
          pauVar10 = (undefined1 (*) [16])((int)param1 + param3_00 * 0x34);
          unnamed_function_11789(param1,pauVar10,param3_00,param4,param3_00);
          unnamed_function_11789
                    (pauVar10,param2,param3 - param3_00,(int)param4 + param3_00 * 0x34,
                     param3 - param3_00);
          pauVar3 = pauVar10;
          do {
            if (param2 == pauVar3) {
              if (param1 == pauVar10) {
                return;
              }
              iVar8 = 0;
              do {
                pauVar3 = (undefined1 (*) [16])(*param4 + iVar8);
                pauVar5 = (undefined1 (*) [16])(*param1 + iVar8);
                *pauVar3 = *pauVar5;
                *(undefined4 *)(pauVar3[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
                *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar5[1];
                *(undefined4 *)(pauVar5[1] + 8) = 0;
                *(undefined8 *)pauVar5[1] = 0;
                *(undefined4 *)(pauVar3[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
                *(undefined8 *)(pauVar3[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
                *(undefined4 *)(pauVar5[2] + 4) = 0;
                *(undefined8 *)(pauVar5[1] + 0xc) = 0;
                *(undefined4 *)pauVar3[3] = *(undefined4 *)pauVar5[3];
                *(undefined8 *)(pauVar3[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
                *(undefined4 *)pauVar5[3] = 0;
                *(undefined8 *)(pauVar5[2] + 8) = 0;
                iVar8 = iVar8 + 0x34;
              } while ((undefined1 (*) [16])(pauVar5[3] + 4) != pauVar10);
              return;
            }
            bVar1 = *(int *)(*pauVar3 + 4) < *(int *)(*param1 + 4);
            if (*(int *)*pauVar3 != *(int *)*param1) {
              bVar1 = *(int *)*pauVar3 < *(int *)*param1;
            }
            if (bVar1) {
              *param4 = *pauVar3;
              *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
              *(undefined8 *)param4[1] = *(undefined8 *)pauVar3[1];
              *(undefined4 *)(pauVar3[1] + 8) = 0;
              *(undefined8 *)pauVar3[1] = 0;
              *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(pauVar3[2] + 4);
              *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(pauVar3[1] + 0xc);
              *(undefined4 *)(pauVar3[2] + 4) = 0;
              *(undefined8 *)(pauVar3[1] + 0xc) = 0;
              *(undefined4 *)param4[3] = *(undefined4 *)pauVar3[3];
              *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(pauVar3[2] + 8);
              *(undefined4 *)pauVar3[3] = 0;
              *(undefined8 *)(pauVar3[2] + 8) = 0;
              pauVar3 = (undefined1 (*) [16])(pauVar3[3] + 4);
            }
            else {
              *param4 = *param1;
              *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(param1[1] + 8);
              *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
              *(undefined4 *)(param1[1] + 8) = 0;
              *(undefined8 *)param1[1] = 0;
              *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
              *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(param1[1] + 0xc);
              *(undefined4 *)(param1[2] + 4) = 0;
              *(undefined8 *)(param1[1] + 0xc) = 0;
              *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
              *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
              *(undefined4 *)param1[3] = 0;
              *(undefined8 *)(param1[2] + 8) = 0;
              param1 = (undefined1 (*) [16])(param1[3] + 4);
            }
            param4 = (undefined1 (*) [16])(param4[3] + 4);
          } while (param1 != pauVar10);
          if (param2 == pauVar3) {
            return;
          }
          iVar8 = 0;
          do {
            pauVar10 = (undefined1 (*) [16])(*param4 + iVar8);
            pauVar5 = (undefined1 (*) [16])(*pauVar3 + iVar8);
            *pauVar10 = *pauVar5;
            *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
            *(undefined8 *)pauVar10[1] = *(undefined8 *)pauVar5[1];
            *(undefined4 *)(pauVar5[1] + 8) = 0;
            *(undefined8 *)pauVar5[1] = 0;
            *(undefined4 *)(pauVar10[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
            *(undefined8 *)(pauVar10[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
            *(undefined4 *)(pauVar5[2] + 4) = 0;
            *(undefined8 *)(pauVar5[1] + 0xc) = 0;
            *(undefined4 *)pauVar10[3] = *(undefined4 *)pauVar5[3];
            *(undefined8 *)(pauVar10[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
            *(undefined4 *)pauVar5[3] = 0;
            *(undefined8 *)(pauVar5[2] + 8) = 0;
            iVar8 = iVar8 + 0x34;
          } while ((undefined1 (*) [16])(pauVar5[3] + 4) != param2);
          return;
        }
        if (param1 == param2) {
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(param1[1] + 8);
        *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
        *(undefined4 *)(param1[1] + 8) = 0;
        *(undefined8 *)param1[1] = 0;
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
        *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(param1[1] + 0xc);
        *(undefined4 *)(param1[2] + 4) = 0;
        *(undefined8 *)(param1[1] + 0xc) = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
        *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
        *(undefined4 *)param1[3] = 0;
        *(undefined8 *)(param1[2] + 8) = 0;
        pauVar3 = param4;
        do {
          pauVar10 = (undefined1 (*) [16])(param1[3] + 4);
          if (pauVar10 == param2) {
            return;
          }
          pauVar5 = (undefined1 (*) [16])(pauVar3[3] + 4);
          bVar1 = *(int *)(param1[3] + 8) < *(int *)(*pauVar3 + 4);
          if (*(int *)(param1[3] + 4) != *(int *)*pauVar3) {
            bVar1 = *(int *)(param1[3] + 4) < *(int *)*pauVar3;
          }
          if (bVar1) {
            *pauVar5 = *pauVar3;
            uVar9 = *(undefined8 *)pauVar3[1];
            *(undefined8 *)pauVar3[1] = 0;
            *(undefined8 *)(pauVar3[4] + 4) = uVar9;
            uVar6 = *(undefined4 *)(pauVar3[1] + 8);
            *(undefined4 *)(pauVar3[1] + 8) = 0;
            *(undefined4 *)(pauVar3[4] + 0xc) = uVar6;
            uVar9 = *(undefined8 *)(pauVar3[1] + 0xc);
            *(undefined8 *)(pauVar3[1] + 0xc) = 0;
            *(undefined8 *)pauVar3[5] = uVar9;
            uVar6 = *(undefined4 *)(pauVar3[2] + 4);
            *(undefined4 *)(pauVar3[2] + 4) = 0;
            *(undefined4 *)(pauVar3[5] + 8) = uVar6;
            *(undefined4 *)(pauVar3[6] + 4) = *(undefined4 *)pauVar3[3];
            *(undefined8 *)(pauVar3[5] + 0xc) = *(undefined8 *)(pauVar3[2] + 8);
            *(undefined8 *)(pauVar3[2] + 8) = 0;
            *(undefined4 *)pauVar3[3] = 0;
            pauVar2 = param4;
            iVar7 = iVar8;
            if (pauVar3 != param4) {
              do {
                pauVar2 = (undefined1 (*) [16])(*param4 + iVar7);
                iVar11 = *(int *)*(undefined1 (*) [16])(pauVar2[-4] + 0xc);
                bVar1 = *(int *)(param1[3] + 8) < *(int *)pauVar2[-3];
                if (*(int *)*pauVar10 != iVar11) {
                  bVar1 = *(int *)*pauVar10 < iVar11;
                }
                if (!bVar1) break;
                *pauVar2 = *(undefined1 (*) [16])(pauVar2[-4] + 0xc);
                if ((char)pauVar2[1][0xb] < '\0') {
                  unnamed_function_14769(*(undefined4 *)pauVar2[1]);
                }
                *(undefined4 *)(pauVar2[1] + 8) = *(undefined4 *)(pauVar2[-2] + 4);
                *(undefined8 *)pauVar2[1] = *(undefined8 *)(pauVar2[-3] + 0xc);
                pauVar2[-3][0xc] = 0;
                param4[-2][iVar7 + 7] = 0;
                if ((char)param4[2][iVar7 + 7] < '\0') {
                  unnamed_function_14769(*(undefined4 *)(param4[1] + iVar7 + 0xc));
                }
                *(undefined4 *)(param4[2] + iVar7 + 4) = *(undefined4 *)(param4[-1] + iVar7);
                *(undefined8 *)(param4[1] + iVar7 + 0xc) = *(undefined8 *)(param4[-2] + iVar7 + 8);
                param4[-2][iVar7 + 8] = 0;
                param4[-1][iVar7 + 3] = 0;
                if ((char)param4[3][iVar7 + 3] < '\0') {
                  unnamed_function_14769(*(undefined4 *)(param4[2] + iVar7 + 8));
                }
                *(undefined4 *)(param4[3] + iVar7) = *(undefined4 *)(param4[-1] + iVar7 + 0xc);
                *(undefined8 *)(param4[2] + iVar7 + 8) = *(undefined8 *)(param4[-1] + iVar7 + 4);
                param4[-1][iVar7 + 0xf] = 0;
                param4[-1][iVar7 + 4] = 0;
                iVar7 = iVar7 + -0x34;
                pauVar2 = param4;
              } while (iVar7 != 0);
            }
            *pauVar2 = *pauVar10;
            if ((char)pauVar2[1][0xb] < '\0') {
              unnamed_function_14769(*(undefined4 *)pauVar2[1]);
              *(undefined4 *)(pauVar2[1] + 8) = 0;
              *(undefined8 *)pauVar2[1] = 0;
            }
            *(undefined4 *)(pauVar2[1] + 8) = *(undefined4 *)(param1[4] + 0xc);
            *(undefined8 *)pauVar2[1] = *(undefined8 *)(param1[4] + 4);
            param1[4][0xf] = 0;
            param1[4][4] = 0;
            if ((char)pauVar2[2][7] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar2[1] + 0xc));
              *(undefined4 *)(pauVar2[2] + 4) = 0;
              *(undefined8 *)(pauVar2[1] + 0xc) = 0;
            }
            *(undefined4 *)(pauVar2[2] + 4) = *(undefined4 *)(param1[5] + 8);
            *(undefined8 *)(pauVar2[1] + 0xc) = *(undefined8 *)param1[5];
            param1[5][0xb] = 0;
            param1[5][0] = 0;
            if ((char)pauVar2[3][3] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar2[2] + 8));
              *(undefined4 *)pauVar2[3] = 0;
              *(undefined8 *)(pauVar2[2] + 8) = 0;
            }
            *(undefined4 *)pauVar2[3] = *(undefined4 *)(param1[6] + 4);
            *(undefined8 *)(pauVar2[2] + 8) = *(undefined8 *)(param1[5] + 0xc);
            param1[6][7] = 0;
            param1[5][0xc] = 0;
          }
          else {
            *pauVar5 = *pauVar10;
            *(undefined4 *)(pauVar3[4] + 0xc) = *(undefined4 *)(param1[4] + 0xc);
            *(undefined8 *)(pauVar3[4] + 4) = *(undefined8 *)(param1[4] + 4);
            *(undefined4 *)(param1[4] + 0xc) = 0;
            *(undefined8 *)(param1[4] + 4) = 0;
            *(undefined4 *)(pauVar3[5] + 8) = *(undefined4 *)(param1[5] + 8);
            *(undefined8 *)pauVar3[5] = *(undefined8 *)param1[5];
            *(undefined4 *)(param1[5] + 8) = 0;
            *(undefined8 *)param1[5] = 0;
            *(undefined4 *)(pauVar3[6] + 4) = *(undefined4 *)(param1[6] + 4);
            *(undefined8 *)(pauVar3[5] + 0xc) = *(undefined8 *)(param1[5] + 0xc);
            *(undefined4 *)(param1[6] + 4) = 0;
            *(undefined8 *)(param1[5] + 0xc) = 0;
          }
          iVar8 = iVar8 + 0x34;
          param1 = pauVar10;
          pauVar3 = pauVar5;
        } while( true );
      }
      pauVar3 = (undefined1 (*) [16])(param2[-4] + 0xc);
      bVar1 = *(int *)param2[-3] < *(int *)(*param1 + 4);
      if (*(int *)*pauVar3 != *(int *)*param1) {
        bVar1 = *(int *)*pauVar3 < *(int *)*param1;
      }
      if (bVar1) {
        *param4 = *pauVar3;
        *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(param2[-2] + 4);
        *(undefined8 *)param4[1] = *(undefined8 *)(param2[-3] + 0xc);
        *(undefined4 *)(param2[-2] + 4) = 0;
        *(undefined8 *)(param2[-3] + 0xc) = 0;
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)param2[-1];
        *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(param2[-2] + 8);
        *(undefined4 *)param2[-1] = 0;
        *(undefined8 *)(param2[-2] + 8) = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)(param2[-1] + 0xc);
        *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param2[-1] + 4);
        *(undefined4 *)(param2[-1] + 0xc) = 0;
        *(undefined8 *)(param2[-1] + 4) = 0;
        *(undefined1 (*) [16])(param4[3] + 4) = *param1;
        *(undefined4 *)(param4[4] + 0xc) = *(undefined4 *)(param1[1] + 8);
        *(undefined8 *)(param4[4] + 4) = *(undefined8 *)param1[1];
        *(undefined4 *)(param1[1] + 8) = 0;
        *(undefined8 *)param1[1] = 0;
        *(undefined4 *)(param4[5] + 8) = *(undefined4 *)(param1[2] + 4);
        *(undefined8 *)param4[5] = *(undefined8 *)(param1[1] + 0xc);
        *(undefined4 *)(param1[2] + 4) = 0;
        *(undefined8 *)(param1[1] + 0xc) = 0;
        *(undefined4 *)(param4[6] + 4) = *(undefined4 *)param1[3];
        *(undefined8 *)(param4[5] + 0xc) = *(undefined8 *)(param1[2] + 8);
        puVar4 = (undefined8 *)(param1[2] + 8);
      }
      else {
        *param4 = *param1;
        *(undefined4 *)(param4[1] + 8) = *(undefined4 *)(param1[1] + 8);
        *(undefined8 *)param4[1] = *(undefined8 *)param1[1];
        *(undefined4 *)(param1[1] + 8) = 0;
        *(undefined8 *)param1[1] = 0;
        *(undefined4 *)(param4[2] + 4) = *(undefined4 *)(param1[2] + 4);
        *(undefined8 *)(param4[1] + 0xc) = *(undefined8 *)(param1[1] + 0xc);
        *(undefined4 *)(param1[2] + 4) = 0;
        *(undefined8 *)(param1[1] + 0xc) = 0;
        *(undefined4 *)param4[3] = *(undefined4 *)param1[3];
        *(undefined8 *)(param4[2] + 8) = *(undefined8 *)(param1[2] + 8);
        *(undefined4 *)param1[3] = 0;
        *(undefined8 *)(param1[2] + 8) = 0;
        *(undefined1 (*) [16])(param4[3] + 4) = *pauVar3;
        *(undefined4 *)(param4[4] + 0xc) = *(undefined4 *)(param2[-2] + 4);
        *(undefined8 *)(param4[4] + 4) = *(undefined8 *)(param2[-3] + 0xc);
        *(undefined4 *)(param2[-2] + 4) = 0;
        *(undefined8 *)(param2[-3] + 0xc) = 0;
        *(undefined4 *)(param4[5] + 8) = *(undefined4 *)param2[-1];
        *(undefined8 *)param4[5] = *(undefined8 *)(param2[-2] + 8);
        *(undefined4 *)param2[-1] = 0;
        *(undefined8 *)(param2[-2] + 8) = 0;
        puVar4 = (undefined8 *)(param2[-1] + 4);
        *(undefined4 *)(param4[6] + 4) = *(undefined4 *)(param2[-1] + 0xc);
        *(undefined8 *)(param4[5] + 0xc) = *puVar4;
      }
    }
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = 0;
  }
  return;
}



/* F11831   WASM index 11831  Address 0x80d00da2 */

void unnamed_function_11831
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,int param5,undefined1 (*param6) [16],int param7)

{
  char cVar1;
  bool bVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  uint uVar11;
  int *piVar12;
  int param5_00;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  uint uVar15;
  int param4_00;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  undefined1 (*pauStack_10) [16];
  undefined1 (*pauStack_c) [16];
  undefined1 (*pauStack_8) [16];
  undefined1 (*pauStack_4) [16];
  
  pauStack_c = param1;
  while( true ) {
    if (param5 == 0) {
      return;
    }
    pauStack_10 = param2;
    if ((param5 <= param7) || (param4 <= param7)) break;
    if (param4 == 0) {
      return;
    }
    iVar6 = 0;
    iVar4 = -param4;
    while( true ) {
      pauVar13 = (undefined1 (*) [16])(*param1 + iVar6);
      bVar2 = *(int *)(*param2 + 4) < *(int *)(*pauVar13 + 4);
      if (*(int *)*param2 != *(int *)*pauVar13) {
        bVar2 = *(int *)*param2 < *(int *)*pauVar13;
      }
      if (bVar2) break;
      iVar6 = iVar6 + 0x34;
      iVar4 = iVar4 + 1;
      if (iVar4 == 0) {
        return;
      }
    }
    pauStack_c = pauVar13;
    if (-iVar4 < param5) {
      param5_00 = param5 / 2;
      pauVar10 = (undefined1 (*) [16])((int)param2 + param5_00 * 0x34);
      pauVar3 = pauVar13;
      if (param2 != pauVar13) {
        uVar11 = (int)((int)param2 + (-iVar6 - (int)param1)) / 0x34;
        do {
          uVar16 = uVar11 >> 1;
          piVar12 = (int *)((int)pauVar3 + uVar16 * 0x34);
          bVar2 = *(int *)(*pauVar10 + 4) < piVar12[1];
          if (*(int *)*pauVar10 != *piVar12) {
            bVar2 = *(int *)*pauVar10 < *piVar12;
          }
          if (!bVar2) {
            pauVar3 = (undefined1 (*) [16])(piVar12 + 0xd);
          }
          uVar15 = uVar11 + (uVar16 ^ 0xffffffff);
          uVar11 = uVar16;
          if (!bVar2) {
            uVar11 = uVar15;
          }
        } while (uVar11 != 0);
      }
      param4_00 = (int)((int)pauVar3 + (-iVar6 - (int)param1)) / 0x34;
    }
    else {
      if (iVar4 == -1) {
        unnamed_function_11829(&pauStack_c,&pauStack_10);
        return;
      }
      param4_00 = -iVar4 / 2;
      pauVar3 = (undefined1 (*) [16])((int)param1 + iVar6 + param4_00 * 0x34);
      pauVar10 = param2;
      if (param2 != param3) {
        uVar11 = ((int)param3 - (int)param2) / 0x34;
        do {
          uVar16 = uVar11 >> 1;
          piVar12 = (int *)((int)pauVar10 + uVar16 * 0x34);
          bVar2 = piVar12[1] < *(int *)(*pauVar3 + 4);
          if (*(int *)*pauVar3 != *piVar12) {
            bVar2 = *piVar12 < *(int *)*pauVar3;
          }
          pauVar5 = (undefined1 (*) [16])(piVar12 + 0xd);
          if (!bVar2) {
            pauVar5 = pauVar10;
          }
          pauVar10 = pauVar5;
          uVar11 = uVar11 + (uVar16 ^ 0xffffffff);
          if (!bVar2) {
            uVar11 = uVar16;
          }
        } while (uVar11 != 0);
      }
      param5_00 = ((int)pauVar10 - (int)param2) / 0x34;
    }
    pauVar5 = pauVar10;
    if ((param2 != pauVar3) && (pauVar5 = pauVar3, param2 != pauVar10)) {
      pauStack_8 = param2;
      pauStack_4 = pauVar3;
      unnamed_function_11829(&pauStack_4,&pauStack_8);
      pauVar8 = param2;
      while( true ) {
        pauVar14 = pauVar8;
        param2 = (undefined1 (*) [16])(param2[3] + 4);
        pauVar5 = (undefined1 (*) [16])(pauVar5[3] + 4);
        pauStack_8 = param2;
        pauStack_4 = pauVar5;
        if (param2 == pauVar10) break;
        unnamed_function_11829(&pauStack_4,&pauStack_8);
        pauVar8 = param2;
        if (pauVar14 != pauVar5) {
          pauVar8 = pauVar14;
        }
      }
      pauVar8 = pauVar14;
      if (pauVar14 != pauVar5) {
        while( true ) {
          while( true ) {
            pauStack_8 = pauVar8;
            pauVar17 = pauVar14;
            pauVar14 = pauStack_4;
            pauVar8 = pauStack_8;
            unnamed_function_11829(&pauStack_4,&pauStack_8);
            pauStack_8 = (undefined1 (*) [16])(pauVar8[3] + 4);
            pauStack_4 = (undefined1 (*) [16])(pauVar14[3] + 4);
            if (pauStack_8 == pauVar10) break;
            pauVar14 = pauStack_8;
            pauVar8 = pauStack_8;
            if (pauStack_4 != pauVar17) {
              pauVar14 = pauVar17;
            }
          }
          if (pauVar17 == pauStack_4) break;
          pauVar8 = (undefined1 (*) [16])(pauVar17[3] + 4);
          pauVar7 = (undefined1 (*) [16])(pauVar14[6] + 8);
          while (pauStack_8 = pauVar17, unnamed_function_11829(&pauStack_4,&pauStack_8),
                pauStack_4 = pauVar7, pauVar8 == pauVar10) {
            pauStack_8 = pauVar8;
            if (pauVar17 == pauVar7) goto code_r0x80d01595;
            pauVar7 = (undefined1 (*) [16])(pauVar7[3] + 4);
          }
          pauVar14 = pauVar8;
          if (pauVar17 != pauVar7) {
            pauVar14 = pauVar17;
          }
        }
      }
    }
code_r0x80d01595:
    param4 = -(iVar4 + param4_00);
    if (param4_00 + param5_00 < (param5 - (param4_00 + param5_00)) - iVar4) {
      unnamed_function_11831(pauVar13,pauVar3,pauVar5,param4_00,param5_00,param6,param7);
      param1 = pauVar5;
      pauStack_c = pauVar5;
      param2 = pauVar10;
      param5 = param5 - param5_00;
    }
    else {
      unnamed_function_11831(pauVar5,pauVar10,param3,param4,param5 - param5_00,param6,param7);
      param1 = pauVar13;
      param2 = pauVar3;
      param3 = pauVar5;
      param4 = param4_00;
      param5 = param5_00;
    }
  }
  pauVar13 = param6;
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    pauVar3 = (undefined1 (*) [16])0x0;
    iVar4 = 0;
    do {
      iVar6 = iVar4;
      pauVar10 = (undefined1 (*) [16])(*param6 + iVar6);
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar6);
      *pauVar10 = *pauVar5;
      *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
      *(undefined8 *)pauVar10[1] = *(undefined8 *)pauVar5[1];
      *(undefined4 *)(pauVar5[1] + 8) = 0;
      *(undefined8 *)pauVar5[1] = 0;
      *(undefined4 *)(pauVar10[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
      *(undefined8 *)(pauVar10[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
      *(undefined4 *)(pauVar5[2] + 4) = 0;
      *(undefined8 *)(pauVar5[1] + 0xc) = 0;
      *(undefined4 *)pauVar10[3] = *(undefined4 *)pauVar5[3];
      *(undefined8 *)(pauVar10[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
      *(undefined4 *)pauVar5[3] = 0;
      *(undefined8 *)(pauVar5[2] + 8) = 0;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
      iVar4 = iVar6 + 0x34;
    } while ((undefined1 (*) [16])(pauVar5[3] + 4) != param3);
    pauVar5 = (undefined1 (*) [16])(param6[3] + iVar6 + 4);
    pauVar10 = param3;
    do {
      pauVar8 = (undefined1 (*) [16])(pauVar10[-4] + 0xc);
      if (param1 == param2) {
        iVar4 = 0;
        do {
          pauVar10 = (undefined1 (*) [16])(*pauVar8 + iVar4);
          *pauVar10 = *(undefined1 (*) [16])(pauVar5[-4] + iVar4 + 0xc);
          pauVar14 = pauVar10 + 1;
          if ((char)pauVar10[1][0xb] < '\0') {
            unnamed_function_14769(*(undefined4 *)*pauVar14);
            *(undefined4 *)(pauVar10[1] + 8) = 0;
            *(undefined8 *)*pauVar14 = 0;
          }
          *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[-2] + iVar4 + 4);
          *(undefined8 *)*pauVar14 = *(undefined8 *)(pauVar5[-3] + iVar4 + 0xc);
          pauVar5[-2][iVar4 + 7] = 0;
          pauVar5[-3][iVar4 + 0xc] = 0;
          puVar9 = (undefined8 *)(pauVar10[1] + 0xc);
          if ((char)pauVar10[2][7] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar9);
            *(undefined4 *)(pauVar10[2] + 4) = 0;
            *puVar9 = 0;
          }
          *(undefined4 *)(pauVar10[2] + 4) = *(undefined4 *)(pauVar5[-1] + iVar4);
          *puVar9 = *(undefined8 *)(pauVar5[-2] + iVar4 + 8);
          pauVar5[-1][iVar4 + 3] = 0;
          pauVar5[-2][iVar4 + 8] = 0;
          puVar9 = (undefined8 *)(pauVar10[2] + 8);
          if ((char)pauVar10[3][3] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar9);
            *(undefined4 *)pauVar10[3] = 0;
            *puVar9 = 0;
          }
          *(undefined4 *)pauVar10[3] = *(undefined4 *)(pauVar5[-1] + iVar4 + 0xc);
          *puVar9 = *(undefined8 *)(pauVar5[-1] + iVar4 + 4);
          pauVar5[-1][iVar4 + 0xf] = 0;
          pauVar5[-1][iVar4 + 4] = 0;
          iVar6 = iVar4 + 0xc;
          iVar4 = iVar4 + -0x34;
        } while (param6 != (undefined1 (*) [16])(pauVar5[-4] + iVar6));
        break;
      }
      puVar9 = (undefined8 *)(pauVar10[-3] + 0xc);
      pauVar17 = (undefined1 (*) [16])(pauVar5[-4] + 0xc);
      pauVar14 = (undefined1 (*) [16])(param2[-4] + 0xc);
      bVar2 = *(int *)pauVar5[-3] < *(int *)param2[-3];
      if (*(int *)*pauVar17 != *(int *)*pauVar14) {
        bVar2 = *(int *)*pauVar17 < *(int *)*pauVar14;
      }
      if (bVar2) {
        *pauVar8 = *pauVar14;
        if ((char)pauVar10[-2][7] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)(pauVar10[-2] + 4) = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)(pauVar10[-2] + 4) = *(undefined4 *)(param2[-2] + 4);
        *puVar9 = *(undefined8 *)(param2[-3] + 0xc);
        param2[-2][7] = 0;
        param2[-3][0xc] = 0;
        puVar9 = (undefined8 *)(pauVar10[-2] + 8);
        if ((char)pauVar10[-1][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)pauVar10[-1] = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)pauVar10[-1] = *(undefined4 *)param2[-1];
        *puVar9 = *(undefined8 *)(param2[-2] + 8);
        param2[-1][3] = 0;
        param2[-2][8] = 0;
        cVar1 = pauVar10[-1][0xf];
        pauVar7 = param2;
      }
      else {
        *pauVar8 = *pauVar17;
        if ((char)pauVar10[-2][7] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)(pauVar10[-2] + 4) = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)(pauVar10[-2] + 4) = *(undefined4 *)(pauVar5[-2] + 4);
        *puVar9 = *(undefined8 *)(pauVar5[-3] + 0xc);
        pauVar5[-2][7] = 0;
        pauVar5[-3][0xc] = 0;
        puVar9 = (undefined8 *)(pauVar10[-2] + 8);
        if ((char)pauVar10[-1][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)pauVar10[-1] = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)pauVar10[-1] = *(undefined4 *)pauVar5[-1];
        *puVar9 = *(undefined8 *)(pauVar5[-2] + 8);
        pauVar5[-1][3] = 0;
        pauVar5[-2][8] = 0;
        cVar1 = pauVar10[-1][0xf];
        pauVar14 = param2;
        pauVar7 = pauVar5;
        pauVar5 = pauVar17;
        pauVar10 = param3;
      }
      param2 = pauVar14;
      puVar9 = (undefined8 *)(pauVar10[-1] + 4);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar9);
        *(undefined4 *)(pauVar10[-1] + 0xc) = 0;
        *puVar9 = 0;
      }
      param3 = (undefined1 (*) [16])(param3[-4] + 0xc);
      *(undefined4 *)(pauVar10[-1] + 0xc) = *(undefined4 *)(pauVar7[-1] + 0xc);
      *puVar9 = *(undefined8 *)(pauVar7[-1] + 4);
      pauVar7[-1][0xf] = 0;
      pauVar7[-1][4] = 0;
      pauVar10 = pauVar8;
    } while (param6 != pauVar5);
  }
  else {
    if (param1 == param2) {
      return;
    }
    pauVar3 = (undefined1 (*) [16])0x0;
    iVar4 = 0;
    do {
      iVar6 = iVar4;
      pauVar10 = (undefined1 (*) [16])(*param6 + iVar6);
      pauVar5 = (undefined1 (*) [16])(*param1 + iVar6);
      *pauVar10 = *pauVar5;
      *(undefined4 *)(pauVar10[1] + 8) = *(undefined4 *)(pauVar5[1] + 8);
      *(undefined8 *)pauVar10[1] = *(undefined8 *)pauVar5[1];
      *(undefined4 *)(pauVar5[1] + 8) = 0;
      *(undefined8 *)pauVar5[1] = 0;
      *(undefined4 *)(pauVar10[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
      *(undefined8 *)(pauVar10[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
      *(undefined4 *)(pauVar5[2] + 4) = 0;
      *(undefined8 *)(pauVar5[1] + 0xc) = 0;
      *(undefined4 *)pauVar10[3] = *(undefined4 *)pauVar5[3];
      *(undefined8 *)(pauVar10[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
      *(undefined4 *)pauVar5[3] = 0;
      *(undefined8 *)(pauVar5[2] + 8) = 0;
      pauVar3 = (undefined1 (*) [16])(*pauVar3 + 1);
      iVar4 = iVar6 + 0x34;
    } while ((undefined1 (*) [16])(pauVar5[3] + 4) != param2);
    pauVar10 = param6;
    do {
      if (param2 == param3) {
        iVar4 = 0;
        do {
          pauVar5 = (undefined1 (*) [16])(*param1 + iVar4);
          pauVar14 = (undefined1 (*) [16])(*pauVar10 + iVar4);
          *pauVar5 = *pauVar14;
          pauVar8 = pauVar5 + 1;
          if ((char)pauVar5[1][0xb] < '\0') {
            unnamed_function_14769(*(undefined4 *)*pauVar8);
            *(undefined4 *)(pauVar5[1] + 8) = 0;
            *(undefined8 *)*pauVar8 = 0;
          }
          *(undefined4 *)(pauVar5[1] + 8) = *(undefined4 *)(pauVar14[1] + 8);
          *(undefined8 *)*pauVar8 = *(undefined8 *)pauVar14[1];
          pauVar14[1][0xb] = 0;
          pauVar14[1][0] = 0;
          puVar9 = (undefined8 *)(pauVar5[1] + 0xc);
          if ((char)pauVar5[2][7] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar9);
            *(undefined4 *)(pauVar5[2] + 4) = 0;
            *puVar9 = 0;
          }
          *(undefined4 *)(pauVar5[2] + 4) = *(undefined4 *)(pauVar14[2] + 4);
          *puVar9 = *(undefined8 *)(pauVar14[1] + 0xc);
          pauVar14[2][7] = 0;
          pauVar14[1][0xc] = 0;
          puVar9 = (undefined8 *)(pauVar5[2] + 8);
          if ((char)pauVar5[3][3] < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar9);
            *(undefined4 *)pauVar5[3] = 0;
            *puVar9 = 0;
          }
          *(undefined4 *)pauVar5[3] = *(undefined4 *)pauVar14[3];
          *puVar9 = *(undefined8 *)(pauVar14[2] + 8);
          pauVar14[3][3] = 0;
          pauVar14[2][8] = 0;
          iVar4 = iVar4 + 0x34;
        } while (pauVar14 !=
                 (undefined1 (*) [16])(((undefined1 (*) [16])(param6[3] + iVar6 + 4))[-4] + 0xc));
        break;
      }
      pauVar5 = param1 + 1;
      bVar2 = *(int *)(*param2 + 4) < *(int *)(*pauVar10 + 4);
      if (*(int *)*param2 != *(int *)*pauVar10) {
        bVar2 = *(int *)*param2 < *(int *)*pauVar10;
      }
      if (bVar2) {
        *param1 = *param2;
        if ((char)param1[1][0xb] < '\0') {
          unnamed_function_14769(*(undefined4 *)*pauVar5);
          *(undefined4 *)(param1[1] + 8) = 0;
          *(undefined8 *)*pauVar5 = 0;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(param2[1] + 8);
        *(undefined8 *)*pauVar5 = *(undefined8 *)param2[1];
        param2[1][0xb] = 0;
        param2[1][0] = 0;
        puVar9 = (undefined8 *)(param1[1] + 0xc);
        if ((char)param1[2][7] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)(param1[2] + 4) = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)(param1[2] + 4) = *(undefined4 *)(param2[2] + 4);
        *puVar9 = *(undefined8 *)(param2[1] + 0xc);
        param2[2][7] = 0;
        param2[1][0xc] = 0;
        puVar9 = (undefined8 *)(param1[2] + 8);
        if ((char)param1[3][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)param1[3] = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)param1[3] = *(undefined4 *)param2[3];
        *puVar9 = *(undefined8 *)(param2[2] + 8);
        param2[3][3] = 0;
        param2[2][8] = 0;
        param2 = (undefined1 (*) [16])(param2[3] + 4);
      }
      else {
        *param1 = *pauVar10;
        if ((char)param1[1][0xb] < '\0') {
          unnamed_function_14769(*(undefined4 *)*pauVar5);
          *(undefined4 *)(param1[1] + 8) = 0;
          *(undefined8 *)*pauVar5 = 0;
        }
        *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar10[1] + 8);
        *(undefined8 *)*pauVar5 = *(undefined8 *)pauVar10[1];
        pauVar10[1][0xb] = 0;
        pauVar10[1][0] = 0;
        puVar9 = (undefined8 *)(param1[1] + 0xc);
        if ((char)param1[2][7] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)(param1[2] + 4) = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)(param1[2] + 4) = *(undefined4 *)(pauVar10[2] + 4);
        *puVar9 = *(undefined8 *)(pauVar10[1] + 0xc);
        pauVar10[2][7] = 0;
        pauVar10[1][0xc] = 0;
        puVar9 = (undefined8 *)(param1[2] + 8);
        if ((char)param1[3][3] < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar9);
          *(undefined4 *)param1[3] = 0;
          *puVar9 = 0;
        }
        *(undefined4 *)param1[3] = *(undefined4 *)pauVar10[3];
        *puVar9 = *(undefined8 *)(pauVar10[2] + 8);
        pauVar10[3][3] = 0;
        pauVar10[2][8] = 0;
        pauVar10 = (undefined1 (*) [16])(pauVar10[3] + 4);
      }
      param1 = (undefined1 (*) [16])(param1[3] + 4);
    } while ((undefined1 (*) [16])(param6[3] + iVar6 + 4) != pauVar10);
  }
  while (pauVar13 != (undefined1 (*) [16])0x0) {
    if ((char)param6[3][3] < '\0') {
      unnamed_function_14769(*(undefined4 *)(param6[2] + 8));
    }
    if ((char)param6[2][7] < '\0') {
      unnamed_function_14769(*(undefined4 *)(param6[1] + 0xc));
    }
    if ((char)param6[1][0xb] < '\0') {
      unnamed_function_14769(*(undefined4 *)param6[1]);
    }
    param6 = (undefined1 (*) [16])(param6[3] + 4);
    pauVar3 = (undefined1 (*) [16])(pauVar3[-1] + 0xf);
    pauVar13 = pauVar3;
  }
  return;
}



/* F11832   WASM index 11832  Address 0x80d01b42 */

void unnamed_function_11832(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    iVar5 = *(int *)(param1 + 4);
    if (iVar5 != 0) {
      uStack_4 = 0xf;
      uStack_8 = 0x1468a8;
      uStack_68 = 0xf001468a8;
      iVar2 = unnamed_function_5358(iVar5,&uStack_68);
      if (iVar2 != 0) {
        uStack_34 = 0xf;
        uStack_38 = 0x1468a8;
        auStack_58 = ZEXT816(0);
        _auStack_48 = ZEXT816(0);
        uStack_60 = 4;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        auStack_48._4_4_ = puVar3;
        auStack_48._0_4_ = puVar3 + 3;
        uStack_70 = CONCAT44(uStack_34,uStack_38);
        uStack_98 = CONCAT71(uStack_5f,uStack_60);
        auStack_90 = auStack_58;
        uStack_78 = uStack_40;
        uStack_80 = auStack_48;
        unnamed_function_5359(auStack_30,iVar5,&uStack_70,&uStack_98);
        uVar4 = unnamed_function_5754(auStack_30);
        *(char *)(param1 + 0x79) = (char)uVar4;
        if ((piStack_c != (int *)0x0) &&
           (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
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
        *(byte *)(param1 + 0x7a) = *(byte *)(param1 + 0x79) ^ 1;
        unnamed_function_11807(param1);
      }
    }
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
  return;
}



/* F11833   WASM index 11833  Address 0x80d01de1 */

void unnamed_function_11833(undefined8 *param1,double param2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  char cStack_1;
  
  dVar4 = unnamed_function_14700(FLOOR((param2 + dRam001f46d0 * -60000.0) / 1000.0),86400.0);
  dVar5 = dVar4 + 86400.0;
  if (0.0 <= dVar4) {
    dVar5 = dVar4;
  }
  export::_ZNSt3__29to_stringEi(auStack_c,(int)(dVar5 / 3600.0));
  uVar10 = 0x16717c;
  uVar12 = (uint)((int)(dVar5 / 3600.0) < 10);
  if (uVar12 == 0) {
    uVar10 = 0x174302;
  }
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_c,0,uVar10,uVar12);
  uStack_40 = *(uint *)(puVar3 + 1);
  uStack_48 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  dVar4 = unnamed_function_14700(dVar5,60.0);
  dVar5 = unnamed_function_14700(dVar5 / 60.0,60.0);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  iVar6 = (uStack_40 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_40._3_1_;
  if (-1 < iVar11) {
    iVar6 = 10;
  }
  iVar7 = uStack_48._4_4_;
  if (-1 < iVar11) {
    iVar7 = iVar11;
  }
  if (iVar6 == iVar7) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_48,iVar6,1,iVar6,iVar6,0,1,0x165db0);
  }
  else {
    puVar3 = (undefined8 *)uStack_48;
    if (-1 < iVar11) {
      puVar3 = &uStack_48;
    }
    *(undefined1 *)((int)puVar3 + iVar7) = 0x3a;
    iVar7 = iVar7 + 1;
    if ((int)uStack_40 < 0) {
      uStack_48 = CONCAT44(iVar7,(undefined8 *)uStack_48);
    }
    else {
      uStack_40 = CONCAT13((char)iVar7,(undefined3)uStack_40) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar3) = 0;
  }
  uStack_30 = uStack_40;
  uStack_38 = uStack_48;
  uStack_48 = 0;
  uStack_40 = 0;
  export::_ZNSt3__29to_stringEi(auStack_c,(int)dVar5);
  uVar10 = 0x16717c;
  uVar12 = (uint)((int)dVar5 < 10);
  if (uVar12 == 0) {
    uVar10 = 0x174302;
  }
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_c,0,uVar10,uVar12);
  uStack_50 = *(int *)(puVar3 + 1);
  uStack_58 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  uVar12 = (uint)uStack_50._3_1_;
  puVar3 = (undefined8 *)uStack_58;
  if (-1 < (int)uVar12) {
    puVar3 = &uStack_58;
  }
  uVar8 = uStack_58._4_4_;
  if (-1 < (int)uVar12) {
    uVar8 = uVar12;
  }
  iVar6 = (uStack_30 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_30._3_1_;
  if (-1 < iVar11) {
    iVar6 = 10;
  }
  iVar7 = uStack_38._4_4_;
  if (-1 < iVar11) {
    iVar7 = iVar11;
  }
  if ((uint)(iVar6 - iVar7) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_38,iVar6,(uVar8 + iVar7) - iVar6,iVar7,iVar7,0,uVar8,puVar3);
  }
  else if (uVar8 != 0) {
    puVar9 = (undefined8 *)uStack_38;
    if (-1 < iVar11) {
      puVar9 = &uStack_38;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,puVar3,iVar7 + (int)puVar9);
    }
    iVar7 = uVar8 + iVar7;
    if ((int)uStack_30 < 0) {
      uStack_38 = CONCAT44(iVar7,(undefined8 *)uStack_38);
    }
    else {
      uStack_30 = CONCAT13((char)iVar7,(undefined3)uStack_30) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar9) = 0;
  }
  uVar12 = uStack_30;
  uVar2 = uStack_38;
  uStack_20 = uStack_30;
  uStack_28 = uStack_38;
  uStack_38 = 0;
  uStack_30 = 0;
  iVar6 = (uVar12 & 0x7fffffff) - 1;
  uStack_20._3_1_ = (char)(uVar12 >> 0x18);
  bVar1 = -1 < uStack_20._3_1_;
  if (bVar1) {
    iVar6 = 10;
  }
  uStack_28._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  iVar11 = uStack_28._4_4_;
  if (bVar1) {
    iVar11 = (int)uStack_20._3_1_;
  }
  uStack_28 = uVar2;
  uStack_20 = uVar12;
  if (iVar6 == iVar11) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_28,iVar6,1,iVar6,iVar6,0,1,0x165db0);
  }
  else {
    uStack_28._0_4_ = (undefined8 *)uVar2;
    puVar3 = (undefined8 *)uStack_28;
    if (bVar1) {
      puVar3 = &uStack_28;
    }
    *(undefined1 *)((int)puVar3 + iVar11) = 0x3a;
    iVar11 = iVar11 + 1;
    if ((int)uStack_20 < 0) {
      uStack_28 = CONCAT44(iVar11,(undefined8 *)uStack_28);
    }
    else {
      uStack_20 = CONCAT13((char)iVar11,(undefined3)uStack_20) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar3) = 0;
  }
  uStack_10 = uStack_20;
  uStack_18 = uStack_28;
  uStack_28 = 0;
  uStack_20 = 0;
  export::_ZNSt3__29to_stringEi(auStack_c,(int)dVar4);
  uVar10 = 0x16717c;
  uVar12 = (uint)((int)dVar4 < 10);
  if (uVar12 == 0) {
    uVar10 = 0x174302;
  }
  puVar3 = (undefined8 *)
           export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                     (auStack_c,0,uVar10,uVar12);
  uStack_60 = *(undefined4 *)(puVar3 + 1);
  uStack_68 = *puVar3;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  uVar12 = (uint)uStack_60._3_1_;
  puVar3 = (undefined8 *)uStack_68;
  if (-1 < (int)uVar12) {
    puVar3 = &uStack_68;
  }
  uVar8 = uStack_68._4_4_;
  if (-1 < (int)uVar12) {
    uVar8 = uVar12;
  }
  iVar6 = (uStack_10 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_10._3_1_;
  if (-1 < iVar11) {
    iVar6 = 10;
  }
  iVar7 = uStack_18._4_4_;
  if (-1 < iVar11) {
    iVar7 = iVar11;
  }
  if ((uint)(iVar6 - iVar7) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_18,iVar6,(uVar8 + iVar7) - iVar6,iVar7,iVar7,0,uVar8,puVar3);
  }
  else if (uVar8 != 0) {
    puVar9 = (undefined8 *)uStack_18;
    if (-1 < iVar11) {
      puVar9 = &uStack_18;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,puVar3,iVar7 + (int)puVar9);
    }
    iVar7 = uVar8 + iVar7;
    if ((int)uStack_10 < 0) {
      uStack_18 = CONCAT44(iVar7,(undefined8 *)uStack_18);
    }
    else {
      uStack_10 = CONCAT13((char)iVar7,(undefined3)uStack_10) & 0x7fffffff;
    }
    *(undefined1 *)(iVar7 + (int)puVar9) = 0;
  }
  *(uint *)(param1 + 1) = uStack_10;
  *param1 = uStack_18;
  uStack_18 = 0;
  uStack_10 = 0;
  if (uStack_60._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_68);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  if ((int)uStack_20 < 0) {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (uStack_50 < 0) {
    unnamed_function_14769((undefined8 *)uStack_58);
  }
  if ((int)uStack_30 < 0) {
    unnamed_function_14769((undefined8 *)uStack_38);
  }
  if ((int)uStack_40 < 0) {
    unnamed_function_14769((undefined8 *)uStack_48);
  }
  return;
}



/* F11834   WASM index 11834  Address 0x80d023a7 */

void unnamed_function_11834(int *param1,int *param2,uint param3,int *param4,int param5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  int *piVar9;
  int *piVar10;
  uint param3_00;
  int iVar11;
  int *piVar12;
  
  iVar3 = 0;
  if ((param3 != 0) && (param3 != 1)) {
    if (param3 == 2) {
      piVar2 = (int *)param2[-2];
      piVar9 = (int *)*param1;
      if (piVar2[7] == piVar9[7]) {
        if (*piVar2 < *piVar9) {
code_r0x80d023f5:
          *param1 = (int)piVar2;
          iVar3 = param1[1];
          param1[1] = param2[-1];
          param2[-2] = (int)piVar9;
          param2[-1] = iVar3;
          return;
        }
      }
      else if (piVar2[7] < piVar9[7]) goto code_r0x80d023f5;
    }
    else if ((int)param3 < 1) {
      piVar2 = param1;
      if (param1 != param2) {
        while (piVar9 = piVar2 + 2, piVar9 != param2) {
          piVar7 = (int *)piVar2[2];
          piVar10 = (int *)*piVar2;
          if (piVar7[7] == piVar10[7]) {
            if (*piVar7 < *piVar10) {
code_r0x80d02481:
              *piVar9 = 0;
              iVar4 = piVar2[3];
              piVar2[3] = 0;
              iVar11 = iVar3;
              while( true ) {
                piVar12 = (int *)((int)param1 + iVar11);
                piVar12[2] = (int)piVar10;
                iVar5 = piVar12[1];
                piVar12[0] = 0;
                piVar12[1] = 0;
                piVar10 = (int *)piVar12[3];
                piVar12[3] = iVar5;
                if ((piVar10 != (int *)0x0) &&
                   (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar10 + 8) * 4))(piVar10);
                  iVar5 = piVar10[2];
                  if ((iVar5 == 0) || (piVar10[2] = iVar5 + -1, iVar5 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar10 + 0x10) * 4))(piVar10);
                  }
                }
                piVar1 = param1;
                if (iVar11 == 0) break;
                piVar10 = (int *)piVar12[-2];
                if (piVar7[7] == piVar10[7]) {
                  piVar1 = piVar2;
                  if (*piVar10 <= *piVar7) break;
                }
                else {
                  piVar1 = piVar12;
                  if (piVar10[7] <= piVar7[7]) break;
                }
                piVar2 = piVar2 + -2;
                iVar11 = iVar11 + -8;
              }
              *piVar1 = (int)piVar7;
              piVar2 = (int *)piVar1[1];
              piVar1[1] = iVar4;
              if ((piVar2 != (int *)0x0) &&
                 (iVar11 = piVar2[1], piVar2[1] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                iVar11 = piVar2[2];
                if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                }
              }
            }
          }
          else if (piVar7[7] < piVar10[7]) goto code_r0x80d02481;
          iVar3 = iVar3 + 8;
          piVar2 = piVar9;
        }
      }
    }
    else {
      param3_00 = param3 >> 1;
      iVar3 = param3 - param3_00;
      piVar2 = param1 + param3_00 * 2;
      if (param5 < (int)param3) {
        unnamed_function_11834(param1,piVar2,param3_00,param4,param5);
        unnamed_function_11834(piVar2,param2,iVar3,param4,param5);
        unnamed_function_11842(param1,piVar2,param2,param3_00,iVar3,param4,param5);
        return;
      }
      unnamed_function_11841(param1,piVar2,param3_00,param4);
      piVar10 = param4 + param3_00 * 2;
      unnamed_function_11841(piVar2,param2,iVar3,piVar10);
      piVar2 = piVar10;
      piVar9 = param4;
      if (param3_00 != 0) {
        do {
          if (piVar2 == param4 + param3 * 2) {
            if (piVar10 != piVar9) {
              iVar3 = 0;
              do {
                puVar6 = (undefined8 *)(iVar3 + (int)piVar9);
                uVar8 = *puVar6;
                *puVar6 = 0;
                piVar2 = *(int **)((int)param1 + iVar3 + 4);
                *(undefined8 *)((int)param1 + iVar3) = uVar8;
                if ((piVar2 != (int *)0x0) &&
                   (iVar11 = piVar2[1], piVar2[1] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
                  iVar11 = piVar2[2];
                  if ((iVar11 == 0) || (piVar2[2] = iVar11 + -1, iVar11 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
                  }
                }
                iVar3 = iVar3 + 8;
              } while ((int *)(puVar6 + 1) != piVar10);
            }
            goto code_r0x80d028fa;
          }
          piVar7 = (int *)*piVar2;
          piVar12 = (int *)*piVar9;
          if (piVar7[7] == piVar12[7]) {
            if (*piVar7 < *piVar12) goto code_r0x80d0272c;
code_r0x80d027ae:
            iVar3 = piVar9[1];
            piVar9[0] = 0;
            piVar9[1] = 0;
            *param1 = (int)piVar12;
            piVar7 = (int *)param1[1];
            param1[1] = iVar3;
            if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar3 = piVar7[2];
              if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar9 = piVar9 + 2;
          }
          else {
            if (piVar12[7] <= piVar7[7]) goto code_r0x80d027ae;
code_r0x80d0272c:
            iVar3 = piVar2[1];
            piVar2[0] = 0;
            piVar2[1] = 0;
            *param1 = (int)piVar7;
            piVar7 = (int *)param1[1];
            param1[1] = iVar3;
            if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
              iVar3 = piVar7[2];
              if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
              }
            }
            piVar2 = piVar2 + 2;
          }
          param1 = param1 + 2;
        } while (piVar10 != piVar9);
      }
      for (; piVar2 != param4 + param3 * 2; piVar2 = piVar2 + 2) {
        piVar2[0] = 0;
        piVar2[1] = 0;
        piVar9 = (int *)param1[1];
        *(undefined8 *)param1 = *(undefined8 *)piVar2;
        if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
          iVar3 = piVar9[2];
          if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
          }
        }
        param1 = param1 + 2;
      }
code_r0x80d028fa:
      if (param4 != (int *)0x0) {
        piVar2 = param4 + 1;
        do {
          piVar9 = (int *)*piVar2;
          if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar3 = piVar9[2];
            if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          piVar2 = piVar2 + 2;
          param3 = param3 - 1;
        } while (param3 != 0);
      }
    }
  }
  return;
}



/* F11835   WASM index 11835  Address 0x80d02972 */

void unnamed_function_11835(int *param1,undefined4 param2)

{
  char *pcVar1;
  int *piVar2;
  ulonglong *puVar3;
  int param1_00;
  int iVar4;
  undefined8 uStack_58;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    param1_00 = *piVar2;
    unnamed_function_12911(auStack_38,*(undefined4 *)(param1_00 + 0x18),piVar2 + 3);
    uStack_3c = 5;
    uStack_40 = 0x14147f;
    uStack_58 = 0x50014147f;
    pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_58);
    uStack_41 = 0;
    auStack_4c[0] = 0;
    puVar3 = *(ulonglong **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (ulonglong *)auStack_4c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_8 = (uint)puVar3[1];
      uStack_10 = *puVar3;
    }
    puVar3 = (ulonglong *)piVar2[6];
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769((int)*puVar3);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
    }
    *(uint *)(puVar3 + 1) = uStack_8;
    *puVar3 = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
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
    if ((char)piVar2[7] == '\x01') {
      unnamed_function_11786(param1_00);
    }
  }
  return;
}



/* F11836   WASM index 11836  Address 0x80d02b9a */

undefined4 * unnamed_function_11836(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puStack_4;
  
  *param1 = 0x1cfdb8;
  unnamed_function_11779(param1 + 0x1f,0);
  puStack_4 = param1 + 0x1c;
  unnamed_function_525(&puStack_4,param1[0x1d]);
  if (*(char *)((int)param1 + 0x6f) < '\0') {
    unnamed_function_14769(param1[0x19]);
  }
  if (*(char *)((int)param1 + 99) < '\0') {
    unnamed_function_14769(param1[0x16]);
  }
  if (*(char *)((int)param1 + 0x57) < '\0') {
    unnamed_function_14769(param1[0x13]);
  }
  if (*(char *)((int)param1 + 0x4b) < '\0') {
    unnamed_function_14769(param1[0x10]);
  }
  iVar1 = param1[0xd];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0xe] != 0) {
      iVar3 = param1[0xe] << 3;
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
      iVar3 = param1[0xd];
    }
    param1[0xe] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  iVar1 = param1[10];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0xb] != 0) {
      iVar3 = param1[0xb] << 3;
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
      iVar3 = param1[10];
    }
    param1[0xb] = iVar1 - iVar3 >> 3;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    unnamed_function_14769(param1[7]);
  }
  *param1 = 0x1cfc1c;
  piVar2 = (int *)param1[4];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F11837   WASM index 11837  Address 0x80d02e3a */

void unnamed_function_11837(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11836(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11838   WASM index 11838  Address 0x80d02e45 */

void unnamed_function_11838(int param1)

{
  unnamed_function_11808(*(undefined4 *)(param1 + 0x7c));
  return;
}



/* F11839   WASM index 11839  Address 0x80d02e50 */

void unnamed_function_11839(int param1)

{
  int *piVar1;
  int iVar2;
  
  unnamed_function_11799(*(undefined4 *)(param1 + 0x7c));
  piVar1 = *(int **)(param1 + 0x10);
  *(undefined8 *)(param1 + 0xc) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11840   WASM index 11840  Address 0x80d02ebc */

void unnamed_function_11840(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x54);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x4c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = *(int **)(param1 + 0x44);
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



/* F11841   WASM index 11841  Address 0x80d02ff3 */

void unnamed_function_11841(int *param1,int *param2,uint param3,int *param4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  undefined1 auVar7 [16];
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *(undefined8 *)param4 = *(undefined8 *)param1;
      param1[0] = 0;
      param1[1] = 0;
    }
    else {
      if (param3 == 2) {
        piVar1 = param2 + -2;
        piVar2 = (int *)*piVar1;
        piVar8 = (int *)*param1;
        if (piVar2[7] == piVar8[7]) {
          if (*piVar2 < *piVar8) {
code_r0x80d03047:
            *param4 = (int)piVar2;
            param4[1] = param2[-1];
            *piVar1 = 0;
            param2[-1] = 0;
            *(undefined8 *)(param4 + 2) = *(undefined8 *)param1;
            param1[0] = 0;
            param1[1] = 0;
            return;
          }
        }
        else if (piVar2[7] < piVar8[7]) goto code_r0x80d03047;
        *param4 = (int)piVar8;
        param4[1] = param1[1];
        param1[0] = 0;
        param1[1] = 0;
        param4[2] = *piVar1;
        param4[3] = param2[-1];
        *piVar1 = 0;
        param2[-1] = 0;
        return;
      }
      if ((int)param3 < 9) {
        if (param1 != param2) {
          *(undefined8 *)param4 = *(undefined8 *)param1;
          param1[0] = 0;
          param1[1] = 0;
          piVar1 = param4;
          while (piVar2 = param1 + 2, piVar2 != param2) {
            piVar8 = (int *)param1[2];
            piVar9 = (int *)*piVar1;
            if (piVar8[7] == piVar9[7]) {
              if (*piVar8 < *piVar9) goto code_r0x80d030f0;
code_r0x80d0327d:
              piVar1[2] = (int)piVar8;
              piVar1[3] = param1[3];
              *piVar2 = 0;
              param1[3] = 0;
            }
            else {
              if (piVar9[7] <= piVar8[7]) goto code_r0x80d0327d;
code_r0x80d030f0:
              piVar1[2] = (int)piVar9;
              piVar1[3] = piVar1[1];
              piVar1[0] = 0;
              piVar1[1] = 0;
              piVar8 = param4;
              iVar3 = iVar6;
              piVar9 = piVar1;
              if (piVar1 != param4) {
                do {
                  iVar4 = ((int *)*piVar2)[7];
                  piVar10 = (int *)((int)param4 + iVar3);
                  piVar11 = (int *)piVar10[-2];
                  if (iVar4 == piVar11[7]) {
                    piVar8 = piVar9;
                    if (*piVar11 <= *(int *)*piVar2) break;
                  }
                  else {
                    piVar8 = piVar10;
                    if (piVar11[7] <= iVar4) break;
                  }
                  piVar10[-2] = 0;
                  *piVar10 = (int)piVar11;
                  iVar4 = piVar10[-1];
                  piVar10[-1] = 0;
                  piVar8 = (int *)piVar10[1];
                  piVar10[1] = iVar4;
                  if ((piVar8 != (int *)0x0) &&
                     (iVar4 = piVar8[1], piVar8[1] = iVar4 + -1, iVar4 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
                    iVar4 = piVar8[2];
                    if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
                    }
                  }
                  piVar9 = piVar9 + -2;
                  iVar3 = iVar3 + -8;
                  piVar8 = param4;
                } while (iVar3 != 0);
              }
              iVar3 = *piVar2;
              *piVar2 = 0;
              iVar4 = param1[3];
              param1[3] = 0;
              *piVar8 = iVar3;
              piVar9 = (int *)piVar8[1];
              piVar8[1] = iVar4;
              if ((piVar9 != (int *)0x0) && (iVar3 = piVar9[1], piVar9[1] = iVar3 + -1, iVar3 == 0))
              {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
                iVar3 = piVar9[2];
                if ((iVar3 == 0) || (piVar9[2] = iVar3 + -1, iVar3 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
                }
              }
            }
            piVar1 = piVar1 + 2;
            iVar6 = iVar6 + 8;
            param1 = piVar2;
          }
        }
      }
      else {
        uVar13 = param3 >> 1;
        piVar9 = param1 + uVar13 * 2;
        unnamed_function_11834(param1,piVar9,uVar13,param4,uVar13);
        unnamed_function_11834(piVar9,param2,param3 - uVar13,param4 + uVar13 * 2,param3 - uVar13);
        piVar2 = piVar9;
        piVar1 = param1;
        piVar8 = param4 + 2;
        do {
          piVar10 = piVar8;
          if (param2 == piVar2) {
            if (piVar1 == piVar9) {
              return;
            }
            piVar2 = piVar10 + -2;
            iVar6 = uVar13 * 8 - (int)piVar1;
            uVar13 = (int)param1 + iVar6 + -8;
            if (0xb7 < uVar13) {
              uVar14 = (int)param1 + iVar6 + -8 & 0xfffffff8;
              if (((int *)((int)(piVar1 + 1) + uVar14) <= piVar2 ||
                   (int *)(uVar14 + (int)piVar10) + -1 <= piVar1) &&
                 ((int *)((int)piVar1 + uVar14 + 8) <= piVar10 + -1 ||
                  (int *)(uVar14 + (int)piVar10) <= piVar1 + 1)) {
                uVar14 = (uVar13 >> 3) + 1;
                uVar12 = uVar14 & 0x3ffffffc;
                piVar2 = piVar10 + uVar12 * 2 + -2;
                iVar6 = 0;
                uVar13 = uVar12;
                do {
                  pauVar5 = (undefined1 (*) [16])(iVar6 + (int)piVar1);
                  auVar7 = *pauVar5;
                  *(undefined1 (*) [16])((int)piVar10 + iVar6 + 8) = pauVar5[1];
                  *(undefined1 (*) [16])((int)piVar10 + iVar6 + -8) = auVar7;
                  pauVar5[1] = ZEXT816(0);
                  *pauVar5 = ZEXT816(0);
                  iVar6 = iVar6 + 0x20;
                  uVar13 = uVar13 - 4;
                } while (uVar13 != 0);
                piVar1 = piVar1 + uVar12 * 2;
                if (uVar12 == uVar14) {
                  return;
                }
              }
            }
            do {
              *(undefined8 *)piVar2 = *(undefined8 *)piVar1;
              piVar1[0] = 0;
              piVar1[1] = 0;
              piVar2 = piVar2 + 2;
              piVar1 = piVar1 + 2;
            } while (piVar1 != piVar9);
            return;
          }
          piVar8 = (int *)*piVar2;
          piVar11 = (int *)*piVar1;
          if (piVar8[7] == piVar11[7]) {
            if (*piVar8 < *piVar11) goto code_r0x80d0349d;
code_r0x80d034c9:
            piVar10[-2] = (int)piVar11;
            piVar10[-1] = piVar1[1];
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1 = piVar1 + 2;
          }
          else {
            if (piVar11[7] <= piVar8[7]) goto code_r0x80d034c9;
code_r0x80d0349d:
            piVar10[-2] = (int)piVar8;
            piVar10[-1] = piVar2[1];
            *piVar2 = 0;
            piVar2[1] = 0;
            piVar2 = piVar2 + 2;
          }
          piVar8 = piVar10 + 2;
        } while (piVar1 != piVar9);
        if (param2 != piVar2) {
          uVar13 = (int)param2 + (-8 - (int)piVar2);
          if (0x97 < uVar13) {
            uVar14 = (int)param2 + (-8 - (int)piVar2) & 0xfffffff8;
            if (((int *)((int)(piVar2 + 1) + uVar14) <= piVar10 ||
                 (int *)(uVar14 + (int)piVar8) + -1 <= piVar2) &&
               ((int *)((int)piVar2 + uVar14 + 8) <= piVar10 + 1 ||
                (int *)(uVar14 + (int)piVar8) <= piVar2 + 1)) {
              uVar14 = (uVar13 >> 3) + 1;
              uVar12 = uVar14 & 0x3ffffffc;
              piVar10 = piVar8 + uVar12 * 2 + -2;
              iVar6 = 0;
              uVar13 = uVar12;
              do {
                pauVar5 = (undefined1 (*) [16])((int)piVar2 + iVar6);
                auVar7 = *pauVar5;
                *(undefined1 (*) [16])((int)piVar8 + iVar6 + 8) = pauVar5[1];
                *(undefined1 (*) [16])((int)piVar8 + iVar6 + -8) = auVar7;
                pauVar5[1] = ZEXT816(0);
                *pauVar5 = ZEXT816(0);
                iVar6 = iVar6 + 0x20;
                uVar13 = uVar13 - 4;
              } while (uVar13 != 0);
              piVar2 = piVar2 + uVar12 * 2;
              if (uVar12 == uVar14) {
                return;
              }
            }
          }
          do {
            *(undefined8 *)piVar10 = *(undefined8 *)piVar2;
            piVar2[0] = 0;
            piVar2[1] = 0;
            piVar10 = piVar10 + 2;
            piVar2 = piVar2 + 2;
          } while (piVar2 != param2);
        }
      }
    }
  }
  return;
}



/* F11842   WASM index 11842  Address 0x80d03686 */

void unnamed_function_11842
               (undefined1 (*param1) [16],undefined1 (*param2) [16],undefined1 (*param3) [16],
               int param4,uint param5,undefined1 (*param6) [16],int param7)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 (*pauVar4) [16];
  undefined1 auVar5 [16];
  byte bVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined1 (*param2_00) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint uVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  int iVar23;
  undefined1 (*pauVar24) [16];
  uint uVar25;
  int iVar26;
  
joined_r0x80d03692:
  if (param5 == 0) {
    return;
  }
  if ((param7 < (int)param5) && (param7 < param4)) {
    if (param4 == 0) {
      return;
    }
    iVar10 = 0;
    iVar8 = -param4;
    piVar13 = *(int **)*param2;
    do {
      pauVar2 = (undefined1 (*) [16])((int)*param1 + iVar10);
      piVar9 = *(int **)*pauVar2;
      if (piVar9[7] == piVar13[7]) {
        if (*piVar13 < *piVar9) goto code_r0x80d03e7b;
      }
      else if (piVar13[7] < piVar9[7]) goto code_r0x80d03e7b;
      iVar10 = iVar10 + 8;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    } while( true );
  }
  if ((int)param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    uVar7 = (int)param3 + (-8 - (int)param2);
    pauVar1 = param2;
    pauVar2 = param6;
    if (uVar7 < 0x78) goto code_r0x80d039c8;
    uVar25 = uVar7 & 0xfffffff8;
    if ((param6 < (undefined1 (*) [16])((int)*param2 + 4 + uVar25) &&
         param2 < (undefined1 (*) [16])(*param6 + 4 + uVar25)) ||
       (iVar8 = 0,
       *param6 + 4 < (undefined1 *)((int)*param2 + uVar25 + 8) &&
       (int *)((int)*param2 + 4) < *param6 + uVar25 + 8)) goto code_r0x80d039c8;
    uVar25 = (uVar7 >> 3) + 1;
    uVar19 = uVar25 & 0x3ffffffc;
    pauVar2 = (undefined1 (*) [16])(*param6 + uVar19 * 8);
    pauVar1 = param6;
    pauVar4 = param2;
    uVar7 = uVar19;
    auVar5 = (undefined1  [16])0x0;
    do {
      auVar17 = *pauVar4;
      pauVar1[1] = pauVar4[1];
      *pauVar1 = auVar17;
      pauVar4[1] = ZEXT816(0);
      *pauVar4 = ZEXT816(0);
      pauVar1 = pauVar1 + 2;
      pauVar4 = pauVar4 + 2;
      auVar18._0_4_ = auVar5._0_4_ + 1;
      auVar18._4_4_ = auVar5._4_4_ + 1;
      auVar18._8_4_ = auVar5._8_4_ + 1;
      auVar18._12_4_ = auVar5._12_4_ + 1;
      uVar7 = uVar7 - 4;
      auVar5 = auVar18;
    } while (uVar7 != 0);
    iVar8 = auVar18._0_4_ + auVar18._8_4_ +
            auVar18._4_4_ +
            (int)(CONCAT17((char)((uint)auVar18._12_4_ >> 0x18),
                           CONCAT16((char)((uint)auVar18._12_4_ >> 0x10),
                                    CONCAT15((char)((uint)auVar18._12_4_ >> 8),
                                             CONCAT14((char)auVar18._12_4_,auVar18._8_4_)))) >> 0x20
                 );
    pauVar1 = (undefined1 (*) [16])((int)*param2 + uVar19 * 2 * 4);
    if (uVar19 != uVar25) {
code_r0x80d039c8:
      do {
        *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar1;
        *(int *)((int)pauVar1 + 0) = 0;
        *(int *)((int)pauVar1 + 4) = 0;
        pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
        iVar8 = iVar8 + 1;
        pauVar1 = (undefined1 (*) [16])((int)*pauVar1 + 8);
      } while (pauVar1 != param3);
    }
    piVar13 = (int *)((int)param3[-1] + 0xc);
    do {
      if (param1 == param2) {
        iVar10 = 0;
        do {
          uVar16 = *(undefined8 *)(pauVar2[-1] + iVar10 + 8);
          *(undefined8 *)(pauVar2[-1] + iVar10 + 8) = 0;
          piVar9 = *(int **)((int)piVar13 + iVar10);
          *(undefined8 *)((int *)((int)piVar13 + iVar10) + -1) = uVar16;
          if ((piVar9 != (int *)0x0) && (iVar20 = piVar9[1], piVar9[1] = iVar20 + -1, iVar20 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar20 = piVar9[2];
            if ((iVar20 == 0) || (piVar9[2] = iVar20 + -1, iVar20 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
          iVar20 = iVar10 + 8;
          iVar10 = iVar10 + -8;
        } while ((undefined1 (*) [16])(pauVar2[-1] + iVar20) != param6);
        goto code_r0x80d03e02;
      }
      pauVar4 = (undefined1 (*) [16])(pauVar2[-1] + 8);
      piVar9 = *(int **)*pauVar4;
      pauVar1 = (undefined1 (*) [16])((int)param2[-1] + 8);
      piVar21 = *(int **)*pauVar1;
      if (piVar9[7] == piVar21[7]) {
        if (*piVar21 <= *piVar9) goto code_r0x80d03b33;
code_r0x80d03ae1:
        *(int *)*pauVar1 = 0;
        iVar10 = *(int *)((int)param2[-1] + 0xc);
        *(int *)((int)param2[-1] + 0xc) = 0;
        piVar13[-1] = (int)piVar21;
        piVar9 = (int *)*piVar13;
        *piVar13 = iVar10;
        if (piVar9 != (int *)0x0) {
          iVar10 = piVar9[1];
          piVar9[1] = iVar10 + -1;
          goto joined_r0x80d03b2e;
        }
      }
      else {
        if (piVar9[7] < piVar21[7]) goto code_r0x80d03ae1;
code_r0x80d03b33:
        *(undefined4 *)*pauVar4 = 0;
        iVar10 = *(int *)(pauVar2[-1] + 0xc);
        *(int *)(pauVar2[-1] + 0xc) = 0;
        piVar13[-1] = (int)piVar9;
        piVar9 = (int *)*piVar13;
        *piVar13 = iVar10;
        pauVar1 = param2;
        pauVar2 = pauVar4;
        if (piVar9 != (int *)0x0) {
          iVar10 = piVar9[1];
          piVar9[1] = iVar10 + -1;
joined_r0x80d03b2e:
          if (iVar10 == 0) {
            (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
            iVar10 = piVar9[2];
            if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
            }
          }
        }
      }
      piVar13 = piVar13 + -2;
      param2 = pauVar1;
      if (param6 == pauVar2) {
code_r0x80d03e02:
        if (param6 != (undefined1 (*) [16])0x0) {
          piVar13 = (int *)(*param6 + 4);
          do {
            piVar9 = (int *)*piVar13;
            if ((piVar9 != (int *)0x0) && (iVar10 = piVar9[1], piVar9[1] = iVar10 + -1, iVar10 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(piVar9);
              iVar10 = piVar9[2];
              if ((iVar10 == 0) || (piVar9[2] = iVar10 + -1, iVar10 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
              }
            }
            piVar13 = piVar13 + 2;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        return;
      }
    } while( true );
  }
  if (param1 == param2) {
    return;
  }
  iVar8 = 0;
  uVar7 = (int)param2 + (-8 - (int)param1);
  pauVar2 = param6;
  pauVar1 = param1;
  if (uVar7 < 0x78) goto code_r0x80d03be5;
  uVar25 = uVar7 & 0xfffffff8;
  if ((param6 < (undefined1 (*) [16])((int)*param1 + 4 + uVar25) &&
       param1 < (undefined1 (*) [16])(*param6 + 4 + uVar25)) ||
     (iVar8 = 0,
     *param6 + 4 < (undefined1 *)((int)*param1 + uVar25 + 8) &&
     (int *)((int)*param1 + 4) < *param6 + uVar25 + 8)) goto code_r0x80d03be5;
  uVar25 = (uVar7 >> 3) + 1;
  uVar19 = uVar25 & 0x3ffffffc;
  pauVar2 = (undefined1 (*) [16])(*param6 + uVar19 * 8);
  pauVar1 = param6;
  pauVar4 = param1;
  uVar7 = uVar19;
  auVar5 = (undefined1  [16])0x0;
  do {
    auVar17 = *pauVar4;
    pauVar1[1] = pauVar4[1];
    *pauVar1 = auVar17;
    pauVar4[1] = ZEXT816(0);
    *pauVar4 = ZEXT816(0);
    pauVar1 = pauVar1 + 2;
    pauVar4 = pauVar4 + 2;
    auVar17._0_4_ = auVar5._0_4_ + 1;
    auVar17._4_4_ = auVar5._4_4_ + 1;
    auVar17._8_4_ = auVar5._8_4_ + 1;
    auVar17._12_4_ = auVar5._12_4_ + 1;
    uVar7 = uVar7 - 4;
    auVar5 = auVar17;
  } while (uVar7 != 0);
  iVar8 = auVar17._0_4_ + auVar17._8_4_ +
          auVar17._4_4_ +
          (int)(CONCAT17((char)((uint)auVar17._12_4_ >> 0x18),
                         CONCAT16((char)((uint)auVar17._12_4_ >> 0x10),
                                  CONCAT15((char)((uint)auVar17._12_4_ >> 8),
                                           CONCAT14((char)auVar17._12_4_,auVar17._8_4_)))) >> 0x20);
  pauVar1 = (undefined1 (*) [16])((int)*param1 + uVar19 * 2 * 4);
  if (uVar19 != uVar25) {
code_r0x80d03be5:
    do {
      *(undefined8 *)*pauVar2 = *(undefined8 *)*pauVar1;
      *(int *)((int)pauVar1 + 0) = 0;
      *(int *)((int)pauVar1 + 4) = 0;
      pauVar2 = (undefined1 (*) [16])(*pauVar2 + 8);
      iVar8 = iVar8 + 1;
      pauVar1 = (undefined1 (*) [16])((int)*pauVar1 + 8);
    } while (pauVar1 != param2);
  }
  pauVar1 = param6;
  do {
    if (param2 == param3) {
      iVar10 = 0;
      do {
        puVar11 = (undefined8 *)(*pauVar1 + iVar10);
        uVar16 = *puVar11;
        *puVar11 = 0;
        puVar12 = (undefined8 *)((int)*param1 + iVar10);
        piVar13 = *(int **)((int)puVar12 + 4);
        *puVar12 = uVar16;
        if ((piVar13 != (int *)0x0) && (iVar20 = piVar13[1], piVar13[1] = iVar20 + -1, iVar20 == 0))
        {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
          iVar20 = piVar13[2];
          if ((iVar20 == 0) || (piVar13[2] = iVar20 + -1, iVar20 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
          }
        }
        iVar10 = iVar10 + 8;
      } while (puVar11 != (undefined8 *)(pauVar2[-1] + 8));
      break;
    }
    piVar13 = *(int **)*param2;
    piVar9 = *(int **)*pauVar1;
    if (piVar13[7] == piVar9[7]) {
      if (*piVar9 <= *piVar13) goto code_r0x80d03d72;
code_r0x80d03cf0:
      iVar10 = *(int *)((int)*param2 + 4);
      *(int *)((int)param2 + 0) = 0;
      *(int *)((int)param2 + 4) = 0;
      *(int **)*param1 = piVar13;
      piVar13 = *(int **)((int)*param1 + 4);
      *(int *)((int)*param1 + 4) = iVar10;
      if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      param2 = (undefined1 (*) [16])((int)*param2 + 8);
    }
    else {
      if (piVar13[7] < piVar9[7]) goto code_r0x80d03cf0;
code_r0x80d03d72:
      iVar10 = *(int *)(*pauVar1 + 4);
      *(undefined8 *)*pauVar1 = 0;
      *(int **)*param1 = piVar9;
      piVar13 = *(int **)((int)*param1 + 4);
      *(int *)((int)*param1 + 4) = iVar10;
      if ((piVar13 != (int *)0x0) && (iVar10 = piVar13[1], piVar13[1] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 8) * 4))(piVar13);
        iVar10 = piVar13[2];
        if ((iVar10 == 0) || (piVar13[2] = iVar10 + -1, iVar10 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
        }
      }
      pauVar1 = (undefined1 (*) [16])(*pauVar1 + 8);
    }
    param1 = (undefined1 (*) [16])((int)*param1 + 8);
  } while (pauVar2 != pauVar1);
  goto code_r0x80d03e02;
code_r0x80d03e7b:
  if (-iVar8 < (int)param5) {
    uVar7 = (int)param5 / 2;
    uVar25 = uVar7 * 8;
    pauVar1 = pauVar2;
    if (param2 != pauVar2) {
      uVar19 = (int)param2 + (-iVar10 - (int)param1) >> 3;
      iVar20 = (*(int **)((int)*param2 + uVar7 * 2 * 4))[7];
      do {
        uVar22 = uVar19 >> 1;
        piVar9 = *(int **)((int)*pauVar1 + uVar22 * 2 * 4);
        iVar23 = piVar9[7];
        bVar6 = (byte)(uVar19 >> 0x19);
        if (iVar23 == iVar20) {
          if (**(int **)((int)*param2 + uVar7 * 2 * 4) < *piVar9) {
            uVar19 = CONCAT13(bVar6,(int3)uVar22);
          }
          else {
code_r0x80d03f13:
            pauVar1 = (undefined1 (*) [16])((int *)((int)*pauVar1 + uVar22 * 2 * 4) + 2);
            uVar19 = uVar19 + (uVar22 ^ 0xffffffff);
          }
        }
        else {
          if (iVar23 <= iVar20) goto code_r0x80d03f13;
          uVar19 = CONCAT13(bVar6,(int3)uVar22);
        }
      } while (uVar19 != 0);
    }
    iVar20 = (int)pauVar1 - ((int)*param1 + iVar10) >> 3;
  }
  else {
    if (iVar8 == -1) {
      piVar21 = (int *)((int)*param1 + iVar10);
      *piVar21 = (int)piVar13;
      piVar21 = piVar21 + 1;
      iVar8 = *piVar21;
      *piVar21 = *(int *)((int)*param2 + 4);
      *(int **)*param2 = piVar9;
      *(int *)((int)*param2 + 4) = iVar8;
      return;
    }
    iVar20 = -iVar8 / 2;
    pauVar1 = (undefined1 (*) [16])((int)*param1 + iVar10 + iVar20 * 8);
    if (param2 == param3) {
      uVar25 = 0;
    }
    else {
      uVar7 = (int)param3 - (int)param2 >> 3;
      iVar10 = (*(int **)*pauVar1)[7];
      uVar25 = 0;
      do {
        uVar19 = uVar7 >> 1;
        iVar26 = uVar19 * 8 + uVar25;
        piVar9 = *(int **)((int)*param2 + iVar26);
        iVar23 = piVar9[7];
        bVar6 = (byte)(uVar7 >> 0x19);
        if (iVar10 == iVar23) {
          if (*piVar9 < **(int **)*pauVar1) {
code_r0x80d03ff4:
            uVar25 = iVar26 + 8;
            uVar7 = uVar7 + (uVar19 ^ 0xffffffff);
          }
          else {
            uVar7 = CONCAT13(bVar6,(int3)uVar19);
          }
        }
        else {
          if (iVar23 < iVar10) goto code_r0x80d03ff4;
          uVar7 = CONCAT13(bVar6,(int3)uVar19);
        }
      } while (uVar7 != 0);
    }
    uVar7 = uVar25 >> 3;
  }
  param2_00 = (undefined1 (*) [16])((int)*param2 + uVar25);
  pauVar4 = param2_00;
  if ((param2 != pauVar1) && (pauVar4 = pauVar1, uVar25 != 0)) {
    iVar10 = *(int *)*pauVar1;
    *(int **)*pauVar1 = piVar13;
    iVar23 = *(int *)((int)*pauVar1 + 4);
    *(int *)((int)*pauVar1 + 4) = *(int *)((int)*param2 + 4);
    *(int *)*param2 = iVar10;
    *(int *)((int)*param2 + 4) = iVar23;
    pauVar4 = (undefined1 (*) [16])((int)*pauVar1 + 8);
    if (uVar25 != 8) {
      pauVar3 = (undefined1 (*) [16])((int)*param2 + 8);
      if ((uVar25 & 8) == 0) {
        iVar10 = *(int *)((int)*pauVar1 + 8);
        *(int *)((int)*pauVar1 + 8) = *(int *)((int)*param2 + 8);
        iVar23 = *(int *)((int)*pauVar1 + 0xc);
        *(int *)((int)*pauVar1 + 0xc) = *(int *)((int)*param2 + 0xc);
        *(int *)((int)*param2 + 8) = iVar10;
        *(int *)((int)*param2 + 0xc) = iVar23;
        pauVar14 = pauVar3;
        if (param2 != pauVar4) {
          pauVar14 = param2;
        }
        pauVar3 = param2 + 1;
        pauVar4 = pauVar1 + 1;
        param2 = pauVar14;
      }
      if (uVar25 != 0x10) {
        do {
          iVar10 = *(int *)*pauVar4;
          *(int *)*pauVar4 = *(int *)*pauVar3;
          iVar23 = *(int *)((int)*pauVar4 + 4);
          *(int *)((int)*pauVar4 + 4) = *(int *)((int)*pauVar3 + 4);
          *(int *)*pauVar3 = iVar10;
          *(int *)((int)*pauVar3 + 4) = iVar23;
          pauVar15 = (undefined1 (*) [16])((int)*pauVar4 + 8);
          iVar10 = *(int *)*pauVar15;
          pauVar24 = (undefined1 (*) [16])((int)*pauVar3 + 8);
          *(int *)*pauVar15 = *(int *)*pauVar24;
          iVar23 = *(int *)((int)*pauVar4 + 0xc);
          *(int *)((int)*pauVar4 + 0xc) = *(int *)((int)*pauVar3 + 0xc);
          *(int *)*pauVar24 = iVar10;
          *(int *)((int)*pauVar3 + 0xc) = iVar23;
          pauVar14 = pauVar3;
          if (pauVar4 != param2) {
            pauVar14 = param2;
          }
          param2 = pauVar24;
          if (pauVar15 != pauVar14) {
            param2 = pauVar14;
          }
          pauVar4 = pauVar4 + 1;
          pauVar3 = pauVar3 + 1;
        } while (pauVar3 != param2_00);
      }
    }
    pauVar3 = pauVar4;
    pauVar14 = param2;
    if (pauVar4 != param2) {
      while( true ) {
        while( true ) {
          pauVar15 = pauVar14;
          iVar10 = *(int *)*pauVar3;
          *(int *)*pauVar3 = *(int *)*param2;
          iVar23 = *(int *)((int)*pauVar3 + 4);
          *(int *)((int)*pauVar3 + 4) = *(int *)((int)*param2 + 4);
          *(int *)*param2 = iVar10;
          *(int *)((int)*param2 + 4) = iVar23;
          pauVar3 = (undefined1 (*) [16])((int)*pauVar3 + 8);
          param2 = (undefined1 (*) [16])((int)*param2 + 8);
          if (param2_00 == param2) break;
          pauVar14 = param2;
          if (pauVar3 != pauVar15) {
            pauVar14 = pauVar15;
          }
        }
        if (pauVar3 == pauVar15) break;
        param2 = (undefined1 (*) [16])((int)*pauVar15 + 8);
        while( true ) {
          iVar10 = *(int *)*pauVar3;
          *(int *)*pauVar3 = *(int *)*pauVar15;
          iVar23 = *(int *)((int)*pauVar3 + 4);
          *(int *)((int)*pauVar3 + 4) = *(int *)((int)*pauVar15 + 4);
          *(int *)*pauVar15 = iVar10;
          *(int *)((int)*pauVar15 + 4) = iVar23;
          pauVar24 = (undefined1 (*) [16])((int)*pauVar3 + 8);
          if (param2 != param2_00) break;
          pauVar3 = pauVar24;
          if (pauVar24 == pauVar15) goto code_r0x80d0426c;
        }
        pauVar3 = (undefined1 (*) [16])((int)*pauVar3 + 8);
        pauVar14 = param2;
        if (pauVar24 != pauVar15) {
          pauVar14 = pauVar15;
        }
      }
    }
  }
code_r0x80d0426c:
  param4 = -(iVar8 + iVar20);
  if ((int)(iVar20 + uVar7) < (int)((param5 - (iVar20 + uVar7)) - iVar8)) {
    unnamed_function_11842(pauVar2,pauVar1,pauVar4,iVar20,uVar7,param6,param7);
    param1 = pauVar4;
    param2 = param2_00;
    param5 = param5 - uVar7;
  }
  else {
    unnamed_function_11842(pauVar4,param2_00,param3,param4,param5 - uVar7,param6,param7);
    param1 = pauVar2;
    param2 = pauVar1;
    param3 = pauVar4;
    param4 = iVar20;
    param5 = uVar7;
  }
  goto joined_r0x80d03692;
}



/* F11843   WASM index 11843  Address 0x80d042db */

void unnamed_function_11843(ulonglong *param1,int param2)

{
  int iVar1;
  char *pcVar2;
  int param1_00;
  ulonglong *puVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_3c [11];
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  param1_00 = param2 + 0x20;
  iVar1 = unnamed_function_5754(param1_00);
  if (iVar1 == 0) {
    *(undefined1 *)param1 = 0;
    *(undefined1 *)((int)param1 + 0xb) = 0;
  }
  else {
    uStack_18 = 0x12eab4;
    uStack_14 = 3;
    uStack_48 = 0x30012eab4;
    pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_48);
    uStack_20 = uStack_20 & 0xffffff;
    uStack_28 = uStack_28 & 0xffffffffffffff00;
    puVar3 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = &uStack_28;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      iStack_8 = (int)puVar3[1];
      uStack_10 = *puVar3;
    }
    uStack_2c = 6;
    uStack_30 = 0x13b139;
    uStack_50 = 0x60013b139;
    pcVar2 = (char *)unnamed_function_7014(param1_00,&uStack_50);
    uStack_31 = 0;
    auStack_3c[0] = 0;
    puVar3 = *(ulonglong **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar3 = (ulonglong *)auStack_3c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_20 = (uint)puVar3[1];
      uStack_28 = *puVar3;
    }
    iVar1 = unnamed_function_11901(&uStack_10);
    if (iVar1 == 0) {
      if (iStack_8 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,(undefined4)uStack_10,uStack_10._4_4_);
      }
      else {
        *(int *)(param1 + 1) = iStack_8;
        *param1 = uStack_10;
      }
    }
    else {
      iVar1 = uStack_28._4_4_;
      if (-1 < uStack_20._3_1_) {
        iVar1 = (int)uStack_20._3_1_;
      }
      if ((iVar1 == 0) || (iVar1 = unnamed_function_11901(&uStack_28), iVar1 != 0)) {
        *(undefined1 *)param1 = 0;
        *(undefined1 *)((int)param1 + 0xb) = 0;
      }
      else if ((int)uStack_20 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (param1,(undefined4)uStack_28,uStack_28._4_4_);
      }
      else {
        *(uint *)(param1 + 1) = uStack_20;
        *param1 = uStack_28;
      }
    }
    if ((int)uStack_20 < 0) {
      unnamed_function_14769((undefined4)uStack_28);
    }
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F11844   WASM index 11844  Address 0x80d044e1 */

void unnamed_function_11844(int *param1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  int iVar7;
  int iVar8;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  int iStack_3c;
  undefined8 *apuStack_34 [2];
  undefined1 uStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_c;
  int iStack_4;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    iVar3 = *piVar2;
    unnamed_function_11808(*(undefined4 *)(iVar3 + 0x7c));
    iStack_4 = 0;
    uStack_c = 0;
    if (piVar2[4] != 0) {
      iVar7 = piVar2[4] << 3;
      piVar4 = (int *)piVar2[3];
      uStack_1c = 6;
      uStack_20 = 0x13b139;
      do {
        uStack_50 = CONCAT44(uStack_1c,uStack_20);
        pcVar1 = (char *)unnamed_function_7014(*piVar4 + 0x20,&uStack_50);
        puStack_40 = (undefined8 *)((uint)puStack_40 & 0xffffff);
        uStack_48 = uStack_48 & 0xffffffffffffff00;
        puVar5 = *(undefined8 **)(pcVar1 + 0x10);
        if (*pcVar1 != '\x03') {
          puVar5 = &uStack_48;
        }
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          uStack_10 = *(int *)(puVar5 + 1);
          uStack_18 = *puVar5;
        }
        iVar8 = uStack_18._4_4_;
        if (-1 < uStack_10._3_1_) {
          iVar8 = (int)uStack_10._3_1_;
        }
        if (iVar8 != 0) {
          uStack_28 = 0x12eab4;
          uStack_24 = 3;
          uStack_58 = 0x30012eab4;
          pcVar1 = (char *)unnamed_function_7014(*piVar4 + 0x20,&uStack_58);
          uStack_29 = 0;
          apuStack_34[0] = (undefined8 *)((uint)apuStack_34[0] & 0xffffff00);
          ppuVar6 = *(undefined8 ***)(pcVar1 + 0x10);
          if (*pcVar1 != '\x03') {
            ppuVar6 = apuStack_34;
          }
          if (*(char *)((int)ppuVar6 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_48,*ppuVar6,ppuVar6[1]);
          }
          else {
            puStack_40 = ppuVar6[2];
            uStack_48 = *(ulonglong *)ppuVar6;
          }
          iVar8 = unnamed_function_11899(&uStack_48);
          if ((int)puStack_40 < 0) {
            unnamed_function_14769((undefined4)uStack_48);
          }
          if (iVar8 == 0) {
            apuStack_34[0] = (undefined8 *)((int)uStack_c + uStack_c._4_4_ * 0xc);
            puStack_40 = &uStack_c;
            uStack_48 = CONCAT44(&uStack_18,apuStack_34);
            if (uStack_c._4_4_ == iStack_4) {
              unnamed_function_174(&uStack_48);
            }
            else {
              if (uStack_10 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                          (apuStack_34[0],(undefined4)uStack_18,uStack_18._4_4_);
              }
              else {
                *(int *)(apuStack_34[0] + 1) = uStack_10;
                *apuStack_34[0] = uStack_18;
              }
              apuStack_34[0] = (undefined8 *)((int)apuStack_34[0] + 0xc);
            }
            uStack_c = CONCAT44(((int)apuStack_34[0] - (int)uStack_c) / 0xc,(int)uStack_c);
          }
        }
        if (uStack_10 < 0) {
          unnamed_function_14769((undefined4)uStack_18);
        }
        piVar4 = piVar4 + 2;
        iVar7 = iVar7 + -8;
      } while (iVar7 != 0);
      if (uStack_c._4_4_ != 0) {
        iVar7 = piVar2[1];
        iVar8 = piVar2[2];
        if (iVar8 != 0) {
          *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
        }
        iStack_3c = 0x1cfe1c;
        puStack_40 = (undefined8 *)0x305f;
        piVar2 = (int *)export::_Znwm(0xc);
        piVar2[2] = iVar8;
        piVar2[1] = iVar7;
        *piVar2 = iVar3;
        uStack_48 = CONCAT44(uStack_48._4_4_,piVar2);
        unnamed_function_11902(&uStack_c,&uStack_48,iVar3);
        if (*(uint *)(iStack_3c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_3c + 4) * 4))((undefined4)uStack_48);
        }
      }
    }
    iVar3 = (int)uStack_c;
    if ((int)uStack_c != 0) {
      iVar7 = (int)uStack_c;
      if (uStack_c._4_4_ != 0) {
        iVar7 = uStack_c._4_4_ * 0xc;
        do {
          iVar8 = iVar7 + iVar3;
          if (*(char *)(iVar8 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)(iVar8 + -0xc));
          }
          iVar7 = iVar7 + -0xc;
        } while (iVar7 != 0);
        iVar7 = (int)uStack_c;
      }
      uStack_c = CONCAT44((iVar3 - iVar7) / 0xc,(int)uStack_c);
      unnamed_function_14769(iVar7);
    }
  }
  return;
}



/* F11845   WASM index 11845  Address 0x80d04854 */

void unnamed_function_11845(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11808(*(undefined4 *)(*(int *)*param1 + 0x7c));
  }
  return;
}



/* F11846   WASM index 11846  Address 0x80d04881 */

undefined8 * unnamed_function_11846(undefined8 *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  puVar3 = (undefined8 *)export::_Znwm(0x18);
  *puVar3 = *param1;
  iVar8 = *(int *)(param1 + 1);
  *(int *)(puVar3 + 1) = iVar8;
  if (iVar8 != 0) {
    *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
  }
  *(undefined4 *)((int)puVar3 + 0x14) = 0;
  *(undefined8 *)((int)puVar3 + 0xc) = 0;
  uVar5 = *(uint *)(param1 + 2);
  if (uVar5 != 0) {
    if (0x1fffffff < uVar5) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    puVar6 = *(undefined4 **)((int)param1 + 0xc);
    puVar4 = (undefined4 *)export::_Znwm(uVar5 * 8);
    *(uint *)((int)puVar3 + 0x14) = uVar5;
    *(undefined4 **)((int)puVar3 + 0xc) = puVar4;
    uVar7 = uVar5 * 8 - 8;
    puVar1 = puVar4;
    puVar2 = puVar6;
    if ((uVar7 & 8) == 0) {
      *puVar4 = *puVar6;
      iVar8 = puVar6[1];
      puVar4[1] = iVar8;
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar1 = puVar4 + 2;
      puVar2 = puVar6 + 2;
    }
    if (uVar7 != 0) {
      do {
        *puVar1 = *puVar2;
        iVar8 = puVar2[1];
        puVar1[1] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar1[2] = puVar2[2];
        iVar8 = puVar2[3];
        puVar1[3] = iVar8;
        if (iVar8 != 0) {
          *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        }
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar6 + uVar5 * 2);
    }
    *(int *)(puVar3 + 2) = (int)puVar1 - (int)puVar4 >> 3;
  }
  return puVar3;
}



/* F11847   WASM index 11847  Address 0x80d049df */

void unnamed_function_11847(int param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param1 != 0) {
    iVar1 = *(int *)(param1 + 0xc);
    if (iVar1 != 0) {
      iVar3 = iVar1;
      if (*(int *)(param1 + 0x10) != 0) {
        iVar3 = *(int *)(param1 + 0x10) << 3;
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
        iVar3 = *(int *)(param1 + 0xc);
      }
      *(int *)(param1 + 0x10) = iVar1 - iVar3 >> 3;
      unnamed_function_14769(iVar3);
    }
    piVar2 = *(int **)(param1 + 8);
    if ((piVar2 != (int *)0x0) &&
       ((iVar1 = piVar2[2], iVar1 == 0 || (piVar2[2] = iVar1 + -1, iVar1 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11848   WASM index 11848  Address 0x80d04ac6 */

undefined8 * unnamed_function_11848(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  *(undefined1 *)((int)puVar1 + 0x1c) = *(undefined1 *)((int)param1 + 0x1c);
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  return puVar1;
}



/* F11849   WASM index 11849  Address 0x80d04b4e */

void unnamed_function_11849(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  ulonglong *puVar3;
  int iVar4;
  undefined8 uStack_68;
  undefined1 auStack_5c [11];
  undefined1 uStack_51;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  char cStack_3d;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    iVar2 = *(int *)*param1;
    cStack_3d = '\t';
    uStack_48 = uRam0013d96a;
    uStack_40 = uRam0013d972;
    uStack_3f = 0;
    unnamed_function_12911(auStack_38,*(undefined4 *)(iVar2 + 0x18),&uStack_48);
    uStack_4c = 5;
    uStack_50 = 0x14147f;
    uStack_68 = 0x50014147f;
    pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_68);
    uStack_51 = 0;
    auStack_5c[0] = 0;
    puVar3 = *(ulonglong **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (ulonglong *)auStack_5c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_8 = (uint)puVar3[1];
      uStack_10 = *puVar3;
    }
    if (*(char *)(iVar2 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar2 + 0x28));
    }
    *(uint *)(iVar2 + 0x30) = uStack_8;
    *(ulonglong *)(iVar2 + 0x28) = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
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
    if (cStack_3d < '\0') {
      unnamed_function_14769((undefined4)uStack_48);
    }
    unnamed_function_11869(iVar2);
  }
  return;
}



/* F11850   WASM index 11850  Address 0x80d04da3 */

void unnamed_function_11850(int *param1,undefined4 param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [12];
  int *piStack_a4;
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
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  undefined1 uStack_7;
  char cStack_5;
  
  iVar2 = ((int *)*param1)[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 4) != -1)) {
    uVar3 = *(undefined4 *)(*(int *)*param1 + 0x18);
    cStack_5 = '\t';
    uStack_7 = 0;
    uStack_10 = uRam0013d96a;
    uStack_8 = uRam0013d972;
    uStack_9c = 1;
    uStack_c8 = 1;
    auStack_d0[0] = 0x134188;
    auStack_c0 = ZEXT816(0);
    _auStack_b0 = ZEXT816(0);
    puStack_a0 = auStack_d0;
    uStack_d8 = CONCAT44(1,puStack_a0);
    unnamed_function_5756(auStack_98,&uStack_d8);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    auStack_70[0] = 0x1336c1;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = auStack_70;
    uStack_e0 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_e0);
    unnamed_function_12909(uVar3,&uStack_10,auStack_38);
    if ((piStack_14 != (int *)0x0) &&
       (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar2 = piStack_14[2];
      if ((iVar2 == 0) || (piStack_14[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piStack_1c[2];
      if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
      }
    }
    if ((piStack_24 != (int *)0x0) &&
       (iVar2 = piStack_24[1], piStack_24[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar2 = piStack_24[2];
      if ((iVar2 == 0) || (piStack_24[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar2 = piStack_4c[1], piStack_4c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar2 = piStack_7c[1], piStack_7c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    piVar1 = piStack_a4;
    if ((piStack_a4 != (int *)0x0) &&
       (iVar2 = piStack_a4[1], piStack_a4[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_a4 + 8) * 4))(piStack_a4);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar3 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    uVar3 = auStack_c0._12_4_;
    if (((int *)auStack_c0._12_4_ != (int *)0x0) &&
       (iVar2 = *(int *)(auStack_c0._12_4_ + 4), *(int *)(auStack_c0._12_4_ + 4) = iVar2 + -1,
       iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._12_4_ + 8) * 4))(auStack_c0._12_4_);
      iVar2 = *(int *)(uVar3 + 8);
      if ((iVar2 == 0) || (*(int *)(uVar3 + 8) = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F11851   WASM index 11851  Address 0x80d05321 */

void unnamed_function_11851(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11867(*(undefined4 *)*param1);
  }
  return;
}



/* F11852   WASM index 11852  Address 0x80d05349 */

void unnamed_function_11852(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    iVar1 = *(int *)*param1;
    dVar2 = FLOOR(*(double *)(iVar1 + 0x68) + *(double *)(param2 + 0x30) + 0.5);
    dVar3 = (double)*(uint *)(iVar1 + 0x44) * 22.0 + -2.0;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar3 = dVar3 + -471.0;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    if (dVar3 <= dVar2) {
      dVar2 = dVar3;
    }
    if (dVar2 <= 0.0) {
      dVar2 = 0.0;
    }
    if (dVar2 != *(double *)(iVar1 + 0x68)) {
      *(double *)(iVar1 + 0x68) = dVar2;
      unnamed_function_11857(iVar1);
    }
  }
  return;
}



/* F11853   WASM index 11853  Address 0x80d05412 */

void unnamed_function_11853(int *param1,int param2)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) && (*(int *)(param2 + 0x18) == 0)) {
    iVar1 = *(int *)*param1;
    *(undefined1 *)(iVar1 + 0x70) = 1;
    *(double *)(iVar1 + 0x78) = *(double *)(param2 + 0x28) / dRam001de1a8;
    *(undefined8 *)(iVar1 + 0x80) = *(undefined8 *)(iVar1 + 0x68);
  }
  return;
}



/* F11854   WASM index 11854  Address 0x80d05465 */

void unnamed_function_11854(int *param1,int param2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x70) == '\x01')) {
    dVar3 = (double)*(uint *)(iVar1 + 0x44) * 22.0 + -2.0;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    dVar2 = FLOOR(*(double *)(iVar1 + 0x80) +
                  ((*(double *)(param2 + 0x28) / dRam001de1a8 - *(double *)(iVar1 + 0x78)) * dVar3)
                  / 471.0 + 0.5);
    dVar3 = dVar3 + -471.0;
    if (dVar3 <= 0.0) {
      dVar3 = 0.0;
    }
    if (dVar3 <= dVar2) {
      dVar2 = dVar3;
    }
    if (dVar2 <= 0.0) {
      dVar2 = 0.0;
    }
    if (dVar2 != *(double *)(iVar1 + 0x68)) {
      *(double *)(iVar1 + 0x68) = dVar2;
      unnamed_function_11857(iVar1);
    }
  }
  return;
}



/* F11855   WASM index 11855  Address 0x80d05558 */

void unnamed_function_11855(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    *(undefined1 *)(*(int *)*param1 + 0x70) = 0;
  }
  return;
}



/* F11856   WASM index 11856  Address 0x80d05582 */

void unnamed_function_11856(int param1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  uint param7;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c8;
  int *piStack_c0;
  int *piStack_bc;
  undefined1 auStack_b8 [12];
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [12];
  int *piStack_84;
  undefined8 uStack_80;
  undefined8 *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined1 uStack_68;
  char cStack_65;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 *puStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_34;
  int *piStack_2c;
  int *piStack_24;
  undefined8 uStack_20;
  uint uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uStack_18 = 0;
  uStack_20 = 0;
  if (*(char *)(param1 + 0x59) == '\x01') {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_20,0x16a78f);
  }
  else if (*(char *)(param1 + 0x5a) == '\x01') {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_20,0x16b677);
  }
  else if (*(char *)(param1 + 0x58) == '\x01') {
    export::_ZNSt3__29to_stringEm(&uStack_48,*(undefined4 *)(param1 + 0x38));
    uVar11 = uStack_40;
    iVar10 = (uStack_40 & 0x7fffffff) - 1;
    bVar1 = -1 < uStack_40._3_1_;
    if (bVar1) {
      iVar10 = 10;
    }
    iVar6 = uStack_48._4_4_;
    if (bVar1) {
      iVar6 = (int)uStack_40._3_1_;
    }
    if ((uint)(iVar10 - iVar6) < 0x15) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_48,iVar10,(iVar6 - iVar10) + 0x15,iVar6,iVar6,0,0x15,0x16dadb);
    }
    else {
      puVar5 = (undefined8 *)uStack_48;
      if (bVar1) {
        puVar5 = &uStack_48;
      }
      auVar2._13_3_ = uRam0016dae8;
      auVar2._0_13_ = auRam0016dadb;
      *(undefined1 (*) [16])((int)puVar5 + iVar6) = auVar2;
      *(ulonglong *)(*(undefined1 (*) [16])((int)puVar5 + iVar6) + 0xd) =
           CONCAT53(uRam0016daeb,uRam0016dae8);
      iVar6 = iVar6 + 0x15;
      if ((int)uVar11 < 0) {
        uStack_48 = CONCAT44(iVar6,(undefined8 *)uStack_48);
      }
      else {
        uStack_40 = CONCAT13((char)iVar6,(undefined3)uStack_40) & 0x7fffffff;
      }
      *(undefined1 *)(iVar6 + (int)puVar5) = 0;
    }
    uStack_d0 = uStack_40;
    uStack_d8 = uStack_48;
    uStack_48 = 0;
    uStack_40 = 0;
    unnamed_function_11833(&uStack_10,*(double *)(param1 + 0x60));
    uVar11 = (uint)uStack_8._3_1_;
    puVar5 = (undefined8 *)uStack_10;
    if (-1 < (int)uVar11) {
      puVar5 = &uStack_10;
    }
    param7 = uStack_10._4_4_;
    if (-1 < (int)uVar11) {
      param7 = uVar11;
    }
    iVar10 = (uStack_d0 & 0x7fffffff) - 1;
    iVar6 = (int)uStack_d0._3_1_;
    if (-1 < iVar6) {
      iVar10 = 10;
    }
    iVar8 = uStack_d8._4_4_;
    if (-1 < iVar6) {
      iVar8 = iVar6;
    }
    if ((uint)(iVar10 - iVar8) < param7) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_d8,iVar10,(param7 + iVar8) - iVar10,iVar8,iVar8,0,param7,puVar5);
    }
    else if (param7 != 0) {
      puVar7 = (undefined8 *)uStack_d8;
      if (-1 < iVar6) {
        puVar7 = &uStack_d8;
      }
      if (param7 != 0) {
        memory_copy(0,0,param7,puVar5,iVar8 + (int)puVar7);
      }
      iVar8 = param7 + iVar8;
      if ((int)uStack_d0 < 0) {
        uStack_d8 = CONCAT44(iVar8,(undefined8 *)uStack_d8);
      }
      else {
        uStack_d0 = CONCAT13((char)iVar8,(undefined3)uStack_d0) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar7) = 0;
    }
    uVar11 = uStack_d0;
    uVar3 = uStack_d8;
    uStack_d8 = 0;
    uStack_d0 = 0;
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
    uStack_18 = uVar11;
    uStack_20 = uVar3;
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if ((int)uStack_d0 < 0) {
      unnamed_function_14769((undefined8 *)uStack_d8);
    }
    if ((int)uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
  }
  else {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_20,0x133371);
  }
  uVar9 = *(undefined4 *)(param1 + 0x18);
  uStack_8 = CONCAT13(9,(undefined3)uStack_8);
  uStack_10 = uRam001340b9;
  uStack_8 = CONCAT31((int3)(uStack_8 >> 8),uRam001340c1) & 0xffff00ff;
  uStack_d8 = CONCAT44(uStack_d8._4_4_,0x130738);
  if ((int)uStack_18 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,(undefined4)uStack_20,uStack_20._4_4_);
  }
  else {
    uStack_40 = uStack_18;
    uStack_48 = uStack_20;
  }
  uStack_c8 = 0;
  uStack_d0 = CONCAT31(uStack_d0._1_3_,3);
  piStack_bc = (int *)export::_Znwm(0x18);
  *piStack_bc = 0x174328;
  piStack_bc[1] = 0;
  piStack_bc[2] = 0;
  piStack_bc[5] = uStack_40;
  *(undefined8 *)(piStack_bc + 3) = uStack_48;
  uStack_4c = 1;
  _auStack_b8 = ZEXT816(0);
  piStack_c0 = piStack_bc + 3;
  puStack_50 = &uStack_d8;
  uStack_e0 = CONCAT44(1,puStack_50);
  unnamed_function_5756(&uStack_48,&uStack_e0);
  unnamed_function_12909(uVar9,&uStack_10,&uStack_48);
  piVar4 = piStack_24;
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_2c;
  if ((piStack_2c != (int *)0x0) &&
     (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_34;
  if ((piStack_34 != (int *)0x0) &&
     (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar9 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar4 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  uStack_58 = 0;
  uStack_60 = 0;
  if (((*(int *)(param1 + 0x44) == 0) && (*(char *)(param1 + 0x58) == '\x01')) &&
     (*(char *)(param1 + 0x59) != '\x01')) {
    uVar9 = 0x16912e;
    if (*(int *)(param1 + 0x38) == 0) {
      uVar9 = 0x169b90;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (&uStack_60,uVar9);
    uVar9 = *(undefined4 *)(param1 + 0x18);
    uStack_70 = 0x7974706d652e6c6f;
    cStack_65 = '\b';
    uStack_68 = 0;
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x130738);
    if ((int)uStack_58 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(undefined4)uStack_60,uStack_60._4_4_);
      goto code_r0x80d05c9b;
    }
  }
  else {
    uVar9 = *(undefined4 *)(param1 + 0x18);
    uStack_d8 = CONCAT44(uStack_d8._4_4_,0x130738);
  }
  cStack_65 = '\b';
  uStack_68 = 0;
  uStack_70 = 0x7974706d652e6c6f;
  uStack_8 = uStack_58;
  uStack_10 = uStack_60;
code_r0x80d05c9b:
  uStack_c8 = 0;
  uStack_d0 = CONCAT31(uStack_d0._1_3_,3);
  piStack_bc = (int *)export::_Znwm(0x18);
  *piStack_bc = 0x174328;
  piStack_bc[1] = 0;
  piStack_bc[2] = 0;
  *(undefined8 *)(piStack_bc + 3) = uStack_10;
  piStack_bc[5] = uStack_8;
  uStack_74 = 2;
  _auStack_b8 = ZEXT816(0);
  piStack_c0 = piStack_bc + 3;
  uStack_a0 = 1;
  uStack_a8 = 0x14467c;
  uStack_80 = 0;
  _auStack_90 = ZEXT816(0);
  puStack_78 = &uStack_d8;
  uStack_e8 = CONCAT44(2,puStack_78);
  uStack_98 = 0x3ff0000000000000;
  iVar10 = uStack_60._4_4_;
  if (-1 < uStack_58._3_1_) {
    iVar10 = (int)uStack_58._3_1_;
  }
  if (iVar10 == 0) {
    uStack_98 = 0;
  }
  unnamed_function_5756(&uStack_48,&uStack_e8);
  unnamed_function_12909(uVar9,&uStack_70,&uStack_48);
  if ((piStack_24 != (int *)0x0) &&
     (iVar10 = piStack_24[1], piStack_24[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
    iVar10 = piStack_24[2];
    if ((iVar10 == 0) || (piStack_24[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
    }
  }
  if ((piStack_2c != (int *)0x0) &&
     (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
    iVar10 = piStack_2c[2];
    if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
    }
  }
  if ((piStack_34 != (int *)0x0) &&
     (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
    iVar10 = piStack_34[2];
    if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
    }
  }
  piVar4 = uStack_80._4_4_;
  if ((uStack_80._4_4_ != (int *)0x0) &&
     (iVar10 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  piVar4 = piStack_84;
  if ((piStack_84 != (int *)0x0) &&
     (iVar10 = piStack_84[1], piStack_84[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar9 = auStack_90._4_4_;
  if (((int *)auStack_90._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_90._4_4_ + 4), *(int *)(auStack_90._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_90._4_4_ + 8) * 4))(auStack_90._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar4 = piStack_ac;
  if ((piStack_ac != (int *)0x0) &&
     (iVar10 = piStack_ac[1], piStack_ac[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  uVar9 = auStack_b8._4_4_;
  if (((int *)auStack_b8._4_4_ != (int *)0x0) &&
     (iVar10 = *(int *)(auStack_b8._4_4_ + 4), *(int *)(auStack_b8._4_4_ + 4) = iVar10 + -1,
     iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b8._4_4_ + 8) * 4))(auStack_b8._4_4_);
    iVar10 = *(int *)(uVar9 + 8);
    if ((iVar10 == 0) || (*(int *)(uVar9 + 8) = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar9 + 0x10) * 4))(uVar9);
    }
  }
  piVar4 = piStack_bc;
  if ((piStack_bc != (int *)0x0) &&
     (iVar10 = piStack_bc[1], piStack_bc[1] = iVar10 + -1, iVar10 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
    iVar10 = piVar4[2];
    if ((iVar10 == 0) || (piVar4[2] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if (cStack_65 < '\0') {
    unnamed_function_14769((undefined4)uStack_70);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined4)uStack_60);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined4)uStack_20);
  }
  return;
}



/* F11858   WASM index 11858  Address 0x80d0bdb1 */

void unnamed_function_11858(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [12];
  int *piStack_6c;
  undefined8 *puStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar8 = (int *)*param1;
  if ((piVar8[2] != 0) && (*(int *)(piVar8[2] + 4) != -1)) {
    iVar15 = *piVar8;
    if (((uint)piVar8[3] < *(uint *)(iVar15 + 0x50)) &&
       ((iVar9 = *(int *)(*(int *)(iVar15 + 0x4c) + piVar8[3] * 0x1c + 0x18), -1 < iVar9 &&
        (*(int *)(iVar15 + 8) != 0)))) {
      iVar9 = *(int *)(*(int *)(iVar15 + 0x40) + iVar9 * 4);
      iVar10 = *(int *)(iVar15 + 0x34);
      piVar8 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar15 + 8));
      if (piVar8 != (int *)0x0) {
        iVar15 = *(int *)(iVar15 + 4);
        if (iVar15 != 0) {
          uStack_4 = 0xe;
          uStack_8 = 0x1377f7;
          uStack_b8 = 0xe001377f7;
          iVar6 = unnamed_function_5358(iVar15,&uStack_b8);
          if (iVar6 != 0) {
            uStack_34 = 0xe;
            uStack_38 = 0x1377f7;
            uStack_64 = 1;
            uStack_90 = CONCAT71(uStack_90._1_7_,2);
            piVar11 = (int *)(iVar10 + iVar9 * 0x40);
            uStack_80 = 0;
            _auStack_78 = ZEXT816(0);
            puStack_68 = &uStack_90;
            uStack_c0 = CONCAT44(1,puStack_68);
            uStack_88 = (double)*piVar11;
            unnamed_function_5755(&uStack_60,&uStack_c0);
            uStack_c8 = CONCAT44(uStack_34,uStack_38);
            uStack_f0 = uStack_60;
            auStack_e8 = auStack_58;
            auStack_d8 = auStack_48;
            unnamed_function_5359(&puStack_30,iVar15,&uStack_c8,&uStack_f0);
            iVar15 = unnamed_function_5754(&puStack_30);
            if ((piStack_c != (int *)0x0) &&
               (iVar9 = piStack_c[1], piStack_c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
              iVar9 = piStack_c[2];
              if ((iVar9 == 0) || (piStack_c[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar9 = piStack_14[2];
              if ((iVar9 == 0) || (piStack_14[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              }
            }
            if ((piStack_1c != (int *)0x0) &&
               (iVar9 = piStack_1c[1], piStack_1c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar9 = piStack_1c[2];
              if ((iVar9 == 0) || (piStack_1c[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
              }
            }
            piVar14 = piStack_6c;
            if ((piStack_6c != (int *)0x0) &&
               (iVar9 = piStack_6c[1], piStack_6c[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
              iVar9 = piVar14[2];
              if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            uVar5 = auStack_78._4_4_;
            if (((int *)auStack_78._4_4_ != (int *)0x0) &&
               (iVar9 = *(int *)(auStack_78._4_4_ + 4), *(int *)(auStack_78._4_4_ + 4) = iVar9 + -1,
               iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_78._4_4_ + 8) * 4))
                        (auStack_78._4_4_);
              iVar9 = *(int *)(uVar5 + 8);
              if ((iVar9 == 0) || (*(int *)(uVar5 + 8) = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
              }
            }
            piVar14 = uStack_80._4_4_;
            if ((uStack_80._4_4_ != (int *)0x0) &&
               (iVar9 = uStack_80._4_4_[1], uStack_80._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_80._4_4_ + 8) * 4))(uStack_80._4_4_);
              iVar9 = piVar14[2];
              if ((iVar9 == 0) || (piVar14[2] = iVar9 + -1, iVar9 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar14 + 0x10) * 4))(piVar14);
              }
            }
            if (iVar15 == 0) {
              puVar7 = (undefined8 *)export::_Znwm(0x20);
              *(undefined1 *)((int)puVar7 + 0x1f) = 0;
              *puVar7 = uRam001673b5;
              auVar2[0xf] = uRam001673cc;
              auVar2._0_15_ = auRam001673bd;
              *(undefined1 (*) [16])(puVar7 + 1) = auVar2;
              *(ulonglong *)((int)puVar7 + 0x17) = CONCAT71(uRam001673cd,uRam001673cc);
              uStack_2c = 0x1f;
              iStack_28 = -0x7fffffe0;
              puStack_30 = puVar7;
              unnamed_function_11824(&puStack_30);
              unnamed_function_14769(puVar7);
            }
            else {
              uVar16 = (uint)*(char *)((int)piVar11 + 0x27);
              uVar12 = piVar11[8];
              if (-1 < (int)uVar16) {
                uVar12 = uVar16;
              }
              uVar13 = uVar12 + 0xb;
              if (0x7fffffee < uVar13) {
                unnamed_function_209();
                do {
                  halt_trap();
                } while( true );
              }
              piVar14 = (int *)piVar11[7];
              if (uVar12 < 0xfffffff5) {
                puVar7 = (undefined8 *)export::_Znwm((uVar13 & 0x7ffffff0) + 0x10);
                uStack_a8 = (uVar13 & 0x7ffffff0) + 0x80000010;
                uStack_b0 = CONCAT44(uVar13,puVar7);
              }
              else {
                uStack_a8 = CONCAT13((char)uVar13,(undefined3)uStack_a8);
                puVar7 = &uStack_b0;
              }
              *(undefined4 *)((int)puVar7 + 7) = uRam0016dce5;
              *puVar7 = CONCAT17((undefined1)uRam0016dce5,uRam0016dcde);
              if (uVar12 != 0) {
                if (-1 < (int)uVar16) {
                  piVar14 = piVar11 + 7;
                }
                memory_copy(0,0,uVar12,piVar14,(int)puVar7 + 0xb);
              }
              *(undefined1 *)((int)puVar7 + 0xb + uVar12) = 0;
              iVar15 = (uStack_a8 & 0x7fffffff) - 1;
              iVar9 = (int)uStack_a8._3_1_;
              if (-1 < iVar9) {
                iVar15 = 10;
              }
              iVar10 = uStack_b0._4_4_;
              if (-1 < iVar9) {
                iVar10 = iVar9;
              }
              if ((uint)(iVar15 - iVar10) < 2) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_b0,iVar15,(iVar10 - iVar15) + 2,iVar10,iVar10,0,2,0x16d538);
              }
              else {
                puVar7 = (undefined8 *)uStack_b0;
                if (-1 < iVar9) {
                  puVar7 = &uStack_b0;
                }
                *(undefined2 *)((int)puVar7 + iVar10) = 0x2820;
                iVar10 = iVar10 + 2;
                if ((int)uStack_a8 < 0) {
                  uStack_b0 = CONCAT44(iVar10,(undefined8 *)uStack_b0);
                }
                else {
                  uStack_a8 = CONCAT13((char)iVar10,(undefined3)uStack_a8) & 0x7fffffff;
                }
                *(undefined1 *)(iVar10 + (int)puVar7) = 0;
              }
              uVar12 = uStack_a8;
              uVar3 = uStack_b0;
              uStack_98 = uStack_a8;
              uStack_a0 = uStack_b0;
              uStack_b0 = 0;
              uStack_a8 = 0;
              uVar16 = (uint)*(char *)((int)piVar11 + 0x33);
              piVar14 = (int *)piVar11[10];
              if (-1 < (int)uVar16) {
                piVar14 = piVar11 + 10;
              }
              uVar13 = piVar11[0xb];
              if (-1 < (int)uVar16) {
                uVar13 = uVar16;
              }
              iVar15 = (uVar12 & 0x7fffffff) - 1;
              uStack_98._3_1_ = (char)(uVar12 >> 0x18);
              iVar9 = (int)uStack_98._3_1_;
              if (-1 < iVar9) {
                iVar15 = 10;
              }
              uStack_a0._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
              iVar10 = uStack_a0._4_4_;
              if (-1 < iVar9) {
                iVar10 = iVar9;
              }
              uStack_a0 = uVar3;
              uStack_98 = uVar12;
              if ((uint)(iVar15 - iVar10) < uVar13) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_a0,iVar15,(iVar10 + uVar13) - iVar15,iVar10,iVar10,0,uVar13,
                           piVar14);
              }
              else if (uVar13 != 0) {
                uStack_a0._0_4_ = (undefined8 *)uVar3;
                puVar7 = (undefined8 *)uStack_a0;
                if (-1 < iVar9) {
                  puVar7 = &uStack_a0;
                }
                if (uVar13 != 0) {
                  memory_copy(0,0,uVar13,piVar14,iVar10 + (int)puVar7);
                }
                iVar10 = iVar10 + uVar13;
                if ((int)uVar12 < 0) {
                  uStack_a0 = CONCAT44(iVar10,(undefined8 *)uStack_a0);
                }
                else {
                  uStack_98._0_3_ = (undefined3)uVar12;
                  uStack_98 = CONCAT13((char)iVar10,(undefined3)uStack_98) & 0x7fffffff;
                }
                *(undefined1 *)(iVar10 + (int)puVar7) = 0;
              }
              uVar12 = uStack_98;
              uVar3 = uStack_a0;
              uStack_88 = (double)CONCAT44(uStack_88._4_4_,uStack_98);
              uVar4 = (ulonglong)uStack_88;
              uStack_90 = uStack_a0;
              uStack_a0 = 0;
              uStack_98 = 0;
              iVar15 = (uVar12 & 0x7fffffff) - 1;
              uStack_88._3_1_ = (char)(uVar12 >> 0x18);
              bVar1 = -1 < uStack_88._3_1_;
              if (bVar1) {
                iVar15 = 10;
              }
              uStack_90._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
              iVar9 = uStack_90._4_4_;
              if (bVar1) {
                iVar9 = (int)uStack_88._3_1_;
              }
              uStack_90 = uVar3;
              uStack_88 = (double)uVar4;
              if (iVar15 == iVar9) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                          (&uStack_90,iVar15,1,iVar15,iVar15,0,1,0x16d3cb);
              }
              else {
                uStack_90._0_4_ = (undefined8 *)uVar3;
                puVar7 = (undefined8 *)uStack_90;
                if (bVar1) {
                  puVar7 = &uStack_90;
                }
                *(undefined1 *)((int)puVar7 + iVar9) = 0x29;
                iVar9 = iVar9 + 1;
                if (uStack_88._3_1_ < '\0') {
                  uStack_90 = CONCAT44(iVar9,(undefined8 *)uStack_90);
                }
                else {
                  uStack_88 = (double)(CONCAT44(uStack_88._4_4_,
                                                CONCAT13((char)iVar9,(undefined3)uStack_88)) &
                                      0xffffffff7fffffff);
                }
                *(undefined1 *)((int)puVar7 + iVar9) = 0;
              }
              iStack_28 = (int)uStack_88;
              puStack_30 = (undefined8 *)uStack_90;
              uStack_2c = (undefined4)((ulonglong)uStack_90 >> 0x20);
              uStack_90 = 0;
              uStack_88 = (double)((ulonglong)uStack_88 & 0xffffffff00000000);
              unnamed_function_11824(&puStack_30);
              if (iStack_28 < 0) {
                unnamed_function_14769(puStack_30);
              }
              if (uStack_88._3_1_ < '\0') {
                unnamed_function_14769((undefined8 *)uStack_90);
              }
              if ((int)uStack_98 < 0) {
                unnamed_function_14769((undefined8 *)uStack_a0);
              }
              if ((int)uStack_a8 < 0) {
                unnamed_function_14769((undefined8 *)uStack_b0);
              }
            }
          }
        }
        iVar15 = piVar8[1];
        piVar8[1] = iVar15 + -1;
        if (iVar15 == 0) {
          (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
          iVar15 = piVar8[2];
          if ((iVar15 == 0) || (piVar8[2] = iVar15 + -1, iVar15 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
          }
        }
      }
    }
  }
  return;
}



/* F11859   WASM index 11859  Address 0x80d0c58d */

/* WARNING: Removing unreachable block (ram,0x80d0d109) */
/* WARNING: Removing unreachable block (ram,0x80d0cc29) */
/* WARNING: Removing unreachable block (ram,0x80d0c731) */
/* WARNING: Removing unreachable block (ram,0x80d0c9ab) */
/* WARNING: Removing unreachable block (ram,0x80d0ce99) */
/* WARNING: Removing unreachable block (ram,0x80d0d368) */

void unnamed_function_11859(int *param1,undefined4 param2)

{
  bool bVar1;
  undefined4 ******ppppppuVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 param1_00;
  undefined4 *puVar9;
  uint uVar10;
  uint param1_01;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *****pppppuStack_ec;
  uint uStack_e8;
  char cStack_e1;
  undefined4 *****pppppuStack_e0;
  uint uStack_dc;
  char cStack_d5;
  undefined4 *****pppppuStack_d4;
  uint uStack_d0;
  char cStack_c9;
  undefined4 *****pppppuStack_c8;
  uint uStack_c4;
  char cStack_bd;
  undefined4 *****pppppuStack_bc;
  uint uStack_b8;
  char cStack_b1;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar5 = (int *)*param1;
  if (piVar5[2] == 0) {
    return;
  }
  if (*(int *)(piVar5[2] + 4) == -1) {
    return;
  }
  iVar11 = *piVar5;
  if (*(uint *)(iVar11 + 0x50) <= (uint)piVar5[3]) {
    return;
  }
  iVar6 = *(int *)(*(int *)(iVar11 + 0x4c) + piVar5[3] * 0x1c + 0x18);
  if (iVar6 < 0) {
    return;
  }
  puVar7 = (undefined4 *)
           (*(int *)(iVar11 + 0x34) + *(int *)(*(int *)(iVar11 + 0x40) + iVar6 * 4) * 0x40);
  iVar12 = (int)*(char *)((int)puVar7 + 0x27);
  iVar6 = puVar7[8];
  if (-1 < iVar12) {
    iVar6 = iVar12;
  }
  uVar8 = iVar6 + 8;
  if (0x7fffffee < uVar8) {
code_r0x80d0d552:
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  param1_00 = *(undefined4 *)(iVar11 + 0x14);
  puVar9 = (undefined4 *)puVar7[7];
  if (uVar8 < 0xb) {
    uStack_a8 = CONCAT13((char)uVar8,(undefined3)uStack_a8);
    puVar4 = &uStack_b0;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
    uStack_a8 = (uVar8 & 0x7ffffff0) + 0x80000010;
    uStack_b0 = CONCAT44(uVar8,puVar4);
  }
  *puVar4 = 0x206f742070726157;
  if (iVar6 != 0) {
    if (-1 < iVar12) {
      puVar9 = puVar7 + 7;
    }
    memory_copy(0,0,iVar6,puVar9,puVar4 + 1);
  }
  *(undefined1 *)((int)(puVar4 + 1) + iVar6) = 0;
  uVar8 = (uStack_a8 & 0x7fffffff) - 1;
  iVar11 = (int)uStack_a8._3_1_;
  if (-1 < iVar11) {
    uVar8 = 10;
  }
  iVar6 = uStack_b0._4_4_;
  if (-1 < iVar11) {
    iVar6 = iVar11;
  }
  if (uVar8 - iVar6 < 6) {
    uVar10 = iVar6 + 6;
    if (0x7fffffee < uVar10) goto code_r0x80d0d552;
    uVar14 = uVar10;
    if (uVar10 <= uVar8 << 1) {
      uVar14 = uVar8 << 1;
    }
    uVar13 = 0x7ffffff0;
    if (uVar8 < 0x3fffffe8) {
      uVar13 = (uVar14 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar13);
    if (iVar6 != 0) {
      puVar4 = (undefined8 *)uStack_b0;
      if (-1 < iVar11) {
        puVar4 = &uStack_b0;
      }
      memory_copy(0,0,iVar6,puVar4,iVar12);
    }
    *(undefined2 *)((undefined4 *)(iVar6 + iVar12) + 1) = uRam0016dfb8;
    *(undefined4 *)(iVar6 + iVar12) = uRam0016dfb4;
    *(undefined1 *)(uVar10 + iVar12) = 0;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_b0);
    }
    uStack_b0 = CONCAT44(uVar10,iVar12);
    uStack_a8 = uVar13 | 0x80000000;
  }
  else {
    puVar4 = (undefined8 *)uStack_b0;
    if (-1 < iVar11) {
      puVar4 = &uStack_b0;
    }
    *(undefined2 *)((undefined4 *)((int)puVar4 + iVar6) + 1) = uRam0016dfb8;
    *(undefined4 *)((int)puVar4 + iVar6) = uRam0016dfb4;
    iVar6 = iVar6 + 6;
    if ((int)uStack_a8 < 0) {
      uStack_b0 = CONCAT44(iVar6,(undefined8 *)uStack_b0);
    }
    else {
      uStack_a8 = CONCAT13((char)iVar6,(undefined3)uStack_a8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_98 = uStack_a8;
  uStack_a0 = uStack_b0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  export::_ZNSt3__29to_stringEi(&pppppuStack_bc,*puVar7);
  ppppppuVar2 = (undefined4 ******)pppppuStack_bc;
  if (-1 < cStack_b1) {
    uStack_b8 = (int)cStack_b1;
    ppppppuVar2 = &pppppuStack_bc;
  }
  iVar11 = (uStack_98 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_98._3_1_;
  if (-1 < iVar6) {
    iVar11 = 10;
  }
  iVar12 = uStack_a0._4_4_;
  if (-1 < iVar6) {
    iVar12 = iVar6;
  }
  if ((uint)(iVar11 - iVar12) < uStack_b8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_a0,iVar11,(uStack_b8 + iVar12) - iVar11,iVar12,iVar12,0,uStack_b8,ppppppuVar2
              );
  }
  else if (uStack_b8 != 0) {
    puVar4 = (undefined8 *)uStack_a0;
    if (-1 < iVar6) {
      puVar4 = &uStack_a0;
    }
    if (uStack_b8 != 0) {
      memory_copy(0,0,uStack_b8,ppppppuVar2,iVar12 + (int)puVar4);
    }
    iVar12 = uStack_b8 + iVar12;
    if ((int)uStack_98 < 0) {
      uStack_a0 = CONCAT44(iVar12,(undefined8 *)uStack_a0);
    }
    else {
      uStack_98 = CONCAT13((char)iVar12,(undefined3)uStack_98) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar4) = 0;
  }
  uVar8 = uStack_98;
  uVar3 = uStack_a0;
  uStack_88 = uStack_98;
  uStack_90 = uStack_a0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uVar10 = (uVar8 & 0x7fffffff) - 1;
  uStack_88._3_1_ = (char)(uVar8 >> 0x18);
  iVar11 = (int)uStack_88._3_1_;
  bVar1 = -1 < iVar11;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_90._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar6 = uStack_90._4_4_;
  if (bVar1) {
    iVar6 = iVar11;
  }
  uStack_90 = uVar3;
  uStack_88 = uVar8;
  if (uVar10 - iVar6 < 6) {
    uVar8 = iVar6 + 6;
    if (0x7fffffee < uVar8) goto code_r0x80d0d552;
    uVar14 = uVar8;
    if (uVar8 <= uVar10 << 1) {
      uVar14 = uVar10 << 1;
    }
    uVar13 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar13 = (uVar14 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar13);
    if (iVar6 != 0) {
      puVar4 = (undefined8 *)uStack_90;
      if (-1 < iVar11) {
        puVar4 = &uStack_90;
      }
      memory_copy(0,0,iVar6,puVar4,iVar12);
    }
    *(undefined2 *)((undefined4 *)(iVar6 + iVar12) + 1) = uRam0016dc71;
    *(undefined4 *)(iVar6 + iVar12) = uRam0016dc6d;
    *(undefined1 *)(uVar8 + iVar12) = 0;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_90);
    }
    uStack_90 = CONCAT44(uVar8,iVar12);
    uStack_88 = uVar13 | 0x80000000;
  }
  else {
    uStack_90._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_90;
    if (bVar1) {
      puVar4 = &uStack_90;
    }
    *(undefined2 *)((undefined4 *)((int)puVar4 + iVar6) + 1) = uRam0016dc71;
    *(undefined4 *)((int)puVar4 + iVar6) = uRam0016dc6d;
    iVar6 = iVar6 + 6;
    if ((int)uStack_88 < 0) {
      uStack_90 = CONCAT44(iVar6,(undefined8 *)uStack_90);
    }
    else {
      uStack_88 = CONCAT13((char)iVar6,(undefined3)uStack_88) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_78 = uStack_88;
  uStack_80 = uStack_90;
  uStack_90 = 0;
  uStack_88 = 0;
  export::_ZNSt3__29to_stringEi(&pppppuStack_c8,puVar7[2]);
  ppppppuVar2 = (undefined4 ******)pppppuStack_c8;
  if (-1 < cStack_bd) {
    uStack_c4 = (int)cStack_bd;
    ppppppuVar2 = &pppppuStack_c8;
  }
  iVar11 = (uStack_78 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_78._3_1_;
  if (-1 < iVar6) {
    iVar11 = 10;
  }
  iVar12 = uStack_80._4_4_;
  if (-1 < iVar6) {
    iVar12 = iVar6;
  }
  if ((uint)(iVar11 - iVar12) < uStack_c4) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_80,iVar11,(uStack_c4 + iVar12) - iVar11,iVar12,iVar12,0,uStack_c4,ppppppuVar2
              );
  }
  else if (uStack_c4 != 0) {
    puVar4 = (undefined8 *)uStack_80;
    if (-1 < iVar6) {
      puVar4 = &uStack_80;
    }
    if (uStack_c4 != 0) {
      memory_copy(0,0,uStack_c4,ppppppuVar2,iVar12 + (int)puVar4);
    }
    iVar12 = uStack_c4 + iVar12;
    if ((int)uStack_78 < 0) {
      uStack_80 = CONCAT44(iVar12,(undefined8 *)uStack_80);
    }
    else {
      uStack_78 = CONCAT13((char)iVar12,(undefined3)uStack_78) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar4) = 0;
  }
  uVar8 = uStack_78;
  uVar3 = uStack_80;
  uStack_68 = uStack_78;
  uStack_70 = uStack_80;
  uStack_80 = 0;
  uStack_78 = 0;
  uVar10 = (uVar8 & 0x7fffffff) - 1;
  uStack_68._3_1_ = (char)(uVar8 >> 0x18);
  iVar11 = (int)uStack_68._3_1_;
  bVar1 = -1 < iVar11;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_70._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar6 = uStack_70._4_4_;
  if (bVar1) {
    iVar6 = iVar11;
  }
  uStack_70 = uVar3;
  uStack_68 = uVar8;
  if (uVar10 - iVar6 < 2) {
    uVar8 = iVar6 + 2;
    if (0x7fffffee < uVar8) goto code_r0x80d0d552;
    uVar14 = uVar8;
    if (uVar8 <= uVar10 << 1) {
      uVar14 = uVar10 << 1;
    }
    uVar13 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar13 = (uVar14 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar13);
    if (iVar6 != 0) {
      puVar4 = (undefined8 *)uStack_70;
      if (-1 < iVar11) {
        puVar4 = &uStack_70;
      }
      memory_copy(0,0,iVar6,puVar4,iVar12);
    }
    *(undefined1 *)(uVar8 + iVar12) = 0;
    *(undefined2 *)(iVar6 + iVar12) = 0x2020;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_70);
    }
    uStack_70 = CONCAT44(uVar8,iVar12);
    uStack_68 = uVar13 | 0x80000000;
  }
  else {
    uStack_70._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_70;
    if (bVar1) {
      puVar4 = &uStack_70;
    }
    *(undefined2 *)((int)puVar4 + iVar6) = 0x2020;
    iVar6 = iVar6 + 2;
    if ((int)uStack_68 < 0) {
      uStack_70 = CONCAT44(iVar6,(undefined8 *)uStack_70);
    }
    else {
      uStack_68 = CONCAT13((char)iVar6,(undefined3)uStack_68) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_58 = uStack_68;
  uStack_60 = uStack_70;
  uStack_70 = 0;
  uStack_68 = 0;
  export::_ZNSt3__29to_stringEi(&pppppuStack_d4,puVar7[3]);
  ppppppuVar2 = (undefined4 ******)pppppuStack_d4;
  if (-1 < cStack_c9) {
    uStack_d0 = (int)cStack_c9;
    ppppppuVar2 = &pppppuStack_d4;
  }
  iVar11 = (uStack_58 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_58._3_1_;
  if (-1 < iVar6) {
    iVar11 = 10;
  }
  iVar12 = uStack_60._4_4_;
  if (-1 < iVar6) {
    iVar12 = iVar6;
  }
  if ((uint)(iVar11 - iVar12) < uStack_d0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_60,iVar11,(uStack_d0 + iVar12) - iVar11,iVar12,iVar12,0,uStack_d0,ppppppuVar2
              );
  }
  else if (uStack_d0 != 0) {
    puVar4 = (undefined8 *)uStack_60;
    if (-1 < iVar6) {
      puVar4 = &uStack_60;
    }
    if (uStack_d0 != 0) {
      memory_copy(0,0,uStack_d0,ppppppuVar2,iVar12 + (int)puVar4);
    }
    iVar12 = uStack_d0 + iVar12;
    if ((int)uStack_58 < 0) {
      uStack_60 = CONCAT44(iVar12,(undefined8 *)uStack_60);
    }
    else {
      uStack_58 = CONCAT13((char)iVar12,(undefined3)uStack_58) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar4) = 0;
  }
  uVar8 = uStack_58;
  uVar3 = uStack_60;
  uStack_48 = uStack_58;
  uStack_50 = uStack_60;
  uStack_60 = 0;
  uStack_58 = 0;
  uVar10 = (uVar8 & 0x7fffffff) - 1;
  uStack_48._3_1_ = (char)(uVar8 >> 0x18);
  iVar11 = (int)uStack_48._3_1_;
  bVar1 = -1 < iVar11;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_50._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar6 = uStack_50._4_4_;
  if (bVar1) {
    iVar6 = iVar11;
  }
  uStack_50 = uVar3;
  uStack_48 = uVar8;
  if (uVar10 - iVar6 < 2) {
    uVar8 = iVar6 + 2;
    if (0x7fffffee < uVar8) goto code_r0x80d0d552;
    uVar14 = uVar8;
    if (uVar8 <= uVar10 << 1) {
      uVar14 = uVar10 << 1;
    }
    uVar13 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar13 = (uVar14 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar13);
    if (iVar6 != 0) {
      puVar4 = (undefined8 *)uStack_50;
      if (-1 < iVar11) {
        puVar4 = &uStack_50;
      }
      memory_copy(0,0,iVar6,puVar4,iVar12);
    }
    *(undefined1 *)(uVar8 + iVar12) = 0;
    *(undefined2 *)(iVar6 + iVar12) = 0x202c;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_50);
    }
    uStack_50 = CONCAT44(uVar8,iVar12);
    uStack_48 = uVar13 | 0x80000000;
  }
  else {
    uStack_50._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_50;
    if (bVar1) {
      puVar4 = &uStack_50;
    }
    *(undefined2 *)((int)puVar4 + iVar6) = 0x202c;
    iVar6 = iVar6 + 2;
    if ((int)uStack_48 < 0) {
      uStack_50 = CONCAT44(iVar6,(undefined8 *)uStack_50);
    }
    else {
      uStack_48 = CONCAT13((char)iVar6,(undefined3)uStack_48) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_38 = uStack_48;
  uStack_40 = uStack_50;
  uStack_50 = 0;
  uStack_48 = 0;
  export::_ZNSt3__29to_stringEi(&pppppuStack_e0,puVar7[4]);
  ppppppuVar2 = (undefined4 ******)pppppuStack_e0;
  if (-1 < cStack_d5) {
    uStack_dc = (int)cStack_d5;
    ppppppuVar2 = &pppppuStack_e0;
  }
  iVar11 = (uStack_38 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_38._3_1_;
  if (-1 < iVar6) {
    iVar11 = 10;
  }
  iVar12 = uStack_40._4_4_;
  if (-1 < iVar6) {
    iVar12 = iVar6;
  }
  if ((uint)(iVar11 - iVar12) < uStack_dc) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_40,iVar11,(uStack_dc + iVar12) - iVar11,iVar12,iVar12,0,uStack_dc,ppppppuVar2
              );
  }
  else if (uStack_dc != 0) {
    puVar4 = (undefined8 *)uStack_40;
    if (-1 < iVar6) {
      puVar4 = &uStack_40;
    }
    if (uStack_dc != 0) {
      memory_copy(0,0,uStack_dc,ppppppuVar2,iVar12 + (int)puVar4);
    }
    iVar12 = uStack_dc + iVar12;
    if ((int)uStack_38 < 0) {
      uStack_40 = CONCAT44(iVar12,(undefined8 *)uStack_40);
    }
    else {
      uStack_38 = CONCAT13((char)iVar12,(undefined3)uStack_38) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar4) = 0;
  }
  uVar8 = uStack_38;
  uVar3 = uStack_40;
  uStack_28 = uStack_38;
  uStack_30 = uStack_40;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar10 = (uVar8 & 0x7fffffff) - 1;
  uStack_28._3_1_ = (char)(uVar8 >> 0x18);
  iVar11 = (int)uStack_28._3_1_;
  bVar1 = -1 < iVar11;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_30._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  iVar6 = uStack_30._4_4_;
  if (bVar1) {
    iVar6 = iVar11;
  }
  uStack_30 = uVar3;
  uStack_28 = uVar8;
  if (uVar10 - iVar6 < 2) {
    uVar8 = iVar6 + 2;
    if (0x7fffffee < uVar8) goto code_r0x80d0d552;
    uVar14 = uVar8;
    if (uVar8 <= uVar10 << 1) {
      uVar14 = uVar10 << 1;
    }
    uVar13 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      uVar13 = (uVar14 & 0x7ffffff0) + 0x10;
    }
    iVar12 = export::_Znwm(uVar13);
    if (iVar6 != 0) {
      puVar4 = (undefined8 *)uStack_30;
      if (-1 < iVar11) {
        puVar4 = &uStack_30;
      }
      memory_copy(0,0,iVar6,puVar4,iVar12);
    }
    *(undefined1 *)(uVar8 + iVar12) = 0;
    *(undefined2 *)(iVar6 + iVar12) = 0x202c;
    if (iVar11 < 0) {
      unnamed_function_14769((undefined8 *)uStack_30);
    }
    uStack_30 = CONCAT44(uVar8,iVar12);
    uStack_28 = uVar13 | 0x80000000;
  }
  else {
    uStack_30._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_30;
    if (bVar1) {
      puVar4 = &uStack_30;
    }
    *(undefined2 *)((int)puVar4 + iVar6) = 0x202c;
    iVar6 = iVar6 + 2;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar6,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar6,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar6 + (int)puVar4) = 0;
  }
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  export::_ZNSt3__29to_stringEi(&pppppuStack_ec,puVar7[5]);
  ppppppuVar2 = (undefined4 ******)pppppuStack_ec;
  if (-1 < cStack_e1) {
    uStack_e8 = (int)cStack_e1;
    ppppppuVar2 = &pppppuStack_ec;
  }
  iVar11 = (uStack_18 & 0x7fffffff) - 1;
  iVar6 = (int)uStack_18._3_1_;
  if (-1 < iVar6) {
    iVar11 = 10;
  }
  iVar12 = uStack_20._4_4_;
  if (-1 < iVar6) {
    iVar12 = iVar6;
  }
  if ((uint)(iVar11 - iVar12) < uStack_e8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_20,iVar11,(uStack_e8 + iVar12) - iVar11,iVar12,iVar12,0,uStack_e8,ppppppuVar2
              );
  }
  else if (uStack_e8 != 0) {
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < iVar6) {
      puVar4 = &uStack_20;
    }
    if (uStack_e8 != 0) {
      memory_copy(0,0,uStack_e8,ppppppuVar2,(int)puVar4 + iVar12);
    }
    iVar12 = uStack_e8 + iVar12;
    if ((int)uStack_18 < 0) {
      uStack_20 = CONCAT44(iVar12,(undefined8 *)uStack_20);
    }
    else {
      uStack_18 = CONCAT13((char)iVar12,(undefined3)uStack_18) & 0x7fffffff;
    }
    *(undefined1 *)(iVar12 + (int)puVar4) = 0;
  }
  uVar8 = uStack_18;
  uVar3 = uStack_20;
  uStack_8 = uStack_18;
  uStack_10 = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  uVar10 = (uVar8 & 0x7fffffff) - 1;
  uStack_8._3_1_ = (char)(uVar8 >> 0x18);
  uVar14 = (uint)uStack_8._3_1_;
  bVar1 = -1 < (int)uVar14;
  if (bVar1) {
    uVar10 = 10;
  }
  uStack_10._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
  uVar13 = uStack_10._4_4_;
  if (bVar1) {
    uVar13 = uVar14;
  }
  uStack_10 = uVar3;
  uStack_8 = uVar8;
  if (uVar10 == uVar13) {
    if (0x7fffffed < (int)uVar10) goto code_r0x80d0d552;
    uVar13 = uVar10 + 1;
    uVar8 = uVar13;
    if (uVar13 <= uVar10 << 1) {
      uVar8 = uVar10 << 1;
    }
    param1_01 = 0x7ffffff0;
    if (uVar10 < 0x3fffffe8) {
      param1_01 = (uVar8 & 0x7ffffff0) + 0x10;
    }
    iVar11 = export::_Znwm(param1_01);
    if (uVar10 != 0) {
      puVar4 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar14) {
        puVar4 = &uStack_10;
      }
      memory_copy(0,0,uVar10,puVar4,iVar11);
    }
    *(undefined1 *)(iVar11 + uVar13) = 0;
    *(undefined1 *)(iVar11 + uVar10) = 0x5d;
    if ((int)uVar14 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    uStack_10 = CONCAT44(uVar13,iVar11);
    uStack_8 = param1_01 | 0x80000000;
    unnamed_function_11767(param1_00,&uStack_10);
  }
  else {
    uStack_10._0_4_ = (undefined8 *)uVar3;
    puVar4 = (undefined8 *)uStack_10;
    if (bVar1) {
      puVar4 = &uStack_10;
    }
    *(undefined1 *)((int)puVar4 + uVar13) = 0x5d;
    iVar11 = uVar13 + 1;
    if ((int)uStack_8 < 0) {
      uStack_10 = CONCAT44(iVar11,(undefined8 *)uStack_10);
    }
    else {
      uStack_8 = CONCAT13((char)iVar11,(undefined3)uStack_8) & 0x7fffffff;
    }
    *(undefined1 *)(iVar11 + (int)puVar4) = 0;
    uVar8 = uStack_8;
    iVar11 = (int)(undefined8 *)uStack_10;
    unnamed_function_11767(param1_00,&uStack_10);
    if (-1 < (int)uVar8) goto code_r0x80d0d445;
  }
  unnamed_function_14769(iVar11);
code_r0x80d0d445:
  if (cStack_e1 < '\0') {
    unnamed_function_14769(pppppuStack_ec);
  }
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if (cStack_d5 < '\0') {
    unnamed_function_14769(pppppuStack_e0);
  }
  if ((int)uStack_38 < 0) {
    unnamed_function_14769((undefined8 *)uStack_40);
  }
  if (cStack_c9 < '\0') {
    unnamed_function_14769(pppppuStack_d4);
  }
  if ((int)uStack_58 < 0) {
    unnamed_function_14769((undefined8 *)uStack_60);
  }
  if (cStack_bd < '\0') {
    unnamed_function_14769(pppppuStack_c8);
  }
  if ((int)uStack_78 < 0) {
    unnamed_function_14769((undefined8 *)uStack_80);
  }
  if (cStack_b1 < '\0') {
    unnamed_function_14769(pppppuStack_bc);
  }
  if ((int)uStack_98 < 0) {
    unnamed_function_14769((undefined8 *)uStack_a0);
  }
  return;
}



/* F11860   WASM index 11860  Address 0x80d0d558 */

void unnamed_function_11860(int *param1,undefined4 param2)

{
  int iVar1;
  undefined1 auStack_c [11];
  undefined1 uStack_1;
  
  iVar1 = ((int *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    auStack_c[0] = 0;
    uStack_1 = 0;
    unnamed_function_11767(*(undefined4 *)(*(int *)*param1 + 0x14),auStack_c);
  }
  return;
}



/* F11861   WASM index 11861  Address 0x80d0d5a8 */

undefined4 * unnamed_function_11861(undefined4 *param1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = 0;
  *param1 = 0x1cfe94;
  iVar1 = param1[0x13];
  if (iVar1 != 0) {
    iVar6 = iVar1;
    if (param1[0x14] != 0) {
      iVar4 = param1[0x14] * 0x1c;
      do {
        iVar5 = iVar6 + iVar4;
        if (*(char *)(iVar5 + -5) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x10));
        }
        if (*(char *)(iVar5 + -0x11) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar5 + -0x1c));
        }
        iVar6 = iVar6 + -0x1c;
        iVar3 = iVar3 + 0x1c;
      } while (iVar4 != iVar3);
      iVar6 = param1[0x13];
    }
    param1[0x14] = (iVar1 - iVar6) / 0x1c;
    unnamed_function_14769(iVar6);
  }
  if (param1[0x10] != 0) {
    param1[0x11] = 0;
    unnamed_function_14769(param1[0x10]);
  }
  if (param1[0xd] != 0) {
    unnamed_function_11862(param1 + 0xd,param1[0xd]);
    unnamed_function_14769(param1[0xd]);
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    unnamed_function_14769(param1[10]);
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    unnamed_function_14769(param1[7]);
  }
  *param1 = 0x1cfc1c;
  piVar2 = (int *)param1[4];
  if ((piVar2 != (int *)0x0) && (iVar3 = piVar2[1], piVar2[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar3 = piVar2[2];
    if ((iVar3 == 0) || (piVar2[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[2];
  if ((piVar2 != (int *)0x0) &&
     ((iVar3 = piVar2[2], iVar3 == 0 || (piVar2[2] = iVar3 + -1, iVar3 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
  }
  return param1;
}



/* F11862   WASM index 11862  Address 0x80d0d754 */

void unnamed_function_11862(int *param1,int param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x40;
  if (iVar2 != param2) {
    do {
      if (*(char *)(iVar2 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0xc));
      }
      if (*(char *)(iVar2 + -0xd) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x18));
      }
      if (*(char *)(iVar2 + -0x19) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar2 + -0x24));
      }
      iVar2 = iVar2 + -0x40;
    } while (iVar2 != param2);
    iVar1 = *param1;
  }
  param1[1] = param2 - iVar1 >> 6;
  return;
}



/* F11863   WASM index 11863  Address 0x80d0d7f9 */

void unnamed_function_11863(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11861(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11864   WASM index 11864  Address 0x80d0d805 */

void unnamed_function_11864(int param1,int *param2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puStack_20;
  longlong lStack_1c;
  undefined8 **ppuStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  iVar2 = *param2;
  piVar3 = (int *)param2[1];
  if (piVar3 != (int *)0x0) {
    piVar3[1] = piVar3[1] + 1;
    piVar3[2] = piVar3[2] + 1;
  }
  *(int *)(param1 + 4) = iVar2;
  piVar4 = *(int **)(param1 + 8);
  *(int **)(param1 + 8) = piVar3;
  if ((piVar4 != (int *)0x0) &&
     ((iVar5 = piVar4[2], iVar5 == 0 || (piVar4[2] = iVar5 + -1, iVar5 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
  }
  if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  if (iVar2 != 0) {
    iVar5 = *(int *)(param1 + 0xc);
    piVar4 = *(int **)(param1 + 0x10);
    if (piVar4 != (int *)0x0) {
      piVar4[2] = piVar4[2] + 2;
    }
    puStack_20 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_20 + 0xe) = 0;
    *puStack_20 = CONCAT26(uRam00130cfe,uRam00130cf8);
    *(ulonglong *)((int)puStack_20 + 6) = CONCAT62(uRam00130d00,uRam00130cfe);
    lStack_1c = -0x7fffffeffffffff2;
    iStack_4 = iVar2 + 0x11c;
    ppuStack_10 = &puStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&puStack_20,&ppuStack_10);
    piVar1 = (int *)export::_Znwm(0xc);
    piVar1[2] = (int)piVar4;
    piVar1[1] = iVar5;
    *piVar1 = param1;
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x3063;
    uVar6 = *(undefined4 *)(aiStack_c[0] + 0x14);
    *(int **)(aiStack_c[0] + 0x14) = piVar1;
    iVar2 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1cff4c;
    uVar7 = *(uint *)(iVar2 + 4);
    if (uVar7 != 0) {
      (**(code **)((ulonglong)uVar7 * 4))(uVar6);
    }
    if (lStack_1c < 0) {
      unnamed_function_14769(puStack_20);
    }
    if ((piVar4 != (int *)0x0) &&
       ((iVar2 = piVar4[2], iVar2 == 0 || (piVar4[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
    }
  }
  if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar2 = piVar3[2];
    if ((iVar2 == 0) || (piVar3[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F11865   WASM index 11865  Address 0x80d0da4d */

/* WARNING: Removing unreachable block (ram,0x80d0e2ac) */
/* WARNING: Removing unreachable block (ram,0x80d0e621) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_11865(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  byte bVar2;
  ulonglong uVar3;
  undefined4 ****param1_00;
  byte *pbVar4;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined4 in_register_20000004;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 param1_01;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined4 *****pppppuVar15;
  uint uVar16;
  double dVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  undefined4 *****pppppuVar21;
  uint uVar22;
  undefined8 *puVar23;
  uint uVar24;
  byte *pbVar25;
  int *param1_02;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar28;
  uint uVar29;
  undefined4 *****pppppuVar30;
  undefined1 (*pauVar31) [16];
  int iVar32;
  uint uVar33;
  undefined1 auVar34 [16];
  int iVar35;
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
  undefined4 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 ****ppppuStack_b8;
  uint uStack_b4;
  char cStack_ad;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 ****ppppuStack_a4;
  int iStack_a0;
  char cStack_99;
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
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  byte bStack_48;
  undefined4 ****ppppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 ****ppppuStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  byte *pbStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined8 uStack_1c;
  uint uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar12 = 0;
  piVar9 = (int *)0x0;
  uVar33 = 0;
  iVar35 = 0;
  iVar19 = ((int *)*param2)[2];
  if ((iVar19 == 0) || (*(int *)(iVar19 + 4) == -1)) goto code_r0x80d0f226;
  iVar19 = *(int *)*param2;
  uVar8 = unnamed_function_7012(param3,0);
  if (*(int *)(iVar19 + 8) != 0) {
    piVar9 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar19 + 8));
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else if (*(int *)(iVar19 + 4) != 0) {
      iVar35 = (int)*(double *)(*(int *)(iVar19 + 4) + 0x28);
    }
  }
  uStack_14 = 0;
  uStack_1c = 0;
  iVar10 = unnamed_function_7011(uVar8);
  if (iVar10 == 0) {
    iVar35 = 0;
code_r0x80d0f0d6:
    unnamed_function_11870(auStack_60,iVar35,iVar12,*(undefined4 *)(iVar19 + 0x34));
    unnamed_function_11862((undefined4 *)(iVar19 + 0x34),auStack_60._4_4_);
  }
  else {
    do {
      param1_01 = unnamed_function_7012(uVar8,uVar33);
      uStack_24 = 0;
      uStack_34 = 0;
      uStack_30 = (byte *)0x0;
      pbStack_2c = (byte *)0x0;
      uStack_28 = 0;
      ppppuStack_44 = (undefined4 *****)0x0;
      uStack_40 = 0;
      uStack_3c = (byte *)0x0;
      ppppuStack_38 = (undefined4 *****)0x0;
      uStack_64 = 2;
      uStack_68 = 0x146670;
      bStack_48 = 0;
      uStack_50 = 0;
      auStack_60 = ZEXT816(0);
      uStack_100 = 0x200146670;
      uVar11 = unnamed_function_7014(param1_01,&uStack_100);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_6c = 5;
      uStack_70 = 0x13bfeb;
      auStack_60._0_4_ = uVar11;
      uStack_108 = 0x50013bfeb;
      uVar11 = unnamed_function_7014(param1_01,&uStack_108);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_74 = 3;
      uStack_78 = 0x138e2a;
      auStack_60._4_4_ = uVar11;
      uStack_110 = 0x300138e2a;
      uVar11 = unnamed_function_7014(param1_01,&uStack_110);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_7c = 1;
      uStack_80 = 0x12f853;
      auStack_60._8_4_ = uVar11;
      uStack_118 = 0x10012f853;
      uVar11 = unnamed_function_7014(param1_01,&uStack_118);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_84 = 1;
      uStack_88 = 0x12f06b;
      auStack_60._12_4_ = uVar11;
      uStack_120 = 0x10012f06b;
      uVar11 = unnamed_function_7014(param1_01,&uStack_120);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_8c = 1;
      uStack_90 = 0x12e198;
      uStack_50 = CONCAT44(uStack_50._4_4_,uVar11);
      uStack_128 = 0x10012e198;
      uVar11 = unnamed_function_7014(param1_01,&uStack_128);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      uVar11 = unnamed_function_5280(dVar17);
      uStack_94 = 0xc;
      uStack_98 = 0x13bff8;
      uStack_50 = CONCAT44(uVar11,(undefined4)uStack_50);
      uStack_130 = 0xc0013bff8;
      uVar11 = unnamed_function_7014(param1_01,&uStack_130);
      iVar12 = unnamed_function_5749(uVar11);
      if (iVar12 == 0) {
        dVar17 = unnamed_function_5753(uVar11);
      }
      else {
        lVar18 = unnamed_function_5751(uVar11);
        dVar17 = (double)lVar18;
      }
      iVar12 = unnamed_function_5280(dVar17);
      uStack_a8 = 5;
      uStack_ac = 0x130a71;
      bStack_48 = iVar12 < 0x1f;
      uStack_138 = 0x500130a71;
      in_register_20000004 = (undefined4)((ulonglong)dVar17 >> 0x20);
      pcVar13 = (char *)unnamed_function_7014(param1_01,&uStack_138);
      cStack_ad = '\0';
      ppppuStack_b8 = (undefined4 ****)((uint)ppppuStack_b8 & 0xffffff00);
      pppppuVar15 = *(undefined4 ******)(pcVar13 + 0x10);
      if (*pcVar13 != '\x03') {
        pppppuVar15 = &ppppuStack_b8;
      }
      if (*(char *)((int)pppppuVar15 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*pppppuVar15,pppppuVar15[1]);
      }
      else {
        uStack_8 = (byte *)pppppuVar15[2];
        uStack_10 = *(ulonglong *)pppppuVar15;
      }
      unnamed_function_1503(&ppppuStack_a4,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4 *****)uStack_10);
      }
      uStack_bc = 4;
      uStack_c0 = 0x130ecb;
      uStack_140 = 0x400130ecb;
      pcVar13 = (char *)unnamed_function_7014(param1_01,&uStack_140);
      uStack_c8 = uStack_c8 & 0xffffff;
      uStack_d0 = uStack_d0 & 0xffffffffffffff00;
      puVar14 = *(undefined8 **)(pcVar13 + 0x10);
      if (*pcVar13 != '\x03') {
        puVar14 = &uStack_d0;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_8 = *(byte **)(puVar14 + 1);
        uStack_10 = *puVar14;
      }
      unnamed_function_1503(&ppppuStack_b8,&uStack_10);
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4 *****)uStack_10);
      }
      param1_00 = ppppuStack_a4;
      iVar10 = (int)cStack_99;
      iVar12 = iStack_a0;
      if (-1 < iVar10) {
        iVar12 = iVar10;
      }
      iVar28 = 5;
      bVar2 = bStack_48 & 1;
      if ((bStack_48 & 1) == 0) {
        iVar28 = 0;
      }
      uVar20 = iVar12 + iVar28;
      uVar16 = uStack_c8;
      if (0x7fffffee < uVar20) {
code_r0x80d0efe0:
        uStack_c8 = uVar16;
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      if (uVar20 < 0xb) {
        uStack_8 = (byte *)CONCAT13((char)uVar20,(undefined3)uStack_8);
        puVar14 = &uStack_10;
      }
      else {
        puVar14 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
        uStack_8 = _type_ram_80000008.type_0.param_types + (uVar20 & 0x7ffffff0) + 1;
        uStack_10 = CONCAT44(uVar20,puVar14);
      }
      pppppuVar15 = (undefined4 *****)ppppuStack_b8;
      if (iVar28 != 0) {
        uVar11 = 0x16e752;
        if (bVar2 == 0) {
          uVar11 = 0x174302;
        }
        memory_copy(0,0,iVar28,uVar11,puVar14);
      }
      pppppuVar21 = (undefined4 *****)param1_00;
      if (-1 < iVar10) {
        pppppuVar21 = &ppppuStack_a4;
      }
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,pppppuVar21,(int)puVar14 + iVar28);
      }
      *(undefined1 *)((int)puVar14 + iVar28 + iVar12) = 0;
      uVar29 = (uint)cStack_ad;
      uVar20 = uStack_b4;
      if (-1 < (int)uVar29) {
        uVar20 = uVar29;
      }
      if (uVar20 == 0) {
        uStack_d0 = uStack_d0 & 0xffffffffffffff00;
        uStack_c8 = uStack_c8 & 0xffffff;
        uVar16 = 0;
      }
      else {
        uVar22 = uVar20 + 1;
        uVar16 = uStack_c8;
        if (0x7fffffee < uVar22) goto code_r0x80d0efe0;
        if (uVar22 < 0xb) {
          uStack_c8 = CONCAT13((char)uVar22,(undefined3)uStack_c8);
          puVar14 = &uStack_d0;
        }
        else {
          puVar14 = (undefined8 *)export::_Znwm((uVar22 & 0x7ffffff0) + 0x10);
          uStack_c8 = (uVar22 & 0x7ffffff0) + 0x80000010;
          uStack_d0 = CONCAT44(uVar22,puVar14);
        }
        *(undefined1 *)puVar14 = 0x20;
        if (uVar20 != 0) {
          if (-1 < (int)uVar29) {
            pppppuVar15 = &ppppuStack_b8;
          }
          memory_copy(0,0,uVar20,pppppuVar15,(undefined1 *)((int)puVar14 + 1));
        }
        ((undefined1 *)((int)puVar14 + 1))[uVar20] = 0;
        uVar16 = uStack_c8 >> 0x18;
      }
      bVar1 = -1 < (char)uVar16;
      puVar14 = (undefined8 *)uStack_d0;
      if (bVar1) {
        puVar14 = &uStack_d0;
      }
      uVar20 = uStack_d0._4_4_;
      if (bVar1) {
        uVar20 = uVar16;
      }
      iVar28 = ((uint)uStack_8 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar28 = 10;
      }
      iVar32 = uStack_10._4_4_;
      if (bVar1) {
        iVar32 = (int)uStack_8._3_1_;
      }
      if ((uint)(iVar28 - iVar32) < uVar20) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar28,(uVar20 + iVar32) - iVar28,iVar32,iVar32,0,uVar20,puVar14);
      }
      else if (uVar20 != 0) {
        puVar23 = (undefined8 *)(undefined4 *****)uStack_10;
        if (bVar1) {
          puVar23 = &uStack_10;
        }
        if (uVar20 != 0) {
          memory_copy(0,0,uVar20,puVar14,iVar32 + (int)puVar23);
        }
        iVar32 = uVar20 + iVar32;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar32,(undefined4 *****)uStack_10);
        }
        else {
          uStack_8 = (byte *)(CONCAT13((char)iVar32,(undefined3)uStack_8) & 0x7fffffff);
        }
        *(undefined1 *)(iVar32 + (int)puVar23) = 0;
      }
      pbVar4 = uStack_8;
      uVar16 = uStack_10._4_4_;
      pppppuVar15 = (undefined4 *****)uStack_10;
      uStack_10 = 0;
      uStack_8 = (byte *)0x0;
      if ((int)uStack_3c < 0) {
        unnamed_function_14769(ppppuStack_44);
      }
      uStack_3c = pbVar4;
      uStack_40 = uVar16;
      ppppuStack_44 = pppppuVar15;
      if ((int)uStack_c8 < 0) {
        unnamed_function_14769((undefined8 *)uStack_d0);
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4 *****)uStack_10);
      }
      pbVar4 = uStack_3c;
      if (auStack_60._0_4_ == iVar35) {
        uVar29 = ((uint)uStack_3c & 0x7fffffff) - 1;
        uVar22 = (uint)uStack_3c._3_1_;
        uVar20 = uStack_40;
        uVar16 = uVar29;
        if (-1 < (int)uVar22) {
          uVar16 = 10;
          uVar20 = uVar22;
        }
        if (uVar16 - uVar20 < 7) {
          uVar22 = uVar20 + 7;
          uVar16 = uStack_c8;
          if (0x7fffffee < uVar22) goto code_r0x80d0efe0;
          bVar1 = -1 < (int)uStack_3c;
          if (bVar1) {
            uVar29 = 10;
          }
          uVar16 = uVar22;
          if (uVar22 <= uVar29 << 1) {
            uVar16 = uVar29 << 1;
          }
          uVar24 = 0x7ffffff0;
          if (uVar29 < 0x3fffffe8) {
            uVar24 = (uVar16 & 0x7ffffff0) + 0x10;
          }
          pppppuVar15 = (undefined4 *****)export::_Znwm(uVar24);
          if (uVar20 != 0) {
            pppppuVar30 = (undefined4 *****)ppppuStack_44;
            if (bVar1) {
              pppppuVar30 = &ppppuStack_44;
            }
            memory_copy(0,0,uVar20,pppppuVar30,pppppuVar15);
          }
          *(uint *)((int)(uVar20 + (int)pppppuVar15) + 3) =
               CONCAT31(uRam0016b584,uRam0016b580._3_1_);
          *(undefined4 *)(uVar20 + (int)pppppuVar15) = uRam0016b580;
          *(undefined1 *)(uVar22 + (int)pppppuVar15) = 0;
          if ((int)pbVar4 < 0) {
            unnamed_function_14769(ppppuStack_44);
          }
          uStack_3c = (byte *)(uVar24 | 0x80000000);
          ppppuStack_44 = pppppuVar15;
          uStack_40 = uVar22;
        }
        else {
          pppppuVar15 = (undefined4 *****)ppppuStack_44;
          if (-1 < (int)uVar22) {
            pppppuVar15 = &ppppuStack_44;
          }
          *(uint *)((int)((int)pppppuVar15 + uVar20) + 3) =
               CONCAT31(uRam0016b584,uRam0016b580._3_1_);
          *(undefined4 *)((int)pppppuVar15 + uVar20) = uRam0016b580;
          uVar20 = uVar20 + 7;
          uVar16 = uVar20;
          if (-1 < (int)uStack_3c) {
            uStack_3c = (byte *)(CONCAT13((char)uVar20,(undefined3)uStack_3c) & 0x7fffffff);
            uVar16 = uStack_40;
          }
          uStack_40 = uVar16;
          *(undefined1 *)(uVar20 + (int)pppppuVar15) = 0;
        }
      }
      uStack_d4 = 5;
      uStack_d8 = 0x145b00;
      uStack_148 = 0x500145b00;
      pcVar13 = (char *)unnamed_function_7014(param1_01,&uStack_148);
      uStack_c8 = uStack_c8 & 0xffffff;
      uStack_d0 = uStack_d0 & 0xffffffffffffff00;
      puVar14 = *(undefined8 **)(pcVar13 + 0x10);
      if (*pcVar13 != '\x03') {
        puVar14 = &uStack_d0;
      }
      if (*(char *)((int)puVar14 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)puVar14,*(undefined4 *)((int)puVar14 + 4));
      }
      else {
        uStack_8 = *(byte **)(puVar14 + 1);
        uStack_10 = *puVar14;
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769(ppppuStack_38);
      }
      uStack_30 = uStack_8;
      ppppuStack_38 = (undefined4 ****)uStack_10;
      uStack_34 = (uint)(uStack_10 >> 0x20);
      uVar20 = iVar12 + 1;
      uVar16 = uStack_c8;
      if (0x7fffffee < uVar20) goto code_r0x80d0efe0;
      if (uVar20 < 0xb) {
        uStack_f0 = CONCAT13((char)uVar20,(undefined3)uStack_f0);
        puVar14 = &uStack_f8;
      }
      else {
        puVar14 = (undefined8 *)export::_Znwm((uVar20 & 0x7ffffff0) + 0x10);
        uStack_f0 = (uVar20 & 0x7ffffff0) + 0x80000010;
        uStack_f8 = CONCAT44(uVar20,puVar14);
      }
      if (iVar12 != 0) {
        memory_copy(0,0,iVar12,pppppuVar21,puVar14);
      }
      *(undefined2 *)((int)puVar14 + iVar12) = 0x20;
      uVar16 = uStack_b4;
      pppppuVar15 = (undefined4 *****)ppppuStack_b8;
      if (-1 < cStack_ad) {
        uVar16 = (int)cStack_ad;
        pppppuVar15 = &ppppuStack_b8;
      }
      iVar12 = (uStack_f0 & 0x7fffffff) - 1;
      bVar1 = -1 < uStack_f0._3_1_;
      if (bVar1) {
        iVar12 = 10;
      }
      iVar28 = uStack_f8._4_4_;
      if (bVar1) {
        iVar28 = (int)uStack_f0._3_1_;
      }
      if ((uint)(iVar12 - iVar28) < uVar16) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_f8,iVar12,(uVar16 + iVar28) - iVar12,iVar28,iVar28,0,uVar16,pppppuVar15);
      }
      else if (uVar16 != 0) {
        puVar14 = (undefined8 *)uStack_f8;
        if (bVar1) {
          puVar14 = &uStack_f8;
        }
        if (uVar16 != 0) {
          memory_copy(0,0,uVar16,pppppuVar15,iVar28 + (int)puVar14);
        }
        iVar28 = uVar16 + iVar28;
        if ((int)uStack_f0 < 0) {
          uStack_f8 = CONCAT44(iVar28,(undefined8 *)uStack_f8);
        }
        else {
          uStack_f0 = CONCAT13((char)iVar28,(undefined3)uStack_f0) & 0x7fffffff;
        }
        *(undefined1 *)(iVar28 + (int)puVar14) = 0;
      }
      uVar16 = uStack_f0;
      uVar3 = uStack_f8;
      uStack_c8 = uStack_f0;
      uStack_d0 = uStack_f8;
      uStack_f8 = 0;
      uStack_f0 = 0;
      uVar20 = (uVar16 & 0x7fffffff) - 1;
      uStack_c8._3_1_ = (char)(uVar16 >> 0x18);
      uVar29 = (uint)uStack_c8._3_1_;
      bVar1 = -1 < (int)uVar29;
      if (bVar1) {
        uVar20 = 10;
      }
      uStack_d0._4_4_ = (uint)(uVar3 >> 0x20);
      uVar22 = uStack_d0._4_4_;
      if (bVar1) {
        uVar22 = uVar29;
      }
      uStack_d0 = uVar3;
      uStack_c8 = uVar16;
      if (uVar20 == uVar22) {
        if (0x7fffffed < (int)uVar20) goto code_r0x80d0efe0;
        uVar22 = uVar20 + 1;
        uVar16 = uVar22;
        if (uVar22 <= uVar20 << 1) {
          uVar16 = uVar20 << 1;
        }
        uVar24 = 0x7ffffff0;
        if (uVar20 < 0x3fffffe8) {
          uVar24 = (uVar16 & 0x7ffffff0) + 0x10;
        }
        iVar12 = export::_Znwm(uVar24);
        if (uVar20 != 0) {
          puVar14 = (undefined8 *)uStack_d0;
          if (bVar1) {
            puVar14 = &uStack_d0;
          }
          memory_copy(0,0,uVar20,puVar14,iVar12);
        }
        *(undefined1 *)(iVar12 + uVar22) = 0;
        *(undefined1 *)(uVar20 + iVar12) = 0x20;
        if ((int)uVar29 < 0) {
          unnamed_function_14769((undefined8 *)uStack_d0);
        }
        uStack_d0 = CONCAT44(uVar22,iVar12);
        uStack_c8 = uVar24 | 0x80000000;
      }
      else {
        uStack_d0._0_4_ = (undefined8 *)uVar3;
        puVar14 = (undefined8 *)uStack_d0;
        if (bVar1) {
          puVar14 = &uStack_d0;
        }
        *(undefined1 *)((int)puVar14 + uVar22) = 0x20;
        iVar12 = uVar22 + 1;
        if ((int)uStack_c8 < 0) {
          uStack_d0 = CONCAT44(iVar12,(undefined8 *)uStack_d0);
        }
        else {
          uStack_c8 = CONCAT13((char)iVar12,(undefined3)uStack_c8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar12 + (int)puVar14) = 0;
      }
      uVar16 = uStack_c8;
      uVar3 = uStack_d0;
      uStack_8 = (byte *)uStack_c8;
      uStack_10 = uStack_d0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uVar20 = uStack_34;
      pppppuVar15 = (undefined4 *****)ppppuStack_38;
      if (-1 < uStack_30._3_1_) {
        uVar20 = (int)uStack_30._3_1_;
        pppppuVar15 = &ppppuStack_38;
      }
      iVar12 = (uVar16 & 0x7fffffff) - 1;
      uStack_8._3_1_ = (char)(uVar16 >> 0x18);
      bVar1 = -1 < uStack_8._3_1_;
      if (bVar1) {
        iVar12 = 10;
      }
      uStack_10._4_4_ = (uint)(uVar3 >> 0x20);
      iVar28 = uStack_10._4_4_;
      if (bVar1) {
        iVar28 = (int)uStack_8._3_1_;
      }
      uStack_10 = uVar3;
      uStack_8 = (byte *)uVar16;
      if ((uint)(iVar12 - iVar28) < uVar20) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar12,(uVar20 + iVar28) - iVar12,iVar28,iVar28,0,uVar20,pppppuVar15);
      }
      else if (uVar20 != 0) {
        uStack_10._0_4_ = (undefined4 *****)uVar3;
        puVar14 = (undefined8 *)(undefined4 *****)uStack_10;
        if (bVar1) {
          puVar14 = &uStack_10;
        }
        if (uVar20 != 0) {
          memory_copy(0,0,uVar20,pppppuVar15,iVar28 + (int)puVar14);
        }
        iVar28 = uVar20 + iVar28;
        if ((int)uVar16 < 0) {
          uStack_10 = CONCAT44(iVar28,(undefined4 *****)uStack_10);
        }
        else {
          uStack_8._0_3_ = (undefined3)uVar16;
          uStack_8 = (byte *)(CONCAT13((char)iVar28,(undefined3)uStack_8) & 0x7fffffff);
        }
        *(undefined1 *)(iVar28 + (int)puVar14) = 0;
      }
      uVar16 = (uint)uStack_8;
      uVar3 = uStack_10;
      uStack_e0 = (uint)uStack_8;
      uStack_e8 = uStack_10;
      uStack_10 = 0;
      uStack_8 = (byte *)0x0;
      pbVar4 = (byte *)uVar3;
      uStack_e8._4_4_ = (uint)(uVar3 >> 0x20);
      uStack_e0._3_1_ = (char)(uVar16 >> 0x18);
      uVar29 = (uint)uStack_e0._3_1_;
      uVar20 = uStack_e8._4_4_;
      if (-1 < (int)uVar29) {
        uVar20 = uVar29;
      }
      uVar22 = uStack_e8._4_4_;
      uStack_e0 = uVar16;
      if (uVar20 != 0) {
        if (-1 < (int)uVar29) {
          pbVar4 = (byte *)&uStack_e8;
        }
        pbVar25 = pbVar4;
        uStack_e8 = uVar3;
        if (uVar20 < 0x10) {
code_r0x80d0ea31:
          do {
            if ((byte)(*pbVar25 + 0xbf) < 0x1a) {
              *pbVar25 = *pbVar25 | 0x20;
            }
            pbVar25 = pbVar25 + 1;
          } while (pbVar25 != pbVar4 + uVar20);
        }
        else {
          uVar29 = uVar20 & 0xfffffff0;
          uVar16 = 0;
          do {
            pauVar31 = (undefined1 (*) [16])(pbVar4 + uVar16);
            auVar26 = *pauVar31;
            auVar27[0] = auVar26[0] + 0xbf;
            auVar27[1] = auVar26[1] + 0xbf;
            auVar27[2] = auVar26[2] + 0xbf;
            auVar27[3] = auVar26[3] + 0xbf;
            auVar27[4] = auVar26[4] + 0xbf;
            auVar27[5] = auVar26[5] + 0xbf;
            auVar27[6] = auVar26[6] + 0xbf;
            auVar27[7] = auVar26[7] + 0xbf;
            auVar27[8] = auVar26[8] + 0xbf;
            auVar27[9] = auVar26[9] + 0xbf;
            auVar27[10] = auVar26[10] + 0xbf;
            auVar27[0xb] = auVar26[0xb] + 0xbf;
            auVar27[0xc] = auVar26[0xc] + 0xbf;
            auVar27[0xd] = auVar26[0xd] + 0xbf;
            auVar27[0xe] = auVar26[0xe] + 0xbf;
            auVar27[0xf] = auVar26[0xf] + 0xbf;
            auVar34._8_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar34._0_8_ = 0x1a1a1a1a1a1a1a1a;
            auVar27 = i8x16_lt_u(auVar34,auVar27);
            if ((auVar27[0] & 1) != 0) {
              (*pauVar31)[0] = auVar26[0] | 0x20;
            }
            if ((auVar27[1] & 1) != 0) {
              (*pauVar31)[1] = auVar26[1] | 0x20;
            }
            if ((auVar27[2] & 1) != 0) {
              (*pauVar31)[2] = auVar26[2] | 0x20;
            }
            if ((auVar27[3] & 1) != 0) {
              (*pauVar31)[3] = auVar26[3] | 0x20;
            }
            if ((auVar27[4] & 1) != 0) {
              (*pauVar31)[4] = auVar26[4] | 0x20;
            }
            if ((auVar27[5] & 1) != 0) {
              (*pauVar31)[5] = auVar26[5] | 0x20;
            }
            if ((auVar27[6] & 1) != 0) {
              (*pauVar31)[6] = auVar26[6] | 0x20;
            }
            if ((auVar27[7] & 1) != 0) {
              (*pauVar31)[7] = auVar26[7] | 0x20;
            }
            if ((auVar27[8] & 1) != 0) {
              (*pauVar31)[8] = auVar26[8] | 0x20;
            }
            if ((auVar27[9] & 1) != 0) {
              (*pauVar31)[9] = auVar26[9] | 0x20;
            }
            if ((auVar27[10] & 1) != 0) {
              (*pauVar31)[10] = auVar26[10] | 0x20;
            }
            if ((auVar27[0xb] & 1) != 0) {
              (*pauVar31)[0xb] = auVar26[0xb] | 0x20;
            }
            if ((auVar27[0xc] & 1) != 0) {
              (*pauVar31)[0xc] = auVar26[0xc] | 0x20;
            }
            if ((auVar27[0xd] & 1) != 0) {
              (*pauVar31)[0xd] = auVar26[0xd] | 0x20;
            }
            if ((auVar27[0xe] & 1) != 0) {
              (*pauVar31)[0xe] = auVar26[0xe] | 0x20;
            }
            if ((auVar27[0xf] & 1) != 0) {
              (*pauVar31)[0xf] = auVar26[0xf] | 0x20;
            }
            uVar16 = uVar16 + 0x10;
          } while (uVar29 != uVar16);
          pbVar25 = pbVar4 + uVar29;
          if (uVar20 != uVar29) goto code_r0x80d0ea31;
        }
        pbVar4 = (byte *)uStack_e8;
        uVar22 = uStack_e8._4_4_;
      }
      uVar16 = uStack_e0;
      uStack_e8 = 0;
      uStack_e0 = 0;
      if ((int)uStack_24 < 0) {
        unnamed_function_14769(pbStack_2c);
      }
      uStack_24 = uVar16;
      pbStack_2c = pbVar4;
      uStack_28 = uVar22;
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4 *****)uStack_10);
      }
      if ((int)uStack_f0 < 0) {
        unnamed_function_14769((undefined8 *)uStack_f8);
      }
      uVar16 = uStack_1c._4_4_;
      pauVar31 = (undefined1 (*) [16])((int)(undefined1 (*) [16])uStack_1c + uStack_1c._4_4_ * 0x40)
      ;
      uStack_d0 = CONCAT44(uStack_d0._4_4_,pauVar31);
      uStack_8 = (byte *)&uStack_1c;
      uStack_10 = CONCAT44(auStack_60,&uStack_d0);
      if (uStack_1c._4_4_ == uStack_14) {
        uVar20 = uStack_1c._4_4_ + 1;
        if (0x3ffffff < uVar20) {
          unnamed_function_201();
          do {
            halt_trap();
          } while( true );
        }
        uVar29 = uStack_14 << 1;
        if (uStack_14 << 1 <= uVar20) {
          uVar29 = uVar20;
        }
        uVar20 = 0x3ffffff;
        if (uStack_14 < 0x1ffffff) {
          uVar20 = uVar29;
        }
        if (0x3ffffff < uVar20) {
          unnamed_function_197();
          do {
            halt_trap();
          } while( true );
        }
        iVar12 = export::_Znwm(uVar20 << 6);
        pauVar31 = (undefined1 (*) [16])(iVar12 + uVar16 * 0x40);
        pauVar31[1][8] = bStack_48;
        *(undefined8 *)pauVar31[1] = uStack_50;
        *pauVar31 = auStack_60;
        if ((int)uStack_3c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[1] + 0xc,ppppuStack_44,uStack_40);
        }
        else {
          *(byte **)(pauVar31[2] + 4) = uStack_3c;
          *(ulonglong *)(pauVar31[1] + 0xc) = CONCAT44(uStack_40,ppppuStack_44);
        }
        if ((int)uStack_30 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[2] + 8,ppppuStack_38,uStack_34);
        }
        else {
          *(byte **)pauVar31[3] = uStack_30;
          *(ulonglong *)(pauVar31[2] + 8) = CONCAT44(uStack_34,ppppuStack_38);
        }
        if ((int)uStack_24 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[3] + 4,pbStack_2c,uStack_28);
        }
        else {
          *(uint *)(pauVar31[3] + 0xc) = uStack_24;
          *(ulonglong *)(pauVar31[3] + 4) = CONCAT44(uStack_28,pbStack_2c);
        }
        pauVar7 = (undefined1 (*) [16])uStack_1c;
        iVar28 = uStack_1c._4_4_ * 0x40;
        iVar12 = uStack_1c._4_4_ * -4;
        if (uStack_1c._4_4_ != 0) {
          pauVar5 = pauVar31 + iVar12;
          pauVar6 = (undefined1 (*) [16])uStack_1c;
          do {
            pauVar5[1][8] = pauVar6[1][8];
            *(undefined8 *)pauVar5[1] = *(undefined8 *)pauVar6[1];
            *pauVar5 = *pauVar6;
            *(undefined4 *)(pauVar5[2] + 4) = *(undefined4 *)(pauVar6[2] + 4);
            *(undefined8 *)(pauVar5[1] + 0xc) = *(undefined8 *)(pauVar6[1] + 0xc);
            *(undefined4 *)(pauVar6[2] + 4) = 0;
            *(undefined8 *)(pauVar6[1] + 0xc) = 0;
            *(undefined4 *)pauVar5[3] = *(undefined4 *)pauVar6[3];
            *(undefined8 *)(pauVar5[2] + 8) = *(undefined8 *)(pauVar6[2] + 8);
            *(undefined8 *)(pauVar6[2] + 8) = 0;
            *(undefined4 *)pauVar6[3] = 0;
            *(undefined4 *)(pauVar5[3] + 0xc) = *(undefined4 *)(pauVar6[3] + 0xc);
            *(undefined8 *)(pauVar5[3] + 4) = *(undefined8 *)(pauVar6[3] + 4);
            *(undefined4 *)(pauVar6[3] + 0xc) = 0;
            *(undefined8 *)(pauVar6[3] + 4) = 0;
            pauVar5 = pauVar5 + 4;
            pauVar6 = pauVar6 + 4;
          } while (pauVar6 != (undefined1 (*) [16])uStack_1c + uStack_1c._4_4_ * 4);
          iVar32 = 0;
          do {
            if ((char)pauVar7[3][iVar32 + 0xf] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar7[3] + iVar32 + 4));
            }
            if ((char)pauVar7[3][iVar32 + 3] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar7[2] + iVar32 + 8));
            }
            if ((char)pauVar7[2][iVar32 + 7] < '\0') {
              unnamed_function_14769(*(undefined4 *)(pauVar7[1] + iVar32 + 0xc));
            }
            iVar32 = iVar32 + 0x40;
          } while (iVar28 != iVar32);
          pauVar7 = (undefined1 (*) [16])uStack_1c;
        }
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_1c._0_4_ = pauVar31 + iVar12;
                    /* WARNING: Ignoring partial resolution of indirect */
        uStack_1c._4_4_ = iVar28 + 0x40 >> 6;
        uStack_14 = uVar20;
        if (pauVar7 != (undefined1 (*) [16])0x0) {
          unnamed_function_14769(pauVar7);
        }
        *(undefined4 *****)uStack_10 = (undefined4 ****)(pauVar31 + 4);
      }
      else {
        pauVar31[1][8] = bStack_48;
        *(undefined8 *)pauVar31[1] = uStack_50;
        *pauVar31 = auStack_60;
        if ((int)uStack_3c < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[1] + 0xc,ppppuStack_44,uStack_40);
        }
        else {
          *(byte **)(pauVar31[2] + 4) = uStack_3c;
          *(ulonglong *)(pauVar31[1] + 0xc) = CONCAT44(uStack_40,ppppuStack_44);
        }
        if ((int)uStack_30 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[2] + 8,ppppuStack_38,uStack_34);
        }
        else {
          *(byte **)pauVar31[3] = uStack_30;
          *(ulonglong *)(pauVar31[2] + 8) = CONCAT44(uStack_34,ppppuStack_38);
        }
        if ((int)uStack_24 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (pauVar31[3] + 4,pbStack_2c,uStack_28);
        }
        else {
          *(uint *)(pauVar31[3] + 0xc) = uStack_24;
          *(ulonglong *)(pauVar31[3] + 4) = CONCAT44(uStack_28,pbStack_2c);
        }
        uStack_d0 = CONCAT44(uStack_d0._4_4_,(int)(undefined8 *)uStack_d0 + 0x40);
      }
      uStack_1c = CONCAT44((int)(undefined8 *)uStack_d0 - (int)(undefined1 (*) [16])uStack_1c >> 6,
                           (undefined1 (*) [16])uStack_1c);
      if (cStack_ad < '\0') {
        unnamed_function_14769(ppppuStack_b8);
      }
      if (iVar10 < 0) {
        unnamed_function_14769(param1_00);
      }
      if ((int)uStack_24 < 0) {
        unnamed_function_14769(pbStack_2c);
      }
      if ((int)uStack_30 < 0) {
        unnamed_function_14769(ppppuStack_38);
      }
      if ((int)uStack_3c < 0) {
        unnamed_function_14769(ppppuStack_44);
      }
      uVar16 = unnamed_function_7011(uVar8);
      uVar33 = uVar33 + 1;
    } while (uVar33 < uVar16);
    param1_02 = (int *)(iVar19 + 0x34);
    iVar35 = (int)(undefined1 (*) [16])uStack_1c;
    uVar33 = uStack_1c._4_4_;
    iVar12 = (int)(undefined1 (*) [16])uStack_1c + uStack_1c._4_4_ * 0x40;
    uVar16 = *(uint *)(iVar19 + 0x3c);
    if (uVar16 < uStack_1c._4_4_) {
      if (*param1_02 != 0) {
        unnamed_function_11862(param1_02,*param1_02);
        unnamed_function_14769(*(undefined4 *)(iVar19 + 0x34));
        *(undefined4 *)(iVar19 + 0x3c) = 0;
        *(undefined8 *)(iVar19 + 0x34) = 0;
        uVar16 = 0;
      }
      if (0x3ffffff < uVar33) {
code_r0x80d0f0d1:
        unnamed_function_201();
        do {
          halt_trap();
        } while( true );
      }
      uVar20 = uVar16 << 1;
      if (uVar16 << 1 <= uVar33) {
        uVar20 = uVar33;
      }
      uVar33 = 0x3ffffff;
      if (uVar16 < 0x1ffffff) {
        uVar33 = uVar20;
      }
      if (0x3ffffff < uVar33) goto code_r0x80d0f0d1;
      uVar8 = export::_Znwm(uVar33 << 6);
      *(uint *)(iVar19 + 0x3c) = uVar33;
      *(undefined4 *)(iVar19 + 0x38) = 0;
      *(undefined4 *)(iVar19 + 0x34) = uVar8;
      unnamed_function_11871(param1_02,iVar35,iVar12);
    }
    else {
      if (uStack_1c._4_4_ <= *(uint *)(iVar19 + 0x38)) goto code_r0x80d0f0d6;
      unnamed_function_11870
                (auStack_60,(undefined1 (*) [16])uStack_1c,
                 (int)(undefined1 (*) [16])uStack_1c + *(uint *)(iVar19 + 0x38) * 0x40,*param1_02);
      unnamed_function_11871(param1_02,auStack_60._0_4_,iVar12);
    }
  }
  *(undefined1 *)(iVar19 + 0x5a) = 0;
  *(undefined2 *)(iVar19 + 0x58) = 1;
  dVar17 = unnamed_function_7049();
  *(double *)(iVar19 + 0x60) = FLOOR(dVar17);
  unnamed_function_11869(iVar19);
  iVar12 = (int)(undefined1 (*) [16])uStack_1c;
  if ((undefined1 (*) [16])uStack_1c != (undefined1 (*) [16])0x0) {
    iVar35 = (int)(undefined1 (*) [16])uStack_1c;
    if (uStack_1c._4_4_ != 0) {
      iVar10 = uStack_1c._4_4_ * 0x40;
      iVar19 = 0;
      do {
        iVar28 = iVar35 + iVar10;
        if (*(char *)(iVar28 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar28 + -0xc));
        }
        if (*(char *)(iVar28 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar28 + -0x18));
        }
        if (*(char *)(iVar28 + -0x19) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar28 + -0x24));
        }
        iVar35 = iVar35 + -0x40;
        iVar19 = iVar19 + 0x40;
      } while (iVar10 != iVar19);
      iVar35 = (int)(undefined1 (*) [16])uStack_1c;
    }
    uStack_1c = CONCAT44(iVar12 - iVar35 >> 6,(undefined1 (*) [16])uStack_1c);
    unnamed_function_14769(iVar35);
  }
  if ((piVar9 != (int *)0x0) && (iVar12 = piVar9[1], piVar9[1] = iVar12 + -1, iVar12 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar9 + 8) * 4))(CONCAT44(in_register_20000004,piVar9));
    iVar12 = piVar9[2];
    if ((iVar12 == 0) || (piVar9[2] = iVar12 + -1, iVar12 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar9 + 0x10) * 4))(piVar9);
    }
  }
code_r0x80d0f226:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F11866   WASM index 11866  Address 0x80d0f267 */

void unnamed_function_11866(undefined4 param1)

{
  unnamed_function_11867(param1);
  unnamed_function_11857(param1);
  return;
}



/* F11867   WASM index 11867  Address 0x80d0f275 */

void unnamed_function_11867(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [20];
  int *piStack_1c;
  int *piStack_14;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar1 != (int *)0x0)) {
    iVar4 = *(int *)(param1 + 4);
    if (iVar4 != 0) {
      uStack_4 = 0xf;
      uStack_8 = 0x143309;
      uStack_68 = 0xf00143309;
      iVar2 = unnamed_function_5358(iVar4,&uStack_68);
      if (iVar2 != 0) {
        *(undefined2 *)(param1 + 0x59) = 1;
        unnamed_function_11856(param1);
        uStack_34 = 0xf;
        uStack_38 = 0x143309;
        auStack_58 = ZEXT816(0);
        _auStack_48 = ZEXT816(0);
        uStack_60 = 4;
        puVar3 = (undefined4 *)export::_Znwm(0x18);
        puVar3[5] = 0;
        *puVar3 = 0x1743b8;
        *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
        auStack_48._4_4_ = puVar3;
        auStack_48._0_4_ = puVar3 + 3;
        uStack_70 = CONCAT44(uStack_34,uStack_38);
        uStack_98 = CONCAT71(uStack_5f,uStack_60);
        auStack_90 = auStack_58;
        uStack_78 = uStack_40;
        uStack_80 = auStack_48;
        unnamed_function_5359(auStack_30,iVar4,&uStack_70,&uStack_98);
        iVar4 = unnamed_function_5754(auStack_30);
        if ((piStack_c != (int *)0x0) &&
           (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
          iVar2 = piStack_c[2];
          if ((iVar2 == 0) || (piStack_c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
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
        if ((piStack_1c != (int *)0x0) &&
           (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
          iVar2 = piStack_1c[2];
          if ((iVar2 == 0) || (piStack_1c[2] = iVar2 + -1, iVar2 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
          }
        }
        if (iVar4 == 0) {
          *(undefined2 *)(param1 + 0x59) = 0x100;
          unnamed_function_11856(param1);
        }
      }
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
  }
  return;
}



/* F11868   WASM index 11868  Address 0x80d0f518 */

void unnamed_function_11868(int param1)

{
  undefined8 *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 *puStack_c;
  undefined8 uStack_8;
  
  iVar6 = 0;
  if ((*(int *)(param1 + 8) != 0) &&
     (piVar5 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param1 + 8)),
     piVar5 != (int *)0x0)) {
    iVar4 = *(int *)(param1 + 4);
    if (iVar4 != 0) {
      puStack_c = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_c + 0xe) = 0;
      *puStack_c = CONCAT26(uRam00130cfe,uRam00130cf8);
      *(ulonglong *)((int)puStack_c + 6) = CONCAT62(uRam00130d00,uRam00130cfe);
      uStack_8 = -0x7fffffeffffffff2;
      iVar4 = iVar4 + 0x11c;
      iVar1 = unnamed_function_169(iVar4,&puStack_c);
      if (uStack_8 < 0) {
        unnamed_function_14769(puStack_c);
      }
      if (iVar1 != 0) {
        unnamed_function_170(&puStack_c,iVar4,iVar1);
        param1_00 = puStack_c;
        puStack_c = (undefined8 *)0x0;
        if (param1_00 != (undefined8 *)0x0) {
          if (uStack_8._4_1_ == '\x01') {
            if (*(uint *)(*(int *)(param1_00 + 4) + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(*(int *)(param1_00 + 4) + 4) * 4))
                        (*(undefined4 *)((int)param1_00 + 0x14));
            }
            if (*(char *)((int)param1_00 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(param1_00 + 1));
            }
          }
          unnamed_function_14769(param1_00);
        }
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
  iVar1 = *(int *)(param1 + 0x4c);
  iVar4 = iVar1;
  if (*(int *)(param1 + 0x50) != 0) {
    iVar2 = *(int *)(param1 + 0x50) * 0x1c;
    do {
      iVar3 = iVar4 + iVar2;
      if (*(char *)(iVar3 + -5) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x10));
      }
      if (*(char *)(iVar3 + -0x11) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar3 + -0x1c));
      }
      iVar4 = iVar4 + -0x1c;
      iVar6 = iVar6 + 0x1c;
    } while (iVar2 != iVar6);
    iVar4 = *(int *)(param1 + 0x4c);
  }
  piVar5 = *(int **)(param1 + 0x10);
  *(undefined8 *)(param1 + 0xc) = 0;
  *(int *)(param1 + 0x50) = (iVar1 - iVar4) / 0x1c;
  if ((piVar5 != (int *)0x0) && (iVar6 = piVar5[1], piVar5[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
    iVar6 = piVar5[2];
    if ((iVar6 == 0) || (piVar5[2] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
    }
  }
  return;
}



/* F11869   WASM index 11869  Address 0x80d0f752 */

void unnamed_function_11869(int param1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int param2;
  int iVar4;
  int iVar5;
  double dVar6;
  byte *pbVar7;
  undefined1 (*pauVar8) [16];
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int *param1_00;
  uint *puVar22;
  int iVar23;
  undefined1 auVar24 [16];
  uint uStack_40;
  undefined8 uStack_3c;
  int iStack_34;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint *puStack_14;
  uint **ppuStack_10;
  uint *puStack_c;
  undefined8 *puStack_8;
  
  uVar15 = 0;
  unnamed_function_1503(&uStack_30,param1 + 0x28);
  uVar18 = (uint)uStack_28._3_1_;
  uVar12 = uStack_30._4_4_;
  if (-1 < (int)uVar18) {
    uVar12 = uVar18;
  }
  if (uVar12 != 0) {
    pbVar7 = (byte *)uStack_30;
    if (-1 < (int)uVar18) {
      pbVar7 = (byte *)&uStack_30;
    }
    pbVar9 = pbVar7;
    if (0xf < uVar12) {
      uVar19 = uVar12 & 0xfffffff0;
      uVar18 = 0;
      do {
        pauVar8 = (undefined1 (*) [16])(pbVar7 + uVar18);
        auVar16 = *pauVar8;
        auVar17[0] = auVar16[0] + 0xbf;
        auVar17[1] = auVar16[1] + 0xbf;
        auVar17[2] = auVar16[2] + 0xbf;
        auVar17[3] = auVar16[3] + 0xbf;
        auVar17[4] = auVar16[4] + 0xbf;
        auVar17[5] = auVar16[5] + 0xbf;
        auVar17[6] = auVar16[6] + 0xbf;
        auVar17[7] = auVar16[7] + 0xbf;
        auVar17[8] = auVar16[8] + 0xbf;
        auVar17[9] = auVar16[9] + 0xbf;
        auVar17[10] = auVar16[10] + 0xbf;
        auVar17[0xb] = auVar16[0xb] + 0xbf;
        auVar17[0xc] = auVar16[0xc] + 0xbf;
        auVar17[0xd] = auVar16[0xd] + 0xbf;
        auVar17[0xe] = auVar16[0xe] + 0xbf;
        auVar17[0xf] = auVar16[0xf] + 0xbf;
        auVar24._8_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar24._0_8_ = 0x1a1a1a1a1a1a1a1a;
        auVar17 = i8x16_lt_u(auVar24,auVar17);
        if ((auVar17[0] & 1) != 0) {
          (*pauVar8)[0] = auVar16[0] | 0x20;
        }
        if ((auVar17[1] & 1) != 0) {
          (*pauVar8)[1] = auVar16[1] | 0x20;
        }
        if ((auVar17[2] & 1) != 0) {
          (*pauVar8)[2] = auVar16[2] | 0x20;
        }
        if ((auVar17[3] & 1) != 0) {
          (*pauVar8)[3] = auVar16[3] | 0x20;
        }
        if ((auVar17[4] & 1) != 0) {
          (*pauVar8)[4] = auVar16[4] | 0x20;
        }
        if ((auVar17[5] & 1) != 0) {
          (*pauVar8)[5] = auVar16[5] | 0x20;
        }
        if ((auVar17[6] & 1) != 0) {
          (*pauVar8)[6] = auVar16[6] | 0x20;
        }
        if ((auVar17[7] & 1) != 0) {
          (*pauVar8)[7] = auVar16[7] | 0x20;
        }
        if ((auVar17[8] & 1) != 0) {
          (*pauVar8)[8] = auVar16[8] | 0x20;
        }
        if ((auVar17[9] & 1) != 0) {
          (*pauVar8)[9] = auVar16[9] | 0x20;
        }
        if ((auVar17[10] & 1) != 0) {
          (*pauVar8)[10] = auVar16[10] | 0x20;
        }
        if ((auVar17[0xb] & 1) != 0) {
          (*pauVar8)[0xb] = auVar16[0xb] | 0x20;
        }
        if ((auVar17[0xc] & 1) != 0) {
          (*pauVar8)[0xc] = auVar16[0xc] | 0x20;
        }
        if ((auVar17[0xd] & 1) != 0) {
          (*pauVar8)[0xd] = auVar16[0xd] | 0x20;
        }
        if ((auVar17[0xe] & 1) != 0) {
          (*pauVar8)[0xe] = auVar16[0xe] | 0x20;
        }
        if ((auVar17[0xf] & 1) != 0) {
          (*pauVar8)[0xf] = auVar16[0xf] | 0x20;
        }
        uVar18 = uVar18 + 0x10;
      } while (uVar19 != uVar18);
      pbVar9 = pbVar7 + uVar19;
      if (uVar12 == uVar19) goto code_r0x80d0f9e0;
    }
    do {
      if ((byte)(*pbVar9 + 0xbf) < 0x1a) {
        *pbVar9 = *pbVar9 | 0x20;
      }
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 != pbVar7 + uVar12);
  }
code_r0x80d0f9e0:
  uVar3 = uStack_28;
  uVar2 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  dVar6 = -1.0;
  uStack_20._4_4_ = (int)((ulonglong)uVar2 >> 0x20);
  uStack_18._3_1_ = (char)((uint)uVar3 >> 0x18);
  iVar20 = (int)uStack_18._3_1_;
  iVar10 = uStack_20._4_4_;
  if (-1 < iVar20) {
    iVar10 = iVar20;
  }
  uStack_20 = uVar2;
  uStack_18 = uVar3;
  if (iVar10 != 0) {
    uStack_20._0_4_ = (char *)uVar2;
    iVar23 = iVar10;
    pcVar11 = (char *)uStack_20;
    if (-1 < iVar20) {
      pcVar11 = (char *)&uStack_20;
    }
    do {
      dVar6 = -1.0;
      if (9 < (byte)(*pcVar11 - 0x30U)) goto code_r0x80d0fa6a;
      pcVar11 = pcVar11 + 1;
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
    dVar6 = unnamed_function_11806(&uStack_20);
  }
code_r0x80d0fa6a:
  iVar23 = 0;
  iStack_34 = 0;
  uStack_3c = 0;
  uVar12 = *(uint *)(param1 + 0x38);
  if (uVar12 == 0) {
    param2 = 0;
  }
  else {
    pcVar11 = (char *)uStack_20;
    if (-1 < iVar20) {
      pcVar11 = (char *)&uStack_20;
    }
    param2 = 0;
    do {
      if (iVar10 == 0) {
code_r0x80d0fb5e:
        puStack_14 = (uint *)(param2 + iVar23 * 4);
        puStack_8 = &uStack_3c;
        puStack_c = &uStack_40;
        ppuStack_10 = &puStack_14;
        uStack_40 = uVar15;
        if (iStack_34 == iVar23) {
          unnamed_function_350(&ppuStack_10);
          puVar22 = puStack_14;
        }
        else {
          *puStack_14 = uVar15;
          puVar22 = puStack_14 + 1;
        }
        iVar23 = (int)puVar22 - (int)uStack_3c >> 2;
        uStack_3c = CONCAT44(iVar23,(int)uStack_3c);
        uVar12 = *(uint *)(param1 + 0x38);
        param2 = (int)uStack_3c;
      }
      else {
        piVar13 = (int *)(*(int *)(param1 + 0x34) + uVar15 * 0x40);
        iVar21 = (int)*(char *)((int)piVar13 + 0x3f);
        iVar4 = piVar13[0xe];
        if (-1 < iVar21) {
          iVar4 = iVar21;
        }
        if (iVar10 <= iVar4) {
          piVar14 = (int *)piVar13[0xd];
          if (-1 < iVar21) {
            piVar14 = piVar13 + 0xd;
          }
          iVar21 = (int)piVar14 + iVar4;
          cVar1 = *pcVar11;
          param1_00 = piVar14;
          while (iVar4 = unnamed_function_14742(param1_00,(int)cVar1,iVar4 + (1 - iVar10)),
                iVar4 != 0) {
            iVar5 = unnamed_function_14743(iVar4,pcVar11,iVar10);
            if (iVar5 == 0) {
              if ((iVar4 != iVar21) && (iVar4 - (int)piVar14 != -1)) goto code_r0x80d0fb5e;
              break;
            }
            param1_00 = (int *)(iVar4 + 1);
            iVar4 = iVar21 - (int)param1_00;
            if (iVar4 < iVar10) break;
          }
        }
        if ((0.0 < dVar6) && (dVar6 == (double)*piVar13)) goto code_r0x80d0fb5e;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar12);
  }
  unnamed_function_642(param1 + 0x40,param2,param2 + iVar23 * 4,iVar23);
  *(undefined8 *)(param1 + 0x68) = 0;
  unnamed_function_11856(param1);
  unnamed_function_11857(param1);
  iVar10 = (int)uStack_3c;
  if ((int)uStack_3c != 0) {
    uStack_3c = uStack_3c & 0xffffffff;
    unnamed_function_14769(iVar10);
  }
  if (iVar20 < 0) {
    unnamed_function_14769((char *)uStack_20);
  }
  return;
}



/* F11870   WASM index 11870  Address 0x80d0fc45 */

void unnamed_function_11870(int *param1,int param2,int param3,int param4)

{
  undefined1 (*pauVar1) [16];
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  if (param2 != param3) {
    do {
      pauVar1 = (undefined1 (*) [16])(param4 + iVar7);
      pauVar5 = (undefined1 (*) [16])(param2 + iVar7);
      pauVar1[1][8] = pauVar5[1][8];
      *(undefined8 *)pauVar1[1] = *(undefined8 *)pauVar5[1];
      *pauVar1 = *pauVar5;
      if (param2 != param4) {
        piVar2 = (int *)(pauVar5[1] + 0xc);
        puVar3 = (undefined8 *)(pauVar1[1] + 0xc);
        iVar4 = (int)(char)pauVar5[2][7];
        if ((char)pauVar1[2][7] < '\0') {
          piVar6 = (int *)*piVar2;
          if (-1 < iVar4) {
            piVar6 = piVar2;
          }
          iVar8 = *(int *)pauVar5[2];
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar3,piVar6,iVar8);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar3,*piVar2,*(undefined4 *)pauVar5[2]);
        }
        else {
          *(undefined4 *)(pauVar1[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
          *puVar3 = *(undefined8 *)piVar2;
        }
        piVar2 = (int *)(pauVar5[2] + 8);
        puVar3 = (undefined8 *)(pauVar1[2] + 8);
        iVar4 = (int)(char)pauVar5[3][3];
        if ((char)pauVar1[3][3] < '\0') {
          piVar6 = (int *)*piVar2;
          if (-1 < iVar4) {
            piVar6 = piVar2;
          }
          iVar8 = *(int *)(pauVar5[2] + 0xc);
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar3,piVar6,iVar8);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar3,*piVar2,*(undefined4 *)(pauVar5[2] + 0xc));
        }
        else {
          *(undefined4 *)pauVar1[3] = *(undefined4 *)pauVar5[3];
          *puVar3 = *(undefined8 *)piVar2;
        }
        piVar2 = (int *)(pauVar5[3] + 4);
        puVar3 = (undefined8 *)(pauVar1[3] + 4);
        iVar4 = (int)(char)pauVar5[3][0xf];
        if ((char)pauVar1[3][0xf] < '\0') {
          piVar6 = (int *)*piVar2;
          if (-1 < iVar4) {
            piVar6 = piVar2;
          }
          iVar8 = *(int *)(pauVar5[3] + 8);
          if (-1 < iVar4) {
            iVar8 = iVar4;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (puVar3,piVar6,iVar8);
        }
        else if (iVar4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (puVar3,*piVar2,*(undefined4 *)(pauVar5[3] + 8));
        }
        else {
          *(undefined4 *)(pauVar1[3] + 0xc) = *(undefined4 *)(pauVar5[3] + 0xc);
          *puVar3 = *(undefined8 *)piVar2;
        }
      }
      iVar7 = iVar7 + 0x40;
    } while (param2 + iVar7 != param3);
    param4 = param4 + iVar7;
    param2 = param3;
  }
  param1[1] = param4;
  *param1 = param2;
  return;
}



/* F11871   WASM index 11871  Address 0x80d0fe2e */

void unnamed_function_11871(int *param1,undefined1 (*param2) [16],undefined1 (*param3) [16])

{
  int iVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 (*pauVar5) [16];
  
  iVar4 = 0;
  iVar1 = *param1;
  iVar2 = iVar1 + param1[1] * 0x40;
  if (param2 != param3) {
    do {
      pauVar3 = (undefined1 (*) [16])(iVar4 + iVar2);
      pauVar5 = (undefined1 (*) [16])(*param2 + iVar4);
      pauVar3[1][8] = pauVar5[1][8];
      *(undefined8 *)pauVar3[1] = *(undefined8 *)pauVar5[1];
      *pauVar3 = *pauVar5;
      if ((char)pauVar5[2][7] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar3[1] + 0xc,*(undefined4 *)(pauVar5[1] + 0xc),*(undefined4 *)pauVar5[2]);
      }
      else {
        *(undefined4 *)(pauVar3[2] + 4) = *(undefined4 *)(pauVar5[2] + 4);
        *(undefined8 *)(pauVar3[1] + 0xc) = *(undefined8 *)(pauVar5[1] + 0xc);
      }
      if ((char)pauVar5[3][3] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar3[2] + 8,*(undefined4 *)(pauVar5[2] + 8),*(undefined4 *)(pauVar5[2] + 0xc))
        ;
      }
      else {
        *(undefined4 *)pauVar3[3] = *(undefined4 *)pauVar5[3];
        *(undefined8 *)(pauVar3[2] + 8) = *(undefined8 *)(pauVar5[2] + 8);
      }
      if ((char)pauVar5[3][0xf] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (pauVar3[3] + 4,*(undefined4 *)(pauVar5[3] + 4),*(undefined4 *)(pauVar5[3] + 8));
      }
      else {
        *(undefined4 *)(pauVar3[3] + 0xc) = *(undefined4 *)(pauVar5[3] + 0xc);
        *(undefined8 *)(pauVar3[3] + 4) = *(undefined8 *)(pauVar5[3] + 4);
      }
      iVar4 = iVar4 + 0x40;
    } while (pauVar5 + 4 != param3);
    iVar2 = iVar4 + iVar2;
    iVar1 = *param1;
  }
  param1[1] = iVar2 - iVar1 >> 6;
  return;
}



/* F11872   WASM index 11872  Address 0x80d0ff7c */

/* WARNING: Removing unreachable block (ram,0x80d1049a) */
/* WARNING: Removing unreachable block (ram,0x80d104a3) */
/* WARNING: Removing unreachable block (ram,0x80d104af) */
/* WARNING: Removing unreachable block (ram,0x80d104a1) */
/* WARNING: Removing unreachable block (ram,0x80d104b2) */

void unnamed_function_11872(int *param1,undefined8 *param2,int param3,undefined4 param4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_80;
  int iStack_78;
  int *apiStack_74 [2];
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int *apiStack_4c [2];
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int *apiStack_1c [2];
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  ushort uStack_8;
  undefined1 uStack_6;
  char cStack_1;
  
  iVar3 = *param1;
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  cStack_1 = '\x05';
  uStack_38._0_4_ = param1[1];
  uStack_38._4_4_ = (int *)param1[2];
  uStack_c = uRam001308fc;
  uStack_8 = (ushort)bRam00130900;
  if (uStack_38._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_38._4_4_ + 8) = *(int *)((int)uStack_38._4_4_ + 8) + 1;
  }
  iStack_3c = iVar3;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_30,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_28 = *(int *)(param2 + 1);
    uStack_30 = *param2;
  }
  iVar1 = (int)uStack_38._4_4_;
  iVar5 = (int)uStack_38;
  iVar4 = iStack_3c;
  iStack_10 = 0x1cffb0;
  uStack_14 = 0x3064;
  iStack_24 = param3;
  uStack_20 = (undefined1)param4;
  apiStack_1c[0] = (int *)export::_Znwm(0x20);
  apiStack_1c[0][2] = iVar1;
  apiStack_1c[0][1] = iVar5;
  *apiStack_1c[0] = iVar4;
  uStack_38 = 0;
  if (iStack_28 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_1c[0] + 3,(undefined4)uStack_30,uStack_30._4_4_);
  }
  else {
    apiStack_1c[0][5] = iStack_28;
    *(undefined8 *)(apiStack_1c[0] + 3) = uStack_30;
  }
  *(undefined1 *)(apiStack_1c[0] + 7) = uStack_20;
  apiStack_1c[0][6] = iStack_24;
  unnamed_function_12913(uVar2,param2,&uStack_c,apiStack_1c);
  if (*(uint *)(iStack_10 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(apiStack_1c[0]);
  }
  if (iStack_28 < 0) {
    unnamed_function_14769((undefined4)uStack_30);
  }
  if ((uStack_38._4_4_ != (int *)0x0) &&
     ((iVar4 = uStack_38._4_4_[2], iVar4 == 0 || (uStack_38._4_4_[2] = iVar4 + -1, iVar4 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 0x10) * 4))(uStack_38._4_4_);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  cStack_1 = '\x06';
  uStack_60._0_4_ = param1[1];
  uStack_60._4_4_ = (int *)param1[2];
  uStack_6 = 0;
  uStack_c = uRam001328d8;
  uStack_8 = uRam001328dc;
  if (uStack_60._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_60._4_4_ + 8) = *(int *)((int)uStack_60._4_4_ + 8) + 1;
  }
  iStack_64 = iVar3;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_50 = *(int *)(param2 + 1);
    uStack_58 = *param2;
  }
  iVar1 = (int)uStack_60._4_4_;
  iVar5 = (int)uStack_60;
  iVar4 = iStack_64;
  iStack_40 = 0x1cffc0;
  uStack_44 = 0x3065;
  apiStack_4c[0] = (int *)export::_Znwm(0x18);
  apiStack_4c[0][2] = iVar1;
  apiStack_4c[0][1] = iVar5;
  *apiStack_4c[0] = iVar4;
  uStack_60 = 0;
  if (iStack_50 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_4c[0] + 3,(undefined4)uStack_58,uStack_58._4_4_);
  }
  else {
    apiStack_4c[0][5] = iStack_50;
    *(undefined8 *)(apiStack_4c[0] + 3) = uStack_58;
  }
  unnamed_function_12913(uVar2,param2,&uStack_c,apiStack_4c);
  if (*(uint *)(iStack_40 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_40 + 4) * 4))(apiStack_4c[0]);
  }
  if (iStack_50 < 0) {
    unnamed_function_14769((undefined4)uStack_58);
  }
  if ((uStack_60._4_4_ != (int *)0x0) &&
     ((iVar4 = uStack_60._4_4_[2], iVar4 == 0 || (uStack_60._4_4_[2] = iVar4 + -1, iVar4 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 0x10) * 4))(uStack_60._4_4_);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  uVar2 = *(undefined4 *)(iVar3 + 0x18);
  cStack_1 = '\x06';
  iVar4 = param1[1];
  iVar5 = param1[2];
  uStack_6 = 0;
  uStack_c = uRam00142ff7;
  uStack_8 = uRam00142ffb;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
  }
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_80,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_78 = *(int *)(param2 + 1);
    uStack_80 = *param2;
  }
  iStack_68 = 0x1cffd0;
  uStack_6c = 0x3066;
  apiStack_74[0] = (int *)export::_Znwm(0x18);
  apiStack_74[0][2] = iVar5;
  apiStack_74[0][1] = iVar4;
  *apiStack_74[0] = iVar3;
  if (iStack_78 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (apiStack_74[0] + 3,(undefined4)uStack_80,uStack_80._4_4_);
  }
  else {
    apiStack_74[0][5] = iStack_78;
    *(undefined8 *)(apiStack_74[0] + 3) = uStack_80;
  }
  unnamed_function_12913(uVar2,param2,&uStack_c,apiStack_74);
  if (*(uint *)(iStack_68 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_68 + 4) * 4))(apiStack_74[0]);
  }
  if (iStack_78 < 0) {
    unnamed_function_14769((undefined4)uStack_80);
  }
  if (cStack_1 < '\0') {
    unnamed_function_14769(uStack_c);
  }
  return;
}



/* F11873   WASM index 11873  Address 0x80d104e8 */

void unnamed_function_11873(int *param1,undefined4 param2)

{
  int *piVar1;
  int param1_00;
  undefined4 uVar2;
  int iVar3;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 auStack_d0 [2];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  int *piStack_b8;
  int *piStack_b4;
  undefined1 auStack_b0 [12];
  int *piStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [12];
  int *piStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [12];
  int *piStack_4c;
  undefined8 uStack_48;
  undefined8 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  undefined1 uStack_8;
  char cStack_5;
  
  piVar1 = (int *)*param1;
  if ((piVar1[2] != 0) && (*(int *)(piVar1[2] + 4) != -1)) {
    param1_00 = *piVar1;
    export::_ZNSt3__29to_stringEi(&uStack_70,piVar1[3]);
    if (*(char *)(param1_00 + 0x33) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1_00 + 0x28));
    }
    *(undefined4 *)(param1_00 + 0x30) = auStack_68._0_4_;
    *(undefined8 *)(param1_00 + 0x28) = uStack_70;
    uVar2 = *(undefined4 *)(param1_00 + 0x18);
    uStack_10 = 0x6c6576656c2e6674;
    cStack_5 = '\b';
    uStack_8 = 0;
    auStack_d0[0] = 0x14147f;
    if (*(char *)(param1_00 + 0x33) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_70,*(undefined4 *)(param1_00 + 0x28),*(undefined4 *)(param1_00 + 0x2c));
    }
    else {
      auStack_68._0_4_ = *(undefined4 *)(param1_00 + 0x30);
      uStack_70 = *(undefined8 *)(param1_00 + 0x28);
    }
    uStack_c0 = 0;
    uStack_c8 = 3;
    piStack_b4 = (int *)export::_Znwm(0x18);
    *piStack_b4 = 0x174328;
    piStack_b4[1] = 0;
    piStack_b4[2] = 0;
    piStack_b4[5] = auStack_68._0_4_;
    *(undefined8 *)(piStack_b4 + 3) = uStack_70;
    uStack_9c = 1;
    _auStack_b0 = ZEXT816(0);
    piStack_b8 = piStack_b4 + 3;
    puStack_a0 = auStack_d0;
    uStack_d8 = CONCAT44(1,puStack_a0);
    unnamed_function_5756(auStack_98,&uStack_d8);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x1336c1);
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = &uStack_70;
    uStack_e0 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_e0);
    unnamed_function_12909(uVar2,&uStack_10,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar1 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar3 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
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
    uVar2 = auStack_b0._4_4_;
    if (((int *)auStack_b0._4_4_ != (int *)0x0) &&
       (iVar3 = *(int *)(auStack_b0._4_4_ + 4), *(int *)(auStack_b0._4_4_ + 4) = iVar3 + -1,
       iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_b0._4_4_ + 8) * 4))(auStack_b0._4_4_);
      iVar3 = *(int *)(uVar2 + 8);
      if ((iVar3 == 0) || (*(int *)(uVar2 + 8) = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar3 = piStack_b4[1], piStack_b4[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar3 = piVar1[2];
      if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    unnamed_function_11875(param1_00);
  }
  return;
}



/* F11874   WASM index 11874  Address 0x80d10b07 */

/* WARNING: Removing unreachable block (ram,0x80d10c8b) */

void unnamed_function_11874(int *param1,undefined4 param2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 ****param1_00;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint param1_01;
  undefined8 *****pppppuVar13;
  undefined8 uVar14;
  uint uVar15;
  double param2_00;
  uint uVar16;
  int iVar17;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 auStack_b0 [2];
  undefined8 uStack_a8;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined4 *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 ****ppppuStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar9 = ((int *)*param1)[2];
  if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != -1)) {
    iVar9 = *(int *)*param1;
    if ((*(int *)(iVar9 + 8) != 0) &&
       (piVar4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar9 + 8)),
       piVar4 != (int *)0x0)) {
      iVar10 = *(int *)(iVar9 + 4);
      if (iVar10 != 0) {
        uStack_4 = 0xd;
        uStack_8 = 0x1462dd;
        uStack_b8 = 0xd001462dd;
        iVar5 = unnamed_function_5358(iVar10,&uStack_b8);
        if (iVar5 != 0) {
          dVar7 = unnamed_function_11806(iVar9 + 0x28);
          dVar8 = unnamed_function_11806(iVar9 + 0x34);
          if (dVar7 < 1.0) {
            dVar7 = 1.0;
          }
          param2_00 = 99.0;
          if (dVar7 <= 99.0) {
            param2_00 = dVar7;
          }
          unnamed_function_5760(auStack_b0,param2_00);
          puVar6 = (undefined8 *)
                   export::
                   _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                             (auStack_b0,0,0x16dcf0,9);
          uVar14 = *puVar6;
          *puVar6 = 0;
          uVar11 = *(uint *)(puVar6 + 1);
          *(undefined4 *)(puVar6 + 1) = 0;
          uVar12 = (uVar11 & 0x7fffffff) - 1;
          uStack_78._3_1_ = (char)(uVar11 >> 0x18);
          uVar16 = (uint)uStack_78._3_1_;
          bVar1 = -1 < (int)uVar16;
          if (bVar1) {
            uVar12 = 10;
          }
          uStack_80._4_4_ = (uint)((ulonglong)uVar14 >> 0x20);
          uVar15 = uStack_80._4_4_;
          if (bVar1) {
            uVar15 = uVar16;
          }
          uStack_80 = uVar14;
          uStack_78 = uVar11;
          if (uVar12 == uVar15) {
            if (0x7fffffed < (int)uVar12) {
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            uVar15 = uVar12 + 1;
            uVar11 = uVar15;
            if (uVar15 <= uVar12 << 1) {
              uVar11 = uVar12 << 1;
            }
            param1_01 = 0x7ffffff0;
            if (uVar12 < 0x3fffffe8) {
              param1_01 = (uVar11 & 0x7ffffff0) + 0x10;
            }
            iVar9 = export::_Znwm(param1_01);
            if (uVar12 != 0) {
              puVar6 = (undefined8 *)uStack_80;
              if (-1 < (int)uVar16) {
                puVar6 = &uStack_80;
              }
              memory_copy(0,0,uVar12,puVar6,iVar9);
            }
            *(undefined1 *)(iVar9 + uVar15) = 0;
            *(undefined1 *)(uVar12 + iVar9) = 0x20;
            if ((int)uVar16 < 0) {
              unnamed_function_14769((undefined8 *)uStack_80);
            }
            uStack_80 = CONCAT44(uVar15,iVar9);
            uStack_78 = param1_01 | 0x80000000;
          }
          else {
            uStack_80._0_4_ = (undefined8 *)uVar14;
            puVar6 = (undefined8 *)uStack_80;
            if (bVar1) {
              puVar6 = &uStack_80;
            }
            *(undefined1 *)((int)puVar6 + uVar15) = 0x20;
            iVar9 = uVar15 + 1;
            if ((int)uStack_78 < 0) {
              uStack_80 = CONCAT44(iVar9,(undefined8 *)uStack_80);
            }
            else {
              uStack_78 = CONCAT13((char)iVar9,(undefined3)uStack_78) & 0x7fffffff;
            }
            *(undefined1 *)(iVar9 + (int)puVar6) = 0;
          }
          uStack_48 = uStack_78;
          ppppuStack_50 = (undefined8 ****)uStack_80;
          iStack_4c = (int)((ulonglong)uStack_80 >> 0x20);
          if (dVar8 < 1.0) {
            dVar8 = 1.0;
          }
          dVar7 = 5.0;
          if (dVar8 <= 5.0) {
            dVar7 = dVar8;
          }
          unnamed_function_5760(&uStack_28,dVar7);
          uVar11 = (uint)uStack_20._3_1_;
          puVar6 = (undefined8 *)uStack_28;
          if (-1 < (int)uVar11) {
            puVar6 = &uStack_28;
          }
          uVar12 = uStack_28._4_4_;
          if (-1 < (int)uVar11) {
            uVar12 = uVar11;
          }
          iVar9 = (uStack_48 & 0x7fffffff) - 1;
          iVar17 = (int)uStack_48._3_1_;
          iVar5 = iStack_4c;
          if (-1 < iVar17) {
            iVar9 = 10;
            iVar5 = iVar17;
          }
          if ((uint)(iVar9 - iVar5) < uVar12) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                      (&ppppuStack_50,iVar9,(uVar12 + iVar5) - iVar9,iVar5,iVar5,0,uVar12,puVar6);
          }
          else if (uVar12 != 0) {
            pppppuVar13 = (undefined8 *****)ppppuStack_50;
            if (-1 < iVar17) {
              pppppuVar13 = &ppppuStack_50;
            }
            if (uVar12 != 0) {
              memory_copy(0,0,uVar12,puVar6,iVar5 + (int)pppppuVar13);
            }
            iVar5 = uVar12 + iVar5;
            iVar9 = iVar5;
            if (-1 < (int)uStack_48) {
              uStack_48 = CONCAT13((char)iVar5,(undefined3)uStack_48) & 0x7fffffff;
              iVar9 = iStack_4c;
            }
            iStack_4c = iVar9;
            *(undefined1 *)(iVar5 + (int)pppppuVar13) = 0;
          }
          uStack_10 = uStack_48;
          uStack_18 = CONCAT44(iStack_4c,ppppuStack_50);
          ppppuStack_50 = (undefined8 ****)0x0;
          iStack_4c = 0;
          uStack_48 = 0;
          if ((int)uStack_20 < 0) {
            unnamed_function_14769((undefined8 *)uStack_28);
            if ((int)uStack_48 < 0) {
              unnamed_function_14769(ppppuStack_50);
            }
          }
          if (uStack_a8._3_1_ < '\0') {
            unnamed_function_14769(auStack_b0[0]);
          }
          uVar11 = uStack_10;
          uStack_54 = 0xd;
          uStack_58 = 0x1462dd;
          if ((int)uStack_10 < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_28,(undefined4)uStack_18,uStack_18._4_4_);
          }
          else {
            uStack_20 = uStack_10;
            uStack_28 = uStack_18;
          }
          uStack_a8 = 0;
          auStack_b0[0] = CONCAT31(auStack_b0[0]._1_3_,3);
          piStack_9c = (int *)export::_Znwm(0x18);
          *piStack_9c = 0x174328;
          piStack_9c[1] = 0;
          piStack_9c[2] = 0;
          piStack_9c[5] = uStack_20;
          *(undefined8 *)(piStack_9c + 3) = uStack_28;
          uStack_84 = 1;
          _auStack_98 = ZEXT816(0);
          uStack_28 = 0;
          uStack_20 = 0;
          piStack_a0 = piStack_9c + 3;
          puStack_88 = auStack_b0;
          uStack_c0 = CONCAT44(1,puStack_88);
          unnamed_function_5755(&uStack_80,&uStack_c0);
          uStack_c8 = CONCAT44(uStack_54,uStack_58);
          uStack_f0 = uStack_80;
          auStack_e8._4_12_ = auStack_74;
          auStack_e8._0_4_ = uStack_78;
          auStack_d8 = auStack_68;
          unnamed_function_5359(&ppppuStack_50,iVar10,&uStack_c8,&uStack_f0);
          iVar9 = unnamed_function_5754(&ppppuStack_50);
          if ((piStack_2c != (int *)0x0) &&
             (iVar10 = piStack_2c[1], piStack_2c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
            iVar10 = piStack_2c[2];
            if ((iVar10 == 0) || (piStack_2c[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 0x10) * 4))(piStack_2c);
            }
          }
          if ((piStack_34 != (int *)0x0) &&
             (iVar10 = piStack_34[1], piStack_34[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
            iVar10 = piStack_34[2];
            if ((iVar10 == 0) || (piStack_34[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_34 + 0x10) * 4))(piStack_34);
            }
          }
          if ((piStack_3c != (int *)0x0) &&
             (iVar10 = piStack_3c[1], piStack_3c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
            iVar10 = piStack_3c[2];
            if ((iVar10 == 0) || (piStack_3c[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_3c + 0x10) * 4))(piStack_3c);
            }
          }
          piVar2 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar10 = piStack_8c[1], piStack_8c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar10 = piVar2[2];
            if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          uVar3 = auStack_98._4_4_;
          if (((int *)auStack_98._4_4_ != (int *)0x0) &&
             (iVar10 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar10 + -1,
             iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
            iVar10 = *(int *)(uVar3 + 8);
            if ((iVar10 == 0) || (*(int *)(uVar3 + 8) = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
            }
          }
          piVar2 = piStack_9c;
          if ((piStack_9c != (int *)0x0) &&
             (iVar10 = piStack_9c[1], piStack_9c[1] = iVar10 + -1, iVar10 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_9c + 8) * 4))(piStack_9c);
            iVar10 = piVar2[2];
            if ((iVar10 == 0) || (piVar2[2] = iVar10 + -1, iVar10 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
            }
          }
          if ((int)uStack_20 < 0) {
            unnamed_function_14769((undefined8 *)uStack_28);
          }
          if (iVar9 == 0) {
            param1_00 = (undefined8 ****)export::_Znwm(0x20);
            *(undefined1 *)(param1_00 + 6) = 0;
            *(undefined8 *)param1_00 = uRam001673eb;
            *(undefined1 (*) [16])(param1_00 + 2) = auRam001673f3;
            iStack_4c = 0x18;
            uStack_48 = -0x7fffffe0;
            ppppuStack_50 = param1_00;
            unnamed_function_11824(&ppppuStack_50);
            unnamed_function_14769(param1_00);
          }
          else {
            unnamed_function_11824(&uStack_18);
          }
          if ((int)uVar11 < 0) {
            unnamed_function_14769((undefined4)uStack_18);
          }
        }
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
  return;
}



/* F11875   WASM index 11875  Address 0x80d11301 */

void unnamed_function_11875(int param1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  double dVar5;
  undefined4 uVar6;
  int param2;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
  undefined1 uVar12;
  short sVar13;
  undefined8 uStack_98;
  undefined4 auStack_90 [2];
  undefined1 uStack_88;
  undefined8 uStack_80;
  int *piStack_78;
  int *piStack_74;
  undefined1 auStack_70 [12];
  int *piStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [20];
  int *piStack_44;
  int *piStack_3c;
  int *piStack_34;
  undefined4 auStack_2c [2];
  char cStack_21;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  uint uStack_8;
  
  param2 = 0;
  piVar3 = (int *)0x1cff80;
  dVar5 = unnamed_function_11806(param1 + 0x28);
  do {
    uVar6 = *(undefined4 *)(param1 + 0x18);
    export::_ZNSt3__29to_stringEi(auStack_2c,param2);
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_2c,0,0x138506,4);
    uVar1 = *(uint *)(puVar4 + 1);
    uStack_20 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    iVar7 = (uVar1 & 0x7fffffff) - 1;
    uStack_18._3_1_ = (char)(uVar1 >> 0x18);
    sVar13 = (short)((ulonglong)uStack_20 >> 0x30);
    cVar11 = (char)((ulonglong)uStack_20 >> 0x28);
    cVar9 = (char)((ulonglong)uStack_20 >> 0x20);
    if (-1 < (int)uVar1) {
      iVar7 = 10;
      cVar11 = uStack_18._3_1_ >> 7;
      sVar13 = (short)(uStack_18._3_1_ >> 7);
      cVar9 = uStack_18._3_1_;
    }
    iVar8 = CONCAT22(sVar13,CONCAT11(cVar11,cVar9));
    uStack_18 = uVar1;
    if ((uint)(iVar7 - CONCAT22(sVar13,CONCAT11(cVar11,cVar9))) < 2) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_20,iVar7,(iVar8 - iVar7) + 2,iVar8,iVar8,0,2,0x133f4e);
    }
    else {
      puVar4 = (undefined8 *)uStack_20;
      if (-1 < (int)uVar1) {
        puVar4 = &uStack_20;
      }
      *(undefined2 *)((int)puVar4 + CONCAT22(sVar13,CONCAT11(cVar11,cVar9))) = 0x742e;
      iVar8 = iVar8 + 2;
      if ((int)uStack_18 < 0) {
        uStack_20 = CONCAT44(iVar8,(undefined8 *)uStack_20);
      }
      else {
        uStack_18 = CONCAT13((char)iVar8,(undefined3)uStack_18) & 0x7fffffff;
      }
      *(undefined1 *)(iVar8 + (int)puVar4) = 0;
    }
    uStack_8 = uStack_18;
    uStack_10 = uStack_20;
    uStack_20 = 0;
    uStack_18 = 0;
    uStack_80 = 0;
    uStack_88 = 3;
    auStack_90[0] = 0x137288;
    piStack_74 = (int *)export::_Znwm(0x18);
    *(undefined1 *)((int)piStack_74 + 0x17) = 7;
    *piStack_74 = 0x174328;
    piStack_74[1] = 0;
    piStack_74[2] = 0;
    *(undefined1 *)((int)piStack_74 + 0x13) = 0;
    _auStack_70 = ZEXT216(0);
    uVar10 = 0x81;
    uVar12 = 0x70;
    if (dVar5 != (double)*piVar3) {
      uVar10 = 0x39;
      uVar12 = 0x6f;
    }
    piStack_74[3] = *(int *)CONCAT22(0x16,CONCAT11(uVar12,uVar10));
    *(undefined4 *)((int)piStack_74 + 0xf) =
         *(undefined4 *)(CONCAT22(0x16,CONCAT11(uVar12,uVar10)) + 3);
    uStack_5c = 1;
    piStack_78 = piStack_74 + 3;
    puStack_60 = auStack_90;
    uStack_98 = CONCAT44(1,puStack_60);
    unnamed_function_5756(auStack_58,&uStack_98);
    unnamed_function_12909(uVar6,&uStack_10,auStack_58);
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar7 = piStack_44[1], piStack_44[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar6 = auStack_70._4_4_;
    if (((int *)auStack_70._4_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))(auStack_70._4_4_);
      iVar7 = *(int *)(uVar6 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar2 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar7 = piStack_74[1], piStack_74[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if ((int)uStack_18 < 0) {
      unnamed_function_14769((undefined8 *)uStack_20);
    }
    if (cStack_21 < '\0') {
      unnamed_function_14769(auStack_2c[0]);
    }
    piVar3 = piVar3 + 1;
    param2 = param2 + 1;
  } while (param2 != 9);
  return;
}



/* F11876   WASM index 11876  Address 0x80d11773 */

void unnamed_function_11876(int param1)

{
  undefined4 *puVar1;
  int *param1_00;
  char *pcVar2;
  undefined8 *puVar3;
  ulonglong *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [12];
  int *piStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [12];
  int *piStack_8c;
  undefined8 *puStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_6c;
  int *piStack_64;
  int *piStack_5c;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  ulonglong *puStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if ((*(int *)(param1 + 0x40) != 0) && (*(int *)(param1 + 0xc) != 0)) {
    unnamed_function_11843(&uStack_54,*(int *)(param1 + 0x40));
    iVar9 = (int)uStack_4c._3_1_;
    iVar6 = iStack_50;
    if (-1 < iVar9) {
      iVar6 = iVar9;
    }
    if (iVar6 == 0) {
      iVar6 = *(int *)(param1 + 0xc);
      piVar7 = *(int **)(param1 + 0x10);
      if (piVar7 != (int *)0x0) {
        piVar7[2] = piVar7[2] + 2;
      }
      param1_00 = (int *)export::_Znwm(0xc);
      param1_00[2] = (int)piVar7;
      param1_00[1] = iVar6;
      *param1_00 = param1;
      iVar9 = *(int *)(param1 + 0x40) + 0x20;
      iVar6 = unnamed_function_5754(iVar9);
      if ((iVar6 != 0) && (*(char *)(*(int *)(param1 + 0x40) + 0x48) == '\0')) {
        *(undefined1 *)(*(int *)(param1 + 0x40) + 0x48) = 1;
        uStack_18 = 0x12eab4;
        uStack_14 = 3;
        uStack_f8 = 0x30012eab4;
        pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_f8);
        uStack_e0 = uStack_e0 & 0xffffff;
        uStack_e8 = uStack_e8 & 0xffffffffffffff00;
        puVar4 = *(ulonglong **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar4 = &uStack_e8;
        }
        if (*(char *)((int)puVar4 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_10,(int)*puVar4,*(undefined4 *)((int)puVar4 + 4));
        }
        else {
          uStack_8 = (uint)puVar4[1];
          uStack_10 = *puVar4;
        }
        uStack_2c = 6;
        uStack_30 = 0x13b139;
        uStack_100 = 0x60013b139;
        pcVar2 = (char *)unnamed_function_7014(iVar9,&uStack_100);
        uStack_e0 = uStack_e0 & 0xffffff;
        uStack_e8 = uStack_e8 & 0xffffffffffffff00;
        puVar3 = *(undefined8 **)(pcVar2 + 0x10);
        if (*pcVar2 != '\x03') {
          puVar3 = &uStack_e8;
        }
        if (*(char *)((int)puVar3 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_28,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
        }
        else {
          iStack_20 = *(int *)(puVar3 + 1);
          uStack_28 = *puVar3;
        }
        if ((int)uStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_48,(undefined4)uStack_10,uStack_10._4_4_);
        }
        else {
          uStack_40 = uStack_8;
          uStack_48 = uStack_10;
        }
        puStack_3c = (ulonglong *)export::_Znwm(0xc);
        uStack_34 = 1;
        if ((int)uStack_40 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puStack_3c,(undefined4)uStack_48,uStack_48._4_4_);
        }
        else {
          *(uint *)(puStack_3c + 1) = uStack_40;
          *puStack_3c = uStack_48;
        }
        iStack_38 = 1;
        if ((int)uStack_8 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_e8,(undefined4)uStack_10,uStack_10._4_4_);
        }
        else {
          uStack_e0 = uStack_8;
          uStack_e8 = uStack_10;
        }
        if (iStack_20 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_dc,(undefined4)uStack_28,uStack_28._4_4_);
        }
        else {
          iStack_d4 = iStack_20;
          uStack_dc = (undefined4)uStack_28;
          uStack_d8 = uStack_28._4_4_;
        }
        auStack_c8._0_8_ = 0x1d001000000000;
        auStack_c8._0_4_ = 0x3067;
        uStack_d0 = ZEXT48(param1_00);
        puVar3 = (undefined8 *)export::_Znwm(0xc);
        *puVar3 = *(undefined8 *)param1_00;
        iVar6 = param1_00[2];
        *(int *)(puVar3 + 1) = iVar6;
        if (iVar6 != 0) {
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
        }
        iStack_74 = 0x1d0000;
        uStack_78 = 0x3068;
        uStack_d0 = CONCAT44(uStack_d0._4_4_,puVar3);
        puVar4 = (ulonglong *)export::_Znwm(0x28);
        if ((int)uStack_e0 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (puVar4,(undefined4)uStack_e8,uStack_e8._4_4_);
        }
        else {
          *(uint *)(puVar4 + 1) = uStack_e0;
          *puVar4 = uStack_e8;
        }
        if (iStack_d4 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    ((undefined8 *)((int)puVar4 + 0xc),uStack_dc,uStack_d8);
        }
        else {
          *(int *)((int)puVar4 + 0x14) = iStack_d4;
          *(undefined8 *)((int)puVar4 + 0xc) = CONCAT44(uStack_d8,uStack_dc);
        }
        puVar4[3] = uStack_d0;
        *(undefined4 *)(puVar4 + 4) = auStack_c8._0_4_;
        *(undefined4 *)((int)puVar4 + 0x24) = auStack_c8._4_4_;
        if (*(int *)(auStack_c8._4_4_ + 4) != 0) {
          auStack_c8._0_8_ = 0x1743cc00000000;
        }
        uStack_80 = CONCAT44(uStack_80._4_4_,puVar4);
        unnamed_function_11902(&puStack_3c,&uStack_80,0);
        if (*(uint *)(iStack_74 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_74 + 4) * 4))((undefined4)uStack_80);
        }
        if (*(uint *)(auStack_c8._4_4_ + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(auStack_c8._4_4_ + 4) * 4))((undefined4)uStack_d0);
        }
        if (iStack_d4 < 0) {
          unnamed_function_14769(uStack_dc);
        }
        if ((int)uStack_e0 < 0) {
          unnamed_function_14769((undefined4)uStack_e8);
        }
        puVar4 = puStack_3c;
        if (puStack_3c != (ulonglong *)0x0) {
          if (iStack_38 != 0) {
            iVar6 = iStack_38 * 0xc;
            do {
              if (*(char *)((int)puVar4 + iVar6 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)((int)puVar4 + iVar6 + -0xc));
              }
              iVar6 = iVar6 + -0xc;
            } while (iVar6 != 0);
          }
          iStack_38 = ((int)puVar4 - (int)puStack_3c) / 0xc;
          unnamed_function_14769(puStack_3c);
        }
        if ((int)uStack_40 < 0) {
          unnamed_function_14769((undefined4)uStack_48);
        }
        if (iStack_20 < 0) {
          unnamed_function_14769((undefined4)uStack_28);
        }
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined4)uStack_10);
        }
      }
      piVar8 = (int *)param1_00[2];
      if ((piVar8 != (int *)0x0) &&
         ((iVar6 = piVar8[2], iVar6 == 0 || (piVar8[2] = iVar6 + -1, iVar6 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
      unnamed_function_14769(param1_00);
      if ((piVar7 != (int *)0x0) &&
         ((iVar6 = piVar7[2], iVar6 == 0 || (piVar7[2] = iVar6 + -1, iVar6 == 0)))) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
    else {
      uVar5 = *(undefined4 *)(param1 + 0x18);
      uStack_8 = CONCAT13(7,(undefined3)uStack_8);
      uStack_10 = (ulonglong)CONCAT43(CONCAT31(uRam0013a0b4,uRam0013a0b0._3_1_),(int3)uRam0013a0b0);
      uStack_e8 = CONCAT44(uStack_e8._4_4_,0x131357);
      if (-1 < iVar9) {
        uStack_78 = uStack_4c;
        uStack_80 = CONCAT44(iStack_50,uStack_54);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_80,uStack_54,iStack_50);
      }
      uStack_d8 = 0;
      iStack_d4 = 0;
      uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
      puVar1 = (undefined4 *)export::_Znwm(0x18);
      *puVar1 = 0x174328;
      *(undefined8 *)(puVar1 + 1) = 0;
      puVar1[5] = uStack_78;
      *(undefined8 *)(puVar1 + 3) = uStack_80;
      _auStack_c8 = ZEXT816(0);
      uStack_d0 = CONCAT44(puVar1,puVar1 + 3);
      uStack_a0 = 0;
      uStack_a8 = 0x3ff0000000000000;
      uStack_b0 = 1;
      uStack_b8 = 0x14467c;
      _auStack_98 = ZEXT816(0);
      uStack_84 = 2;
      puStack_88 = &uStack_e8;
      uStack_f0 = CONCAT44(2,puStack_88);
      unnamed_function_5756(&uStack_80,&uStack_f0);
      unnamed_function_12909(uVar5,&uStack_10,&uStack_80);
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
      if ((piStack_6c != (int *)0x0) &&
         (iVar6 = piStack_6c[1], piStack_6c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
        iVar6 = piStack_6c[2];
        if ((iVar6 == 0) || (piStack_6c[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_6c + 0x10) * 4))(piStack_6c);
        }
      }
      piVar7 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar6 = piStack_8c[1], piStack_8c[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar5 = auStack_98._4_4_;
      if (((int *)auStack_98._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_98._4_4_ + 4), *(int *)(auStack_98._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_98._4_4_ + 8) * 4))(auStack_98._4_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar7 = uStack_a0._4_4_;
      if ((uStack_a0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      piVar7 = piStack_bc;
      if ((piStack_bc != (int *)0x0) &&
         (iVar6 = piStack_bc[1], piStack_bc[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_bc + 8) * 4))(piStack_bc);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      uVar5 = auStack_c8._4_4_;
      if (((int *)auStack_c8._4_4_ != (int *)0x0) &&
         (iVar6 = *(int *)(auStack_c8._4_4_ + 4), *(int *)(auStack_c8._4_4_ + 4) = iVar6 + -1,
         iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c8._4_4_ + 8) * 4))(auStack_c8._4_4_);
        iVar6 = *(int *)(uVar5 + 8);
        if ((iVar6 == 0) || (*(int *)(uVar5 + 8) = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar5 + 0x10) * 4))(uVar5);
        }
      }
      piVar7 = uStack_d0._4_4_;
      if ((uStack_d0._4_4_ != (int *)0x0) &&
         (iVar6 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uStack_d0._4_4_);
        iVar6 = piVar7[2];
        if ((iVar6 == 0) || (piVar7[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      if ((int)uStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
    if (uStack_4c._3_1_ < '\0') {
      unnamed_function_14769(uStack_54);
    }
  }
  return;
}



/* F11877   WASM index 11877  Address 0x80d12171 */

void unnamed_function_11877(int *param1,undefined4 param2)

{
  char *pcVar1;
  int *piVar2;
  ulonglong *puVar3;
  int param1_00;
  int iVar4;
  undefined8 uStack_58;
  undefined1 auStack_4c [11];
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  ulonglong uStack_10;
  uint uStack_8;
  
  piVar2 = (int *)*param1;
  if ((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) {
    param1_00 = *piVar2;
    unnamed_function_12911(auStack_38,*(undefined4 *)(param1_00 + 0x18),piVar2 + 3);
    uStack_3c = 5;
    uStack_40 = 0x14147f;
    uStack_58 = 0x50014147f;
    pcVar1 = (char *)unnamed_function_7014(auStack_38,&uStack_58);
    uStack_41 = 0;
    auStack_4c[0] = 0;
    puVar3 = *(ulonglong **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (ulonglong *)auStack_4c;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,(int)*puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      uStack_8 = (uint)puVar3[1];
      uStack_10 = *puVar3;
    }
    puVar3 = (ulonglong *)piVar2[6];
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      unnamed_function_14769((int)*puVar3);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
    }
    *(uint *)(puVar3 + 1) = uStack_8;
    *puVar3 = uStack_10;
    uStack_8 = uStack_8 & 0xffffff;
    uStack_10 = uStack_10 & 0xffffffffffffff00;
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
    if ((char)piVar2[7] == '\x01') {
      unnamed_function_11875(param1_00);
    }
  }
  return;
}



/* F11878   WASM index 11878  Address 0x80d12398 */

void unnamed_function_11878(int *param1)

{
  int iVar1;
  
  iVar1 = ((undefined4 *)*param1)[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    unnamed_function_11876(*(undefined4 *)*param1);
  }
  return;
}



/* F11879   WASM index 11879  Address 0x80d123c2 */

void unnamed_function_11879(int *param1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int param1_00;
  int iVar4;
  undefined8 uStack_28;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 *puStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  param1_00 = *param1;
  iVar2 = unnamed_function_11899(param1_00);
  if (iVar2 == 0) {
    iVar4 = (int)*(char *)(param1_00 + 0x17);
    iVar2 = *(int *)(param1_00 + 0x10);
    if (-1 < iVar4) {
      iVar2 = iVar4;
    }
    if (iVar2 != 0) {
      if (-1 < iVar4) {
        iStack_10 = *(int *)(param1_00 + 0x14);
        uStack_18 = *(undefined8 *)(param1_00 + 0xc);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_18,*(undefined4 *)(param1_00 + 0xc),*(int *)(param1_00 + 0x10));
      }
      puStack_c = (undefined8 *)export::_Znwm(0xc);
      uStack_4 = 1;
      if (iStack_10 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (puStack_c,(undefined4)uStack_18,uStack_18._4_4_);
      }
      else {
        *(int *)(puStack_c + 1) = iStack_10;
        *puStack_c = uStack_18;
      }
      uStack_28 = *(undefined8 *)(param1_00 + 0x18);
      iStack_8 = 1;
      uStack_20 = *(undefined4 *)(param1_00 + 0x20);
      puStack_1c = *(uint **)(param1_00 + 0x24);
      if (*puStack_1c != 0) {
        uVar3 = (**(code **)((ulonglong)*puStack_1c * 4))((int)uStack_28);
        uStack_28 = CONCAT44(uStack_28._4_4_,uVar3);
      }
      unnamed_function_11902(&puStack_c,&uStack_28,0);
      if (puStack_1c[1] != 0) {
        (**(code **)((ulonglong)puStack_1c[1] * 4))((undefined4)uStack_28);
      }
      puVar1 = puStack_c;
      if (puStack_c != (undefined8 *)0x0) {
        if (iStack_8 != 0) {
          iVar2 = iStack_8 * 0xc;
          do {
            if (*(char *)((int)puVar1 + iVar2 + -1) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)puVar1 + iVar2 + -0xc));
            }
            iVar2 = iVar2 + -0xc;
          } while (iVar2 != 0);
        }
        iStack_8 = ((int)puVar1 - (int)puStack_c) / 0xc;
        unnamed_function_14769(puStack_c);
      }
      if (-1 < iStack_10) {
        return;
      }
      unnamed_function_14769((undefined4)uStack_18);
      return;
    }
  }
  (**(code **)((ulonglong)*(uint *)(param1_00 + 0x20) * 4))(param1_00 + 0x18);
  return;
}



/* F11880   WASM index 11880  Address 0x80d1257f */

undefined4 * unnamed_function_11880(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  *param1 = 0x1cff64;
  piVar1 = (int *)param1[0x11];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  if (*(char *)((int)param1 + 0x3f) < '\0') {
    unnamed_function_14769(param1[0xd]);
  }
  if (*(char *)((int)param1 + 0x33) < '\0') {
    unnamed_function_14769(param1[10]);
  }
  if (*(char *)((int)param1 + 0x27) < '\0') {
    unnamed_function_14769(param1[7]);
  }
  *param1 = 0x1cfc1c;
  piVar1 = (int *)param1[4];
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = (int *)param1[2];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
  }
  return param1;
}



/* F11881   WASM index 11881  Address 0x80d126c1 */

void unnamed_function_11881(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_11880(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F11882   WASM index 11882  Address 0x80d126cc */

void unnamed_function_11882(undefined4 param1)

{
  unnamed_function_11876(param1);
  return;
}



/* F11883   WASM index 11883  Address 0x80d126d5 */

void unnamed_function_11883(undefined4 *param1,int param2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uStack_44;
  int iStack_3c;
  undefined4 *apuStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  int iStack_14;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = param1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) {
    piVar2 = (int *)param1[6];
    if (0 < *piVar2) {
      uVar3 = *param1;
      if (param2 == 0) {
        *piVar2 = 0;
        *(undefined1 *)param1[8] = 1;
        uStack_24._0_4_ = param1[1];
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        uStack_28 = uVar3;
        uStack_24._4_4_ = (int *)iVar1;
        if (*(char *)((int)param1 + 0x17) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_1c,param1[3],param1[4]);
        }
        else {
          iStack_14 = param1[5];
          uStack_1c = *(undefined8 *)(param1 + 3);
        }
        iVar1 = (int)uStack_24._4_4_;
        uVar4 = (undefined4)uStack_24;
        uVar3 = uStack_28;
        iStack_4 = 0x1d0030;
        uStack_8 = 0x3069;
        apuStack_10[0] = (undefined4 *)export::_Znwm(0x18);
        apuStack_10[0][2] = iVar1;
        apuStack_10[0][1] = uVar4;
        *apuStack_10[0] = uVar3;
        uStack_24 = 0;
        if (iStack_14 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (apuStack_10[0] + 3,(undefined4)uStack_1c,uStack_1c._4_4_);
        }
        else {
          apuStack_10[0][5] = iStack_14;
          *(undefined8 *)(apuStack_10[0] + 3) = uStack_1c;
        }
        unnamed_function_10567(apuStack_10);
        if (*(uint *)(iStack_4 + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
        }
        if (iStack_14 < 0) {
          unnamed_function_14769((undefined4)uStack_1c);
        }
        if ((uStack_24._4_4_ != (int *)0x0) &&
           ((iVar1 = uStack_24._4_4_[2], iVar1 == 0 || (uStack_24._4_4_[2] = iVar1 + -1, iVar1 == 0)
            ))) {
          (**(code **)((ulonglong)*(uint *)(*uStack_24._4_4_ + 0x10) * 4))(uStack_24._4_4_);
        }
      }
      else {
        iVar5 = *piVar2 + -1;
        *piVar2 = iVar5;
        if (iVar5 == 0) {
          uVar4 = param1[1];
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
          if (*(char *)((int)param1 + 0x17) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_44,param1[3],param1[4]);
          }
          else {
            iStack_3c = param1[5];
            uStack_44 = *(undefined8 *)(param1 + 3);
          }
          iStack_2c = 0x1d0040;
          uStack_30 = 0x306a;
          apuStack_38[0] = (undefined4 *)export::_Znwm(0x18);
          apuStack_38[0][2] = iVar1;
          apuStack_38[0][1] = uVar4;
          *apuStack_38[0] = uVar3;
          if (iStack_3c < 0) {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (apuStack_38[0] + 3,(undefined4)uStack_44,uStack_44._4_4_);
          }
          else {
            apuStack_38[0][5] = iStack_3c;
            *(undefined8 *)(apuStack_38[0] + 3) = uStack_44;
          }
          unnamed_function_10567(apuStack_38);
          if (*(uint *)(iStack_2c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apuStack_38[0]);
          }
          if (iStack_3c < 0) {
            unnamed_function_14769((undefined4)uStack_44);
          }
        }
      }
    }
  }
  return;
}



/* F11884   WASM index 11884  Address 0x80d129d6 */

void unnamed_function_11884(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  if ((puVar1[2] != 0) && (*(int *)(puVar1[2] + 4) != -1)) {
    unnamed_function_11772(*puVar1,puVar1 + 3,0);
  }
  return;
}



/* F11885   WASM index 11885  Address 0x80d12a07 */

undefined8 * unnamed_function_11885(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x28);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  if (*(char *)((int)param1 + 0x17) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0xc),*(undefined4 *)((int)param1 + 0xc),
               *(undefined4 *)(param1 + 2));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x14) = *(undefined4 *)((int)param1 + 0x14);
    *(undefined8 *)((int)puVar1 + 0xc) = *(undefined8 *)((int)param1 + 0xc);
  }
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar2 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F11886   WASM index 11886  Address 0x80d12acb */

void unnamed_function_11886(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    if (*(char *)(param1 + 0x17) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0xc));
    }
    piVar1 = *(int **)(param1 + 8);
    if ((piVar1 != (int *)0x0) &&
       ((iVar2 = piVar1[2], iVar2 == 0 || (piVar1[2] = iVar2 + -1, iVar2 == 0)))) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
    unnamed_function_14769(param1);
  }
  return;
}



/* F11887   WASM index 11887  Address 0x80d12bd0 */

void unnamed_function_11887(int param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined8 uStack_6c;
  undefined1 auStack_60 [16];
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
  
  if (*(char *)(param1 + 0x74) == '\x01') {
    *(undefined1 *)(param1 + 0x74) = 0;
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    ppuStack_40 = &puStack_70;
    uStack_78 = CONCAT44(1,ppuStack_40);
    uStack_6c._0_5_ = CONCAT14(1,(undefined4)uStack_6c);
    puStack_70 = (undefined8 *)0x14467c;
    auStack_60 = ZEXT816(0);
    _auStack_50 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_78);
    unnamed_function_12909(param1 + 0x28,&uStack_c,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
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
    puStack_70 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_70 + 0xc) = 0;
    *puStack_70 = uRam0013ab07;
    *(undefined4 *)(puStack_70 + 1) = uRam0013ab0f;
    uStack_6c = -0x7fffffeffffffff4;
    unnamed_function_9296(&puStack_70);
    if (uStack_6c < 0) {
      unnamed_function_14769(puStack_70);
    }
  }
  return;
}



/* F11888   WASM index 11888  Address 0x80d12f05 */

void unnamed_function_11888(int param1)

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
  
  if (*(char *)(param1 + 0x74) == '\0') {
    *(undefined1 *)(param1 + 0x74) = 1;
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
    unnamed_function_12909(param1 + 0x28,&uStack_c,auStack_38);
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
    if ((piStack_24 != (int *)0x0) &&
       (iVar3 = piStack_24[1], piStack_24[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar3 = piStack_24[2];
      if ((iVar3 == 0) || (piStack_24[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar3 = piStack_44[1], piStack_44[1] = iVar3 + -1, iVar3 == 0)) {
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
    unnamed_function_11766(param1,param1 + 0x84);
  }
  return;
}



/* F11889   WASM index 11889  Address 0x80d1323f */

void unnamed_function_11889(void)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_9296(auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F11890   WASM index 11890  Address 0x80d13284 */

void unnamed_function_11890(undefined8 *param1,undefined1 (*param2) [16])

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined8 *puStack_a4;
  longlong lStack_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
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
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 1;
  uStack_30 = 0x13b833;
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
  auStack_e8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_100._1_7_ = uStack_57;
  auStack_100[0] = uStack_58;
  auStack_100._8_8_ = uStack_50;
  uStack_d8 = CONCAT44(uStack_2c,uStack_30);
  uStack_f0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_e8;
  unnamed_function_7016(&uStack_28,&uStack_d8,auStack_100);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 1;
  uStack_70 = 0x148602;
  if ((*param2)[0] == '\x04') {
    auVar4 = *param2;
    uStack_98 = auVar4[0];
    uStack_97 = auVar4._1_7_;
    uStack_90 = auVar4._8_8_;
    uStack_88 = *(undefined4 *)param2[1];
    iStack_84 = *(int *)(param2[1] + 4);
    if (iStack_84 != 0) {
      *(int *)(iStack_84 + 4) = *(int *)(iStack_84 + 4) + 1;
    }
    iVar3 = *(int *)(param2[1] + 0xc);
    auStack_80 = *(undefined1 (*) [8])(param2[1] + 8);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    uStack_78._0_4_ = *(undefined4 *)param2[2];
    uStack_78._4_4_ = *(int *)(param2[2] + 4);
    if (uStack_78._4_4_ != 0) {
      *(int *)(uStack_78._4_4_ + 4) = *(int *)(uStack_78._4_4_ + 4) + 1;
    }
  }
  else {
    _auStack_80 = ZEXT816(0);
    uStack_90 = 0;
    uStack_88 = 0;
    iStack_84 = 0;
    uStack_98 = 4;
    puVar2 = (undefined4 *)export::_Znwm(0x18);
    puVar2[5] = 0;
    *puVar2 = 0x1743b8;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    auStack_80._4_4_ = puVar2;
    auStack_80._0_4_ = puVar2 + 3;
  }
  uStack_108 = CONCAT44(uStack_6c,uStack_70);
  uStack_130 = CONCAT71(uStack_97,uStack_98);
  auStack_128._8_4_ = uStack_88;
  auStack_128._0_8_ = uStack_90;
  auStack_128._12_4_ = iStack_84;
  auStack_118 = _auStack_80;
  unnamed_function_7016(&uStack_28,&uStack_108,&uStack_130);
  puStack_a4 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_a4 + 0xc) = 0;
  *puStack_a4 = uRam00146393;
  *(undefined4 *)(puStack_a4 + 1) = uRam0014639b;
  lStack_a0 = -0x7fffffeffffffff4;
  auStack_158._1_7_ = uStack_27;
  auStack_158[0] = uStack_28;
  auStack_158._8_8_ = uStack_20;
  uStack_c0 = uStack_18;
  piStack_bc = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_b8 = (undefined4)uStack_10;
  iStack_b4 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_b0 = piStack_8;
  piStack_ac = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_138 = CONCAT44(piStack_4,piStack_8);
  auStack_148._4_4_ = piStack_14;
  auStack_148._0_4_ = uStack_18;
  auStack_148._8_4_ = (undefined4)uStack_10;
  auStack_148._12_4_ = uStack_10._4_4_;
  auStack_d0 = auStack_158;
  unnamed_function_10563(&puStack_a4,auStack_158);
  if (lStack_a0 < 0) {
    unnamed_function_14769(puStack_a4);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar3 = piStack_4[1], piStack_4[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar3 = piVar1[2];
    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar3 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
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
  return;
}



/* F11891   WASM index 11891  Address 0x80d137bd */

void unnamed_function_11891(undefined8 *param1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int *piStack_80;
  int *piStack_7c;
  undefined8 *puStack_74;
  longlong lStack_70;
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
  undefined1 uStack_28;
  undefined7 uStack_27;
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
  uStack_28 = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_2c = 2;
  uStack_30 = 0x1306a4;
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
  auStack_b8 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_d0._1_7_ = uStack_57;
  auStack_d0[0] = uStack_58;
  auStack_d0._8_8_ = uStack_50;
  uStack_a8 = CONCAT44(uStack_2c,uStack_30);
  uStack_c0 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_b8;
  unnamed_function_7016(&uStack_28,&uStack_a8,auStack_d0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  puStack_74 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_74 + 0xe) = 0;
  *puStack_74 = CONCAT26(uRam00142715,uRam0014270f);
  *(ulonglong *)((int)puStack_74 + 6) = CONCAT62(uRam00142717,uRam00142715);
  lStack_70 = -0x7fffffeffffffff2;
  auStack_f8._1_7_ = uStack_27;
  auStack_f8[0] = uStack_28;
  auStack_f8._8_8_ = uStack_20;
  uStack_90 = uStack_18;
  piStack_8c = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_88 = (undefined4)uStack_10;
  iStack_84 = (int)uStack_10._4_4_;
  if (uStack_10._4_4_ != (int *)0x0) {
    *(int *)((int)uStack_10._4_4_ + 4) = *(int *)((int)uStack_10._4_4_ + 4) + 1;
  }
  piStack_80 = piStack_8;
  piStack_7c = piStack_4;
  if (piStack_4 != (int *)0x0) {
    piStack_4[1] = piStack_4[1] + 1;
  }
  uStack_d8 = CONCAT44(piStack_4,piStack_8);
  auStack_e8._4_4_ = piStack_14;
  auStack_e8._0_4_ = uStack_18;
  auStack_e8._8_4_ = (undefined4)uStack_10;
  auStack_e8._12_4_ = uStack_10._4_4_;
  auStack_a0 = auStack_f8;
  unnamed_function_10563(&puStack_74,auStack_f8);
  if (lStack_70 < 0) {
    unnamed_function_14769(puStack_74);
  }
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11892   WASM index 11892  Address 0x80d13b7f */

undefined4 unnamed_function_11892(int *param1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = (int)*(char *)((int)param1 + 0xb);
  bVar1 = -1 < iVar5;
  iVar3 = param1[1];
  if (bVar1) {
    iVar3 = iVar5;
  }
  if (iVar3 == 4) {
    piVar4 = (int *)*param1;
    if (bVar1) {
      piVar4 = param1;
    }
    if (*piVar4 == 0x74786574) {
      if (cRam001dfee0 == '\0') {
        unnamed_function_1584(0x1dfeb8);
        unnamed_function_14685(0x5ad);
        cRam001dfee0 = '\x01';
      }
      return 0x1dfeb8;
    }
  }
  else if (iVar3 == 5) {
    piVar4 = (int *)*param1;
    if (bVar1) {
      piVar4 = param1;
    }
    if (*piVar4 == 0x6e756f73 && (char)piVar4[1] == 'd') {
      if (cRam001dfeb0 == '\0') {
        unnamed_function_1584(0x1dfe88);
        unnamed_function_14685(0x5ac);
        cRam001dfeb0 = '\x01';
      }
      return 0x1dfe88;
    }
  }
  else if (iVar3 == 6) {
    piVar4 = (int *)*param1;
    if (bVar1) {
      piVar4 = param1;
    }
    if (*piVar4 == 0x69636f73 && (short)piVar4[1] == 0x6c61) {
      if (cRam001dfe80 == '\0') {
        unnamed_function_1584(0x1dfe58);
        unnamed_function_14685(0x5ab);
        cRam001dfe80 = '\x01';
      }
      return 0x1dfe58;
    }
  }
  else if (iVar3 == 7) {
    piVar4 = (int *)*param1;
    if (bVar1) {
      piVar4 = param1;
    }
    if (*piVar4 == 0x70736964 && *(int *)((int)piVar4 + 3) == 0x79616c70) {
      uVar2 = unnamed_function_1581();
      return uVar2;
    }
    piVar4 = (int *)*param1;
    if (-1 < iVar5) {
      piVar4 = param1;
    }
    if (*piVar4 == 0x70617267 && *(int *)((int)piVar4 + 3) == 0x63696870) {
      if (cRam001dfe50 == '\0') {
        unnamed_function_1584(0x1dfe28);
        unnamed_function_14685(0x5aa);
        cRam001dfe50 = '\x01';
      }
      return 0x1dfe28;
    }
  }
  if (cRam001f4058 == '\0') {
    unnamed_function_14685(0x30ea);
    cRam001f4058 = '\x01';
  }
  return 0x1f4030;
}



/* F11893   WASM index 11893  Address 0x80d13d36 */

void unnamed_function_11893(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f4054;
  if ((piRam001f4054 != (int *)0x0) &&
     (iVar2 = piRam001f4054[1], piRam001f4054[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f404c;
  if ((piRam001f404c != (int *)0x0) &&
     (iVar2 = piRam001f404c[1], piRam001f404c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4044;
  if ((piRam001f4044 != (int *)0x0) &&
     (iVar2 = piRam001f4044[1], piRam001f4044[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11894   WASM index 11894  Address 0x80d13e43 */

undefined4 unnamed_function_11894(undefined4 param1,int *param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_10;
  int iStack_8;
  int iStack_4;
  
  uVar1 = unnamed_function_11892(param1);
  iVar2 = (int)*(char *)((int)param2 + 0xb);
  iStack_4 = param2[1];
  if (-1 < iVar2) {
    iStack_4 = iVar2;
  }
  iStack_8 = *param2;
  if (-1 < iVar2) {
    iStack_8 = (int)param2;
  }
  uStack_10 = CONCAT44(iStack_4,iStack_8);
  uVar1 = unnamed_function_7014(uVar1,&uStack_10);
  uVar1 = unnamed_function_7010(uVar1);
  return uVar1;
}



/* F11895   WASM index 11895  Address 0x80d13e98 */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_11895(undefined8 *param1,char *param2)

{
  bool bVar1;
  undefined4 *******pppppppuVar2;
  undefined8 *puVar3;
  uint param3;
  char *param2_00;
  char *param1_00;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *param2_01;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *******pppppppuStack_3b4;
  uint uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  undefined4 uStack_3a0;
  
  if (cRam001f4068 == '\0') {
    iVar8 = unnamed_function_10710(&uStack_3a8,0x145a60,0x145a60);
    unnamed_function_10710(iVar8 + 0x18,0x137c1d,0x13983b);
    unnamed_function_10710(iVar8 + 0x30,0x137c17,0x137c1d);
    unnamed_function_10710(iVar8 + 0x48,0x148130,0x148130);
    unnamed_function_10710(iVar8 + 0x60,0x143011,0x143011);
    unnamed_function_10710(iVar8 + 0x78,0x145a2a,0x145a2a);
    unnamed_function_10710(iVar8 + 0x90,0x13cb06,0x13cb06);
    unnamed_function_10710(iVar8 + 0xa8,0x139080,0x12f891);
    unnamed_function_10710(iVar8 + 0xc0,0x13964b,0x12f899);
    unnamed_function_10710(iVar8 + 0xd8,0x13324d,0x12f887);
    unnamed_function_10710(iVar8 + 0xf0,0x132e22,0x12f87c);
    unnamed_function_10710(iVar8 + 0x108,0x13325f,0x133170);
    unnamed_function_10710(iVar8 + 0x120,0x132e36,0x133165);
    unnamed_function_10710(iVar8 + 0x138,0x1332bc,0x13b8cc);
    unnamed_function_10710(iVar8 + 0x150,0x132e6d,0x13b8bf);
    unnamed_function_10710(iVar8 + 0x168,0x133257,0x1327bb);
    unnamed_function_10710(iVar8 + 0x180,0x132e2d,0x1327b2);
    unnamed_function_10710(iVar8 + 0x198,0x13c3d8,0x155a02);
    unnamed_function_10710(iVar8 + 0x1b0,0x1340eb,0x16a97b);
    unnamed_function_10710(iVar8 + 0x1c8,0x1415ce,0x16d54d);
    unnamed_function_10710(iVar8 + 0x1e0,0x139a37,0x165b0e);
    unnamed_function_10710(iVar8 + 0x1f8,0x1483fb,0x16b4b0);
    unnamed_function_10710(iVar8 + 0x210,0x145e03,0x16a94b);
    unnamed_function_10710(iVar8 + 0x228,0x13d6f3,0x16734d);
    unnamed_function_10710(iVar8 + 0x240,0x13d6e3,0x14fd6a);
    unnamed_function_10710(iVar8 + 600,0x1415c4,0x148604);
    unnamed_function_10710(iVar8 + 0x270,0x133269,0x14fdc4);
    unnamed_function_10710(iVar8 + 0x288,0x132e41,0x14fd67);
    unnamed_function_10710(iVar8 + 0x2a0,0x14751f,0x14a65f);
    unnamed_function_10710(iVar8 + 0x2b8,0x133b43,0x14a65b);
    unnamed_function_10710(iVar8 + 0x2d0,0x12e8c0,0x14a663);
    unnamed_function_10710(iVar8 + 0x2e8,0x1452c7,0x14a653);
    unnamed_function_10710(iVar8 + 0x300,0x13c4ac,0x14a657);
    unnamed_function_10710(iVar8 + 0x318,0x1435bc,0x1435bc);
    unnamed_function_10710(iVar8 + 0x330,0x14638f,0x14638f);
    unnamed_function_10710(iVar8 + 0x348,0x1390c8,0x1390c8);
    unnamed_function_10710(iVar8 + 0x360,0x13966c,0x13966c);
    unnamed_function_10710(iVar8 + 0x378,0x1310c6,0x1310c6);
    unnamed_function_10710(iVar8 + 0x390,0x14175e,0x14175e);
    uRam001f405c = 0x1f4060;
    uRam001f4060 = 0;
    unnamed_function_10711(0x1f405c,iVar8,iVar8 + 0x3a8);
    unnamed_function_10712(iVar8 + 0x390);
    unnamed_function_10712(iVar8 + 0x378);
    unnamed_function_10712(iVar8 + 0x360);
    unnamed_function_10712(iVar8 + 0x348);
    unnamed_function_10712(iVar8 + 0x330);
    unnamed_function_10712(iVar8 + 0x318);
    unnamed_function_10712(iVar8 + 0x300);
    unnamed_function_10712(iVar8 + 0x2e8);
    unnamed_function_10712(iVar8 + 0x2d0);
    unnamed_function_10712(iVar8 + 0x2b8);
    unnamed_function_10712(iVar8 + 0x2a0);
    unnamed_function_10712(iVar8 + 0x288);
    unnamed_function_10712(iVar8 + 0x270);
    unnamed_function_10712(iVar8 + 600);
    unnamed_function_10712(iVar8 + 0x240);
    unnamed_function_10712(iVar8 + 0x228);
    unnamed_function_10712(iVar8 + 0x210);
    unnamed_function_10712(iVar8 + 0x1f8);
    unnamed_function_10712(iVar8 + 0x1e0);
    unnamed_function_10712(iVar8 + 0x1c8);
    unnamed_function_10712(iVar8 + 0x1b0);
    unnamed_function_10712(iVar8 + 0x198);
    unnamed_function_10712(iVar8 + 0x180);
    unnamed_function_10712(iVar8 + 0x168);
    unnamed_function_10712(iVar8 + 0x150);
    unnamed_function_10712(iVar8 + 0x138);
    unnamed_function_10712(iVar8 + 0x120);
    unnamed_function_10712(iVar8 + 0x108);
    unnamed_function_10712(iVar8 + 0xf0);
    unnamed_function_10712(iVar8 + 0xd8);
    unnamed_function_10712(iVar8 + 0xc0);
    unnamed_function_10712(iVar8 + 0xa8);
    unnamed_function_10712(iVar8 + 0x90);
    unnamed_function_10712(iVar8 + 0x78);
    unnamed_function_10712(iVar8 + 0x60);
    unnamed_function_10712(iVar8 + 0x48);
    unnamed_function_10712(iVar8 + 0x30);
    unnamed_function_10712(iVar8 + 0x18);
    unnamed_function_10712(iVar8);
    unnamed_function_14685(0x30eb);
    cRam001f4068 = '\x01';
  }
  param3 = *(uint *)(param2 + 4);
  uVar10 = (uint)param2[0xb];
  uVar7 = param3;
  if (-1 < (int)uVar10) {
    uVar7 = uVar10;
  }
  if (uVar7 == 0) {
    *(undefined1 *)((int)param1 + 4) = 0;
    *(undefined4 *)param1 = 0x656e6f4e;
    *(undefined1 *)((int)param1 + 0xb) = 4;
    return;
  }
  param2_00 = *(char **)param2;
  param1_00 = param2_00;
  if (-1 < (int)uVar10) {
    param1_00 = param2;
  }
  piVar4 = (int *)(int)uRam001f4060;
joined_r0x80d14357:
  if (piVar4 != (int *)0x0) {
    do {
      uVar13 = (uint)*(char *)((int)piVar4 + 0x1b);
      param2_01 = (int *)piVar4[4];
      if (-1 < (int)uVar13) {
        param2_01 = piVar4 + 4;
      }
      uVar12 = piVar4[5];
      if (-1 < (int)uVar13) {
        uVar12 = uVar13;
      }
      uVar13 = uVar12;
      if (uVar7 <= uVar12) {
        uVar13 = uVar7;
      }
      iVar8 = unnamed_function_14743(param1_00,param2_01,uVar13);
      if (iVar8 == 0) {
        if (uVar7 == uVar12) {
          if (piVar4 != (int *)0x1f4060) {
            if (*(char *)((int)piVar4 + 0x27) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (param1,piVar4[7],piVar4[8]);
              return;
            }
            *(int *)(param1 + 1) = piVar4[9];
            *param1 = *(undefined8 *)(piVar4 + 7);
            return;
          }
          break;
        }
        if (uVar7 < uVar12) goto code_r0x80d143af;
      }
      else if (iVar8 < 0) goto code_r0x80d143af;
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) break;
    } while( true );
  }
  if (2 < uVar7) {
    pcVar6 = param1_00;
    do {
      for (; pcVar5 = pcVar6 + 2, *pcVar5 == 'y'; pcVar6 = pcVar6 + -1) {
        if ((pcVar6[1] == 'e') && (*pcVar6 == 'K')) {
          if ((pcVar6 != param1_00 + 3) && (pcVar6 == param1_00)) {
            uVar7 = uVar7 - 3;
            if (uVar7 < 0x7fffffef) {
              if (uVar7 < 0xb) {
                *(char *)((int)param1 + 0xb) = (char)uVar7;
              }
              else {
                puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                *(uint *)(param1 + 1) = (uVar7 & 0x7ffffff0) + 0x80000010;
                *(uint *)((int)param1 + 4) = uVar7;
                *(undefined8 **)param1 = puVar3;
                param1 = puVar3;
              }
              if (uVar7 != 0) {
                memory_copy(0,0,uVar7,param1_00 + 3,param1);
              }
              *(undefined1 *)((int)param1 + uVar7) = 0;
              return;
            }
            goto code_r0x80d148c4;
          }
          goto code_r0x80d14502;
        }
        if (pcVar5 == param1_00 + 2) goto code_r0x80d14502;
      }
      pcVar6 = pcVar6 + -1;
    } while (pcVar5 != param1_00 + 2);
code_r0x80d14502:
    if (uVar7 < 5) goto code_r0x80d14892;
    pcVar6 = param1_00;
    do {
      for (; pcVar5 = pcVar6 + 4, *pcVar5 == 't'; pcVar6 = pcVar6 + -1) {
        if ((((pcVar6[3] == 'i') && (pcVar6[2] == 'g')) && (pcVar6[1] == 'i')) && (*pcVar6 == 'D'))
        {
          if ((pcVar6 != param1_00 + 5) && (pcVar6 == param1_00)) {
            uVar7 = uVar7 - 5;
            if (uVar7 < 0x7fffffef) {
              if (uVar7 < 0xb) {
                uStack_3a0 = CONCAT13((char)uVar7,(undefined3)uStack_3a0);
                puVar3 = &uStack_3a8;
              }
              else {
                puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                uStack_3a0 = (uVar7 & 0x7ffffff0) + 0x80000010;
                uStack_3a8 = CONCAT44(uVar7,puVar3);
              }
              if (uVar7 != 0) {
                memory_copy(0,0,uVar7,param1_00 + 5,puVar3);
              }
              *(undefined1 *)((int)puVar3 + uVar7) = 0;
              puVar3 = (undefined8 *)
                       export::
                       _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                 (&uStack_3a8,0,0x148535,5);
              *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
              *param1 = *puVar3;
              *puVar3 = 0;
              *(undefined4 *)(puVar3 + 1) = 0;
              if (-1 < (int)uStack_3a0) {
                return;
              }
              unnamed_function_14769((undefined8 *)uStack_3a8);
              return;
            }
            goto code_r0x80d148c4;
          }
          goto code_r0x80d14666;
        }
        if (pcVar5 == param1_00 + 4) goto code_r0x80d14666;
      }
      pcVar6 = pcVar6 + -1;
    } while (pcVar5 != param1_00 + 4);
code_r0x80d14666:
    if (uVar7 != 5) {
      uVar13 = 6;
      if (uVar7 < 6) {
        uVar13 = uVar7;
      }
      pcVar6 = param1_00 + uVar13 + -6;
      do {
        for (; pcVar5 = pcVar6 + 5, *pcVar5 == 'd'; pcVar6 = pcVar6 + -1) {
          if (((pcVar6[4] == 'a') && (pcVar6[3] == 'p')) &&
             ((pcVar6[2] == 'm' && ((pcVar6[1] == 'u' && (*pcVar6 == 'N')))))) {
            if ((pcVar6 != param1_00 + uVar13) && (pcVar6 == param1_00)) {
              uVar7 = uVar7 - 6;
              if (uVar7 < 0x7fffffef) {
                if (uVar7 < 0xb) {
                  uStack_3ac = CONCAT13((char)uVar7,(undefined3)uStack_3ac);
                  pppppppuVar2 = &pppppppuStack_3b4;
                }
                else {
                  pppppppuVar2 = (undefined4 *******)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
                  uStack_3ac = (uVar7 & 0x7ffffff0) + 0x80000010;
                  pppppppuStack_3b4 = pppppppuVar2;
                  uStack_3b0 = uVar7;
                }
                if (uVar7 != 0) {
                  memory_copy(0,0,uVar7,param1_00 + 6,pppppppuVar2);
                }
                *(undefined1 *)((int)pppppppuVar2 + uVar7) = 0;
                puVar3 = (undefined8 *)
                         export::
                         _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                   (&pppppppuStack_3b4,0,0x14fdc4,1);
                uVar7 = *(uint *)(puVar3 + 1);
                uVar11 = *puVar3;
                *puVar3 = 0;
                *(undefined4 *)(puVar3 + 1) = 0;
                iVar8 = (uVar7 & 0x7fffffff) - 1;
                uStack_3a0._3_1_ = (char)(uVar7 >> 0x18);
                bVar1 = -1 < uStack_3a0._3_1_;
                if (bVar1) {
                  iVar8 = 10;
                }
                uStack_3a8._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
                iVar9 = uStack_3a8._4_4_;
                if (bVar1) {
                  iVar9 = (int)uStack_3a0._3_1_;
                }
                uStack_3a8 = uVar11;
                uStack_3a0 = uVar7;
                if (iVar8 == iVar9) {
                  export::
                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                            (&uStack_3a8,iVar8,1,iVar8,iVar8,0,1,0x14fd67);
                }
                else {
                  uStack_3a8._0_4_ = (undefined8 *)uVar11;
                  puVar3 = (undefined8 *)uStack_3a8;
                  if (bVar1) {
                    puVar3 = &uStack_3a8;
                  }
                  *(undefined1 *)((int)puVar3 + iVar9) = 0x5d;
                  iVar9 = iVar9 + 1;
                  if ((int)uStack_3a0 < 0) {
                    uStack_3a8 = CONCAT44(iVar9,(undefined8 *)uStack_3a8);
                  }
                  else {
                    uStack_3a0 = CONCAT13((char)iVar9,(undefined3)uStack_3a0) & 0x7fffffff;
                  }
                  *(undefined1 *)(iVar9 + (int)puVar3) = 0;
                }
                *(uint *)(param1 + 1) = uStack_3a0;
                *param1 = uStack_3a8;
                uStack_3a8 = 0;
                uStack_3a0 = 0;
                if (-1 < uStack_3ac) {
                  return;
                }
                unnamed_function_14769(pppppppuStack_3b4);
                return;
              }
code_r0x80d148c4:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            goto code_r0x80d14892;
          }
          if (pcVar5 == param1_00 + 5) goto code_r0x80d14892;
        }
        pcVar6 = pcVar6 + -1;
      } while (pcVar5 != param1_00 + 5);
    }
  }
code_r0x80d14892:
  if ((int)uVar10 < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (param1,param2_00,param3);
    return;
  }
  *(undefined4 *)(param1 + 1) = *(undefined4 *)(param2 + 8);
  *param1 = *(undefined8 *)param2;
  return;
code_r0x80d143af:
  piVar4 = (int *)*piVar4;
  goto joined_r0x80d14357;
}



/* F11896   WASM index 11896  Address 0x80d148ca */

void unnamed_function_11896(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f405c;
  unnamed_function_6776(&uStack_4,uRam001f4060);
  return;
}



/* F11897   WASM index 11897  Address 0x80d148fe */

void unnamed_function_11897(undefined8 *param1,int *param2,uint param3)

{
  char *pcVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uStack_20;
  undefined1 auStack_14 [11];
  undefined1 uStack_9;
  int iStack_8;
  int iStack_4;
  
  if (cRam001f4098 == '\0') {
    unnamed_function_1584(0x1f4070);
    unnamed_function_14685(0x30ec);
    cRam001f4098 = '\x01';
  }
  iVar4 = (int)*(char *)((int)param2 + 0xb);
  iStack_4 = param2[1];
  if (-1 < iVar4) {
    iStack_4 = iVar4;
  }
  iStack_8 = *param2;
  if (-1 < iVar4) {
    iStack_8 = (int)param2;
  }
  uStack_20 = CONCAT44(iStack_4,iStack_8);
  pcVar1 = (char *)unnamed_function_7014(0x1f4070,&uStack_20);
  if ((((int)param3 < 0) || (*pcVar1 != '\x04')) ||
     (uVar2 = unnamed_function_7011(pcVar1), uVar2 <= param3)) {
    *(undefined4 *)(param1 + 1) = 0;
    *param1 = 0;
  }
  else {
    pcVar1 = (char *)unnamed_function_7012(pcVar1,param3);
    uStack_9 = 0;
    auStack_14[0] = 0;
    puVar3 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar3 = (undefined8 *)auStack_14;
    }
    if (*(char *)((int)puVar3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (param1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    }
    else {
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar3 + 1);
      *param1 = *puVar3;
    }
  }
  return;
}



/* F11898   WASM index 11898  Address 0x80d14a05 */

void unnamed_function_11898(undefined4 param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = piRam001f4094;
  if ((piRam001f4094 != (int *)0x0) &&
     (iVar2 = piRam001f4094[1], piRam001f4094[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f408c;
  if ((piRam001f408c != (int *)0x0) &&
     (iVar2 = piRam001f408c[1], piRam001f408c[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = piRam001f4084;
  if ((piRam001f4084 != (int *)0x0) &&
     (iVar2 = piRam001f4084[1], piRam001f4084[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F11899   WASM index 11899  Address 0x80d14b12 */

uint unnamed_function_11899(int param1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param1 + 4);
  if (-1 < *(char *)(param1 + 0xb)) {
    iVar2 = (int)*(char *)(param1 + 0xb);
  }
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    piVar1 = (int *)unnamed_function_8569(param1);
    uVar3 = (uint)(*piVar1 != 0);
  }
  return uVar3;
}


