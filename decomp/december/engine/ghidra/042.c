
/* F4200   WASM index 4200  Address 0x8044dd28 */

void unnamed_function_4200(int param1,double param2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  double dVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int param3;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined1 *)(param1 + 0x68) = 0;
    *(undefined4 *)(param1 + 0x20) = 1;
    uStack_40 = 0;
    uStack_48 = 0;
    if (param2 < 0.2) {
      if ((CONCAT22(*(char *)(param1 + 0x2f) >> 7,(short)*(char *)(param1 + 0x2f)) != 9) ||
         (*(longlong *)(param1 + 0x24) != 0x6772616863736964 || *(char *)(param1 + 0x2c) != 'e')) {
        *(undefined1 *)(param1 + 0x68) = 1;
      }
      uStack_48 = uRam00144ce7;
      uStack_40 = CONCAT31(0x90000,uRam00144cef);
    }
    else {
      dVar3 = unnamed_function_2003();
      export::_ZNSt3__29to_stringEi(auStack_38,(int)FLOOR(dVar3 * 3.0) + 1);
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_38,0,0x146296,5);
      uVar1 = *puVar2;
      *puVar2 = 0;
      iVar4 = *(int *)(puVar2 + 1);
      *(undefined4 *)(puVar2 + 1) = 0;
      if (uStack_40 < 0) {
        unnamed_function_14769((undefined8 *)uStack_48);
      }
      uStack_48 = uVar1;
      uStack_40 = iVar4;
      if (uStack_30._3_1_ < '\0') {
        unnamed_function_14769(auStack_38[0]);
      }
      iVar4 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                        (*(int **)(param1 + 0x18),&uStack_48);
      if (iVar4 == 0) {
        if (uStack_40 < 0) {
          uStack_48 = CONCAT44(6,(undefined8 *)uStack_48);
          puVar2 = (undefined8 *)uStack_48;
        }
        else {
          uStack_40 = CONCAT13(6,(undefined3)uStack_40);
          puVar2 = &uStack_48;
        }
        *(undefined1 *)((int)puVar2 + 6) = 0;
        *(undefined2 *)((int)puVar2 + 4) = uRam00166bd8;
        *(undefined4 *)puVar2 = uRam00166bd4;
      }
    }
    puVar2 = (undefined8 *)(param1 + 0x24);
    iVar4 = (int)uStack_40._3_1_;
    if (*(char *)(param1 + 0x2f) < '\0') {
      uVar5 = (undefined1)uStack_48;
      uVar6 = (undefined1)((ulonglong)uStack_48 >> 8);
      uVar7 = (undefined2)((ulonglong)uStack_48 >> 0x10);
      param3 = uStack_48._4_4_;
      if (-1 < iVar4) {
        uVar5 = SUB41(&uStack_48,0);
        uVar6 = (undefined1)((uint)&uStack_48 >> 8);
        uVar7 = (undefined2)((uint)&uStack_48 >> 0x10);
        param3 = iVar4;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar2,CONCAT22(uVar7,CONCAT11(uVar6,uVar5)),param3);
    }
    else if (iVar4 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar2,(undefined8 *)uStack_48,uStack_48._4_4_);
    }
    else {
      *(int *)(param1 + 0x2c) = uStack_40;
      *puVar2 = uStack_48;
    }
    iVar4 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                      (*(int **)(param1 + 0x18),&uStack_48);
    if (iVar4 != 0) {
      uStack_28 = 0;
      auStack_10 = ZEXT216(0);
      uStack_30 = 0x3fb999999999999a;
      uStack_18 = 0;
      uStack_20 = 0;
      auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,1);
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                (*(int **)(param1 + 0x18),&uStack_48,auStack_38);
    }
    if (uStack_40 < 0) {
      unnamed_function_14769((undefined8 *)uStack_48);
    }
  }
  return;
}



/* F4201   WASM index 4201  Address 0x8044dfea */

/* WARNING: Removing unreachable block (ram,0x8044e0c6) */

void unnamed_function_4201(int param1,undefined8 *param2,double param3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *param1_00;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int param3_00;
  undefined1 auStack_38 [8];
  double dStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0x18) != 0) {
    param1_00 = (undefined8 *)(param1 + 0x24);
    if (param1_00 != param2) {
      iVar2 = (int)*(char *)((int)param2 + 0xb);
      if (*(char *)(param1 + 0x2f) < '\0') {
        uVar1 = *(undefined4 *)param2;
        uVar3 = (undefined1)uVar1;
        uVar4 = (undefined1)((uint)uVar1 >> 8);
        uVar5 = (undefined2)((uint)uVar1 >> 0x10);
        if (-1 < iVar2) {
          uVar3 = SUB41(param2,0);
          uVar4 = (undefined1)((uint)param2 >> 8);
          uVar5 = (undefined2)((uint)param2 >> 0x10);
        }
        param3_00 = *(int *)((int)param2 + 4);
        if (-1 < iVar2) {
          param3_00 = iVar2;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (param1_00,CONCAT22(uVar5,CONCAT11(uVar4,uVar3)),param3_00);
      }
      else if (iVar2 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (param1_00,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
      }
      else {
        *(undefined4 *)(param1 + 0x2c) = *(undefined4 *)(param2 + 1);
        *param1_00 = *param2;
      }
    }
    iVar2 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                      (*(int **)(param1 + 0x18),param2);
    if (iVar2 != 0) {
      uStack_28 = 0;
      auStack_10 = ZEXT216(0);
      uStack_18 = 0;
      uStack_20 = 0;
      auStack_38[0] = 1;
      dStack_30 = param3;
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                (*(int **)(param1 + 0x18),param2,auStack_38);
    }
  }
  return;
}



/* F4202   WASM index 4202  Address 0x8044e0f5 */

void unnamed_function_4202(int param1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_44;
  undefined1 uStack_40;
  char cStack_39;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined4 *)(param1 + 0x20) = 2;
    if (*(char *)(param1 + 0x2f) < '\0') {
      *(undefined4 *)(param1 + 0x28) = 4;
      puVar2 = *(undefined4 **)(param1 + 0x24);
    }
    else {
      *(undefined1 *)(param1 + 0x2f) = 4;
      puVar2 = (undefined4 *)(param1 + 0x24);
    }
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x6c6c6163;
    uStack_44 = 0x6c6c6163;
    cStack_39 = '\x04';
    uStack_40 = 0;
    iVar1 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                      (*(int **)(param1 + 0x18),&uStack_44);
    if (iVar1 != 0) {
      uStack_28 = 0;
      auStack_10 = ZEXT216(0);
      uStack_30 = 0x3fb999999999999a;
      uStack_18 = 0;
      uStack_20 = 0;
      auStack_38[0] = 1;
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                (*(int **)(param1 + 0x18),&uStack_44,auStack_38);
    }
    if (cStack_39 < '\0') {
      unnamed_function_14769(uStack_44);
    }
  }
  return;
}



/* F4203   WASM index 4203  Address 0x8044e202 */

void unnamed_function_4203(int param1,int param2)

{
  undefined4 in_register_20000014;
  undefined8 uVar1;
  undefined8 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int param3;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 auStack_38 [2];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  undefined4 uVar2;
  
  if ((param2 - 1U < 3) && (*(int *)(param1 + 0x18) != 0)) {
    export::_ZNSt3__29to_stringEi(auStack_38,param2);
    puVar3 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (auStack_38,0,0x13ba28,5);
    uStack_40 = *(int *)(puVar3 + 1);
    uStack_48 = *puVar3;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    if (uStack_30._3_1_ < '\0') {
      unnamed_function_14769(auStack_38[0]);
    }
    uVar1 = CONCAT44(in_register_20000014,&uStack_48);
    iVar4 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                      (*(int **)(param1 + 0x18),uVar1);
    uVar2 = (undefined4)((ulonglong)uVar1 >> 0x20);
    if (iVar4 == 0) {
      unnamed_function_4200(param1,NAN);
    }
    else {
      *(int *)(param1 + 0x20) = param2 + 10;
      puVar3 = (undefined8 *)(param1 + 0x24);
      iVar4 = (int)uStack_40._3_1_;
      if (*(char *)(param1 + 0x2f) < '\0') {
        uVar5 = (undefined1)uStack_48;
        uVar6 = (undefined1)((ulonglong)uStack_48 >> 8);
        uVar7 = (undefined2)((ulonglong)uStack_48 >> 0x10);
        param3 = uStack_48._4_4_;
        if (-1 < iVar4) {
          uVar5 = SUB41(&uStack_48,0);
          uVar6 = (undefined1)((uint)&uStack_48 >> 8);
          uVar7 = (undefined2)((uint)&uStack_48 >> 0x10);
          param3 = iVar4;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (puVar3,CONCAT22(uVar7,CONCAT11(uVar6,uVar5)),param3);
      }
      else if (iVar4 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (puVar3,(undefined4)uStack_48,uStack_48._4_4_);
      }
      else {
        *(int *)(param1 + 0x2c) = uStack_40;
        *puVar3 = uStack_48;
      }
      iVar4 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                        (*(int **)(param1 + 0x18),CONCAT44(uVar2,&uStack_48));
      if (iVar4 != 0) {
        uStack_28 = 0;
        auStack_10 = ZEXT216(0);
        uStack_30 = 0x3fb999999999999a;
        uStack_18 = 0;
        uStack_20 = 0;
        auStack_38[0] = CONCAT31(auStack_38[0]._1_3_,1);
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                  (*(int **)(param1 + 0x18),&uStack_48,auStack_38);
      }
    }
    if (uStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
  }
  return;
}



/* F4204   WASM index 4204  Address 0x8044e3ba */

uint unnamed_function_4204(int param1,int param2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int *piVar5;
  double dVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *param2_00;
  int iVar11;
  int iVar12;
  undefined8 *param1_00;
  int iVar13;
  undefined8 uStack_28;
  int iStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined8 *puStack_14;
  undefined8 uStack_10;
  undefined8 *puStack_8;
  
  uVar2 = 0;
  iVar13 = 0;
  piVar7 = *(int **)(param1 + 0x18);
  if (((piVar7 != (int *)0x0) && (0xfffffffc < param2 - 4U)) &&
     ((*(byte *)(*(int *)(param1 + 0x4c) + 8) & 1) == 0)) {
    export::_ZNSt3__29to_stringEi(&uStack_28,param2);
    puVar4 = (undefined8 *)
             export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                       (&uStack_28,0,0x13ba28,5);
    puStack_8 = *(undefined8 **)(puVar4 + 1);
    uStack_10 = *puVar4;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x20) * 4))(&iStack_1c,piVar7,&uStack_10);
    if ((int)puStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    if (iStack_20 < 0) {
      unnamed_function_14769((int)uStack_28);
    }
    if (iStack_1c != 0) {
      iStack_20 = 0;
      uStack_28 = 0;
      if (*(int *)(iStack_1c + 0x30) != 0) {
        iVar8 = *(int *)(iStack_1c + 0x2c);
        iVar9 = iVar8 + *(int *)(iStack_1c + 0x30) * 0x20;
        iVar3 = 0;
        do {
          iVar12 = (int)*(char *)(iVar8 + 0x13);
          iVar11 = *(int *)(iVar8 + 0xc);
          if (-1 < iVar12) {
            iVar11 = iVar12;
          }
          if (iVar11 == 5) {
            piVar7 = *(int **)(iVar8 + 8);
            if (-1 < iVar12) {
              piVar7 = (int *)(iVar8 + 8);
            }
            if (*piVar7 == 0x6e756f73 && (char)piVar7[1] == 'd') {
              iVar12 = *(int *)(iVar8 + 0x18);
              bVar1 = -1 < *(char *)(iVar8 + 0x1f);
              iVar11 = iVar12;
              if (bVar1) {
                iVar11 = (int)*(char *)(iVar8 + 0x1f);
              }
              if ((iVar11 != 0) && (3 < iVar11)) {
                puVar10 = (undefined8 *)(iVar8 + 0x14);
                param2_00 = *(undefined8 **)puVar10;
                puVar4 = param2_00;
                if (bVar1) {
                  puVar4 = puVar10;
                }
                piVar7 = (int *)((int)puVar4 + iVar11);
                param1_00 = puVar4;
                while (piVar5 = (int *)unnamed_function_14742(param1_00,0x5f,iVar11 + -3),
                      piVar5 != (int *)0x0) {
                  if (*piVar5 == 0x6e614e5f) {
                    if ((piVar5 != piVar7) && ((int)piVar5 - (int)puVar4 != -1)) {
                      puStack_14 = (undefined8 *)(iVar3 + iVar13 * 0xc);
                      puStack_8 = &uStack_28;
                      uStack_10 = CONCAT44(puVar10,&puStack_14);
                      if (iStack_20 == iVar13) {
                        unnamed_function_174(&uStack_10);
                      }
                      else {
                        if (bVar1) {
                          *(undefined4 *)(puStack_14 + 1) = *(undefined4 *)(iVar8 + 0x1c);
                          *puStack_14 = *puVar10;
                        }
                        else {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (puStack_14,param2_00,iVar12);
                        }
                        puStack_14 = (undefined8 *)((int)puStack_14 + 0xc);
                      }
                      iVar13 = ((int)puStack_14 - (int)uStack_28) / 0xc;
                      uStack_28 = CONCAT44(iVar13,(int)uStack_28);
                      iVar3 = (int)uStack_28;
                    }
                    break;
                  }
                  param1_00 = (undefined8 *)((int)piVar5 + 1);
                  iVar11 = (int)piVar7 - (int)param1_00;
                  if (iVar11 < 4) break;
                }
              }
            }
          }
          iVar8 = iVar8 + 0x20;
        } while (iVar8 != iVar9);
        uVar2 = (uint)(iVar13 != 0);
        if (iVar13 != 0) {
          dVar6 = unnamed_function_2003();
          (**(code **)((ulonglong)*(uint *)(param1 + 0x48) * 4))
                    (param1 + 0x40,
                     (int)uStack_28 + (int)FLOOR(dVar6 * (double)(uStack_28 >> 0x20)) * 0xc);
          iVar3 = (int)uStack_28;
        }
        if (iVar3 != 0) {
          iVar13 = iVar3;
          if (uStack_28._4_4_ != 0) {
            iVar13 = uStack_28._4_4_ * 0xc;
            do {
              if (*(char *)(iVar13 + iVar3 + -1) < '\0') {
                unnamed_function_14769(*(undefined4 *)(iVar13 + iVar3 + -0xc));
              }
              iVar13 = iVar13 + -0xc;
            } while (iVar13 != 0);
            iVar13 = (int)uStack_28;
          }
          uStack_28 = CONCAT44((iVar3 - iVar13) / 0xc,(int)uStack_28);
          unnamed_function_14769(iVar13);
        }
      }
    }
    if ((piStack_18 != (int *)0x0) &&
       (iVar13 = piStack_18[1], piStack_18[1] = iVar13 + -1, iVar13 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar13 = piStack_18[2];
      if ((iVar13 == 0) || (piStack_18[2] = iVar13 + -1, iVar13 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
    }
  }
  return uVar2;
}



/* F4205   WASM index 4205  Address 0x8044e71a */

/* WARNING: Removing unreachable block (ram,0x8044e7f4) */

void unnamed_function_4205(int param1,int param2)

{
  undefined4 param1_00;
  uint uVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  byte bVar6;
  undefined4 ***pppuStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 ***pppuStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar4 = *(int **)(param1 + 0x18);
  if (piVar4 != (int *)0x0) {
    if (param2 == 2) {
      param1_00 = 0x13a1fc;
    }
    else {
      param1_00 = 0x1423f7;
      if (param2 == 1) {
        param1_00 = 0x144cc1;
      }
      else {
        if (param2 == 2) {
          return;
        }
        if (param2 != 3) {
          return;
        }
      }
    }
    uVar1 = unnamed_function_14745(param1_00);
    if (0x7fffffee < uVar1) {
code_r0x8044e936:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar1 < 0xb) {
      uStack_30._0_4_ = CONCAT13((char)uVar1,(undefined3)uStack_30);
      ppppuVar2 = &pppuStack_38;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_30 = CONCAT44(uStack_30._4_4_,(uVar1 & 0x7ffffff0) + 0x80000010);
      pppuStack_38 = ppppuVar2;
      uStack_34 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param1_00,ppppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)ppppuVar2) = 0;
    iVar3 = (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4,&pppuStack_38);
    if (iVar3 != 0) {
      bVar6 = 8;
      if (param2 != 3) {
        bVar6 = 9;
      }
      bVar5 = 7;
      if (param2 != 2) {
        bVar5 = bVar6;
      }
      *(uint *)(param1 + 0x20) = (uint)bVar5;
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (param1 + 0x24,param1_00);
      uVar1 = unnamed_function_14745(param1_00);
      if (0x7fffffee < uVar1) goto code_r0x8044e936;
      if (uVar1 < 0xb) {
        uStack_3c = CONCAT13((char)uVar1,(undefined3)uStack_3c);
        ppppuVar2 = &pppuStack_44;
      }
      else {
        ppppuVar2 = (undefined4 ****)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
        uStack_3c = (uVar1 & 0x7ffffff0) + 0x80000010;
        pppuStack_44 = ppppuVar2;
        uStack_40 = uVar1;
      }
      if (uVar1 != 0) {
        memory_copy(0,0,uVar1,param1_00,ppppuVar2);
      }
      *(undefined1 *)((int)ppppuVar2 + uVar1) = 0;
      iVar3 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                        (*(int **)(param1 + 0x18),&pppuStack_44);
      if (iVar3 != 0) {
        uStack_28 = 0;
        auStack_10 = ZEXT216(0);
        uStack_30 = 0x3fb999999999999a;
        uStack_18 = 0;
        uStack_20 = 0;
        pppuStack_38 = (undefined4 ***)CONCAT31(pppuStack_38._1_3_,1);
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                  (*(int **)(param1 + 0x18),&pppuStack_44,&pppuStack_38);
      }
      if (uStack_3c < 0) {
        unnamed_function_14769(pppuStack_44);
      }
    }
  }
  return;
}



/* F4206   WASM index 4206  Address 0x8044e93d */

/* WARNING: Removing unreachable block (ram,0x8044e99a) */

void unnamed_function_4206(int param1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  char cStack_39;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  piVar2 = *(int **)(param1 + 0x18);
  if (piVar2 != (int *)0x0) {
    uStack_30._0_4_ = CONCAT13(5,(undefined3)uStack_30);
    uStack_33 = 0;
    uStack_38 = uRam0012e72a;
    uStack_34 = uRam0012e72e;
    iVar1 = (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2,&uStack_38);
    if (iVar1 != 0) {
      *(undefined4 *)(param1 + 0x20) = 5;
      if (*(char *)(param1 + 0x2f) < '\0') {
        *(undefined4 *)(param1 + 0x28) = 5;
        puVar3 = *(undefined4 **)(param1 + 0x24);
      }
      else {
        *(undefined1 *)(param1 + 0x2f) = 5;
        puVar3 = (undefined4 *)(param1 + 0x24);
      }
      *(undefined1 *)((int)puVar3 + 5) = 0;
      uStack_40 = uRam0012e72e;
      *(undefined1 *)(puVar3 + 1) = uRam0012e72e;
      uStack_44 = uRam0012e72a;
      *puVar3 = uRam0012e72a;
      cStack_39 = '\x05';
      uStack_3f = 0;
      iVar1 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                        (*(int **)(param1 + 0x18),&uStack_44);
      if (iVar1 != 0) {
        uStack_28 = 0;
        auStack_10 = ZEXT216(0);
        uStack_30 = 0x3fb999999999999a;
        uStack_18 = 0;
        uStack_20 = 0;
        uStack_38 = CONCAT31(uStack_38._1_3_,1);
        (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                  (*(int **)(param1 + 0x18),&uStack_44,&uStack_38);
      }
      if (cStack_39 < '\0') {
        unnamed_function_14769(uStack_44);
      }
    }
  }
  return;
}



/* F4207   WASM index 4207  Address 0x8044eab8 */

void unnamed_function_4207(int param1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_48;
  undefined1 uStack_40;
  char cStack_3d;
  undefined1 auStack_38 [8];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0x18) != 0) {
    *(undefined4 *)(param1 + 0x20) = 10;
    if (*(char *)(param1 + 0x2f) < '\0') {
      *(undefined4 *)(param1 + 0x28) = 8;
      puVar2 = *(undefined8 **)(param1 + 0x24);
    }
    else {
      *(undefined1 *)(param1 + 0x2f) = 8;
      puVar2 = (undefined8 *)(param1 + 0x24);
    }
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x7761726468746977;
    uStack_48 = 0x7761726468746977;
    cStack_3d = '\b';
    uStack_40 = 0;
    iVar1 = (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 8) * 4))
                      (*(int **)(param1 + 0x18),&uStack_48);
    if (iVar1 != 0) {
      uStack_28 = 0;
      auStack_10 = ZEXT216(0);
      uStack_30 = 0x3fb999999999999a;
      uStack_18 = 0;
      uStack_20 = 0;
      auStack_38[0] = 1;
      (**(code **)((ulonglong)*(uint *)(**(int **)(param1 + 0x18) + 0xc) * 4))
                (*(int **)(param1 + 0x18),&uStack_48,auStack_38);
    }
    if (cStack_3d < '\0') {
      unnamed_function_14769((undefined4)uStack_48);
    }
  }
  return;
}



/* F4208   WASM index 4208  Address 0x8044ebcf */

void unnamed_function_4208(int param1,undefined4 *param2,int param3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  uint uVar10;
  uint uVar11;
  
  uVar11 = 0;
  uVar2 = 0;
  bVar1 = false;
  dVar8 = 0.0;
  uVar10 = (uint)*(char *)((int)param2 + 0xb);
  uVar4 = param2[1];
  if (-1 < (int)uVar10) {
    uVar4 = uVar10;
  }
  if (uVar4 == 0) {
code_r0x8044ec70:
    if (uVar2 < uVar4) {
      uVar11 = uVar2;
      puVar5 = (undefined4 *)*param2;
      if (-1 < (int)uVar10) {
        puVar5 = param2;
      }
      do {
        uVar10 = uVar11;
        if ((*(char *)((int)puVar5 + uVar10) < '0') ||
           (iVar7 = (int)*(char *)((int)puVar5 + uVar10), 0x39 < iVar7)) break;
        dVar8 = dVar8 * 10.0 + (double)(iVar7 + -0x30);
        uVar11 = uVar10 + 1;
        uVar10 = uVar4;
      } while (uVar4 != uVar11);
      if (uVar10 != uVar2) {
        dVar9 = -dVar8;
        if (!bVar1) {
          dVar9 = dVar8;
        }
        if ((0.0 < dVar9) && ((*(byte *)(*(int *)(param1 + 0x5c) + 8) & 1) == 0)) {
          if (param3 == 0) {
            uVar3 = 0;
          }
          else {
            iVar7 = *(int *)(param3 + 4);
            if (-1 < *(char *)(param3 + 0xb)) {
              iVar7 = (int)*(char *)(param3 + 0xb);
            }
            if (iVar7 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = unnamed_function_4209(param1,param3);
            }
          }
          (**(code **)((ulonglong)*(uint *)(param1 + 0x58) * 4))
                    (param1 + 0x50,(int)dVar9,param3,uVar3);
        }
      }
    }
  }
  else {
    puVar5 = (undefined4 *)*param2;
    puVar6 = puVar5;
    if (-1 < (int)uVar10) {
      puVar6 = param2;
    }
    do {
      if (*(byte *)(uVar11 + (int)puVar6) != 0x20 && 4 < *(byte *)(uVar11 + (int)puVar6) - 9) {
        puVar6 = puVar5;
        if (-1 < (int)uVar10) {
          puVar6 = param2;
        }
        if ((*(char *)((int)puVar6 + uVar11) == '+') ||
           (uVar2 = uVar11, *(char *)((int)puVar6 + uVar11) == '-')) {
          if (-1 < (int)uVar10) {
            puVar5 = param2;
          }
          bVar1 = *(char *)((int)puVar5 + uVar11) == '-';
          uVar2 = uVar11 + 1;
        }
        goto code_r0x8044ec70;
      }
      uVar11 = uVar11 + 1;
    } while (uVar4 != uVar11);
  }
  return;
}



/* F4209   WASM index 4209  Address 0x8044ed3d */

undefined4 unnamed_function_4209(int param1,undefined8 *param2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puStack_24;
  undefined8 *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar2 = 0;
  if (*(int *)(param1 + 8) != 0) {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    iVar4 = *(int *)((int)param2 + 4);
    if (-1 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 != 0) {
      if (iVar6 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)param2,*(int *)((int)param2 + 4));
      }
      else {
        uStack_8 = *(int *)(param2 + 1);
        uStack_10 = *param2;
      }
      iVar6 = (int)uStack_8._3_1_;
      iVar4 = uStack_10._4_4_;
      if (-1 < iVar6) {
        iVar4 = iVar6;
      }
      if (iVar4 != 0) {
        pbVar3 = (byte *)uStack_10;
        if (-1 < iVar6) {
          pbVar3 = (byte *)&uStack_10;
        }
        do {
          bVar1 = *pbVar3;
          bVar5 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar5 = bVar1;
          }
          *pbVar3 = bVar5;
          pbVar3 = pbVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      uStack_14 = 0;
      iStack_18 = 0x1907c8;
      uStack_1c = 0x1507;
      puStack_20 = &uStack_10;
      puStack_24 = &uStack_14;
      unnamed_function_6816(*(undefined4 *)(param1 + 8),&puStack_24);
      if (*(uint *)(iStack_18 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_18 + 4) * 4))(puStack_24);
      }
      uVar2 = uStack_14;
      if (uStack_8 < 0) {
        unnamed_function_14769((byte *)uStack_10);
      }
    }
  }
  return uVar2;
}



/* F4210   WASM index 4210  Address 0x8044ee6d */

void unnamed_function_4210(undefined4 *param1,int param2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int *param2_00;
  uint uVar10;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  if (*(int *)*param1 == 0) {
    iVar6 = (int)*(char *)(param2 + 0x1f);
    iVar2 = *(int *)(param2 + 0x18);
    if (-1 < iVar6) {
      iVar2 = iVar6;
    }
    if (iVar2 != 0) {
      if (-1 < iVar6) {
        uStack_8 = *(uint *)(param2 + 0x1c);
        uStack_10 = *(undefined8 *)(param2 + 0x14);
      }
      else {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(param2 + 0x14),*(int *)(param2 + 0x18));
      }
      uVar7 = (uint)uStack_8._3_1_;
      uVar4 = uStack_10._4_4_;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      if (uVar4 != 0) {
        pbVar3 = (byte *)uStack_10;
        if (-1 < (int)uVar7) {
          pbVar3 = (byte *)&uStack_10;
        }
        do {
          bVar1 = *pbVar3;
          bVar5 = bVar1 | 0x20;
          if (0x19 < bVar1 - 0x41) {
            bVar5 = bVar1;
          }
          *pbVar3 = bVar5;
          pbVar3 = pbVar3 + 1;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
        uVar7 = uStack_8 >> 0x18;
      }
      uVar4 = uStack_10._4_4_;
      if (-1 < (char)uVar7) {
        uVar4 = uVar7;
      }
      piVar8 = (int *)param1[1];
      uVar10 = (uint)*(char *)((int)piVar8 + 0xb);
      uVar9 = piVar8[1];
      if (-1 < (int)uVar10) {
        uVar9 = uVar10;
      }
      if (uVar4 == uVar9) {
        pbVar3 = (byte *)uStack_10;
        if (-1 < (char)uVar7) {
          pbVar3 = (byte *)&uStack_10;
        }
        param2_00 = (int *)*piVar8;
        if (-1 < (int)uVar10) {
          param2_00 = piVar8;
        }
        iVar2 = unnamed_function_14743(pbVar3,param2_00,uVar4);
        if (iVar2 == 0) {
          *(int *)*param1 = param2;
          uVar7 = uStack_8 >> 0x18;
        }
      }
      if ((char)uVar7 < '\0') {
        unnamed_function_14769((byte *)uStack_10);
      }
    }
  }
  return;
}



/* F4211   WASM index 4211  Address 0x8044efb0 */

void unnamed_function_4211(int param1,double param2,double param3)

{
  int *piVar1;
  int *apiStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  piVar1 = *(int **)(param1 + 0x18);
  if (piVar1 != (int *)0x0) {
    iStack_4 = 0x1907d8;
    uStack_8 = 0x1508;
    apiStack_10[0] = (int *)export::_Znwm(0x10);
    *(double *)(apiStack_10[0] + 2) = param3;
    *apiStack_10[0] = param1;
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x1c) * 4))(piVar1,param2,apiStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apiStack_10[0]);
    }
  }
  return;
}



/* F4212   WASM index 4212  Address 0x8044f027 */

void unnamed_function_4212(int *param1,int param2,int *param3)

{
  bool bVar1;
  bool bVar2;
  undefined4 in_register_20000014;
  longlong *plVar3;
  undefined4 *******pppppppuVar4;
  int iVar5;
  double dVar6;
  longlong *plVar7;
  int *piVar8;
  int param1_00;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *param2_00;
  int iVar18;
  undefined4 ******ppppppuStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  plVar7 = (longlong *)(param2 + 8);
  piVar8 = (int *)*param1;
  param1_00 = *piVar8;
  bVar1 = -1 < *(char *)(param2 + 0x13);
  iVar5 = *(int *)(param2 + 0xc);
  if (bVar1) {
    iVar5 = (int)*(char *)(param2 + 0x13);
  }
  if (iVar5 == 3) {
    plVar3 = *(longlong **)plVar7;
    if (bVar1) {
      plVar3 = plVar7;
    }
    if ((short)*plVar3 == 0x6e65 && *(char *)((int)plVar3 + 2) == 'd') {
      iVar15 = (int)*(char *)((int)param3 + 0xb);
      iVar5 = param3[1];
      if (-1 < iVar15) {
        iVar5 = iVar15;
      }
      iVar18 = (int)*(char *)(param1_00 + 0x2f);
      iVar16 = *(int *)(param1_00 + 0x28);
      if (-1 < iVar18) {
        iVar16 = iVar18;
      }
      if (iVar5 == iVar16) {
        piVar12 = (int *)*param3;
        if (-1 < iVar15) {
          piVar12 = param3;
        }
        piVar17 = (int *)(param1_00 + 0x24);
        param2_00 = (int *)*piVar17;
        if (-1 < iVar18) {
          param2_00 = piVar17;
        }
        iVar5 = unnamed_function_14743(piVar12,param2_00,iVar5);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param1_00 + 0x20);
          if (iVar5 == 2) {
            iVar5 = *(int *)(param1_00 + 100);
            if (iVar5 - 0xbU < 3) {
              *(undefined4 *)(param1_00 + 100) = 0;
              unnamed_function_4203(param1_00,iVar5 + -10);
              return;
            }
          }
          else if (((iVar5 != 3) && (iVar5 != 4)) && (iVar5 != 5)) {
            if (iVar5 == 6) {
              return;
            }
            if (((iVar5 != 7) && (iVar5 != 8)) && (iVar5 != 9)) {
              if (iVar5 == 10) {
                if (*(char *)(*(int *)(param1_00 + 0x3c) + 8) != '\0') {
                  return;
                }
                (**(code **)((ulonglong)*(uint *)(param1_00 + 0x38) * 4))(param1_00 + 0x30);
                return;
              }
              if (((iVar5 != 0xb) && (iVar5 != 0xc)) && ((iVar5 != 0xd && (iVar5 == 0xe)))) {
                iVar15 = (int)*(char *)(param1_00 + 0x2f);
                iVar5 = *(int *)(param1_00 + 0x28);
                if (-1 < iVar15) {
                  iVar5 = iVar15;
                }
                if (iVar5 == 6) {
                  piVar12 = (int *)*piVar17;
                  if (-1 < iVar15) {
                    piVar12 = piVar17;
                  }
                  if (*piVar12 == 0x636e6164 && (char)piVar12[1] == 'e') {
                    bVar1 = (byte)(*(char *)((int)piVar12 + 5) - 0x31U) < 5;
                  }
                  else {
                    bVar1 = false;
                  }
                }
                else {
                  bVar1 = false;
                }
                bVar2 = false;
                if (0.2 <= *(double *)(piVar8 + 2)) {
                  bVar2 = bVar1;
                }
                if (bVar2) {
                  return;
                }
                unnamed_function_4200(param1_00,*(double *)(piVar8 + 2));
                return;
              }
            }
          }
          unnamed_function_4200(param1_00,*(double *)(piVar8 + 2));
        }
      }
    }
  }
  else if (iVar5 != 4) {
    if (iVar5 == 5) {
      plVar3 = *(longlong **)plVar7;
      if (bVar1) {
        plVar3 = plVar7;
      }
      if ((int)*plVar3 == 0x6e756f73 && *(char *)((int)plVar3 + 4) == 'd') {
        puVar10 = (undefined4 *)(param2 + 0x14);
        if (*(char *)(*(int *)(param1_00 + 0x4c) + 8) == '\0') {
          iVar15 = (int)*(char *)(param2 + 0x1f);
          iVar5 = *(int *)(param2 + 0x18);
          if (-1 < iVar15) {
            iVar5 = iVar15;
          }
          if (iVar5 != 0) {
            if (7 < iVar5) {
              puVar9 = (undefined4 *)*puVar10;
              if (-1 < iVar15) {
                puVar9 = puVar10;
              }
              plVar7 = (longlong *)((int)puVar9 + iVar5);
              puVar13 = puVar9;
              while (plVar3 = (longlong *)unnamed_function_14742(puVar13,0x4e,iVar5 + -7),
                    plVar3 != (longlong *)0x0) {
                if (*plVar3 == 0x65636e61446e614e) {
                  if ((plVar3 != plVar7) && ((int)plVar3 - (int)puVar9 != -1)) {
                    iVar5 = 0xf;
                    goto code_r0x8044f133;
                  }
                  break;
                }
                puVar13 = (undefined4 *)((int)plVar3 + 1);
                iVar5 = (int)plVar7 - (int)puVar13;
                if (iVar5 < 8) break;
              }
            }
            iVar5 = 100;
code_r0x8044f133:
            dVar6 = unnamed_function_2003();
            if ((int)FLOOR(dVar6 * 99.0) < iVar5) {
              if (((*(int *)(param1_00 + 0x20) == 1) && ((*(byte *)(param1_00 + 0x68) & 1) == 0)) &&
                 (dVar6 = unnamed_function_2003(), (int)FLOOR(dVar6 * 20.0) != 1)) {
                iVar15 = (int)*(char *)(param2 + 0x1f);
                iVar5 = *(int *)(param2 + 0x18);
                if (-1 < iVar15) {
                  iVar5 = iVar15;
                }
                if (9 < iVar5) {
                  puVar9 = (undefined4 *)*puVar10;
                  if (-1 < iVar15) {
                    puVar9 = puVar10;
                  }
                  plVar7 = (longlong *)((int)puVar9 + iVar5);
                  puVar13 = puVar9;
                  while (plVar3 = (longlong *)unnamed_function_14742(puVar13,0x5f,iVar5 + -9),
                        plVar3 != (longlong *)0x0) {
                    if (*plVar3 == 0x6e61445f5846535f && (short)plVar3[1] == 0x6563) {
                      if (plVar3 == plVar7) {
                        return;
                      }
                      if ((int)plVar3 - (int)puVar9 == -1) {
                        return;
                      }
                      goto code_r0x8044f200;
                    }
                    puVar13 = (undefined4 *)((int)plVar3 + 1);
                    iVar5 = (int)plVar7 - (int)puVar13;
                    if (iVar5 < 10) {
                      return;
                    }
                  }
                }
              }
              else {
code_r0x8044f200:
                (**(code **)((ulonglong)*(uint *)(param1_00 + 0x48) * 4))
                          (param1_00 + 0x40,CONCAT44(in_register_20000014,puVar10));
              }
            }
          }
        }
        return;
      }
      if ((int)*plVar3 == 0x5f676174 && *(char *)((int)plVar3 + 4) == 'p') {
        puVar10 = (undefined4 *)(param2 + 0x14);
        uVar14 = (uint)*(char *)(param2 + 0x1f);
        uVar11 = *(uint *)(param2 + 0x18);
        if (-1 < (int)uVar14) {
          uVar11 = uVar14;
        }
        if (uVar11 != 0) {
          puVar9 = (undefined4 *)*puVar10;
          if (-1 < (int)uVar14) {
            puVar9 = puVar10;
          }
          iVar5 = unnamed_function_14742(puVar9,0x3a,uVar11);
          if ((iVar5 != 0) && (uVar14 = iVar5 - (int)puVar9, uVar14 != 0xffffffff)) {
            if (uVar11 <= uVar14) {
              unnamed_function_655();
              do {
                halt_trap();
              } while( true );
            }
            uVar11 = uVar11 - (uVar14 + 1);
            if (uVar11 < 0x7fffffef) {
              if (uVar11 < 0xb) {
                uStack_4 = CONCAT13((char)uVar11,(undefined3)uStack_4);
                pppppppuVar4 = &ppppppuStack_c;
              }
              else {
                pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar11 & 0x7ffffff0) + 0x10);
                uStack_4 = (uVar11 & 0x7ffffff0) + 0x80000010;
                ppppppuStack_c = pppppppuVar4;
                uStack_8 = uVar11;
              }
              if (uVar11 != 0) {
                memory_copy(0,0,uVar11,(int)puVar9 + uVar14 + 1,pppppppuVar4);
              }
              *(undefined1 *)(uVar11 + (int)pppppppuVar4) = 0;
              if (uVar14 < 0x7fffffef) {
                if (uVar14 < 0xb) {
                  uStack_10 = CONCAT13((char)uVar14,(undefined3)uStack_10);
                  pppppppuVar4 = &ppppppuStack_18;
                }
                else {
                  pppppppuVar4 = (undefined4 *******)export::_Znwm((uVar14 & 0x7ffffff0) + 0x10);
                  uStack_10 = (uVar14 & 0x7ffffff0) + 0x80000010;
                  ppppppuStack_18 = pppppppuVar4;
                  uStack_14 = uVar14;
                }
                if (uVar14 != 0) {
                  memory_copy(0,0,uVar14,puVar9,pppppppuVar4);
                }
                *(undefined1 *)(uVar14 + (int)pppppppuVar4) = 0;
                unnamed_function_4208(param1_00,&ppppppuStack_18,&ppppppuStack_c);
                if (uStack_10 < 0) {
                  unnamed_function_14769(ppppppuStack_18);
                }
                if (-1 < uStack_4) {
                  return;
                }
                unnamed_function_14769(ppppppuStack_c);
                return;
              }
            }
            unnamed_function_209();
            do {
              halt_trap();
            } while( true );
          }
          unnamed_function_4208(param1_00,puVar10,0);
        }
        return;
      }
    }
    else if (((iVar5 != 6) && (iVar5 != 7)) && (iVar5 == 8)) {
      plVar3 = *(longlong **)plVar7;
      if (bVar1) {
        plVar3 = plVar7;
      }
      if (*plVar3 == 0x656c636974726170) {
        unnamed_function_4208(param1_00,param2 + 0x14,0);
        return;
      }
    }
  }
  return;
}



/* F4213   WASM index 4213  Address 0x8044f54c */

void unnamed_function_4213(int param1,double param2)

{
  undefined1 *puStack_1c;
  double *pdStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined1 uStack_9;
  double dStack_8;
  
  if ((*(int *)(param1 + 8) != 0) && (*(double *)(param1 + 0x80) != param2)) {
    *(double *)(param1 + 0x80) = param2;
    uStack_9 = 0.999 <= param2;
    iStack_10 = 0x190804;
    uStack_14 = 0x1509;
    pdStack_18 = &dStack_8;
    puStack_1c = &uStack_9;
    dStack_8 = param2;
    unnamed_function_6816(*(int *)(param1 + 8),&puStack_1c);
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(puStack_1c);
    }
  }
  return;
}



/* F4214   WASM index 4214  Address 0x8044f5e1 */

void unnamed_function_4214(undefined4 *param1,int param2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 *puStack_24;
  longlong lStack_20;
  undefined8 *puStack_18;
  undefined4 uStack_14;
  char cStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  char cStack_d;
  undefined8 **ppuStack_8;
  int iStack_4;
  
  if (3 < (byte)(*(char *)(param2 + 0x10) - 3U)) {
    return;
  }
  cStack_d = '\t';
  uStack_f = 0;
  puStack_18 = (undefined8 *)uRam001432c1;
  uStack_14 = (undefined4)((ulonglong)uRam001432c1 >> 0x20);
  cStack_10 = uRam001432c9;
  iVar9 = param2 + 0x204;
  iVar6 = unnamed_function_172(iVar9,&puStack_18);
  if (iVar6 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(double *)(iVar6 + 0x18) == 0.0;
  }
  if (cStack_d < '\0') {
    unnamed_function_14769(puStack_18);
  }
  if (bVar1) goto code_r0x8044f94b;
  if (*(char *)*param1 == '\0') {
    puStack_18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_18 + 0xb) = 0;
    *puStack_18 = CONCAT17((undefined1)uRam00137f43,uRam00137f3c);
    *(undefined4 *)((int)puStack_18 + 7) = uRam00137f43;
    uStack_14 = 0xb;
    cStack_10 = 0x10;
    uStack_f = 0;
    uStack_e = 0;
    cStack_d = -0x80;
    iVar6 = unnamed_function_172(iVar9,&puStack_18);
    if (cStack_d < '\0') {
      unnamed_function_14769(puStack_18);
    }
    if (iVar6 == 0) {
      uVar13 = *(undefined8 *)(param2 + 0x1f8);
      puStack_18 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puStack_18 + 0xb) = 0;
      *puStack_18 = CONCAT17((undefined1)uRam00137f43,uRam00137f3c);
      *(undefined4 *)((int)puStack_18 + 7) = uRam00137f43;
      uStack_14 = 0xb;
      cStack_10 = 0x10;
      uStack_f = 0;
      uStack_e = 0;
      cStack_d = -0x80;
      ppuStack_8 = &puStack_18;
      iStack_4 = iVar9;
      unnamed_function_605(&puStack_24,&iStack_4,ppuStack_8,&ppuStack_8);
      puStack_24[3] = uVar13;
      if (cStack_d < '\0') {
        unnamed_function_14769(puStack_18);
      }
      if (*(int *)(param2 + 0x20) == 0) {
        *(undefined8 *)(param2 + 0x1f8) = 0x3ff0000000000000;
      }
      else {
        *(double *)(param2 + 0x1f8) = *(double *)(*(int *)(param2 + 0x20) + 0x1f8) + 1.0;
      }
      goto code_r0x8044f94b;
    }
    if (*(char *)*param1 != '\x01') goto code_r0x8044f94b;
  }
  puStack_18 = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_18 + 0xb) = 0;
  *puStack_18 = CONCAT17((undefined1)uRam00137f43,uRam00137f3c);
  *(undefined4 *)((int)puStack_18 + 7) = uRam00137f43;
  uStack_14 = 0xb;
  cStack_10 = 0x10;
  uStack_f = 0;
  uStack_e = 0;
  cStack_d = -0x80;
  iVar6 = unnamed_function_172(iVar9,&puStack_18);
  if (cStack_d < '\0') {
    unnamed_function_14769(puStack_18);
  }
  if (iVar6 != 0) {
    puStack_18 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_18 + 0xb) = 0;
    uVar13 = CONCAT17((undefined1)uRam00137f43,uRam00137f3c);
    *puStack_18 = uVar13;
    uVar2 = uRam00137f43;
    *(undefined4 *)((int)puStack_18 + 7) = uRam00137f43;
    uStack_14 = 0xb;
    cStack_10 = '\x10';
    uStack_f = 0;
    uStack_e = 0;
    cStack_d = -0x80;
    ppuStack_8 = &puStack_18;
    iStack_4 = iVar9;
    unnamed_function_605(&puStack_24,&iStack_4,ppuStack_8,&ppuStack_8);
    *(undefined8 *)(param2 + 0x1f8) = puStack_24[3];
    if (cStack_d < '\0') {
      unnamed_function_14769(puStack_18);
    }
    puStack_24 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_24 + 0xb) = 0;
    *puStack_24 = uVar13;
    *(undefined4 *)((int)puStack_24 + 7) = uVar2;
    lStack_20 = -0x7fffffeffffffff5;
    iVar6 = unnamed_function_169(iVar9,&puStack_24);
    if (iVar6 != 0) {
      unnamed_function_170(&puStack_18,iVar9,iVar6);
      puVar3 = puStack_18;
      puStack_18 = (undefined8 *)0x0;
      if (puVar3 != (undefined8 *)0x0) {
        if ((cStack_10 == '\x01') && (*(char *)((int)puVar3 + 0x13) < '\0')) {
          unnamed_function_14769(*(undefined4 *)(puVar3 + 1));
        }
        unnamed_function_14769(puVar3);
      }
    }
    if (lStack_20 < 0) {
      unnamed_function_14769(puStack_24);
    }
  }
code_r0x8044f94b:
  if (*(int *)(param2 + 0x38c) != 0) {
    iVar6 = *(int *)(param2 + 0x38c) << 3;
    piVar10 = *(int **)(param2 + 0x388);
    do {
      if (*piVar10 != 0) {
        uStack_e = 0;
        cStack_d = '\n';
        puStack_18 = (undefined8 *)uRam001455ce;
        puVar3 = puStack_18;
        uStack_14 = (undefined4)((ulonglong)uRam001455ce >> 0x20);
        uVar2 = uStack_14;
        cStack_10 = (char)uRam001455d6;
        cVar4 = cStack_10;
        uStack_f = (undefined1)((ushort)uRam001455d6 >> 8);
        uVar5 = uStack_f;
        iVar9 = unnamed_function_169(*piVar10 + 0xfc,&puStack_18);
        if (cStack_d < '\0') {
          unnamed_function_14769(puStack_18);
        }
        if (iVar9 == 0) {
          piVar7 = (int *)export::_Znwm(0x20);
          piVar7[4] = 0x10000;
          piVar7[5] = 0;
          *piVar7 = 0x1907f0;
          piVar7[1] = 0;
          piVar7[2] = 0;
          piVar7[6] = 0;
          piVar7[7] = 0;
          iVar9 = *piVar10;
          *(undefined1 *)((int)piVar7 + 0x13) = *(undefined1 *)(iVar9 + 0x88);
          *(undefined1 *)((int)piVar7 + 0x12) = *(undefined1 *)(iVar9 + 0x72);
          *(undefined1 *)((int)piVar7 + 0x11) = *(undefined1 *)(iVar9 + 0x20);
          dVar8 = unnamed_function_7570(iVar9);
          *(double *)(piVar7 + 6) = dVar8;
          uStack_e = 0;
          cStack_d = '\n';
          ppuStack_8 = &puStack_18;
          iStack_4 = *piVar10 + 0xfc;
          puStack_18 = puVar3;
          uStack_14 = uVar2;
          cStack_10 = cVar4;
          uStack_f = uVar5;
          unnamed_function_569(&puStack_24,&iStack_4,ppuStack_8,&ppuStack_8);
          piVar7[1] = piVar7[1] + 1;
          pbVar11 = (byte *)(piVar7 + 4);
          *(byte **)((int)puStack_24 + 0x14) = pbVar11;
          piVar12 = *(int **)(puStack_24 + 3);
          *(int **)(puStack_24 + 3) = piVar7;
          if ((piVar12 != (int *)0x0) && (iVar9 = piVar12[1], piVar12[1] = iVar9 + -1, iVar9 == 0))
          {
            (**(code **)((ulonglong)*(uint *)(*piVar12 + 8) * 4))(piVar12);
            iVar9 = piVar12[2];
            if ((iVar9 == 0) || (piVar12[2] = iVar9 + -1, iVar9 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(piVar12);
            }
          }
          if (cStack_d < '\0') {
            unnamed_function_14769(puStack_18);
          }
        }
        else {
          pbVar11 = *(byte **)(iVar9 + 0x14);
          piVar7 = *(int **)(iVar9 + 0x18);
          if (piVar7 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7[1] = piVar7[1] + 1;
          }
        }
        iVar9 = *piVar10;
        if (*(char *)*param1 == '\x01') {
          if ((*pbVar11 & 1) != 0) {
            *(byte *)(iVar9 + 0x20) = pbVar11[1];
            *(byte *)(iVar9 + 0x72) = pbVar11[2];
            *(byte *)(iVar9 + 0x88) = pbVar11[3];
            unnamed_function_7571(iVar9,*(double *)(pbVar11 + 8));
            *pbVar11 = 0;
            iVar9 = *piVar10;
            *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + 1;
          }
          unnamed_function_7569(iVar9,1.0);
        }
        else {
          if ((*pbVar11 & 1) == 0) {
            *(undefined1 *)(iVar9 + 0x88) = 0;
            *(undefined1 *)(iVar9 + 0x20) = 1;
            *(bool *)(iVar9 + 0x72) = bVar1;
            *pbVar11 = 1;
            *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + 1;
          }
          if (0.0 < *(double *)(pbVar11 + 8)) {
            dVar14 = *(double *)(pbVar11 + 8) * *(double *)param1[1];
            dVar8 = 0.0001;
            if (0.0001 <= dVar14) {
              dVar8 = dVar14;
            }
          }
          else {
            dVar8 = 0.0;
          }
          unnamed_function_7571(iVar9,dVar8);
          unnamed_function_7569(*piVar10,*(double *)param1[1]);
        }
        if ((piVar7 != (int *)0x0) && (iVar9 = piVar7[1], piVar7[1] = iVar9 + -1, iVar9 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(piVar7);
          iVar9 = piVar7[2];
          if ((iVar9 == 0) || (piVar7[2] = iVar9 + -1, iVar9 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
          }
        }
      }
      piVar10 = piVar10 + 2;
      iVar6 = iVar6 + -8;
    } while (iVar6 != 0);
  }
  return;
}



/* F4215   WASM index 4215  Address 0x8044fc93 */

void unnamed_function_4215(double *param1,double *param2,uint param3,double *param4)

{
  double *pdVar1;
  undefined4 uVar2;
  double *pdVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  double *pdVar9;
  undefined8 *puVar10;
  uint param3_00;
  
  iVar6 = 0;
  if (param3 != 0) {
    if (param3 == 1) {
      *param4 = *param1;
      *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
      param4[1] = param1[1];
      *(undefined4 *)(param1 + 2) = 0;
      param1[1] = 0.0;
      *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
      *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
      puVar5 = (undefined8 *)((int)param1 + 0x14);
    }
    else {
      if (param3 != 2) {
        if (8 < (int)param3) {
          param3_00 = param3 >> 1;
          pdVar9 = param1 + param3_00 * 4;
          unnamed_function_4165(param1,pdVar9,param3_00,param4,param3_00);
          unnamed_function_4165
                    (pdVar9,param2,param3 - param3_00,param4 + param3_00 * 4,param3 - param3_00);
          pdVar1 = pdVar9;
          do {
            if (param2 == pdVar1) {
              if (param1 == pdVar9) {
                return;
              }
              iVar6 = 0;
              do {
                puVar5 = (undefined8 *)((int)param4 + iVar6);
                puVar10 = (undefined8 *)((int)param1 + iVar6);
                *puVar5 = *puVar10;
                *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
                puVar5[1] = puVar10[1];
                puVar10[1] = 0;
                *(undefined4 *)(puVar10 + 2) = 0;
                *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
                *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
                *(undefined8 *)((int)puVar10 + 0x14) = 0;
                *(undefined4 *)((int)puVar10 + 0x1c) = 0;
                iVar6 = iVar6 + 0x20;
              } while ((double *)(puVar10 + 4) != pdVar9);
              return;
            }
            if (*pdVar1 < *param1) {
              *param4 = *pdVar1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(pdVar1 + 2);
              param4[1] = pdVar1[1];
              *(undefined4 *)(pdVar1 + 2) = 0;
              pdVar1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)pdVar1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)pdVar1 + 0x14);
              *(undefined8 *)((int)pdVar1 + 0x14) = 0;
              *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
              pdVar1 = pdVar1 + 4;
            }
            else {
              *param4 = *param1;
              *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
              param4[1] = param1[1];
              *(undefined4 *)(param1 + 2) = 0;
              param1[1] = 0.0;
              *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
              *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
              *(undefined8 *)((int)param1 + 0x14) = 0;
              *(undefined4 *)((int)param1 + 0x1c) = 0;
              param1 = param1 + 4;
            }
            param4 = param4 + 4;
          } while (param1 != pdVar9);
          if (param2 == pdVar1) {
            return;
          }
          iVar6 = 0;
          do {
            puVar5 = (undefined8 *)((int)param4 + iVar6);
            puVar10 = (undefined8 *)((int)pdVar1 + iVar6);
            *puVar5 = *puVar10;
            *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar10 + 2);
            puVar5[1] = puVar10[1];
            puVar10[1] = 0;
            *(undefined4 *)(puVar10 + 2) = 0;
            *(undefined4 *)((int)puVar5 + 0x1c) = *(undefined4 *)((int)puVar10 + 0x1c);
            *(undefined8 *)((int)puVar5 + 0x14) = *(undefined8 *)((int)puVar10 + 0x14);
            *(undefined8 *)((int)puVar10 + 0x14) = 0;
            *(undefined4 *)((int)puVar10 + 0x1c) = 0;
            iVar6 = iVar6 + 0x20;
          } while ((double *)(puVar10 + 4) != param2);
          return;
        }
        if (param1 == param2) {
          return;
        }
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        param1[1] = 0.0;
        *(undefined4 *)(param1 + 2) = 0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        pdVar1 = param4;
        do {
          pdVar9 = param1 + 4;
          if (pdVar9 == param2) {
            return;
          }
          if (param1[4] < *pdVar1) {
            pdVar1[4] = *pdVar1;
            dVar7 = pdVar1[1];
            pdVar1[1] = 0.0;
            pdVar1[5] = dVar7;
            uVar2 = *(undefined4 *)(pdVar1 + 2);
            *(undefined4 *)(pdVar1 + 2) = 0;
            *(undefined4 *)(pdVar1 + 6) = uVar2;
            uVar8 = *(undefined8 *)((int)pdVar1 + 0x14);
            *(undefined8 *)((int)pdVar1 + 0x14) = 0;
            *(undefined8 *)((int)pdVar1 + 0x34) = uVar8;
            uVar2 = *(undefined4 *)((int)pdVar1 + 0x1c);
            *(undefined4 *)((int)pdVar1 + 0x1c) = 0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = uVar2;
            pdVar3 = param4;
            iVar4 = iVar6;
            if (pdVar1 != param4) {
              do {
                pdVar3 = (double *)((int)param4 + iVar4);
                if (pdVar3[-4] <= *pdVar9) break;
                *pdVar3 = pdVar3[-4];
                if (*(char *)((int)pdVar3 + 0x13) < '\0') {
                  unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
                }
                *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(pdVar3 + -2);
                pdVar3[1] = pdVar3[-3];
                *(undefined1 *)(pdVar3 + -3) = 0;
                *(undefined1 *)((int)param4 + iVar4 + -0xd) = 0;
                puVar5 = (undefined8 *)((int)param4 + iVar4 + 0x14);
                if (*(char *)((int)param4 + iVar4 + 0x1f) < '\0') {
                  unnamed_function_14769(*(undefined4 *)puVar5);
                }
                puVar10 = (undefined8 *)((int)param4 + iVar4 + -0xc);
                *(undefined4 *)((int)param4 + iVar4 + 0x1c) =
                     *(undefined4 *)((int)param4 + iVar4 + -4);
                *puVar5 = *puVar10;
                *(undefined1 *)((int)param4 + iVar4 + -1) = 0;
                *(undefined1 *)puVar10 = 0;
                iVar4 = iVar4 + -0x20;
                pdVar3 = param4;
              } while (iVar4 != 0);
            }
            *pdVar3 = *pdVar9;
            if (*(char *)((int)pdVar3 + 0x13) < '\0') {
              unnamed_function_14769(*(undefined4 *)(pdVar3 + 1));
              *(undefined4 *)(pdVar3 + 2) = 0;
              pdVar3[1] = 0.0;
            }
            *(undefined4 *)(pdVar3 + 2) = *(undefined4 *)(param1 + 6);
            pdVar3[1] = param1[5];
            *(undefined1 *)((int)param1 + 0x33) = 0;
            *(undefined1 *)(param1 + 5) = 0;
            if (*(char *)((int)pdVar3 + 0x1f) < '\0') {
              unnamed_function_14769(*(undefined4 *)((int)pdVar3 + 0x14));
              *(undefined4 *)((int)pdVar3 + 0x1c) = 0;
              *(undefined8 *)((int)pdVar3 + 0x14) = 0;
            }
            *(undefined4 *)((int)pdVar3 + 0x1c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar3 + 0x14) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined1 *)((int)param1 + 0x3f) = 0;
            *(undefined1 *)((int)param1 + 0x34) = 0;
          }
          else {
            pdVar1[4] = param1[4];
            *(undefined4 *)(pdVar1 + 6) = *(undefined4 *)(param1 + 6);
            pdVar1[5] = param1[5];
            *(undefined4 *)(param1 + 6) = 0;
            param1[5] = 0.0;
            *(undefined4 *)((int)pdVar1 + 0x3c) = *(undefined4 *)((int)param1 + 0x3c);
            *(undefined8 *)((int)pdVar1 + 0x34) = *(undefined8 *)((int)param1 + 0x34);
            *(undefined8 *)((int)param1 + 0x34) = 0;
            *(undefined4 *)((int)param1 + 0x3c) = 0;
          }
          iVar6 = iVar6 + 0x20;
          param1 = pdVar9;
          pdVar1 = pdVar1 + 4;
        } while( true );
      }
      dVar7 = param2[-4];
      if (dVar7 < *param1) {
        *param4 = dVar7;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param2 + -2);
        param4[1] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param2 + -4) = 0;
        *(undefined8 *)((int)param2 + -0xc) = 0;
        param4[4] = *param1;
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param1 + 2);
        param4[5] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x34) = *(undefined8 *)((int)param1 + 0x14);
        puVar5 = (undefined8 *)((int)param1 + 0x14);
      }
      else {
        *param4 = *param1;
        *(undefined4 *)(param4 + 2) = *(undefined4 *)(param1 + 2);
        param4[1] = param1[1];
        *(undefined4 *)(param1 + 2) = 0;
        param1[1] = 0.0;
        *(undefined4 *)((int)param4 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
        *(undefined8 *)((int)param4 + 0x14) = *(undefined8 *)((int)param1 + 0x14);
        *(undefined8 *)((int)param1 + 0x14) = 0;
        *(undefined4 *)((int)param1 + 0x1c) = 0;
        param4[4] = param2[-4];
        *(undefined4 *)(param4 + 6) = *(undefined4 *)(param2 + -2);
        param4[5] = param2[-3];
        *(undefined4 *)(param2 + -2) = 0;
        param2[-3] = 0.0;
        puVar5 = (undefined8 *)((int)param2 + -0xc);
        *(undefined4 *)((int)param4 + 0x3c) = *(undefined4 *)((int)param2 + -4);
        *(undefined8 *)((int)param4 + 0x34) = *puVar5;
      }
    }
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = 0;
  }
  return;
}



/* F4216   WASM index 4216  Address 0x804503b3 */

void unnamed_function_4216
               (double *param1,double *param2,double *param3,int param4,int param5,double *param6,
               int param7)

{
  char cVar1;
  bool bVar2;
  double *pdVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  double dVar11;
  double *pdVar12;
  double *pdVar13;
  uint uVar14;
  uint uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  double dVar18;
  double *pdStack_8;
  double *pdStack_4;
  
  pdStack_4 = param1;
  pdStack_8 = param2;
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
    while (pdVar12 = (double *)((int)param1 + iVar9), *pdVar12 <= *param2) {
      iVar9 = iVar9 + 0x20;
      iVar8 = iVar8 + 1;
      if (iVar8 == 0) {
        return;
      }
    }
    pdStack_4 = pdVar12;
    if (-iVar8 < param5) {
      iVar4 = param5 / 2;
      pdVar10 = param2 + iVar4 * 4;
      pdVar5 = pdVar12;
      if (param2 != pdVar12) {
        uVar6 = (int)param2 + (-iVar9 - (int)param1) >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = pdVar5[uVar15 * 4] <= *pdVar10;
          if (bVar2) {
            pdVar5 = pdVar5 + uVar15 * 4 + 4;
          }
          uVar14 = uVar6 + (uVar15 ^ 0xffffffff);
          uVar6 = uVar15;
          if (bVar2) {
            uVar6 = uVar14;
          }
        } while (uVar6 != 0);
      }
      param4 = (int)pdVar5 + (-iVar9 - (int)param1) >> 5;
    }
    else {
      if (iVar8 == -1) {
        pdStack_8 = param2;
        unnamed_function_963(&pdStack_4,&pdStack_8);
        return;
      }
      param4 = -iVar8 / 2;
      pdVar5 = (double *)((int)param1 + iVar9 + param4 * 0x20);
      pdVar10 = param2;
      if (param2 != param3) {
        uVar6 = (int)param3 - (int)param2 >> 5;
        do {
          uVar15 = uVar6 >> 1;
          bVar2 = *pdVar5 <= pdVar10[uVar15 * 4];
          pdVar13 = pdVar10 + uVar15 * 4 + 4;
          if (bVar2) {
            pdVar13 = pdVar10;
          }
          pdVar10 = pdVar13;
          uVar6 = uVar6 + (uVar15 ^ 0xffffffff);
          if (bVar2) {
            uVar6 = uVar15;
          }
        } while (uVar6 != 0);
      }
      iVar4 = (int)pdVar10 - (int)param2 >> 5;
    }
    pdVar13 = pdVar10;
    if ((param2 != pdVar5) && (pdVar13 = pdVar5, param2 != pdVar10)) {
      pdVar13 = (double *)unnamed_function_966(pdVar5,param2,pdVar10);
    }
    if (param4 + iVar4 < (param5 - (param4 + iVar4)) - iVar8) {
      unnamed_function_4216(pdVar12,pdVar5,pdVar13,param4,iVar4,param6,param7);
      param1 = pdVar13;
      pdStack_4 = pdVar13;
      param2 = pdVar10;
      param4 = -(param4 + iVar8);
      param5 = param5 - iVar4;
    }
    else {
      unnamed_function_4216(pdVar13,pdVar10,param3,-(param4 + iVar8),param5 - iVar4,param6,param7);
      param1 = pdVar12;
      param2 = pdVar5;
      param3 = pdVar13;
      param5 = iVar4;
    }
  }
  if (param5 < param4) {
    if (param2 == param3) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param2 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param3);
    pdVar10 = (double *)((int)param6 + iVar8);
    pdVar12 = param3;
    pdStack_8 = param2;
    do {
      pdVar5 = pdVar12 + -4;
      if (param1 == param2) {
        iVar8 = 0;
        do {
          puVar7 = (undefined8 *)(iVar8 + (int)pdVar5);
          *puVar7 = *(undefined8 *)((int)pdVar10 + iVar8 + -0x20);
          puVar16 = puVar7 + 1;
          if (*(char *)((int)puVar7 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)(puVar7 + 2) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0x18);
          *(undefined4 *)(puVar7 + 2) = *(undefined4 *)((int)pdVar10 + iVar8 + -0x10);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -0xd) = 0;
          *(undefined1 *)puVar17 = 0;
          puVar16 = (undefined8 *)((int)puVar7 + 0x14);
          if (*(char *)((int)puVar7 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar16);
            *(undefined4 *)((int)puVar7 + 0x1c) = 0;
            *puVar16 = 0;
          }
          puVar17 = (undefined8 *)((int)pdVar10 + iVar8 + -0xc);
          *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)pdVar10 + iVar8 + -4);
          *puVar16 = *puVar17;
          *(undefined1 *)((int)pdVar10 + iVar8 + -1) = 0;
          *(undefined1 *)puVar17 = 0;
          iVar8 = iVar8 + -0x20;
        } while (param6 != (double *)((int)pdVar10 + iVar8));
        break;
      }
      pdVar13 = pdVar12 + -3;
      dVar11 = pdVar10[-4];
      dVar18 = param2[-4];
      if (dVar11 < dVar18) {
        *pdVar5 = dVar18;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(param2 + -2);
        *pdVar13 = param2[-3];
        *(undefined1 *)((int)param2 + -0xd) = 0;
        *(undefined1 *)(param2 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2 + -4;
        pdVar13 = param2;
      }
      else {
        *pdVar5 = dVar11;
        if (*(char *)((int)pdVar12 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar13);
          *(undefined4 *)(pdVar12 + -2) = 0;
          *pdVar13 = 0.0;
        }
        *(undefined4 *)(pdVar12 + -2) = *(undefined4 *)(pdVar10 + -2);
        *pdVar13 = pdVar10[-3];
        *(undefined1 *)((int)pdVar10 + -0xd) = 0;
        *(undefined1 *)(pdVar10 + -3) = 0;
        cVar1 = *(char *)((int)pdVar12 + -1);
        pdVar3 = param2;
        pdVar13 = pdVar10;
        pdVar10 = pdVar10 + -4;
        pdVar12 = param3;
      }
      param2 = pdVar3;
      puVar7 = (undefined8 *)((int)pdVar12 + -0xc);
      if (cVar1 < '\0') {
        unnamed_function_14769(*(undefined4 *)puVar7);
        *(undefined4 *)(puVar7 + 1) = 0;
        *puVar7 = 0;
      }
      param3 = param3 + -4;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)pdVar13 + -4);
      *puVar7 = *(undefined8 *)((int)pdVar13 + -0xc);
      *(undefined1 *)((int)pdVar13 + -1) = 0;
      *(undefined1 *)((int)pdVar13 + -0xc) = 0;
      pdVar12 = pdVar5;
    } while (param6 != pdVar10);
  }
  else {
    if (param1 == param2) {
      return;
    }
    iVar8 = 0;
    iVar9 = 0;
    do {
      puVar7 = (undefined8 *)((int)param6 + iVar8);
      puVar16 = (undefined8 *)((int)param1 + iVar8);
      *puVar7 = *puVar16;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar16 + 2);
      puVar7[1] = puVar16[1];
      puVar16[1] = 0;
      *(undefined4 *)(puVar16 + 2) = 0;
      *(undefined4 *)((int)puVar7 + 0x1c) = *(undefined4 *)((int)puVar16 + 0x1c);
      *(undefined8 *)((int)puVar7 + 0x14) = *(undefined8 *)((int)puVar16 + 0x14);
      *(undefined8 *)((int)puVar16 + 0x14) = 0;
      *(undefined4 *)((int)puVar16 + 0x1c) = 0;
      iVar8 = iVar8 + 0x20;
      iVar9 = iVar9 + 1;
    } while ((double *)(puVar16 + 4) != param2);
    pdVar12 = param6;
    pdStack_8 = param2;
    do {
      if (param2 == param3) {
        iVar4 = 0;
        do {
          pdVar10 = (double *)((int)param1 + iVar4);
          pdVar13 = (double *)(iVar4 + (int)pdVar12);
          *pdVar10 = *pdVar13;
          pdVar5 = pdVar10 + 1;
          if (*(char *)((int)pdVar10 + 0x13) < '\0') {
            unnamed_function_14769(*(undefined4 *)pdVar5);
            *(undefined4 *)(pdVar10 + 2) = 0;
            *pdVar5 = 0.0;
          }
          *(undefined4 *)(pdVar10 + 2) = *(undefined4 *)(pdVar13 + 2);
          *pdVar5 = pdVar13[1];
          *(undefined1 *)((int)pdVar13 + 0x13) = 0;
          *(undefined1 *)(pdVar13 + 1) = 0;
          puVar7 = (undefined8 *)((int)pdVar10 + 0x14);
          if (*(char *)((int)pdVar10 + 0x1f) < '\0') {
            unnamed_function_14769(*(undefined4 *)puVar7);
            *(undefined4 *)((int)pdVar10 + 0x1c) = 0;
            *puVar7 = 0;
          }
          *(undefined4 *)((int)pdVar10 + 0x1c) = *(undefined4 *)((int)pdVar13 + 0x1c);
          *puVar7 = *(undefined8 *)((int)pdVar13 + 0x14);
          *(undefined1 *)((int)pdVar13 + 0x1f) = 0;
          *(undefined1 *)((int)pdVar13 + 0x14) = 0;
          iVar4 = iVar4 + 0x20;
        } while ((double *)((int)param6 + iVar8) + -4 != pdVar13);
        break;
      }
      pdVar10 = param1 + 1;
      if (*param2 < *pdVar12) {
        *param1 = *param2;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(param2 + 2);
        *pdVar10 = param2[1];
        *(undefined1 *)((int)param2 + 0x13) = 0;
        *(undefined1 *)(param2 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)param2 + 0x1c);
        *puVar7 = *(undefined8 *)((int)param2 + 0x14);
        *(undefined1 *)((int)param2 + 0x1f) = 0;
        *(undefined1 *)((int)param2 + 0x14) = 0;
        param2 = param2 + 4;
      }
      else {
        *param1 = *pdVar12;
        if (*(char *)((int)param1 + 0x13) < '\0') {
          unnamed_function_14769(*(undefined4 *)pdVar10);
          *(undefined4 *)(param1 + 2) = 0;
          *pdVar10 = 0.0;
        }
        *(undefined4 *)(param1 + 2) = *(undefined4 *)(pdVar12 + 2);
        *pdVar10 = pdVar12[1];
        *(undefined1 *)((int)pdVar12 + 0x13) = 0;
        *(undefined1 *)(pdVar12 + 1) = 0;
        puVar7 = (undefined8 *)((int)param1 + 0x14);
        if (*(char *)((int)param1 + 0x1f) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar7);
          *(undefined4 *)((int)param1 + 0x1c) = 0;
          *puVar7 = 0;
        }
        *(undefined4 *)((int)param1 + 0x1c) = *(undefined4 *)((int)pdVar12 + 0x1c);
        *puVar7 = *(undefined8 *)((int)pdVar12 + 0x14);
        *(undefined1 *)((int)pdVar12 + 0x1f) = 0;
        *(undefined1 *)((int)pdVar12 + 0x14) = 0;
        pdVar12 = pdVar12 + 4;
      }
      param1 = param1 + 4;
    } while ((double *)((int)param6 + iVar8) != pdVar12);
  }
  if (param6 != (double *)0x0) {
    pdVar12 = param6 + 2;
    do {
      if (*(char *)((int)pdVar12 + 0xf) < '\0') {
        unnamed_function_14769(*(undefined4 *)((int)pdVar12 + 4));
      }
      if (*(char *)((int)pdVar12 + 3) < '\0') {
        unnamed_function_14769(*(undefined4 *)(pdVar12 + -1));
      }
      pdVar12 = pdVar12 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}



/* F4217   WASM index 4217  Address 0x80450cf4 */

void unnamed_function_4217(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x30);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x34);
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
      puVar1 = *(undefined4 **)(param1 + 0x30);
    }
    *(int *)(param1 + 0x34) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x28);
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
      puVar1 = *(undefined4 **)(param1 + 0x24);
    }
    *(int *)(param1 + 0x28) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x23) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
  }
  piVar3 = *(int **)(param1 + 0x14);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F4218   WASM index 4218  Address 0x80450eff */

void unnamed_function_4218(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4219(*param1,param2);
  return;
}



/* F4219   WASM index 4219  Address 0x80450f0d */

/* WARNING: Removing unreachable block (ram,0x804512c5) */
/* WARNING: Removing unreachable block (ram,0x804512d8) */
/* WARNING: Removing unreachable block (ram,0x804512f0) */
/* WARNING: Removing unreachable block (ram,0x804512fc) */
/* WARNING: Removing unreachable block (ram,0x804512ee) */
/* WARNING: Removing unreachable block (ram,0x804512ff) */
/* WARNING: Removing unreachable block (ram,0x804512d6) */

void unnamed_function_4219(undefined4 *param1,int *param2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  piStack_20 = (int *)*param2;
  if (((piStack_20 == (int *)0x0) || ((char)param2[7] != '\0')) || (*(longlong *)(param2 + 2) == 0))
  {
    piStack_1c = (int *)param2[1];
    if (piStack_1c != (int *)0x0) {
      piStack_1c[1] = piStack_1c[1] + 1;
    }
    uStack_18 = *(undefined8 *)(param2 + 2);
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,param2[4],param2[5]);
    }
    else {
      iStack_8 = param2[6];
      uStack_10 = *(undefined8 *)(param2 + 4);
    }
    uStack_4 = (undefined1)param2[7];
    unnamed_function_4225(param1,&piStack_20);
    if (iStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
    piVar5 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  else {
    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x30) * 4))
              (&pcStack_28,piStack_20,*(longlong *)(param2 + 2));
    uVar3 = *param1;
    iVar2 = param1[1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    iVar4 = *param2;
    piVar5 = (int *)param2[1];
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    uVar6 = *(undefined8 *)(param2 + 2);
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,param2[4],param2[5]);
    }
    else {
      iStack_40 = param2[6];
      uStack_48 = *(undefined8 *)(param2 + 4);
    }
    iStack_2c = 0x1904cc;
    uStack_30 = 0x150a;
    uStack_3c = (undefined1)param2[7];
    puStack_38 = (undefined4 *)export::_Znwm(0x28);
    *puStack_38 = uVar3;
    *(ulonglong *)(puStack_38 + 1) = CONCAT44(iVar4,iVar2);
    puStack_38[3] = piVar5;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    *(undefined8 *)(puStack_38 + 4) = uVar6;
    if (iStack_40 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_38 + 6,(undefined4)uStack_48,uStack_48._4_4_);
    }
    else {
      puStack_38[8] = iStack_40;
      *(undefined8 *)(puStack_38 + 6) = uStack_48;
    }
    *(undefined1 *)(puStack_38 + 9) = uStack_3c;
    if (*pcStack_28 == '\x01') {
      iVar2 = 0x1904cc;
      if (pcStack_28[1] == '\0') {
        unnamed_function_4227(puStack_38);
      }
    }
    else {
      if (*(int *)(pcStack_28 + 0x14) == *(int *)(pcStack_28 + 0x18)) {
        puVar1 = (undefined8 *)unnamed_function_180(pcStack_28 + 0x10,&puStack_38);
      }
      else {
        puVar1 = (undefined8 *)(*(int *)(pcStack_28 + 0x10) + *(int *)(pcStack_28 + 0x14) * 0x10);
        *(undefined4 *)((int)puVar1 + 0xc) = 0x1904cc;
        *puVar1 = CONCAT44(uStack_34,puStack_38);
        *(undefined4 *)(puVar1 + 1) = 0x150a;
        iStack_2c = 0x1743cc;
        uStack_30 = 0;
        puVar1 = puVar1 + 2;
      }
      *(int *)(pcStack_28 + 0x14) = (int)puVar1 - *(int *)(pcStack_28 + 0x10) >> 4;
      iVar2 = iStack_2c;
    }
    if (*(uint *)(iVar2 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
    }
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    if ((piVar5 != (int *)0x0) && (iVar2 = piVar5[1], piVar5[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar2 = piVar5[2];
      if ((iVar2 == 0) || (piVar5[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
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
  }
  return;
}



/* F4220   WASM index 4220  Address 0x8045136c */

void unnamed_function_4220(undefined4 *param1,undefined8 *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uStack_20;
  undefined1 auStack_18 [16];
  int iStack_8;
  undefined1 uStack_4;
  
  puVar2 = (undefined4 *)export::_Znwm(0x60);
  *puVar2 = 0x1904b8;
  *(undefined8 *)(puVar2 + 1) = 0;
  memory_fill(0,0x50,0,puVar2 + 4);
  param1[1] = puVar2;
  *param1 = puVar2 + 4;
  uStack_20 = *param2;
  *param2 = 0;
  auStack_18 = *(undefined1 (*) [16])(param2 + 1);
  param2[2] = 0;
  iStack_8 = *(int *)(param2 + 3);
  *(undefined4 *)(param2 + 3) = 0;
  uStack_4 = *(undefined1 *)((int)param2 + 0x1c);
  unnamed_function_4225(param1,&uStack_20);
  if (iStack_8 < 0) {
    unnamed_function_14769(auStack_18._8_4_);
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



/* F4221   WASM index 4221  Address 0x8045147a */

void unnamed_function_4221(undefined8 *param1,undefined4 *param2,int *param3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined8 uStack_9c;
  undefined8 uStack_94;
  int iStack_8c;
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 *puStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  char *pcStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  undefined1 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  char *pcStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uVar4 = 0;
  piVar7 = (int *)*param2;
  if (*param3 == 1) {
    unnamed_function_4179(param1,*piVar7);
  }
  else if ((*param3 == 2) && (iStack_58 = param3[2], iStack_58 != 0)) {
    piStack_54 = (int *)param3[3];
    if (piStack_54 != (int *)0x0) {
      piStack_54[1] = piStack_54[1] + 1;
    }
    uStack_50 = *(undefined8 *)(param3 + 4);
    if (*(char *)((int)param3 + 0x23) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_48,param3[6],param3[7]);
    }
    else {
      iStack_40 = param3[8];
      uStack_48 = *(undefined8 *)(param3 + 6);
    }
    uStack_3c = (undefined1)param3[9];
    unnamed_function_4220(param1,&iStack_58);
    if (iStack_40 < 0) {
      unnamed_function_14769((undefined4)uStack_48);
    }
    piVar7 = piStack_54;
    if ((piStack_54 != (int *)0x0) &&
       (iVar10 = piStack_54[1], piStack_54[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_54 + 8) * 4))(piStack_54);
      iVar10 = piVar7[2];
      if ((iVar10 == 0) || (piVar7[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
      }
    }
  }
  else {
    piVar5 = (int *)export::_Znwm(0x60);
    *piVar5 = 0x1904b8;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar8 = piVar5 + 4;
    memory_fill(0,0x50,0,piVar8);
    *(int **)((int)param1 + 4) = piVar5;
    *(int **)param1 = piVar8;
    piVar5[1] = piVar5[1] + 2;
    unnamed_function_2081(&pcStack_60,piVar7 + 2,*piVar7 + 0x20);
    iVar10 = piVar7[1];
    uStack_9c = *(undefined8 *)piVar7;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
    }
    if (*(char *)((int)piVar7 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_94,piVar7[2],piVar7[3]);
    }
    else {
      iStack_8c = piVar7[4];
      uStack_94 = *(undefined8 *)(piVar7 + 2);
    }
    uVar11 = *(undefined4 *)param1;
    iVar10 = *(int *)((int)param1 + 4);
    uVar1 = *param1;
    auStack_88._0_8_ = uVar1;
    auVar2 = auStack_88;
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
      auStack_88._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
      auStack_88._0_4_ = (undefined4)uVar1;
      uVar11 = auStack_88._0_4_;
      uVar4 = auStack_88._4_4_;
    }
    piVar5[1] = piVar5[1] + 2;
    iStack_64 = 0x19056c;
    uStack_68 = 0x150f;
    auStack_88 = auVar2;
    puStack_70 = (undefined8 *)export::_Znwm(0x2c);
    pcVar3 = pcStack_60;
    iVar10 = iStack_8c;
    uVar1 = uStack_94;
    *puStack_70 = uStack_9c;
    uStack_94 = 0;
    puStack_70[1] = uVar1;
    iStack_8c = 0;
    *(int *)(puStack_70 + 2) = iVar10;
    *(int **)(puStack_70 + 4) = piVar5;
    *(int **)((int)puStack_70 + 0x1c) = piVar8;
    *(undefined4 *)(puStack_70 + 3) = uVar4;
    *(undefined4 *)((int)puStack_70 + 0x14) = uVar11;
    *(int **)(puStack_70 + 5) = piVar5;
    *(int **)((int)puStack_70 + 0x24) = piVar8;
    uStack_78 = 0;
    uStack_9c = 0;
    auStack_88 = ZEXT816(0);
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\0') {
        unnamed_function_4235(puStack_70,pcStack_60 + 4);
      }
    }
    else {
      if (*(int *)(pcStack_60 + 0x1c) == *(int *)(pcStack_60 + 0x20)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x18,&puStack_70);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_60 + 0x18) + *(int *)(pcStack_60 + 0x1c) * 0x10);
        *puVar6 = CONCAT44(uStack_6c,puStack_70);
        *(undefined4 *)(puVar6 + 1) = uStack_68;
        *(int *)((int)puVar6 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcVar3 + 0x1c) = (int)puVar6 - *(int *)(pcVar3 + 0x18) >> 4;
    }
    iVar10 = *piVar7;
    iVar9 = piVar7[1];
    if (iVar9 != 0) {
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
    }
    piVar5[1] = piVar5[1] + 2;
    iStack_a4 = 0x19057c;
    uStack_a8 = 0x1510;
    piVar7 = (int *)export::_Znwm(0x18);
    piVar7[5] = (int)piVar5;
    piVar7[4] = (int)piVar8;
    piVar7[3] = (int)piVar5;
    piVar7[2] = (int)piVar8;
    piVar7[1] = iVar9;
    *piVar7 = iVar10;
    piStack_b0 = piVar7;
    if (*pcStack_60 == '\x01') {
      if (pcStack_60[1] == '\x01') {
        unnamed_function_4179(&pcStack_18,iVar10);
        iVar10 = piVar7[2];
        iVar9 = piVar7[3];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        iStack_1c = 0x19054c;
        uStack_20 = 0x1511;
        piStack_28 = (int *)export::_Znwm(8);
        pcVar3 = pcStack_18;
        piStack_28[1] = iVar9;
        *piStack_28 = iVar10;
        if (*pcStack_18 == '\x01') {
          if (pcStack_18[1] == '\0') {
            unnamed_function_4233(piStack_28,pcStack_18 + 8);
          }
        }
        else {
          if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&piStack_28);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
            *puVar6 = CONCAT44(uStack_24,piStack_28);
            *(undefined4 *)(puVar6 + 1) = uStack_20;
            *(int *)((int)puVar6 + 0xc) = iStack_1c;
            if (*(int *)(iStack_1c + 4) != 0) {
              uStack_20 = 0;
              iStack_1c = 0x1743cc;
            }
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcVar3 + 0x38) = (int)puVar6 - *(int *)(pcVar3 + 0x34) >> 4;
        }
        iVar10 = piVar7[4];
        iVar9 = piVar7[5];
        if (iVar9 != 0) {
          *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        }
        iStack_2c = 0x19055c;
        uStack_30 = 0x1512;
        piVar7 = (int *)export::_Znwm(8);
        piVar7[1] = iVar9;
        *piVar7 = iVar10;
        piStack_38 = piVar7;
        if (*pcStack_18 == '\x01') {
          if (pcStack_18[1] == '\x01') {
            if (pcStack_18[0x33] < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),
                         *(undefined4 *)(pcStack_18 + 0x2c));
            }
            else {
              iStack_8 = *(int *)(pcStack_18 + 0x30);
              uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
            }
            unnamed_function_1907(piVar7,&uStack_10);
            if (iStack_8 < 0) {
              unnamed_function_14769((undefined4)uStack_10);
            }
          }
        }
        else {
          if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
            puVar6 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&piStack_38);
          }
          else {
            puVar6 = (undefined8 *)
                     (*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
            *(undefined4 *)((int)puVar6 + 0xc) = 0x19055c;
            *puVar6 = CONCAT44(uStack_34,piVar7);
            *(undefined4 *)(puVar6 + 1) = 0x1512;
            iStack_2c = 0x1743cc;
            uStack_30 = 0;
            puVar6 = puVar6 + 2;
          }
          *(int *)(pcStack_18 + 0x44) = (int)puVar6 - *(int *)(pcStack_18 + 0x40) >> 4;
        }
        if (*(uint *)(iStack_2c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(piStack_38);
        }
        if (*(uint *)(iStack_1c + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(piStack_28);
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
    }
    else {
      if (*(int *)(pcStack_60 + 0x28) == *(int *)(pcStack_60 + 0x2c)) {
        puVar6 = (undefined8 *)unnamed_function_180(pcStack_60 + 0x24,&piStack_b0);
      }
      else {
        puVar6 = (undefined8 *)(*(int *)(pcStack_60 + 0x24) + *(int *)(pcStack_60 + 0x28) * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x19057c;
        *puVar6 = CONCAT44(uStack_ac,piVar7);
        *(undefined4 *)(puVar6 + 1) = 0x1510;
        iStack_a4 = 0x1743cc;
        uStack_a8 = 0;
        puVar6 = puVar6 + 2;
      }
      *(int *)(pcStack_60 + 0x28) = (int)puVar6 - *(int *)(pcStack_60 + 0x24) >> 4;
    }
    if (*(uint *)(iStack_a4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(piStack_b0);
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(puStack_70);
    }
    unnamed_function_4237(&uStack_9c);
    if ((piStack_5c != (int *)0x0) &&
       (iVar10 = piStack_5c[1], piStack_5c[1] = iVar10 + -1, iVar10 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar10 = piStack_5c[2];
      if ((iVar10 == 0) || (piStack_5c[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_5c + 0x10) * 4))(piStack_5c);
      }
    }
    iVar10 = piVar5[1];
    piVar5[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar10 = piVar5[1];
    piVar5[1] = iVar10 + -1;
    if (iVar10 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar5 + 8) * 4))(piVar5);
      iVar10 = piVar5[2];
      if ((iVar10 == 0) || (piVar5[2] = iVar10 + -1, iVar10 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
  }
  return;
}



/* F4222   WASM index 4222  Address 0x80451ce8 */

void unnamed_function_4222(undefined4 *param1,undefined4 *param2,undefined4 *param3)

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
  
  puVar2 = (undefined4 *)export::_Znwm(0x60);
  *puVar2 = 0x1904b8;
  *(undefined8 *)(puVar2 + 1) = 0;
  puVar4 = puVar2 + 4;
  memory_fill(0,0x50,0,puVar4);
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
  iVar1 = 0x19051c;
  iStack_14 = 0x19051c;
  uStack_18 = 0x150b;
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
      unnamed_function_4231(puStack_20,pcVar10 + 8);
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x40) == *(int *)(pcVar10 + 0x44)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x3c,&puStack_20);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x3c) + *(int *)(pcVar10 + 0x40) * 0x10);
      *puVar3 = CONCAT44(uStack_1c,puStack_20);
      *(undefined4 *)(puVar3 + 1) = uStack_18;
      *(int *)((int)puVar3 + 0xc) = iStack_14;
      if (*(int *)(iStack_14 + 4) != 0) {
        uStack_18 = 0;
        iStack_14 = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x40) = (int)puVar3 - *(int *)(pcVar10 + 0x3c) >> 4;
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
  iVar1 = 0x19052c;
  iStack_24 = 0x19052c;
  uStack_28 = 0x150c;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = puVar2;
  *param1_00 = puVar4;
  pcVar10 = (char *)*param2;
  puStack_30 = param1_00;
  if (*pcVar10 == '\x01') {
    if (pcVar10[1] == '\x01') {
      if (pcVar10[0x3b] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcVar10 + 0x30),*(undefined4 *)(pcVar10 + 0x34));
      }
      else {
        iStack_8 = *(int *)(pcVar10 + 0x38);
        uStack_10 = *(undefined8 *)(pcVar10 + 0x30);
      }
      unnamed_function_1907(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcVar10 + 0x4c) == *(int *)(pcVar10 + 0x50)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcVar10 + 0x48,&puStack_30);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcVar10 + 0x48) + *(int *)(pcVar10 + 0x4c) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x19052c;
      *puVar3 = CONCAT44(uStack_2c,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x150c;
      iStack_24 = 0x1743cc;
      uStack_28 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar10 + 0x4c) = (int)puVar3 - *(int *)(pcVar10 + 0x48) >> 4;
    iVar1 = iStack_24;
  }
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))(puStack_30);
  }
  return;
}



/* F4223   WASM index 4223  Address 0x80451fe1 */

void unnamed_function_4223(int param1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)(param1 + 0x38) + 4);
  if (uVar1 != 0) {
    (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  iVar2 = *(int *)(param1 + 0x14);
  if (iVar2 != 0) {
    iVar4 = iVar2;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar4 = *(int *)(param1 + 0x18) * 0xc;
      do {
        if (*(char *)(iVar4 + iVar2 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar4 + iVar2 + -0xc));
        }
        iVar4 = iVar4 + -0xc;
      } while (iVar4 != 0);
      iVar4 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = (iVar2 - iVar4) / 0xc;
    unnamed_function_14769(iVar4);
  }
  piVar3 = *(int **)(param1 + 0x10);
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F4224   WASM index 4224  Address 0x804520bd */

void unnamed_function_4224(int param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = *(undefined4 **)(param1 + 0x50);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x54);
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
      puVar1 = *(undefined4 **)(param1 + 0x50);
    }
    *(int *)(param1 + 0x54) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  puVar2 = *(undefined4 **)(param1 + 0x44);
  if (puVar2 != (undefined4 *)0x0) {
    iVar4 = *(int *)(param1 + 0x48);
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
      puVar1 = *(undefined4 **)(param1 + 0x44);
    }
    *(int *)(param1 + 0x48) = (int)puVar2 - (int)puVar1 >> 4;
    unnamed_function_14769(puVar1);
  }
  if (*(char *)(param1 + 0x43) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x38));
  }
  if (*(char *)(param1 + 0x33) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x28));
  }
  piVar3 = *(int **)(param1 + 0x1c);
  if ((piVar3 != (int *)0x0) && (iVar4 = piVar3[1], piVar3[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
    iVar4 = piVar3[2];
    if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  return;
}



/* F4225   WASM index 4225  Address 0x804522e7 */

void unnamed_function_4225(int *param1,undefined8 *param2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *param1_00;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 *puVar12;
  
  pcVar2 = (char *)*param1;
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
    uVar10 = *param2;
    *param2 = 0;
    piVar3 = *(int **)(pcVar2 + 0xc);
    *(undefined8 *)(pcVar2 + 8) = uVar10;
    if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
      iVar5 = piVar3[2];
      if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    *(undefined8 *)(pcVar2 + 0x10) = param2[1];
    pcVar4 = pcVar2 + 0x18;
    if (pcVar2[0x23] < '\0') {
      unnamed_function_14769(*(undefined4 *)(pcVar2 + 0x18));
      pcVar2[0x20] = '\0';
      pcVar2[0x21] = '\0';
      pcVar2[0x22] = '\0';
      pcVar2[0x23] = '\0';
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4[4] = '\0';
      pcVar4[5] = '\0';
      pcVar4[6] = '\0';
      pcVar4[7] = '\0';
    }
    *(undefined4 *)(pcVar2 + 0x20) = *(undefined4 *)(param2 + 3);
    *(undefined8 *)pcVar4 = param2[2];
    *(undefined1 *)((int)param2 + 0x1b) = 0;
    *(undefined1 *)(param2 + 2) = 0;
    pcVar2[0x24] = *(char *)((int)param2 + 0x1c);
    iVar5 = *param1;
    param1_00 = *(undefined4 **)(iVar5 + 0x34);
    *(undefined4 *)(iVar5 + 0x34) = 0;
    iVar6 = *(int *)(iVar5 + 0x38);
    *(undefined8 *)(iVar5 + 0x38) = 0;
    puVar7 = *(undefined4 **)(iVar5 + 0x40);
    iVar11 = *(int *)(iVar5 + 0x44);
    puVar1 = puVar7;
    if (iVar11 != 0) {
      puVar12 = puVar7 + iVar11 * 4;
      uVar8 = iVar11 * 0x10 - 0x10;
      puVar1 = puVar12;
      if ((uVar8 & 0x10) == 0) {
        puVar1 = puVar12 + -4;
        if (*(uint *)(puVar12[-1] + 4) != 0) {
          (**(code **)((ulonglong)*(uint *)(puVar12[-1] + 4) * 4))(*puVar1);
        }
      }
      if (uVar8 != 0) {
        do {
          puVar12 = puVar1 + -8;
          if (*(uint *)(puVar1[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
          }
          if (*(uint *)(puVar1[-5] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar12);
          }
          puVar1 = puVar12;
        } while (puVar12 != puVar7);
      }
      puVar1 = *(undefined4 **)(iVar5 + 0x40);
    }
    *(int *)(iVar5 + 0x44) = (int)puVar7 - (int)puVar1 >> 4;
    if (iVar6 == 0) {
      if (param1_00 != (undefined4 *)0x0) {
code_r0x8045261d:
        unnamed_function_14769(param1_00);
        return;
      }
    }
    else {
      uVar8 = iVar6 * 0x10 - 0x10;
      uVar9 = (uVar8 >> 4) + 1 & 3;
      puVar1 = param1_00;
      if (uVar9 != 0) {
        iVar5 = uVar9 << 4;
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          puVar1 = puVar1 + 4;
          iVar5 = iVar5 + -0x10;
        } while (iVar5 != 0);
      }
      puVar7 = param1_00 + iVar6 * 4;
      if (0x2f < uVar8) {
        do {
          (**(code **)((ulonglong)(uint)puVar1[2] * 4))(puVar1,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[6] * 4))(puVar1 + 4,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[10] * 4))(puVar1 + 8,*param1 + 8);
          (**(code **)((ulonglong)(uint)puVar1[0xe] * 4))(puVar1 + 0xc,*param1 + 8);
          puVar1 = puVar1 + 0x10;
        } while (puVar1 != puVar7);
      }
      if (param1_00 != (undefined4 *)0x0) {
        uVar8 = iVar6 * 0x10 - 0x10;
        puVar1 = puVar7;
        if ((uVar8 & 0x10) == 0) {
          puVar1 = puVar7 + -4;
          if (*(uint *)(puVar7[-1] + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(puVar7[-1] + 4) * 4))(*puVar1);
          }
        }
        if (uVar8 != 0) {
          do {
            puVar7 = puVar1 + -8;
            if (*(uint *)(puVar1[-1] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-1] + 4) * 4))(puVar1[-4]);
            }
            if (*(uint *)(puVar1[-5] + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(puVar1[-5] + 4) * 4))(*puVar7);
            }
            puVar1 = puVar7;
          } while (puVar7 != param1_00);
        }
        goto code_r0x8045261d;
      }
    }
  }
  return;
}



/* F4226   WASM index 4226  Address 0x80452624 */

void unnamed_function_4226(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4227(*param1);
  return;
}



/* F4227   WASM index 4227  Address 0x80452630 */

void unnamed_function_4227(int param1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  uStack_20 = *(undefined4 *)(param1 + 8);
  piStack_1c = *(int **)(param1 + 0xc);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined8 *)(param1 + 0x10);
  if (*(char *)(param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(param1 + 0x18),*(undefined4 *)(param1 + 0x1c));
  }
  else {
    iStack_8 = *(int *)(param1 + 0x20);
    uStack_10 = *(undefined8 *)(param1 + 0x18);
  }
  uStack_4 = *(undefined1 *)(param1 + 0x24);
  unnamed_function_4225(param1,&uStack_20);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4228   WASM index 4228  Address 0x80452736 */

undefined4 * unnamed_function_4228(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x28);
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
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param1 + 4);
  if (*(char *)((int)param1 + 0x23) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 6,param1[6],param1[7]);
  }
  else {
    puVar1[8] = param1[8];
    *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(param1 + 6);
  }
  *(undefined1 *)(puVar1 + 9) = *(undefined1 *)(param1 + 9);
  return puVar1;
}



/* F4229   WASM index 4229  Address 0x804527e6 */

void unnamed_function_4229(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
    if (*(char *)(param1 + 0x23) < '\0') {
      unnamed_function_14769(*(undefined4 *)(param1 + 0x18));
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



/* F4230   WASM index 4230  Address 0x804528b8 */

void unnamed_function_4230(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4231(*param1,param2);
  return;
}



/* F4231   WASM index 4231  Address 0x804528c6 */

void unnamed_function_4231(undefined4 *param1,undefined4 param2)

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
  iStack_1c = 0x1904fc;
  uStack_20 = 0x150d;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar5;
  *puStack_28 = uVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_4233(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x38) = (int)puVar3 - *(int *)(pcVar1 + 0x34) >> 4;
  }
  uVar4 = *param1;
  iVar5 = param1[1];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = 0x19050c;
  iStack_2c = 0x19050c;
  uStack_30 = 0x150e;
  param1_00 = (undefined4 *)export::_Znwm(8);
  param1_00[1] = iVar5;
  *param1_00 = uVar4;
  puStack_38 = param1_00;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),*(undefined4 *)(pcStack_18 + 0x2c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x30);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
      }
      unnamed_function_1907(param1_00,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x19050c;
      *puVar3 = CONCAT44(uStack_34,param1_00);
      *(undefined4 *)(puVar3 + 1) = 0x150e;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x44) = (int)puVar3 - *(int *)(pcStack_18 + 0x40) >> 4;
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



/* F4232   WASM index 4232  Address 0x80452ba3 */

void unnamed_function_4232(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4233(*param1,param2);
  return;
}



/* F4233   WASM index 4233  Address 0x80452bb1 */

void unnamed_function_4233(undefined4 param1,undefined4 *param2)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_20;
  int *piStack_1c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  int iStack_8;
  undefined1 uStack_4;
  
  uStack_20 = *param2;
  piStack_1c = (int *)param2[1];
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = piStack_1c[1] + 1;
  }
  uStack_18 = *(undefined8 *)(param2 + 2);
  if (*(char *)((int)param2 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,param2[4],param2[5]);
  }
  else {
    iStack_8 = param2[6];
    uStack_10 = *(undefined8 *)(param2 + 4);
  }
  uStack_4 = *(undefined1 *)(param2 + 7);
  unnamed_function_4225(param1,&uStack_20);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F4234   WASM index 4234  Address 0x80452cb6 */

void unnamed_function_4234(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4235(*param1,param2);
  return;
}



/* F4235   WASM index 4235  Address 0x80452cc4 */

void unnamed_function_4235(int *param1,int *param2)

{
  undefined1 auVar1 [16];
  int *param1_00;
  undefined1 param1_01 [4];
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined1 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int *piStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_8;
  undefined4 uStack_4;
  
  iVar7 = *param2;
  piVar8 = param1 + 2;
  iVar4 = unnamed_function_169(0x1e3384,piVar8);
  if (iVar4 == 0) {
    _auStack_40 = ZEXT816(0);
    uStack_30 = 0x3f800000;
    piStack_1c = *(int **)(iVar7 + 0xc);
    iStack_10 = 0x19053c;
    uStack_14 = 0x1513;
    piStack_18 = (int *)auStack_40;
    (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c,&piStack_1c);
    if (*(uint *)(iStack_10 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_10 + 4) * 4))(piStack_1c);
    }
    uStack_4 = 0x1e3384;
    piStack_8 = piVar8;
    unnamed_function_4239(&piStack_1c,&uStack_4,piVar8,&piStack_8);
    piVar6 = piStack_1c + 5;
    unnamed_function_274(piVar6,auStack_40);
    param1_00 = (int *)auStack_3c._4_4_;
    while (param1_00 != (int *)0x0) {
      iVar4 = *param1_00;
      if (*(char *)((int)param1_00 + 0x13) < '\0') {
        unnamed_function_14769(param1_00[2]);
      }
      unnamed_function_14769(param1_00);
      param1_00 = (int *)iVar4;
    }
    param1_01 = auStack_40;
    auVar1._12_4_ = 0;
    auVar1._0_12_ = auStack_3c;
    _auStack_40 = auVar1 << 0x20;
    if (param1_01 != (undefined1  [4])0x0) {
      unnamed_function_14769(param1_01);
    }
  }
  else {
    piVar6 = (int *)(iVar4 + 0x14);
  }
  iVar4 = unnamed_function_172(piVar6,*param1 + 0x14);
  if (iVar4 == 0) {
    unnamed_function_4179(&piStack_1c,*param1);
    iVar4 = param1[7];
    iVar7 = param1[8];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iStack_64 = 0x19054c;
    uStack_68 = 0x1511;
    piStack_70 = (int *)export::_Znwm(8);
    piVar8 = piStack_1c;
    piStack_70[1] = iVar7;
    *piStack_70 = iVar4;
    if ((char)*piStack_1c == '\x01') {
      if (*(char *)((int)piStack_1c + 1) == '\0') {
        unnamed_function_4233(piStack_70,piStack_1c + 2);
      }
    }
    else {
      if (piStack_1c[0xe] == piStack_1c[0xf]) {
        puVar5 = (undefined8 *)unnamed_function_180(piStack_1c + 0xd,&piStack_70);
      }
      else {
        puVar5 = (undefined8 *)(piStack_1c[0xd] + piStack_1c[0xe] * 0x10);
        *puVar5 = CONCAT44(uStack_6c,piStack_70);
        *(undefined4 *)(puVar5 + 1) = uStack_68;
        *(int *)((int)puVar5 + 0xc) = iStack_64;
        if (*(int *)(iStack_64 + 4) != 0) {
          uStack_68 = 0;
          iStack_64 = 0x1743cc;
        }
        puVar5 = puVar5 + 2;
      }
      piVar8[0xe] = (int)puVar5 - piVar8[0xd] >> 4;
    }
    iVar4 = param1[9];
    iVar7 = param1[10];
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    iVar3 = 0x19055c;
    iStack_74 = 0x19055c;
    uStack_78 = 0x1512;
    piVar6 = (int *)export::_Znwm(8);
    piVar8 = piStack_1c;
    piVar6[1] = iVar7;
    *piVar6 = iVar4;
    piStack_80 = piVar6;
    if ((char)*piStack_1c == '\x01') {
      if (*(char *)((int)piStack_1c + 1) == '\x01') {
        if (*(char *)((int)piStack_1c + 0x33) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_40,piStack_1c[10],piStack_1c[0xb]);
        }
        else {
          auStack_3c._4_4_ = piStack_1c[0xc];
          _auStack_40 = *(undefined8 *)(piStack_1c + 10);
        }
        unnamed_function_1907(piVar6,auStack_40);
        if (auStack_3c[7] < '\0') {
          unnamed_function_14769(auStack_40);
        }
      }
    }
    else {
      if (piStack_1c[0x11] == piStack_1c[0x12]) {
        puVar5 = (undefined8 *)unnamed_function_180(piStack_1c + 0x10,&piStack_80);
      }
      else {
        puVar5 = (undefined8 *)(piStack_1c[0x10] + piStack_1c[0x11] * 0x10);
        *(undefined4 *)((int)puVar5 + 0xc) = 0x19055c;
        *puVar5 = CONCAT44(uStack_7c,piVar6);
        *(undefined4 *)(puVar5 + 1) = 0x1512;
        iStack_74 = 0x1743cc;
        uStack_78 = 0;
        puVar5 = puVar5 + 2;
      }
      piVar8[0x11] = (int)puVar5 - piVar8[0x10] >> 4;
      iVar3 = iStack_74;
    }
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))(piStack_80);
    }
    if (*(uint *)(iStack_64 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_64 + 4) * 4))(piStack_70);
    }
    piVar8 = piStack_18;
    if ((piStack_18 != (int *)0x0) &&
       (iVar4 = piStack_18[1], piStack_18[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar8 + 8) * 4))(piVar8);
      iVar4 = piVar8[2];
      if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
  }
  else {
    iStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_60 = *(int *)(*param2 + 0xc);
    piStack_5c = *(int **)(*param2 + 0x10);
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    auStack_3c._0_4_ = piStack_5c;
    auStack_40 = (undefined1  [4])iStack_60;
    auStack_3c._4_8_ = *(undefined8 *)(iVar4 + 0x18);
    if (*(char *)((int)param1 + 0x13) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (&uStack_30,param1[2],param1[3]);
      iStack_60 = (int)auStack_40;
      piStack_5c = (int *)auStack_3c._0_4_;
    }
    else {
      iStack_28 = param1[4];
      uStack_30 = (undefined4)*(undefined8 *)piVar8;
      uStack_2c = (undefined4)((ulonglong)*(undefined8 *)piVar8 >> 0x20);
    }
    if (piStack_5c != (int *)0x0) {
      piStack_5c[1] = piStack_5c[1] + 1;
    }
    uStack_58 = auStack_3c._4_8_;
    if (iStack_28 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_50,uStack_30,uStack_2c);
    }
    else {
      iStack_48 = iStack_28;
      uStack_50 = CONCAT44(uStack_2c,uStack_30);
    }
    uStack_44 = uStack_24;
    unnamed_function_4225(param1 + 5,&iStack_60);
    if (iStack_48 < 0) {
      unnamed_function_14769((undefined4)uStack_50);
    }
    piVar8 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar4 = piVar8[2];
      if ((iVar4 == 0) || (piVar8[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iStack_28 < 0) {
      unnamed_function_14769(uStack_30);
    }
    uVar2 = auStack_3c._0_4_;
    if (((int *)auStack_3c._0_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_3c._0_4_ + 4), *(int *)(auStack_3c._0_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_3c._0_4_ + 8) * 4))(auStack_3c._0_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
  }
  return;
}



/* F4236   WASM index 4236  Address 0x804532be */

void unnamed_function_4236(int *param1,undefined4 param2)

{
  char *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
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
  
  puVar4 = (undefined4 *)*param1;
  unnamed_function_4179(&pcStack_18,*puVar4);
  uVar5 = puVar4[2];
  iVar6 = puVar4[3];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iStack_1c = 0x19054c;
  uStack_20 = 0x1511;
  puStack_28 = (undefined4 *)export::_Znwm(8);
  pcVar1 = pcStack_18;
  puStack_28[1] = iVar6;
  *puStack_28 = uVar5;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\0') {
      unnamed_function_4233(puStack_28,pcStack_18 + 8);
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x38) == *(int *)(pcStack_18 + 0x3c)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x34,&puStack_28);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x34) + *(int *)(pcStack_18 + 0x38) * 0x10);
      *puVar3 = CONCAT44(uStack_24,puStack_28);
      *(undefined4 *)(puVar3 + 1) = uStack_20;
      *(int *)((int)puVar3 + 0xc) = iStack_1c;
      if (*(int *)(iStack_1c + 4) != 0) {
        uStack_20 = 0;
        iStack_1c = 0x1743cc;
      }
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcVar1 + 0x38) = (int)puVar3 - *(int *)(pcVar1 + 0x34) >> 4;
  }
  uVar5 = puVar4[4];
  iVar6 = puVar4[5];
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  iVar2 = 0x19055c;
  iStack_2c = 0x19055c;
  uStack_30 = 0x1512;
  puVar4 = (undefined4 *)export::_Znwm(8);
  puVar4[1] = iVar6;
  *puVar4 = uVar5;
  puStack_38 = puVar4;
  if (*pcStack_18 == '\x01') {
    if (pcStack_18[1] == '\x01') {
      if (pcStack_18[0x33] < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_10,*(undefined4 *)(pcStack_18 + 0x28),*(undefined4 *)(pcStack_18 + 0x2c))
        ;
      }
      else {
        iStack_8 = *(int *)(pcStack_18 + 0x30);
        uStack_10 = *(undefined8 *)(pcStack_18 + 0x28);
      }
      unnamed_function_1907(puVar4,&uStack_10);
      if (iStack_8 < 0) {
        unnamed_function_14769((undefined4)uStack_10);
      }
    }
  }
  else {
    if (*(int *)(pcStack_18 + 0x44) == *(int *)(pcStack_18 + 0x48)) {
      puVar3 = (undefined8 *)unnamed_function_180(pcStack_18 + 0x40,&puStack_38);
    }
    else {
      puVar3 = (undefined8 *)(*(int *)(pcStack_18 + 0x40) + *(int *)(pcStack_18 + 0x44) * 0x10);
      *(undefined4 *)((int)puVar3 + 0xc) = 0x19055c;
      *puVar3 = CONCAT44(uStack_34,puVar4);
      *(undefined4 *)(puVar3 + 1) = 0x1512;
      iStack_2c = 0x1743cc;
      uStack_30 = 0;
      puVar3 = puVar3 + 2;
    }
    *(int *)(pcStack_18 + 0x44) = (int)puVar3 - *(int *)(pcStack_18 + 0x40) >> 4;
    iVar2 = iStack_2c;
  }
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(puStack_38);
  }
  if (*(uint *)(iStack_1c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_1c + 4) * 4))(puStack_28);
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



/* F4237   WASM index 4237  Address 0x8045359c */

int unnamed_function_4237(int param1)

{
  int *piVar1;
  int iVar2;
  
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
  piVar1 = *(int **)(param1 + 0x18);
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
  return param1;
}



/* F4238   WASM index 4238  Address 0x80453711 */

undefined4 unnamed_function_4238(undefined4 *param1,undefined8 *param2)

{
  char *pcVar1;
  undefined4 param1_00;
  char *pcVar2;
  int iVar3;
  longlong param3;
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
  char cStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 *puStack_10;
  int aiStack_c [3];
  
  if (*(int *)(param2 + 1) == 0x6f) {
    unnamed_function_1376(&iStack_1c,*param1,*param2);
    if (iStack_1c != 0) {
      uStack_20 = 0xc;
      uStack_24 = 0x133aaa;
      uStack_58 = 0xc00133aaa;
      pcVar1 = (char *)unnamed_function_788(iStack_1c,&uStack_58);
      if (*pcVar1 != '\0') {
        uStack_28 = 0xc;
        uStack_2c = 0x133aaa;
        uStack_60 = 0xc00133aaa;
        param1_00 = unnamed_function_788(iStack_1c,&uStack_60);
        uStack_44 = 6;
        uStack_48 = 0x147984;
        uStack_68 = 0x600147984;
        unnamed_function_788(param1_00,&uStack_68);
        aiStack_c[1] = 6;
        aiStack_c[0] = 0x147968;
        uStack_70 = 0x600147968;
        pcVar1 = (char *)unnamed_function_788(param1_00,&uStack_70);
        param3 = (longlong)*(double *)(pcVar1 + 8);
        if (*pcVar1 != '\x01') {
          param3 = 0;
        }
        unnamed_function_1376(&iStack_34,*param1,param3);
        if (iStack_34 != 0) {
          uStack_38 = 6;
          uStack_3c = 0x143d0b;
          uStack_78 = 0x600143d0b;
          pcVar2 = (char *)unnamed_function_788(iStack_34,&uStack_78);
          pcVar1 = (char *)0x1751a4;
          if (*pcVar2 == '\x02') {
            pcVar1 = pcVar2 + 0x10;
          }
          iVar3 = *(int *)(pcVar1 + 4);
          if (-1 < pcVar1[0xb]) {
            iVar3 = (int)pcVar1[0xb];
          }
          if (iVar3 != 0) {
            uStack_4c = 6;
            uStack_50 = 0x143d0b;
            uStack_80 = 0x600143d0b;
            pcVar2 = (char *)unnamed_function_788(iStack_34,&uStack_80);
            pcVar1 = (char *)0x1751a4;
            if (*pcVar2 == '\x02') {
              pcVar1 = pcVar2 + 0x10;
            }
            unnamed_function_6697(&uStack_48,pcVar1);
            iVar3 = unnamed_function_172(param1[1],&uStack_48);
            if (iVar3 == 0) {
              aiStack_c[2] = param1[1];
              puStack_10 = &uStack_48;
              unnamed_function_165(aiStack_c,aiStack_c + 2,&uStack_48,&puStack_10);
              *(longlong *)(aiStack_c[0] + 0x18) = param3;
            }
            if (cStack_3d < '\0') {
              unnamed_function_14769(uStack_48);
            }
          }
        }
        if ((piStack_30 != (int *)0x0) &&
           (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_30 + 8) * 4))(piStack_30);
          iVar3 = piStack_30[2];
          if ((iVar3 == 0) || (piStack_30[2] = iVar3 + -1, iVar3 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_30 + 0x10) * 4))(piStack_30);
          }
        }
      }
    }
    if ((piStack_18 != (int *)0x0) &&
       (iVar3 = piStack_18[1], piStack_18[1] = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_18 + 8) * 4))(piStack_18);
      iVar3 = piStack_18[2];
      if ((iVar3 == 0) || (piStack_18[2] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_18 + 0x10) * 4))(piStack_18);
      }
    }
  }
  return 1;
}



/* F4239   WASM index 4239  Address 0x804539bb */

void unnamed_function_4239(undefined4 *param1,int *param2,int *param3,undefined4 *param4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int param2_00;
  int *param1_00;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *param1_01;
  uint uVar12;
  
  uVar9 = 0;
  iVar10 = (int)*(char *)((int)param3 + 0xb);
  piVar8 = (int *)*param3;
  if (-1 < iVar10) {
    piVar8 = param3;
  }
  param2_00 = param3[1];
  if (-1 < iVar10) {
    param2_00 = iVar10;
  }
  uVar1 = export::_ZNSt3__213__hash_memoryEPKvm(piVar8,param2_00);
  param1_00 = (int *)*param2;
  uVar4 = param1_00[1];
  if (uVar4 != 0) {
    uVar9 = uVar4 - 1 & uVar1;
    uVar6 = popcnt(uVar4);
    if ((1 < uVar6) && (uVar9 = uVar1, uVar4 <= uVar1)) {
      uVar9 = uVar1 % uVar4;
    }
    puVar7 = *(undefined4 **)(*param1_00 + uVar9 * 4);
    if ((puVar7 != (undefined4 *)0x0) && (piVar2 = (int *)*puVar7, piVar2 != (int *)0x0)) {
      do {
        uVar12 = piVar2[1];
        if (uVar1 == uVar12) {
          iVar11 = (int)*(char *)((int)piVar2 + 0x13);
          iVar10 = piVar2[3];
          if (-1 < iVar11) {
            iVar10 = iVar11;
          }
          if (iVar10 == param2_00) {
            param1_01 = (int *)piVar2[2];
            if (-1 < iVar11) {
              param1_01 = piVar2 + 2;
            }
            iVar10 = unnamed_function_14743(param1_01,piVar8,param2_00);
            if (iVar10 == 0) {
              uVar3 = 0;
              goto code_r0x80453ce0;
            }
          }
        }
        else {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 % uVar4;
          }
          if (uVar12 != uVar9) break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
    }
  }
  piVar2 = (int *)export::_Znwm(0x28);
  piVar2[1] = uVar1;
  *piVar2 = 0;
  puVar5 = (undefined8 *)*param4;
  if (*(char *)((int)puVar5 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (piVar2 + 2,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
  }
  else {
    piVar2[4] = *(int *)(puVar5 + 1);
    *(undefined8 *)(piVar2 + 2) = *puVar5;
  }
  piVar2[9] = 0x3f800000;
  *(undefined1 (*) [16])(piVar2 + 5) = ZEXT816(0);
  if ((float)(param1_00[3] + 1) <= (float)param1_00[4] * (float)uVar4) goto code_r0x80453c43;
  uVar9 = (uint)((uVar4 & uVar4 - 1) != 0 || uVar4 < 3) | uVar4 << 1;
  uVar4 = (uint)CEIL((float)(param1_00[3] + 1) / (float)param1_00[4]);
  if (uVar9 <= uVar4) {
    uVar9 = uVar4;
  }
  if (uVar9 == 1) {
    uVar9 = 2;
  }
  else if ((uVar9 & uVar9 - 1) != 0) {
    uVar9 = export::_ZNSt3__212__next_primeEm(uVar9);
  }
  uVar4 = param1_00[1];
  if (uVar4 < uVar9) {
code_r0x80453c07:
    unnamed_function_207(param1_00,uVar9);
  }
  else if (uVar9 < uVar4) {
    uVar6 = (uint)CEIL((float)(uint)param1_00[3] / (float)param1_00[4]);
    if ((uVar4 < 3) || (uVar12 = popcnt(uVar4), 1 < uVar12)) {
      uVar6 = export::_ZNSt3__212__next_primeEm(uVar6);
    }
    else {
      iVar10 = clz(uVar6 - 1);
      if (1 < uVar6) {
        uVar6 = 1 << (0x20U - iVar10 & 0x1f);
      }
    }
    if (uVar9 <= uVar6) {
      uVar9 = uVar6;
    }
    if (uVar9 < uVar4) goto code_r0x80453c07;
  }
  uVar4 = param1_00[1];
  if ((uVar4 & uVar4 - 1) == 0) {
    uVar9 = uVar4 - 1 & uVar1;
  }
  else {
    uVar9 = uVar1;
    if (uVar4 <= uVar1) {
      uVar9 = uVar1 % uVar4;
    }
  }
code_r0x80453c43:
  iVar10 = *param1_00;
  puVar7 = (undefined4 *)(iVar10 + uVar9 * 4);
  piVar8 = (int *)*puVar7;
  if (piVar8 == (int *)0x0) {
    *piVar2 = param1_00[2];
    param1_00[2] = (int)piVar2;
    *puVar7 = param1_00 + 2;
    if (*piVar2 != 0) {
      uVar9 = *(uint *)(*piVar2 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar9 = uVar9 & uVar4 - 1;
      }
      else if (uVar4 <= uVar9) {
        uVar9 = uVar9 % uVar4;
      }
      *(int **)(iVar10 + uVar9 * 4) = piVar2;
    }
  }
  else {
    *piVar2 = *piVar8;
    *piVar8 = (int)piVar2;
  }
  param1_00[3] = param1_00[3] + 1;
  uVar3 = 1;
code_r0x80453ce0:
  *(undefined1 *)(param1 + 1) = uVar3;
  *param1 = piVar2;
  return;
}



/* F4240   WASM index 4240  Address 0x80453ced */

undefined4 * unnamed_function_4240(undefined4 *param1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)export::_Znwm(0x2c);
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
  puVar1[5] = param1[5];
  iVar2 = param1[6];
  puVar1[6] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[7] = param1[7];
  iVar2 = param1[8];
  puVar1[8] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[9] = param1[9];
  iVar2 = param1[10];
  puVar1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F4241   WASM index 4241  Address 0x80453dd8 */

void unnamed_function_4241(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4237(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4242   WASM index 4242  Address 0x80453de9 */

undefined8 * unnamed_function_4242(undefined8 *param1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined8 *)export::_Znwm(0x40);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
  *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
  iVar4 = *(int *)((int)param1 + 0x1c);
  *(int *)((int)puVar1 + 0x1c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar4 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar4 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar4;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  uVar6 = param1[6];
  puVar1[6] = uVar6;
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(param1 + 7);
  puVar5 = *(uint **)((int)param1 + 0x3c);
  *(uint **)((int)puVar1 + 0x3c) = puVar5;
  uVar3 = *puVar5;
  if (uVar3 != 0) {
    uVar2 = (**(code **)((ulonglong)uVar3 * 4))((int)uVar6);
    *(undefined4 *)(puVar1 + 6) = uVar2;
  }
  return puVar1;
}



/* F4243   WASM index 4243  Address 0x80453ec0 */

void unnamed_function_4243(int param1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param1 != 0) {
    uVar1 = *(uint *)(*(int *)(param1 + 0x3c) + 4);
    if (uVar1 != 0) {
      (**(code **)((ulonglong)uVar1 * 4))(*(undefined4 *)(param1 + 0x30));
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F4244   WASM index 4244  Address 0x80453fe5 */

void unnamed_function_4244(undefined4 *param1,undefined4 param2)

{
  unnamed_function_4245(*param1,param2);
  return;
}



/* F4245   WASM index 4245  Address 0x80453ff3 */

void unnamed_function_4245(int *param1,char *param2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char cVar7;
  undefined1 uVar8;
  char cVar9;
  undefined1 uVar10;
  short sVar11;
  undefined2 uVar12;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined2 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined2 uStack_38;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 auStack_20 [16];
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  if ((((*(char *)param1[1] == '\x01') && (iVar6 = *param1, param1[3] == *(int *)(iVar6 + 0x78))) &&
      (*(int *)(iVar6 + 0x18) != 0)) && (*(int *)(iVar6 + 0x10) != 0)) {
    if (*param2 == '\x05') {
      unnamed_function_4163(&iStack_8,param2,*(int *)(iVar6 + 0x10));
      if ((char)param1[8] == '\x01') {
        unnamed_function_4167(iStack_8,param1 + 4,param1 + 9);
      }
      iVar4 = unnamed_function_7010(param1 + 0xc);
      if (iVar4 != 0) {
        unnamed_function_4166(iStack_8,param1 + 0xc);
      }
      if ((*(int *)(iStack_8 + 0xc) != 0) || (*(int *)(iStack_8 + 0x18) != 0)) {
        iStack_10 = iStack_8;
        piStack_c = piStack_4;
        piVar5 = *(int **)(iVar6 + 0x18);
        if (piStack_4 != (int *)0x0) {
          piStack_4[1] = piStack_4[1] + 1;
        }
        piVar2 = param1 + 4;
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x24) * 4))(piVar5,piVar2,auStack_50);
        iVar4 = CONCAT22(*(char *)(iVar6 + 0x2f) >> 7,(short)*(char *)(iVar6 + 0x2f));
        iVar3 = param1[5];
        cVar9 = (char)((uint)iVar3 >> 8);
        sVar11 = (short)((uint)iVar3 >> 0x10);
        cVar1 = *(char *)((int)param1 + 0x1b);
        cVar7 = (char)iVar3;
        if (-1 < cVar1) {
          cVar9 = cVar1 >> 7;
          sVar11 = (short)(cVar1 >> 7);
          cVar7 = cVar1;
        }
        if (iVar4 == CONCAT22(sVar11,CONCAT11(cVar9,cVar7))) {
          iVar3 = *piVar2;
          uVar8 = (char)iVar3;
          uVar10 = (char)((uint)iVar3 >> 8);
          uVar12 = (short)((uint)iVar3 >> 0x10);
          if (-1 < cVar1) {
            uVar8 = (char)piVar2;
            uVar10 = (char)((uint)piVar2 >> 8);
            uVar12 = (short)((uint)piVar2 >> 0x10);
          }
          iVar4 = unnamed_function_14743(iVar6 + 0x24,CONCAT22(uVar12,CONCAT11(uVar10,uVar8)),iVar4)
          ;
          if (iVar4 == 0) {
            if (*(int *)(iVar6 + 0x20) == 0xe) {
              auStack_20 = ZEXT216(0);
              uStack_38 = 0x100;
              uStack_40 = 0x3fd3333333333333;
              uStack_28 = 0;
              uStack_30 = 0;
              auStack_48[0] = 1;
              (**(code **)((ulonglong)*(uint *)(**(int **)(iVar6 + 0x18) + 0xc) * 4))
                        (*(int **)(iVar6 + 0x18),piVar2,auStack_48);
            }
            else {
              iVar4 = (**(code **)((ulonglong)*(uint *)(**(int **)(iVar6 + 0x18) + 8) * 4))
                                (*(int **)(iVar6 + 0x18),piVar2);
              if (iVar4 != 0) {
                uStack_78 = 0;
                auStack_60 = ZEXT216(0);
                uStack_80 = 0x3fb999999999999a;
                uStack_68 = 0;
                uStack_70 = 0;
                auStack_88[0] = 1;
                (**(code **)((ulonglong)*(uint *)(**(int **)(iVar6 + 0x18) + 0xc) * 4))
                          (*(int **)(iVar6 + 0x18),piVar2,auStack_88);
              }
            }
          }
        }
      }
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piStack_4[2];
        if ((iVar6 == 0) || (piStack_4[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
        }
      }
    }
    else {
      unnamed_function_4192
                (iVar6,param1 + 4,param1[7],(uint)*(byte *)(param1 + 8),param1 + 9,param1 + 0xc);
    }
  }
  return;
}



/* F4246   WASM index 4246  Address 0x8045429d */

undefined8 * unnamed_function_4246(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x58);
  *puVar1 = *param1;
  iVar2 = *(int *)(param1 + 1);
  *(int *)(puVar1 + 1) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)((int)puVar1 + 0xc) = *(undefined4 *)((int)param1 + 0xc);
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param1 + 4);
  *(undefined4 *)((int)puVar1 + 0x1c) = *(undefined4 *)((int)param1 + 0x1c);
  if (*(char *)((int)param1 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              ((undefined8 *)((int)puVar1 + 0x24),*(undefined4 *)((int)param1 + 0x24),
               *(undefined4 *)(param1 + 5));
  }
  else {
    *(undefined4 *)((int)puVar1 + 0x2c) = *(undefined4 *)((int)param1 + 0x2c);
    *(undefined8 *)((int)puVar1 + 0x24) = *(undefined8 *)((int)param1 + 0x24);
  }
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar2 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  return puVar1;
}



/* F4247   WASM index 4247  Address 0x804543f2 */

void unnamed_function_4247(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4194(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4248   WASM index 4248  Address 0x80454403 */

void unnamed_function_4248(undefined1 (*param1) [16],undefined4 param2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  double dVar4;
  double dVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ***pppuStack_24;
  int iStack_20;
  char cStack_19;
  undefined4 ***pppuStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 5;
  uStack_8 = 0x134ba4;
  uStack_38 = 0x500134ba4;
  uVar1 = unnamed_function_7014(param2,&uStack_38);
  iVar2 = unnamed_function_7010(uVar1);
  if (iVar2 == 0) {
    uStack_28 = 2;
    uStack_2c = 0x146670;
    uStack_40 = 0x200146670;
    uVar1 = unnamed_function_7014(param2,&uStack_40);
    dVar4 = unnamed_function_4162(uVar1);
    if ((ulonglong)((longlong)dVar4 << 1) < 0xffe0000000000000) {
      if (0.0 <= dVar4) {
        dVar4 = FLOOR(dVar4);
      }
      else {
        dVar4 = CEIL(dVar4);
      }
      dVar5 = dVar4 * 2.3283064365386963e-10;
      if (0.0 <= dVar5) {
        dVar5 = FLOOR(dVar5);
      }
      else {
        dVar5 = CEIL(dVar5);
      }
      uVar1 = (undefined4)(longlong)(dVar4 + dVar5 * -4294967296.0);
    }
    else {
      uVar1 = 0;
    }
    export::_ZNSt3__29to_stringEi(&pppuStack_24,uVar1);
    pppuStack_18 = pppuStack_24;
    iStack_14 = iStack_20;
    if (-1 < cStack_19) {
      pppuStack_18 = &pppuStack_24;
      iStack_14 = (int)cStack_19;
    }
    uStack_48 = CONCAT44(iStack_14,pppuStack_18);
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(0x1e3230,&uStack_48);
    if (cStack_19 < '\0') {
      unnamed_function_14769(pppuStack_24);
    }
    iVar2 = unnamed_function_7010(pauVar3);
    if (iVar2 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      *param1 = *pauVar3;
      *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
      iVar2 = *(int *)(pauVar3[1] + 4);
      *(int *)(param1[1] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
      iVar2 = *(int *)(pauVar3[1] + 0xc);
      *(int *)(param1[1] + 0xc) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      *(undefined4 *)param1[2] = *(undefined4 *)pauVar3[2];
      iVar2 = *(int *)(pauVar3[2] + 4);
      *(int *)(param1[2] + 4) = iVar2;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
    }
  }
  else {
    uStack_c = 5;
    uStack_10 = 0x134ba4;
    uStack_50 = 0x500134ba4;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param2,&uStack_50);
    *param1 = *pauVar3;
    *(undefined4 *)param1[1] = *(undefined4 *)pauVar3[1];
    iVar2 = *(int *)(pauVar3[1] + 4);
    *(int *)(param1[1] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(pauVar3[1] + 8);
    iVar2 = *(int *)(pauVar3[1] + 0xc);
    *(int *)(param1[1] + 0xc) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    *(undefined4 *)param1[2] = *(undefined4 *)pauVar3[2];
    iVar2 = *(int *)(pauVar3[2] + 4);
    *(int *)(param1[2] + 4) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
  }
  return;
}



/* F4249   WASM index 4249  Address 0x80454679 */

void unnamed_function_4249(undefined4 *param1,undefined4 param2)

{
  unnamed_function_322(*param1,1);
  return;
}



/* F4250   WASM index 4250  Address 0x80454687 */

undefined8 * unnamed_function_4250(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0xa0);
  *puVar1 = *param1;
  *(undefined1 (*) [16])(puVar1 + 1) = *(undefined1 (*) [16])(param1 + 1);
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
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  iVar2 = *(int *)((int)param1 + 0x2c);
  *(int *)((int)puVar1 + 0x2c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 6) = *(undefined1 (*) [16])(param1 + 6);
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param1 + 8);
  iVar2 = *(int *)((int)param1 + 0x44);
  *(int *)((int)puVar1 + 0x44) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 9) = *(undefined4 *)(param1 + 9);
  iVar2 = *(int *)((int)param1 + 0x4c);
  *(int *)((int)puVar1 + 0x4c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 10) = *(undefined4 *)(param1 + 10);
  iVar2 = *(int *)((int)param1 + 0x54);
  *(int *)((int)puVar1 + 0x54) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar1[0xb] = param1[0xb];
  iVar2 = *(int *)(param1 + 0xc);
  *(int *)(puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined1 (*) [16])(puVar1 + 0xd) = *(undefined1 (*) [16])(param1 + 0xd);
  *(undefined4 *)(puVar1 + 0xf) = *(undefined4 *)(param1 + 0xf);
  iVar2 = *(int *)((int)param1 + 0x7c);
  *(int *)((int)puVar1 + 0x7c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param1 + 0x10);
  iVar2 = *(int *)((int)param1 + 0x84);
  *(int *)((int)puVar1 + 0x84) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 0x11) = *(undefined4 *)(param1 + 0x11);
  iVar2 = *(int *)((int)param1 + 0x8c);
  *(int *)((int)puVar1 + 0x8c) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (-1 < *(char *)((int)param1 + 0x9b)) {
    *(undefined4 *)(puVar1 + 0x13) = *(undefined4 *)(param1 + 0x13);
    puVar1[0x12] = param1[0x12];
    return puVar1;
  }
  export::
  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
            (puVar1 + 0x12,*(undefined4 *)(param1 + 0x12),*(undefined4 *)((int)param1 + 0x94));
  return puVar1;
}



/* F4251   WASM index 4251  Address 0x8045489c */

void unnamed_function_4251(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4196(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4252   WASM index 4252  Address 0x804548ad */

void unnamed_function_4252(int param1)

{
  int *piVar1;
  int iVar2;
  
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



/* F4253   WASM index 4253  Address 0x804549cb */

int unnamed_function_4253(int param1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param1 + 0x37) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x2c));
  }
  if (*(char *)(param1 + 0x2b) < '\0') {
    unnamed_function_14769(*(undefined4 *)(param1 + 0x20));
  }
  iVar1 = *(int *)(param1 + 0x14);
  if (iVar1 != 0) {
    iVar2 = iVar1;
    if (*(int *)(param1 + 0x18) != 0) {
      iVar2 = *(int *)(param1 + 0x18) * 0xc;
      do {
        if (*(char *)(iVar2 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar2 + iVar1 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
      iVar2 = *(int *)(param1 + 0x14);
    }
    *(int *)(param1 + 0x18) = (iVar1 - iVar2) / 0xc;
    unnamed_function_14769(iVar2);
  }
  if (*(int *)(param1 + 8) != 0) {
    *(undefined4 *)(param1 + 0xc) = 0;
    unnamed_function_14769(*(int *)(param1 + 8));
  }
  return param1;
}



/* F4254   WASM index 4254  Address 0x80454a8f */

void unnamed_function_4254(int param1)

{
  undefined4 param1_00;
  
  if (param1 != 0) {
    param1_00 = unnamed_function_4190(param1);
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4255   WASM index 4255  Address 0x80454a9f */

void unnamed_function_4255(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1e33a4;
  unnamed_function_4256(&uStack_4,uRam001e33a8);
  return;
}



/* F4256   WASM index 4256  Address 0x80454ad2 */

void unnamed_function_4256(undefined4 param1,undefined4 *param2)

{
  undefined4 param1_00;
  int param1_01;
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_4256(param1,(undefined4 *)*param2);
    param1_01 = param2[5];
    param2[5] = 0;
    puVar1 = (undefined4 *)param2[1];
    if (param1_01 != 0) {
      param1_00 = unnamed_function_4172(param1_01);
      unnamed_function_14769(param1_00);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F4257   WASM index 4257  Address 0x80454b13 */

void unnamed_function_4257(undefined1 *param1,int param2)

{
  undefined4 *puVar1;
  undefined1 auStack_320 [16];
  undefined8 uStack_310;
  undefined1 auStack_308 [16];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  double dStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  double dStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  int iStack_198;
  undefined1 uStack_190;
  undefined7 uStack_18f;
  undefined8 uStack_188;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 uStack_160;
  undefined7 uStack_15f;
  undefined8 uStack_158;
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
  undefined8 uStack_70;
  int iStack_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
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
  uStack_30 = 2;
  uStack_4 = 4;
  uStack_8 = 0x145107;
  uStack_20 = 0;
  auStack_18 = ZEXT816(0);
  uStack_1c0 = 0;
  dStack_1c8 = (double)*(int *)(param2 + 0x20);
  auStack_1b8 = ZEXT816(0);
  uStack_1d0 = CONCAT71(uStack_2f,2);
  uStack_1a8 = 0x400145107;
  dStack_28 = dStack_1c8;
  unnamed_function_7016(param1,&uStack_1a8,&uStack_1d0);
  uStack_34 = 7;
  uStack_38 = 0x143ab0;
  if (*(char *)(param2 + 0x2f) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_70,*(undefined4 *)(param2 + 0x24),*(undefined4 *)(param2 + 0x28));
  }
  else {
    iStack_68 = *(undefined4 *)(param2 + 0x2c);
    uStack_70 = *(undefined8 *)(param2 + 0x24);
  }
  uStack_58 = 0;
  uStack_60 = 3;
  puStack_4c = (undefined4 *)export::_Znwm(0x18);
  *puStack_4c = 0x174328;
  *(undefined8 *)(puStack_4c + 1) = 0;
  puStack_4c[5] = iStack_68;
  *(undefined8 *)(puStack_4c + 3) = uStack_70;
  auStack_1e8 = ZEXT816(0);
  puStack_50 = puStack_4c + 3;
  uStack_70 = 0;
  iStack_68 = 0;
  auStack_200._1_7_ = uStack_5f;
  auStack_200[0] = uStack_60;
  auStack_200._8_8_ = uStack_58;
  uStack_1d8 = CONCAT44(uStack_34,uStack_38);
  uStack_1f0 = CONCAT44(puStack_4c,puStack_50);
  auStack_48 = auStack_1e8;
  unnamed_function_7016(param1,&uStack_1d8,auStack_200);
  if (iStack_68 < 0) {
    unnamed_function_14769((undefined4)uStack_70);
  }
  uStack_a0 = 2;
  uStack_74 = 6;
  uStack_78 = 0x147936;
  uStack_90 = 0;
  auStack_88 = ZEXT816(0);
  auStack_218 = ZEXT816(0);
  uStack_220 = 0;
  dStack_228 = (double)*(int *)(param2 + 0x1c);
  uStack_230 = CONCAT71(uStack_9f,2);
  uStack_208 = 0x600147936;
  dStack_98 = dStack_228;
  unnamed_function_7016(param1,&uStack_208,&uStack_230);
  auStack_b8 = ZEXT816(0);
  uStack_d0 = 1;
  uStack_a4 = 10;
  uStack_a8 = 0x14601b;
  uStack_c0 = 0;
  uStack_240 = 0;
  uStack_250 = 0;
  uStack_248 = 0;
  dStack_258 = (double)*(byte *)(param2 + 0x68);
  uStack_260 = CONCAT71(uStack_cf,1);
  uStack_238 = 0xa0014601b;
  dStack_c8 = dStack_258;
  unnamed_function_7016(param1,&uStack_238,&uStack_260);
  auStack_e8 = ZEXT816(0);
  uStack_100 = 2;
  uStack_d4 = 0xc;
  uStack_d8 = 0x13ba85;
  uStack_f0 = 0;
  uStack_270 = 0;
  uStack_280 = 0;
  uStack_278 = 0;
  dStack_288 = (double)*(int *)(param2 + 100);
  uStack_290 = CONCAT71(uStack_ff,2);
  uStack_268 = 0xc0013ba85;
  dStack_f8 = dStack_288;
  unnamed_function_7016(param1,&uStack_268,&uStack_290);
  auStack_118 = ZEXT816(0);
  uStack_130 = 2;
  uStack_104 = 8;
  uStack_108 = 0x13d0d8;
  uStack_120 = 0;
  uStack_2a0 = 0;
  uStack_2b0 = 0;
  uStack_2a8 = 0;
  dStack_2b8 = (double)*(int *)(param2 + 0x60);
  uStack_2c0 = CONCAT71(uStack_12f,2);
  uStack_298 = 0x80013d0d8;
  dStack_128 = dStack_2b8;
  unnamed_function_7016(param1,&uStack_298,&uStack_2c0);
  auStack_148 = ZEXT816(0);
  uStack_160 = 1;
  uStack_134 = 6;
  uStack_138 = 0x147343;
  uStack_150 = 0;
  uStack_2d0 = 0;
  uStack_2e0 = 0;
  uStack_2d8 = 0;
  uStack_2e8 = 0x3ff0000000000000;
  if (*(int *)(param2 + 8) == 0) {
    uStack_2e8 = 0;
  }
  uStack_2f0 = CONCAT71(uStack_15f,1);
  uStack_2c8 = 0x600147343;
  uStack_158 = uStack_2e8;
  unnamed_function_7016(param1,&uStack_2c8,&uStack_2f0);
  uStack_164 = 6;
  uStack_168 = 0x144557;
  if (*(char *)(param2 + 0x77) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1a0,*(undefined4 *)(param2 + 0x6c),*(undefined4 *)(param2 + 0x70));
  }
  else {
    iStack_198 = *(undefined4 *)(param2 + 0x74);
    uStack_1a0 = *(undefined8 *)(param2 + 0x6c);
  }
  uStack_188 = 0;
  uStack_190 = 3;
  puStack_17c = (undefined4 *)export::_Znwm(0x18);
  *puStack_17c = 0x174328;
  *(undefined8 *)(puStack_17c + 1) = 0;
  puStack_17c[5] = iStack_198;
  *(undefined8 *)(puStack_17c + 3) = uStack_1a0;
  auStack_308 = ZEXT816(0);
  puStack_180 = puStack_17c + 3;
  uStack_1a0 = 0;
  iStack_198 = 0;
  auStack_320._1_7_ = uStack_18f;
  auStack_320[0] = uStack_190;
  auStack_320._8_8_ = uStack_188;
  uStack_2f8 = CONCAT44(uStack_164,uStack_168);
  uStack_310 = CONCAT44(puStack_17c,puStack_180);
  auStack_178 = auStack_308;
  unnamed_function_7016(param1,&uStack_2f8,auStack_320);
  if (iStack_198 < 0) {
    unnamed_function_14769((undefined4)uStack_1a0);
  }
  return;
}



/* F4258_nano_setSwaps   WASM index 4258  Address 0x80455199 */

void unnamed_function_4258(undefined1 *param1,undefined4 param2,undefined1 (*param3) [16])

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = unnamed_function_7010(param3);
  if (iVar2 == 0) {
    uStack_10 = 0;
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 5;
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  else {
    auVar3 = *param3;
    uStack_28 = auVar3[0];
    uStack_27 = auVar3._1_7_;
    uStack_20 = auVar3._8_8_;
    uStack_18 = *(undefined4 *)param3[1];
    piStack_14 = *(int **)(param3[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar2 = *(int *)(param3[1] + 0xc);
    uStack_10 = *(undefined8 *)(param3[1] + 8);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    piStack_8 = *(int **)param3[2];
    piStack_4 = *(int **)(param3[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  unnamed_function_241(0x1e3230,&uStack_28);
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
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4259_nano_setProps   WASM index 4259  Address 0x804553e6 */

void unnamed_function_4259(undefined1 *param1,undefined4 param2,char *param3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 (*pauVar5) [16];
  int *piVar6;
  int *param1_00;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  undefined1 auStack_30 [16];
  undefined8 uStack_20;
  int *piStack_18;
  int *piStack_14;
  int *piStack_8;
  undefined4 uStack_4;
  
  uStack_20 = 0;
  auStack_30 = ZEXT816(0);
  aiStack_38[0] = CONCAT31(aiStack_38[0]._1_3_,5);
  piStack_14 = (int *)export::_Znwm(0x18);
  piStack_14[5] = 0;
  *piStack_14 = 0x174360;
  *(undefined1 (*) [16])(piStack_14 + 1) = ZEXT816(0);
  piStack_18 = piStack_14 + 3;
  unnamed_function_240(0x1e3230,aiStack_38);
  piVar6 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar2 = piStack_14[1], piStack_14[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  piVar6 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar2 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar2 = piVar6[2];
    if ((iVar2 == 0) || (piVar6[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar6 + 0x10) * 4))(piVar6);
    }
  }
  uVar4 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar2 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar2 + -1,
     iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar2 = *(int *)(uVar4 + 8);
    if ((iVar2 == 0) || (*(int *)(uVar4 + 8) = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
  piVar6 = piRam001e3260;
  if (iRam001e3264 != 0) {
    while (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      if (*(char *)((int)piVar6 + 0x13) < '\0') {
        unnamed_function_14769(piVar6[2]);
      }
      unnamed_function_14769(piVar6);
      piVar6 = (int *)iVar2;
    }
    piRam001e3260 = (int *)0x0;
    if ((iRam001e325c != 0) && (iRam001e325c << 2 != 0)) {
      memory_fill(0,iRam001e325c << 2,0,uRam001e3258);
    }
    iRam001e3264 = 0;
  }
  iVar2 = unnamed_function_7010(param3);
  if ((iVar2 != 0) && (*param3 == '\x05')) {
    iVar2 = (*(undefined4 **)(param3 + 0x20))[1];
    if (iVar2 != 0) {
      iVar2 = iVar2 * 0x38;
      piVar6 = (int *)**(undefined4 **)(param3 + 0x20);
      do {
        param1_00 = piVar6 + 4;
        iVar3 = unnamed_function_7010(param1_00);
        if (iVar3 != 0) {
          uStack_3c = 5;
          uStack_40 = 0x134ba4;
          uStack_88 = 0x500134ba4;
          uVar4 = unnamed_function_7014(param1_00,&uStack_88);
          iVar3 = unnamed_function_7010(uVar4);
          if (iVar3 != 0) {
            uStack_74 = 5;
            uStack_78 = 0x134ba4;
            uStack_90 = 0x500134ba4;
            iStack_48 = *piVar6;
            iStack_44 = piVar6[1];
            if (-1 < *(char *)((int)piVar6 + 0xb)) {
              iStack_48 = (int)piVar6;
              iStack_44 = (int)*(char *)((int)piVar6 + 0xb);
            }
            pauVar5 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_90);
            uStack_70 = SUB168(*pauVar5,0);
            uStack_68 = SUB168(*pauVar5,8);
            uStack_60 = *(undefined4 *)pauVar5[1];
            iStack_5c = *(int *)(pauVar5[1] + 4);
            if (iStack_5c != 0) {
              *(int *)(iStack_5c + 4) = *(int *)(iStack_5c + 4) + 1;
            }
            uStack_58 = *(undefined4 *)(pauVar5[1] + 8);
            iStack_54 = *(int *)(pauVar5[1] + 0xc);
            uVar1 = *(undefined8 *)(pauVar5[1] + 8);
            if (iStack_54 != 0) {
              *(int *)(iStack_54 + 4) = *(int *)(iStack_54 + 4) + 1;
            }
            uStack_50 = *(undefined4 *)pauVar5[2];
            iStack_4c = *(int *)(pauVar5[2] + 4);
            if (iStack_4c != 0) {
              *(int *)(iStack_4c + 4) = *(int *)(iStack_4c + 4) + 1;
            }
            uStack_98 = CONCAT44(iStack_44,iStack_48);
            uStack_c0 = uStack_70;
            auStack_b8._8_4_ = uStack_60;
            auStack_b8._0_8_ = uStack_68;
            auStack_b8._12_4_ = iStack_5c;
            auStack_a8._8_4_ = uStack_50;
            auStack_a8._0_8_ = uVar1;
            auStack_a8._12_4_ = iStack_4c;
            unnamed_function_7016(0x1e3230,&uStack_98,&uStack_c0);
          }
          uStack_7c = 7;
          uStack_80 = 0x12ef09;
          uStack_c8 = 0x70012ef09;
          uVar4 = unnamed_function_7014(param1_00,&uStack_c8);
          iVar3 = unnamed_function_7010(uVar4);
          if (iVar3 != 0) {
            uStack_4 = 0x1e3258;
            piStack_8 = piVar6;
            unnamed_function_1418(aiStack_38,&uStack_4,piVar6,&piStack_8);
            *(undefined1 *)(aiStack_38[0] + 0x14) = 1;
          }
        }
        piVar6 = piVar6 + 0xe;
        iVar2 = iVar2 + -0x38;
      } while (iVar2 != 0);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4260_nano_dropOverlay   WASM index 4260  Address 0x8045583f */

void unnamed_function_4260(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param2_00;
  undefined4 param2_01;
  undefined4 auStack_1c [2];
  char cStack_11;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x146670;
  uStack_4 = 2;
  uStack_10 = 0x200146670;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  param2_01 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
  if (1 < (byte)(*pcVar1 - 1U)) {
    param2_01 = 0;
  }
  export::_ZNSt3__29to_stringEi(auStack_1c,param2_01);
  param2_00 = unnamed_function_169(0x1e326c,auStack_1c);
  if (param2_00 != 0) {
    unnamed_function_175(0x1e326c,param2_00);
  }
  if (cStack_11 < '\0') {
    unnamed_function_14769(auStack_1c[0]);
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4261_nano_model_create   WASM index 4261  Address 0x80455917 */

void unnamed_function_4261(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uStack_98;
  double dStack_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  double dStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar1 = uRam001ddfdc;
  uRam001ddfdc = uRam001ddfdc + 1;
  uStack_14 = 6;
  uStack_18 = 0x131e61;
  uStack_58 = 0x600131e61;
  pcVar5 = (char *)unnamed_function_7014(param3,&uStack_58);
  uVar10 = (undefined4)(longlong)*(double *)(pcVar5 + 8);
  if (1 < (byte)(*pcVar5 - 1U)) {
    uVar10 = 0;
  }
  unnamed_function_2326(&uStack_10,uVar10);
  uVar10 = export::_Znwm(0x90);
  uStack_60 = uStack_10;
  uStack_8 = uStack_10;
  uStack_10 = 0;
  iVar6 = unnamed_function_4171(uVar10,&uStack_60);
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uStack_1c = 6;
  uStack_20 = 0x13d05c;
  uStack_68 = 0x60013d05c;
  uVar10 = unnamed_function_7014(param3,&uStack_68);
  uVar10 = unnamed_function_7010(uVar10);
  *(char *)(iVar6 + 0x69) = (char)uVar10;
  puVar7 = puRam001e33a8;
  if (puRam001e33a8 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x1e33a8;
    puVar4 = (undefined8 *)0x1e33a8;
  }
  else {
    do {
      while (puVar3 = puVar7, uVar1 < *(uint *)(puVar3 + 2)) {
        puVar7 = *(undefined8 **)puVar3;
        puVar4 = puVar3;
        if (*(undefined8 **)puVar3 == (undefined8 *)0x0) goto code_r0x80455aa0;
      }
      if (*(uint *)(puVar3 + 2) == uVar1) goto code_r0x80455b03;
      puVar7 = *(undefined8 **)((int)puVar3 + 4);
    } while (*(undefined8 **)((int)puVar3 + 4) != (undefined8 *)0x0);
    puVar4 = (undefined8 *)((int)puVar3 + 4);
  }
code_r0x80455aa0:
  puVar7 = (undefined8 *)export::_Znwm(0x18);
  *puVar7 = 0;
  *(undefined8 **)puVar4 = puVar7;
  *(undefined4 *)((int)puVar7 + 0x14) = 0;
  *(uint *)(puVar7 + 2) = uVar1;
  *(undefined8 **)(puVar7 + 1) = puVar3;
  piVar2 = (int *)*piRam001e33a4;
  if ((int *)*piRam001e33a4 == (int *)0x0) {
    piVar2 = piRam001e33a4;
  }
  piRam001e33a4 = piVar2;
  unnamed_function_395(puRam001e33a8,puVar7);
  iRam001e33ac = iRam001e33ac + 1;
  puVar3 = puVar7;
code_r0x80455b03:
  iVar9 = *(int *)((int)puVar3 + 0x14);
  *(int *)((int)puVar3 + 0x14) = iVar6;
  if (iVar9 != 0) {
    uVar10 = unnamed_function_4172(iVar9);
    unnamed_function_14769(uVar10);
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
  uStack_24 = 1;
  uStack_28 = 0x13daef;
  uStack_50 = 2;
  uStack_40 = 0;
  dStack_90 = (double)uVar1;
  auStack_38 = ZEXT816(0);
  uStack_88 = 0;
  auStack_80 = ZEXT816(0);
  uStack_70 = 0x10013daef;
  uStack_98 = CONCAT71(uStack_4f,2);
  dStack_48 = dStack_90;
  unnamed_function_7016(param1,&uStack_70,&uStack_98);
  return;
}



/* F4262_nano_model_dispose   WASM index 4262  Address 0x80455c19 */

void unnamed_function_4262(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 param1_00;
  uint uVar5;
  int *param2_00;
  int param1_01;
  int *piVar6;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar4 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e33a8 != (int *)0x0) {
    uVar5 = (uint)(longlong)*(double *)(pcVar4 + 8);
    param2_00 = piRam001e33a8;
    if (1 < (byte)(*pcVar4 - 1U)) {
      uVar5 = 0;
    }
    do {
      while (uVar5 < (uint)param2_00[4]) {
        param2_00 = (int *)*param2_00;
        if (param2_00 == (int *)0x0) goto code_r0x80455d39;
      }
      if (uVar5 == param2_00[4]) {
        if (param2_00 != (int *)0x1e33a8) {
          piVar3 = param2_00;
          piVar2 = (int *)param2_00[1];
          if ((int *)param2_00[1] == (int *)0x0) {
            do {
              piVar6 = (int *)piVar3[2];
              bVar1 = piVar3 != (int *)*piVar6;
              piVar3 = piVar6;
            } while (bVar1);
          }
          else {
            do {
              piVar6 = piVar2;
              piVar2 = (int *)*piVar6;
            } while ((int *)*piVar6 != (int *)0x0);
          }
          if (param2_00 != piRam001e33a4) {
            piVar6 = piRam001e33a4;
          }
          piRam001e33a4 = piVar6;
          iRam001e33ac = iRam001e33ac + -1;
          unnamed_function_867(piRam001e33a8,param2_00);
          param1_01 = param2_00[5];
          param2_00[5] = 0;
          if (param1_01 != 0) {
            param1_00 = unnamed_function_4172(param1_01);
            unnamed_function_14769(param1_00);
          }
          unnamed_function_14769(param2_00);
        }
        break;
      }
      param2_00 = (int *)param2_00[1];
    } while (param2_00 != (int *)0x0);
  }
code_r0x80455d39:
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4263_nano_model_load   WASM index 4263  Address 0x80455d78 */

void unnamed_function_4263(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint auStack_c [2];
  char cStack_1;
  
  uStack_10 = 1;
  uStack_14 = 0x13daef;
  uStack_68 = 0x10013daef;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_68);
  if (piRam001e33a8 != (int *)0x0) {
    uVar5 = (uint)(longlong)*(double *)(pcVar2 + 8);
    piVar6 = piRam001e33a8;
    if (1 < (byte)(*pcVar2 - 1U)) {
      uVar5 = 0;
    }
    do {
      while ((uint)piVar6[4] <= uVar5) {
        if (uVar5 == piVar6[4]) {
          if ((piVar6 != (int *)0x1e33a8) && (iVar7 = piVar6[5], iVar7 != 0)) {
            uStack_18 = 3;
            uStack_1c = 0x1384fa;
            uStack_70 = 0x3001384fa;
            pcVar2 = (char *)unnamed_function_7014(param3,&uStack_70);
            uStack_28 = 4;
            uStack_2c = 0x147e89;
            cVar1 = *pcVar2;
            dVar8 = *(double *)(pcVar2 + 8);
            uStack_78 = 0x400147e89;
            uVar3 = unnamed_function_7014(param3,&uStack_78);
            iStack_30 = 0x1743cc;
            uStack_34 = 0x12a;
            unnamed_function_4174(&pcStack_24,iVar7,uVar3,auStack_3c);
            pcVar2 = pcStack_24;
            uVar3 = (undefined4)(longlong)dVar8;
            if (1 < (byte)(cVar1 - 1U)) {
              uVar3 = 0;
            }
            uStack_50 = CONCAT44(uVar3,uVar5);
            iStack_44 = 0x190864;
            uStack_48 = 0x1584;
            if (*pcStack_24 == '\x01') {
              if (pcStack_24[1] == '\0') {
                auStack_c[0] = auStack_c[0] & 0xffffff00;
                cStack_1 = '\0';
                unnamed_function_4271(&uStack_50,(uint)(byte)pcStack_24[2],auStack_c);
                if (cStack_1 < '\0') {
                  unnamed_function_14769(auStack_c[0]);
                }
              }
            }
            else {
              if (*(int *)(pcStack_24 + 0x14) == *(int *)(pcStack_24 + 0x18)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x10,&uStack_50);
              }
              else {
                puVar4 = (undefined8 *)
                         (*(int *)(pcStack_24 + 0x10) + *(int *)(pcStack_24 + 0x14) * 0x10);
                *puVar4 = CONCAT44(uVar3,uVar5);
                *(undefined4 *)(puVar4 + 1) = 0x1584;
                *(undefined4 *)((int)puVar4 + 0xc) = 0x190864;
                if (iRam00190868 != 0) {
                  uStack_48 = 0;
                  iStack_44 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcVar2 + 0x14) = (int)puVar4 - *(int *)(pcVar2 + 0x10) >> 4;
            }
            uStack_60 = CONCAT44(uVar3,uVar5);
            iStack_54 = 0x190874;
            uStack_58 = 0x1585;
            if (*pcStack_24 == '\x01') {
              if (pcStack_24[1] == '\x01') {
                unnamed_function_4271(&uStack_60,0,pcStack_24 + 4);
              }
            }
            else {
              if (*(int *)(pcStack_24 + 0x20) == *(int *)(pcStack_24 + 0x24)) {
                puVar4 = (undefined8 *)unnamed_function_180(pcStack_24 + 0x1c,&uStack_60);
              }
              else {
                puVar4 = (undefined8 *)
                         (*(int *)(pcStack_24 + 0x1c) + *(int *)(pcStack_24 + 0x20) * 0x10);
                *puVar4 = CONCAT44(uVar3,uVar5);
                *(undefined4 *)(puVar4 + 1) = 0x1585;
                *(undefined4 *)((int)puVar4 + 0xc) = 0x190874;
                if (iRam00190878 != 0) {
                  uStack_58 = 0;
                  iStack_54 = 0x1743cc;
                }
                puVar4 = puVar4 + 2;
              }
              *(int *)(pcStack_24 + 0x20) = (int)puVar4 - *(int *)(pcStack_24 + 0x1c) >> 4;
            }
            if (*(uint *)(iStack_54 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_54 + 4) * 4))((undefined4)uStack_60);
            }
            if (*(uint *)(iStack_44 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_44 + 4) * 4))((undefined4)uStack_50);
            }
            if ((piStack_20 != (int *)0x0) &&
               (iVar7 = piStack_20[1], piStack_20[1] = iVar7 + -1, iVar7 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(piStack_20);
              iVar7 = piStack_20[2];
              if ((iVar7 == 0) || (piStack_20[2] = iVar7 + -1, iVar7 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_20 + 0x10) * 4))(piStack_20);
              }
            }
            if (*(uint *)(iStack_30 + 4) != 0) {
              (**(code **)((ulonglong)*(uint *)(iStack_30 + 4) * 4))(auStack_3c[0]);
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x8045613b;
          }
          goto code_r0x80455e21;
        }
        piVar6 = (int *)piVar6[1];
        if (piVar6 == (int *)0x0) goto code_r0x80455e21;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
code_r0x80455e21:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x8045613b:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4264_nano_model_call   WASM index 4264  Address 0x8045615e */

void unnamed_function_4264(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 in_register_20000014;
  undefined8 uVar5;
  undefined4 in_register_20000024;
  char *pcVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  undefined8 *puVar14;
  int *piVar15;
  undefined2 *puVar16;
  double dVar17;
  double param3_00;
  undefined4 uStack_174;
  char cStack_169;
  undefined4 uStack_168;
  undefined8 uStack_160;
  undefined2 uStack_158;
  undefined8 uStack_150;
  undefined1 uStack_148;
  undefined1 auStack_140 [16];
  undefined1 auStack_12c [11];
  undefined1 uStack_121;
  undefined8 uStack_120;
  int iStack_118;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [11];
  undefined1 uStack_49;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_98 = 0x10013daef;
  pcVar6 = (char *)unnamed_function_7014(param3,&uStack_98);
  if (piRam001e33a8 != (int *)0x0) {
    uVar9 = (uint)(longlong)*(double *)(pcVar6 + 8);
    piVar15 = piRam001e33a8;
    if (1 < (byte)(*pcVar6 - 1U)) {
      uVar9 = 0;
    }
    do {
      while ((uint)piVar15[4] <= uVar9) {
        if (uVar9 == piVar15[4]) {
          if ((piVar15 != (int *)0x1e33a8) && (iVar11 = piVar15[5], iVar11 != 0)) {
            uStack_44 = 6;
            uStack_48 = 0x145e0a;
            uStack_a0 = 0x600145e0a;
            pcVar6 = (char *)unnamed_function_7014(param3,&uStack_a0);
            uStack_49 = 0;
            auStack_54[0] = 0;
            plVar12 = *(longlong **)(pcVar6 + 0x10);
            if (*pcVar6 != '\x03') {
              plVar12 = (longlong *)auStack_54;
            }
            if (*(char *)((int)plVar12 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_40,(int)*plVar12,*(undefined4 *)((int)plVar12 + 4));
            }
            else {
              uStack_38 = (int)plVar12[1];
              uStack_40 = *plVar12;
            }
            uStack_58 = 4;
            uStack_5c = 0x1353f1;
            uStack_a8 = 0x4001353f1;
            uVar7 = unnamed_function_7014(param3,&uStack_a8);
            pcVar6 = (char *)unnamed_function_7012(uVar7,0);
            pcVar8 = (char *)unnamed_function_7012(uVar7,1);
            iVar13 = (int)uStack_38._3_1_;
            iVar10 = uStack_40._4_4_;
            if (((iVar13 < 0) && (uStack_40._4_4_ == 0xe)) &&
               (iVar10 = 0xe,
               *(longlong *)uStack_40 == 0x646e617453746573 &&
               *(longlong *)((int)(longlong *)uStack_40 + 6) == 0x6e6f69746f4d646e)) {
              dVar17 = *(double *)(pcVar6 + 8);
              if (*pcVar6 != '\x02') {
                dVar17 = NAN;
              }
              unnamed_function_4200(iVar11,dVar17);
            }
            else {
              if (-1 < iVar13) {
                iVar10 = iVar13;
              }
              if (iVar10 == 3) {
                plVar12 = (longlong *)uStack_40;
                if (-1 < iVar13) {
                  plVar12 = &uStack_40;
                }
                if ((short)*plVar12 == 0x7072 && *(char *)((int)plVar12 + 2) == 's') {
                  uVar7 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
                  if (1 < (byte)(*pcVar6 - 1U)) {
                    uVar7 = 0;
                  }
                  unnamed_function_4205(iVar11,uVar7);
                  goto code_r0x804567ea;
                }
              }
              else if (iVar10 == 4) {
                plVar12 = (longlong *)uStack_40;
                if (-1 < iVar13) {
                  plVar12 = &uStack_40;
                }
                if ((int)*plVar12 == 0x6c6c6163) {
                  unnamed_function_4202(iVar11);
                  goto code_r0x804567ea;
                }
              }
              else if (iVar10 == 5) {
                plVar12 = (longlong *)uStack_40;
                if (-1 < iVar13) {
                  plVar12 = &uStack_40;
                }
                if ((int)*plVar12 == 0x6c696b73 && *(char *)((int)plVar12 + 4) == 'l') {
                  uVar7 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
                  if (1 < (byte)(*pcVar6 - 1U)) {
                    uVar7 = 0;
                  }
                  unnamed_function_4203(iVar11,uVar7);
                  goto code_r0x804567ea;
                }
              }
              else if (((iVar10 != 6) && (iVar10 != 7)) && (iVar10 != 8)) {
                if (iVar10 == 9) {
                  plVar12 = (longlong *)uStack_40;
                  if (-1 < iVar13) {
                    plVar12 = &uStack_40;
                  }
                  if (*plVar12 == 0x6f69746f4d746573 && (char)plVar12[1] == 'n') {
                    uStack_121 = 0;
                    auStack_12c[0] = 0;
                    puVar14 = *(undefined8 **)(pcVar6 + 0x10);
                    if (*pcVar6 != '\x03') {
                      puVar14 = (undefined8 *)auStack_12c;
                    }
                    if (*(char *)((int)puVar14 + 0xb) < '\0') {
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                (&uStack_120,*(undefined4 *)puVar14,
                                 *(undefined4 *)((int)puVar14 + 4));
                    }
                    else {
                      iStack_118 = *(int *)(puVar14 + 1);
                      uStack_120 = *puVar14;
                    }
                    dVar17 = *(double *)(pcVar8 + 8);
                    if (*pcVar8 != '\x02') {
                      dVar17 = NAN;
                    }
                    unnamed_function_4201(iVar11,&uStack_120,dVar17);
                    if (iStack_118 < 0) {
                      unnamed_function_14769((undefined4)uStack_120);
                    }
                    goto code_r0x804567ea;
                  }
                }
                else if (iVar10 == 10) {
                  plVar12 = (longlong *)uStack_40;
                  if (-1 < iVar13) {
                    plVar12 = &uStack_40;
                  }
                  if (*plVar12 == 0x696f566c6c696b73 && (short)plVar12[1] == 0x6563) {
                    uVar7 = (undefined4)(longlong)*(double *)(pcVar6 + 8);
                    if (1 < (byte)(*pcVar6 - 1U)) {
                      uVar7 = 0;
                    }
                    uVar9 = unnamed_function_4204(iVar11,uVar7);
                    auStack_30[0] = 1;
                    auStack_30._8_8_ = (double)uVar9;
                    goto code_r0x8045685a;
                  }
                }
              }
              iVar10 = unnamed_function_677(&uStack_40,0x12e72a);
              if (iVar10 == 0) {
                iVar10 = unnamed_function_677(&uStack_40,0x14756a);
                if (iVar10 == 0) {
                  iVar10 = unnamed_function_677(&uStack_40,0x1300e4);
                  if (iVar10 == 0) {
                    iVar10 = unnamed_function_677(&uStack_40,0x141e86);
                    if (iVar10 == 0) {
                      iVar10 = unnamed_function_677(&uStack_40,0x1484bc);
                      if (iVar10 == 0) {
                        iVar10 = unnamed_function_677(&uStack_40,0x138286);
                        if (iVar10 == 0) {
                          auStack_30 = ZEXT816(0);
                          goto code_r0x8045685a;
                        }
                        unnamed_function_4173(iVar11);
                      }
                      else {
                        dVar17 = *(double *)(pcVar6 + 8);
                        if (1 < (byte)(*pcVar6 - 1U)) {
                          dVar17 = 0.0;
                        }
                        unnamed_function_4213(iVar11,dVar17);
                      }
                    }
                    else {
                      dVar17 = *(double *)(pcVar6 + 8);
                      if (1 < (byte)(*pcVar6 - 1U)) {
                        dVar17 = 0.0;
                      }
                      param3_00 = *(double *)(pcVar8 + 8);
                      if (*pcVar8 != '\x02') {
                        param3_00 = NAN;
                      }
                      unnamed_function_4211(iVar11,dVar17,param3_00);
                    }
                  }
                  else {
                    unnamed_function_4207(iVar11);
                  }
                }
                else {
                  piVar15 = *(int **)(iVar11 + 0x18);
                  if (piVar15 != (int *)0x0) {
                    uStack_160._0_4_ = CONCAT13(3,(undefined3)uStack_160);
                    uStack_168 = (uint)CONCAT12(uRam0014756c,uRam0014756a);
                    uVar5 = CONCAT44(in_register_20000014,&uStack_168);
                    iVar10 = (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15,uVar5);
                    uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
                    if (uStack_160._3_1_ < '\0') {
                      unnamed_function_14769(uStack_168);
                    }
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar11 + 0x20) = 6;
                      if (*(char *)(iVar11 + 0x2f) < '\0') {
                        *(undefined4 *)(iVar11 + 0x28) = 3;
                        puVar16 = *(undefined2 **)(iVar11 + 0x24);
                      }
                      else {
                        *(undefined1 *)(iVar11 + 0x2f) = 3;
                        puVar16 = (undefined2 *)(iVar11 + 0x24);
                      }
                      *(undefined1 *)((int)puVar16 + 3) = 0;
                      uVar2 = uRam0014756c;
                      *(undefined1 *)(puVar16 + 1) = uRam0014756c;
                      uVar1 = uRam0014756a;
                      *puVar16 = uRam0014756a;
                      cStack_169 = '\x03';
                      uStack_174 = (uint)CONCAT12(uVar2,uVar1);
                      iVar10 = (**(code **)((ulonglong)*(uint *)(**(int **)(iVar11 + 0x18) + 8) * 4)
                               )(*(int **)(iVar11 + 0x18),CONCAT44(uVar7,&uStack_174));
                      if (iVar10 != 0) {
                        uStack_158 = 0;
                        auStack_140 = ZEXT816(0);
                        uStack_160 = 0x3fb999999999999a;
                        uStack_148 = 0;
                        uStack_150 = 0;
                        uStack_168 = CONCAT31(uStack_168._1_3_,1);
                        (**(code **)((ulonglong)*(uint *)(**(int **)(iVar11 + 0x18) + 0xc) * 4))
                                  (*(int **)(iVar11 + 0x18),&uStack_174,
                                   CONCAT44(in_register_20000024,&uStack_168));
                      }
                      if (cStack_169 < '\0') {
                        unnamed_function_14769(uStack_174);
                      }
                    }
                  }
                }
              }
              else {
                unnamed_function_4206(iVar11);
              }
            }
code_r0x804567ea:
            auStack_30._8_8_ = 0x3ff0000000000000;
            auStack_30[0] = 1;
code_r0x8045685a:
            piStack_14 = (int *)0x0;
            uStack_18 = 0;
            piStack_1c = (int *)0x0;
            uStack_20 = 0;
            piStack_c = (int *)0x0;
            uStack_10 = 0;
            if (uStack_38 < 0) {
              unnamed_function_14769((longlong *)uStack_40);
            }
            unnamed_function_4257(param1,iVar11);
            piVar4 = piStack_c;
            piVar3 = piStack_14;
            piVar15 = piStack_1c;
            uStack_60 = 6;
            uStack_64 = 0x1326c7;
            uStack_90 = auStack_30._0_8_;
            uStack_88 = auStack_30._8_8_;
            uStack_80 = uStack_20;
            piStack_7c = piStack_1c;
            if (piStack_1c != (int *)0x0) {
              piStack_1c[1] = piStack_1c[1] + 1;
            }
            uStack_78 = uStack_18;
            piStack_74 = piStack_14;
            if (piStack_14 != (int *)0x0) {
              piStack_14[1] = piStack_14[1] + 1;
            }
            uStack_70 = uStack_10;
            piStack_6c = piStack_c;
            if (piStack_c == (int *)0x0) {
              uStack_e0 = 0x6001326c7;
              uStack_108 = uStack_90;
              auStack_100._8_4_ = uStack_20;
              auStack_100._0_8_ = uStack_88;
              auStack_100._12_4_ = piStack_1c;
              auStack_f0._4_4_ = piStack_14;
              auStack_f0._0_4_ = uStack_18;
              auStack_f0._8_4_ = uStack_10;
              auStack_f0._12_4_ = 0;
              unnamed_function_7016(param1,&uStack_e0,&uStack_108);
            }
            else {
              piStack_c[1] = piStack_c[1] + 1;
              uStack_b0 = 0x6001326c7;
              uStack_d8 = uStack_90;
              auStack_d0._8_4_ = uStack_20;
              auStack_d0._0_8_ = uStack_88;
              auStack_d0._12_4_ = piStack_1c;
              auStack_c0._4_4_ = piStack_14;
              auStack_c0._0_4_ = uStack_18;
              auStack_c0._8_4_ = uStack_10;
              auStack_c0._12_4_ = piStack_c;
              unnamed_function_7016(param1,&uStack_b0,&uStack_d8);
              iVar11 = piVar4[1];
              piVar4[1] = iVar11 + -1;
              if (iVar11 == 0) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 8) * 4))(piVar4);
                iVar11 = piVar4[2];
                if ((iVar11 == 0) || (piVar4[2] = iVar11 + -1, iVar11 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
                }
              }
            }
            if ((piVar3 != (int *)0x0) && (iVar11 = piVar3[1], piVar3[1] = iVar11 + -1, iVar11 == 0)
               ) {
              (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
              iVar11 = piVar3[2];
              if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
            if (piVar15 == (int *)0x0) {
              return;
            }
            iVar11 = piVar15[1];
            piVar15[1] = iVar11 + -1;
            if (iVar11 != 0) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 8) * 4))(piVar15);
            iVar11 = piVar15[2];
            if ((iVar11 != 0) && (piVar15[2] = iVar11 + -1, iVar11 != 0)) {
              return;
            }
            (**(code **)((ulonglong)*(uint *)(*piVar15 + 0x10) * 4))(piVar15);
            return;
          }
          goto code_r0x80456207;
        }
        piVar15 = (int *)piVar15[1];
        if (piVar15 == (int *)0x0) goto code_r0x80456207;
      }
      piVar15 = (int *)*piVar15;
    } while (piVar15 != (int *)0x0);
  }
code_r0x80456207:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4265_nano_model_set   WASM index 4265  Address 0x80456aa1 */

void unnamed_function_4265(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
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
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_78 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_78);
  if (piRam001e33a8 != (int *)0x0) {
    uVar8 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar5 = piRam001e33a8;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar8 = 0;
    }
    do {
      while ((uint)piVar5[4] <= uVar8) {
        if (uVar8 == piVar5[4]) {
          if ((piVar5 != (int *)0x1e33a8) && (iVar6 = piVar5[5], iVar6 != 0)) {
            uStack_c = 0xc;
            uStack_10 = 0x13ba85;
            uStack_80 = 0xc0013ba85;
            iVar2 = unnamed_function_7015(param3,&uStack_80);
            if (iVar2 != 0) {
              uStack_14 = 0xc;
              uStack_18 = 0x13ba85;
              uStack_88 = 0xc0013ba85;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_88);
              uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
              if (1 < (byte)(*pcVar1 - 1U)) {
                uVar3 = 0;
              }
              *(undefined4 *)(iVar6 + 100) = uVar3;
            }
            uStack_1c = 8;
            uStack_20 = 0x13d0d8;
            uStack_90 = 0x80013d0d8;
            iVar2 = unnamed_function_7015(param3,&uStack_90);
            if (iVar2 != 0) {
              uStack_24 = 8;
              uStack_28 = 0x13d0d8;
              uStack_98 = 0x80013d0d8;
              pcVar1 = (char *)unnamed_function_7014(param3,&uStack_98);
              uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
              if (1 < (byte)(*pcVar1 - 1U)) {
                uVar3 = 0;
              }
              *(undefined4 *)(iVar6 + 0x60) = uVar3;
            }
            uStack_2c = 6;
            uStack_30 = 0x13d05c;
            uStack_a0 = 0x60013d05c;
            iVar2 = unnamed_function_7015(param3,&uStack_a0);
            if (iVar2 != 0) {
              uStack_34 = 6;
              uStack_38 = 0x13d05c;
              uStack_a8 = 0x60013d05c;
              uVar3 = unnamed_function_7014(param3,&uStack_a8);
              uVar3 = unnamed_function_7010(uVar3);
              *(char *)(iVar6 + 0x69) = (char)uVar3;
            }
            uStack_3c = 1;
            uStack_40 = 0x13daef;
            uStack_b0 = 0x10013daef;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_b0);
            uStack_44 = 7;
            uStack_48 = 0x145ff5;
            uStack_b8 = 0x700145ff5;
            uVar3 = (undefined4)(longlong)*(double *)(pcVar1 + 8);
            if (1 < (byte)(*pcVar1 - 1U)) {
              uVar3 = 0;
            }
            iVar2 = unnamed_function_7015(param3,&uStack_b8);
            if (iVar2 != 0) {
              uStack_4c = 7;
              uStack_50 = 0x145ff5;
              uStack_c0 = 0x700145ff5;
              uVar4 = unnamed_function_7014(param3,&uStack_c0);
              iVar2 = unnamed_function_7010(uVar4);
              *(undefined4 *)(iVar6 + 0x48) = 0;
              iVar7 = *(int *)(iVar6 + 0x4c);
              *(undefined4 *)(iVar6 + 0x4c) = 0x1743cc;
              uVar8 = *(uint *)(iVar7 + 4);
              if (uVar8 != 0) {
                (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar6 + 0x40));
              }
              uVar4 = 0x1908a4;
              if (iVar2 == 0) {
                uVar4 = 0x1743cc;
              }
              *(undefined4 *)(iVar6 + 0x4c) = uVar4;
              uVar4 = 0x1586;
              if (iVar2 == 0) {
                uVar4 = 0x14ec;
              }
              *(undefined4 *)(iVar6 + 0x48) = uVar4;
              *(undefined4 *)(iVar6 + 0x40) = uVar3;
            }
            uStack_54 = 8;
            uStack_58 = 0x133af1;
            uStack_c8 = 0x800133af1;
            iVar2 = unnamed_function_7015(param3,&uStack_c8);
            if (iVar2 != 0) {
              uStack_5c = 8;
              uStack_60 = 0x133af1;
              uStack_d0 = 0x800133af1;
              uVar4 = unnamed_function_7014(param3,&uStack_d0);
              iVar2 = unnamed_function_7010(uVar4);
              *(undefined4 *)(iVar6 + 0x58) = 0;
              iVar7 = *(int *)(iVar6 + 0x5c);
              *(undefined4 *)(iVar6 + 0x5c) = 0x1743cc;
              uVar8 = *(uint *)(iVar7 + 4);
              if (uVar8 != 0) {
                (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar6 + 0x50));
              }
              uVar4 = 0x1908b4;
              if (iVar2 == 0) {
                uVar4 = 0x1743cc;
              }
              *(undefined4 *)(iVar6 + 0x5c) = uVar4;
              uVar4 = 0x1587;
              if (iVar2 == 0) {
                uVar4 = 0x14eb;
              }
              *(undefined4 *)(iVar6 + 0x58) = uVar4;
              *(undefined4 *)(iVar6 + 0x50) = uVar3;
            }
            uStack_64 = 5;
            uStack_68 = 0x146355;
            uStack_d8 = 0x500146355;
            iVar2 = unnamed_function_7015(param3,&uStack_d8);
            if (iVar2 != 0) {
              uStack_6c = 5;
              uStack_70 = 0x146355;
              uStack_e0 = 0x500146355;
              uVar4 = unnamed_function_7014(param3,&uStack_e0);
              iVar2 = unnamed_function_7010(uVar4);
              *(undefined4 *)(iVar6 + 0x38) = 0;
              iVar7 = *(int *)(iVar6 + 0x3c);
              *(undefined4 *)(iVar6 + 0x3c) = 0x1743cc;
              uVar8 = *(uint *)(iVar7 + 4);
              if (uVar8 != 0) {
                (**(code **)((ulonglong)uVar8 * 4))(*(undefined4 *)(iVar6 + 0x30));
              }
              uVar4 = 0x1908c4;
              if (iVar2 == 0) {
                uVar4 = 0x1743cc;
              }
              *(undefined4 *)(iVar6 + 0x3c) = uVar4;
              uVar4 = 0x1588;
              if (iVar2 == 0) {
                uVar4 = 0x8a4;
              }
              *(undefined4 *)(iVar6 + 0x38) = uVar4;
              *(undefined4 *)(iVar6 + 0x30) = uVar3;
            }
            *(undefined8 *)(param1 + 0x10) = 0;
            *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
            *param1 = 1;
            goto code_r0x80456f05;
          }
          goto code_r0x80456b4c;
        }
        piVar5 = (int *)piVar5[1];
        if (piVar5 == (int *)0x0) goto code_r0x80456b4c;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
code_r0x80456b4c:
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
code_r0x80456f05:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4266_nano_model_state   WASM index 4266  Address 0x80456f28 */

void unnamed_function_4266(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_10 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_10);
  if (piRam001e33a8 != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e33a8;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e33a8) && (piVar3[5] != 0)) {
            unnamed_function_4257(param1,piVar3[5]);
            return;
          }
          goto code_r0x80456fd1;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x80456fd1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x80456fd1:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4267_nano_model_findNode   WASM index 4267  Address 0x80457013 */

void unnamed_function_4267(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined1 auStack_2c [11];
  undefined1 uStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_38 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_38);
  if (piRam001e33a8 != (int *)0x0) {
    uVar2 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar3 = piRam001e33a8;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar2 = 0;
    }
    do {
      while ((uint)piVar3[4] <= uVar2) {
        if (uVar2 == piVar3[4]) {
          if ((piVar3 != (int *)0x1e33a8) && (iVar4 = piVar3[5], iVar4 != 0)) {
            uStack_1c = 4;
            uStack_20 = 0x1439bf;
            uStack_40 = 0x4001439bf;
            pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
            uStack_21 = 0;
            auStack_2c[0] = 0;
            puVar5 = *(undefined8 **)(pcVar1 + 0x10);
            if (*pcVar1 != '\x03') {
              puVar5 = (undefined8 *)auStack_2c;
            }
            if (*(char *)((int)puVar5 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_18,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
            }
            else {
              iStack_10 = *(int *)(puVar5 + 1);
              uStack_18 = *puVar5;
            }
            iVar4 = unnamed_function_4209(iVar4,&uStack_18);
            if (iStack_10 < 0) {
              unnamed_function_14769((undefined4)uStack_18);
            }
            if (iVar4 != 0) {
              uStack_18._0_4_ = *(undefined4 *)(iVar4 + 4);
              if (*(int *)(iVar4 + 8) != 0) {
                uStack_18._4_4_ =
                     (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(iVar4 + 8));
                if (uStack_18._4_4_ != (int *)0x0) {
                  uVar2 = unnamed_function_2324(&uStack_18);
                  piVar3 = uStack_18._4_4_;
                  *(undefined8 *)param1[1] = 0;
                  (*param1)[0] = 2;
                  *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
                  *(double *)(*param1 + 8) = (double)uVar2;
                  if (uStack_18._4_4_ == (int *)0x0) {
                    return;
                  }
                  iVar4 = uStack_18._4_4_[1];
                  uStack_18._4_4_[1] = iVar4 + -1;
                  if (iVar4 != 0) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*uStack_18._4_4_ + 8) * 4))(uStack_18._4_4_);
                  iVar4 = piVar3[2];
                  if ((iVar4 != 0) && (piVar3[2] = iVar4 + -1, iVar4 != 0)) {
                    return;
                  }
                  (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
                  return;
                }
                uStack_18._4_4_ = (int *)0x0;
              }
              unnamed_function_546();
              do {
                halt_trap();
              } while( true );
            }
          }
          goto code_r0x80457213;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x80457213;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x80457213:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F4268_nano_model_clips   WASM index 4268  Address 0x80457255 */

void unnamed_function_4268(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined1 uStack_40;
  undefined7 uStack_3f;
  undefined8 uStack_38;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 *puStack_14;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 1;
  uStack_8 = 0x13daef;
  uStack_58 = 0x10013daef;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_58);
  if (piRam001e33a8 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    uVar3 = (uint)(longlong)*(double *)(pcVar1 + 8);
    piVar4 = piRam001e33a8;
    if (1 < (byte)(*pcVar1 - 1U)) {
      uVar3 = 0;
    }
    do {
      while (uVar3 < (uint)piVar4[4]) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) {
          iVar6 = 0;
          goto code_r0x804572fe;
        }
      }
      if (uVar3 == piVar4[4]) {
        if (piVar4 == (int *)0x1e33a8) {
          iVar6 = 0;
        }
        else {
          iVar6 = piVar4[5];
        }
        goto code_r0x804572fe;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    iVar6 = 0;
  }
code_r0x804572fe:
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar2;
  *(undefined4 **)(param1 + 0x18) = puVar2 + 3;
  if ((iVar6 != 0) && (piVar4 = *(int **)(iVar6 + 0x18), piVar4 != (int *)0x0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x2c) * 4))(&puStack_14,piVar4);
    if (iStack_10 != 0) {
      iVar6 = iStack_10 * 0xc;
      puVar5 = puStack_14;
      do {
        if (*(char *)((int)puVar5 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (&uStack_50,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
        }
        else {
          iStack_48 = *(int *)(puVar5 + 1);
          uStack_50 = *puVar5;
        }
        uStack_38 = 0;
        uStack_40 = 3;
        puStack_2c = (undefined4 *)export::_Znwm(0x18);
        *puStack_2c = 0x174328;
        *(undefined8 *)(puStack_2c + 1) = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        puStack_2c[5] = iStack_48;
        *(undefined8 *)(puStack_2c + 3) = uStack_50;
        puStack_30 = puStack_2c + 3;
        uStack_50 = 0;
        iStack_48 = 0;
        uStack_60 = 0;
        auStack_80._1_7_ = uStack_3f;
        auStack_80[0] = uStack_40;
        auStack_80._8_8_ = uStack_38;
        auStack_70._4_4_ = puStack_2c;
        auStack_70._0_4_ = puStack_30;
        auStack_70._8_8_ = 0;
        unnamed_function_7013(param1,auStack_80);
        if (iStack_48 < 0) {
          unnamed_function_14769((undefined4)uStack_50);
        }
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
        iVar6 = iVar6 + -0xc;
      } while (iVar6 != 0);
    }
    puVar5 = puStack_14;
    if (puStack_14 != (undefined8 *)0x0) {
      if (iStack_10 != 0) {
        iVar6 = iStack_10 * 0xc;
        do {
          if (*(char *)((int)puVar5 + iVar6 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)puVar5 + iVar6 + -0xc));
          }
          iVar6 = iVar6 + -0xc;
        } while (iVar6 != 0);
      }
      iStack_10 = ((int)puVar5 - (int)puStack_14) / 0xc;
      unnamed_function_14769(puStack_14);
    }
  }
  return;
}



/* F4269_4d33bbf0   WASM index 4269  Address 0x80457536 */

void export::_4d33bbf0(uint param1,double param2,double param3)

{
  int *piVar1;
  
  piVar1 = (int *)iRam001e33a8;
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    while ((uint)piVar1[4] <= param1) {
      if (param1 == piVar1[4]) {
        if (piVar1 == (int *)0x1e33a8) {
          return;
        }
        if (piVar1[5] == 0) {
          return;
        }
        unnamed_function_4211(piVar1[5],param2,param3);
        return;
      }
      piVar1 = (int *)piVar1[1];
      if (piVar1 == (int *)0x0) {
        return;
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}



/* F4270   WASM index 4270  Address 0x80457596 */

void unnamed_function_4270(undefined4 param1,byte *param2)

{
  uint auStack_c [2];
  char cStack_1;
  
  auStack_c[0] = auStack_c[0] & 0xffffff00;
  cStack_1 = '\0';
  unnamed_function_4271(param1,(uint)*param2,auStack_c);
  if (cStack_1 < '\0') {
    unnamed_function_14769(auStack_c[0]);
  }
  return;
}



/* F4271   WASM index 4271  Address 0x804575e6 */

void unnamed_function_4271(uint *param1,uint param2,undefined8 *param3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  double dStack_290;
  undefined8 uStack_288;
  undefined1 auStack_280 [16];
  undefined8 uStack_270;
  undefined1 auStack_268 [16];
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined8 uStack_228;
  undefined1 auStack_220 [16];
  undefined8 uStack_210;
  undefined8 uStack_208;
  double dStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [16];
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  double dStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  double dStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int *piStack_16c;
  undefined1 uStack_168;
  undefined7 uStack_167;
  double dStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 uStack_138;
  int iStack_130;
  undefined1 uStack_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 uStack_f8;
  int iStack_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 uStack_e0;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined1 auStack_d0 [16];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined7 uStack_b7;
  double dStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_190 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_180 = 0x10013daef;
  uStack_1a8 = CONCAT71(uStack_57,2);
  dStack_1a0 = (double)*param1;
  uStack_198 = 0;
  dStack_50 = dStack_1a0;
  auStack_40 = auStack_190;
  unnamed_function_7016(auStack_28,&uStack_180,&uStack_1a8);
  auStack_70 = ZEXT816(0);
  uStack_88 = 2;
  uStack_5c = 3;
  uStack_60 = 0x1384fa;
  uStack_78 = 0;
  uStack_1b8 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  dStack_1d0 = (double)param1[1];
  uStack_1d8 = CONCAT71(uStack_87,2);
  uStack_1b0 = 0x3001384fa;
  dStack_80 = dStack_1d0;
  unnamed_function_7016(auStack_28,&uStack_1b0,&uStack_1d8);
  uStack_8c = 2;
  uStack_90 = 0x13c8de;
  uStack_b8 = 1;
  dStack_200 = (double)param2;
  uStack_a8 = 0;
  auStack_a0 = ZEXT816(0);
  uStack_1f8 = 0;
  auStack_1f0 = ZEXT816(0);
  uStack_1e0 = 0x20013c8de;
  uStack_208 = CONCAT71(uStack_b7,1);
  dStack_b0 = dStack_200;
  unnamed_function_7016(auStack_28,&uStack_1e0,&uStack_208);
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = *(int *)((int)param3 + 4);
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 != 0) {
    uStack_bc = 5;
    uStack_c0 = 0x137202;
    if (-1 < iVar4) {
      iStack_f0 = *(int *)(param3 + 1);
      uStack_f8 = *param3;
    }
    else {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_f8,*(undefined4 *)param3,*(int *)((int)param3 + 4));
    }
    uStack_e0 = 0;
    uStack_e8 = 3;
    puStack_d4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_d4 = 0x174328;
    *(undefined8 *)(puStack_d4 + 1) = 0;
    puStack_d4[5] = iStack_f0;
    *(undefined8 *)(puStack_d4 + 3) = uStack_f8;
    auStack_220 = ZEXT816(0);
    puStack_d8 = puStack_d4 + 3;
    uStack_f8 = 0;
    iStack_f0 = 0;
    auStack_238._1_7_ = uStack_e7;
    auStack_238[0] = uStack_e8;
    auStack_238._8_8_ = uStack_e0;
    uStack_210 = CONCAT44(uStack_bc,uStack_c0);
    uStack_228 = CONCAT44(puStack_d4,puStack_d8);
    auStack_d0 = auStack_220;
    unnamed_function_7016(auStack_28,&uStack_210,auStack_238);
    if (iStack_f0 < 0) {
      unnamed_function_14769((undefined4)uStack_f8);
    }
  }
  if (piRam001e33a8 != (int *)0x0) {
    piVar3 = piRam001e33a8;
    do {
      while ((uint)piVar3[4] <= *param1) {
        if (*param1 == piVar3[4]) {
          if (((piVar3 != (int *)0x1e33a8) && (param2 != 0)) && (iVar5 = piVar3[5], iVar5 != 0)) {
            uStack_fc = 6;
            uStack_100 = 0x144557;
            if (*(char *)(iVar5 + 0x77) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (&uStack_138,*(undefined4 *)(iVar5 + 0x6c),*(undefined4 *)(iVar5 + 0x70));
            }
            else {
              iStack_130 = *(int *)(iVar5 + 0x74);
              uStack_138 = *(undefined8 *)(iVar5 + 0x6c);
            }
            uStack_120 = 0;
            uStack_128 = 3;
            puStack_114 = (undefined4 *)export::_Znwm(0x18);
            *puStack_114 = 0x174328;
            *(undefined8 *)(puStack_114 + 1) = 0;
            puStack_114[5] = iStack_130;
            *(undefined8 *)(puStack_114 + 3) = uStack_138;
            auStack_250 = ZEXT816(0);
            puStack_118 = puStack_114 + 3;
            uStack_138 = 0;
            iStack_130 = 0;
            auStack_268._1_7_ = uStack_127;
            auStack_268[0] = uStack_128;
            auStack_268._8_8_ = uStack_120;
            uStack_240 = CONCAT44(uStack_fc,uStack_100);
            uStack_258 = CONCAT44(puStack_114,puStack_118);
            auStack_110 = auStack_250;
            unnamed_function_7016(auStack_28,&uStack_240,auStack_268);
            if (iStack_130 < 0) {
              unnamed_function_14769((undefined4)uStack_138);
            }
            uStack_13c = 5;
            uStack_140 = 0x1385be;
            uStack_170 = *(undefined4 *)(iVar5 + 8);
            piStack_16c = *(int **)(iVar5 + 0xc);
            if (piStack_16c != (int *)0x0) {
              piStack_16c[1] = piStack_16c[1] + 1;
            }
            uVar2 = unnamed_function_2324(&uStack_170);
            uStack_168 = 2;
            uStack_158 = 0;
            auStack_150 = ZEXT816(0);
            uStack_288 = 0;
            auStack_280 = ZEXT816(0);
            dStack_290 = (double)uVar2;
            uStack_270 = CONCAT44(uStack_13c,uStack_140);
            uStack_298 = CONCAT71(uStack_167,2);
            dStack_160 = dStack_290;
            unnamed_function_7016(auStack_28,&uStack_270,&uStack_298);
            piVar3 = piStack_16c;
            if ((piStack_16c != (int *)0x0) &&
               (iVar5 = piStack_16c[1], piStack_16c[1] = iVar5 + -1, iVar5 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(piStack_16c);
              iVar5 = piVar3[2];
              if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
              }
            }
          }
          goto code_r0x80457c18;
        }
        piVar3 = (int *)piVar3[1];
        if (piVar3 == (int *)0x0) goto code_r0x80457c18;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
code_r0x80457c18:
  uStack_174 = 0x11;
  uStack_178 = 0x147246;
  uStack_2a0 = 0x1100147246;
  unnamed_function_6993(&uStack_2a0,auStack_28);
  piVar3 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar5 = piStack_4[1], piStack_4[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
    }
  }
  piVar3 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar5 = piVar3[2];
    if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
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
  return;
}



/* F4272   WASM index 4272  Address 0x80457d4d */

void unnamed_function_4272(undefined4 param1,undefined4 param2)

{
  unnamed_function_4271(param1,0,param2);
  return;
}



/* F4273   WASM index 4273  Address 0x80457d5a */

void unnamed_function_4273(uint *param1,undefined8 *param2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_b8 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_a8 = 0x10013daef;
  uStack_d0 = CONCAT71(uStack_57,2);
  dStack_c8 = (double)*param1;
  uStack_c0 = 0;
  dStack_50 = dStack_c8;
  auStack_40 = auStack_b8;
  unnamed_function_7016(auStack_28,&uStack_a8,&uStack_d0);
  uStack_5c = 4;
  uStack_60 = 0x148198;
  if (*(char *)((int)param2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_98,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
  }
  else {
    iStack_90 = *(int *)(param2 + 1);
    uStack_98 = *param2;
  }
  uStack_80 = 0;
  uStack_88 = 3;
  puStack_74 = (undefined4 *)export::_Znwm(0x18);
  *puStack_74 = 0x174328;
  *(undefined8 *)(puStack_74 + 1) = 0;
  puStack_74[5] = iStack_90;
  *(undefined8 *)(puStack_74 + 3) = uStack_98;
  auStack_e8 = ZEXT816(0);
  puStack_78 = puStack_74 + 3;
  uStack_98 = 0;
  iStack_90 = 0;
  auStack_100._1_7_ = uStack_87;
  auStack_100[0] = uStack_88;
  auStack_100._8_8_ = uStack_80;
  uStack_d8 = CONCAT44(uStack_5c,uStack_60);
  uStack_f0 = CONCAT44(puStack_74,puStack_78);
  auStack_70 = auStack_e8;
  unnamed_function_7016(auStack_28,&uStack_d8,auStack_100);
  if (iStack_90 < 0) {
    unnamed_function_14769((undefined4)uStack_98);
  }
  uStack_9c = 0x10;
  uStack_a0 = 0x145ebe;
  uStack_108 = 0x1000145ebe;
  unnamed_function_6993(&uStack_108,auStack_28);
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



/* F4274   WASM index 4274  Address 0x804580c1 */

void unnamed_function_4274(uint *param1,int param2,undefined8 *param3,int param4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined8 uStack_198;
  undefined1 auStack_190 [16];
  undefined8 uStack_180;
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
  undefined4 uStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  int iStack_c0;
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  undefined4 *puStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined7 uStack_87;
  double dStack_80;
  undefined8 uStack_78;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_118 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_108 = 0x10013daef;
  uStack_130 = CONCAT71(uStack_57,2);
  dStack_128 = (double)*param1;
  uStack_120 = 0;
  dStack_50 = dStack_128;
  auStack_40 = auStack_118;
  unnamed_function_7016(auStack_28,&uStack_108,&uStack_130);
  uStack_5c = 2;
  uStack_60 = 0x146670;
  uStack_88 = 2;
  dStack_158 = (double)param2;
  uStack_78 = 0;
  auStack_70 = ZEXT816(0);
  uStack_150 = 0;
  auStack_148 = ZEXT816(0);
  uStack_138 = 0x200146670;
  uStack_160 = CONCAT71(uStack_87,2);
  dStack_80 = dStack_158;
  unnamed_function_7016(auStack_28,&uStack_138,&uStack_160);
  uStack_8c = 4;
  uStack_90 = 0x1314a4;
  if (param3 == (undefined8 *)0x0) {
    uStack_98 = 0;
    puStack_a8 = (undefined4 *)0x0;
    puStack_a4 = (undefined4 *)0x0;
    uStack_a0 = 0;
    auStack_b8 = ZEXT816(0);
    uStack_198 = 0x4001314a4;
    uStack_1c0 = 0;
    auStack_1b8 = ZEXT816(0);
    auStack_1a8 = ZEXT816(0);
    unnamed_function_7016(auStack_28,&uStack_198,&uStack_1c0);
  }
  else {
    if (*(char *)((int)param3 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_c8,*(undefined4 *)param3,*(undefined4 *)((int)param3 + 4));
    }
    else {
      iStack_c0 = *(int *)(param3 + 1);
      uStack_c8 = *param3;
    }
    auStack_b8._8_8_ = 0;
    auStack_b8._1_7_ = SUB87(auStack_b8._0_8_,1);
    auStack_b8[0] = 3;
    puStack_a4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_a4 = 0x174328;
    *(undefined8 *)(puStack_a4 + 1) = 0;
    puStack_a4[5] = iStack_c0;
    *(undefined8 *)(puStack_a4 + 3) = uStack_c8;
    uStack_a0 = 0;
    uStack_98 = 0;
    puStack_a8 = puStack_a4 + 3;
    uStack_c8 = 0;
    iStack_c0 = 0;
    auStack_190 = auStack_b8;
    uStack_168 = CONCAT44(uStack_8c,uStack_90);
    auStack_178 = ZEXT816(0);
    uStack_180 = CONCAT44(puStack_a4,puStack_a8);
    unnamed_function_7016(auStack_28,&uStack_168,auStack_190);
    if (iStack_c0 < 0) {
      unnamed_function_14769((undefined4)uStack_c8);
    }
  }
  uStack_cc = 4;
  uStack_d0 = 0x14503d;
  if (param4 == 0) {
    uStack_d8 = 0;
    uStack_e8 = 0;
    uStack_e0 = 0;
    auStack_f8 = ZEXT816(0);
    uStack_1f8 = 0x40014503d;
    uStack_220 = 0;
    auStack_218 = ZEXT816(0);
    auStack_208 = ZEXT816(0);
    unnamed_function_7016(auStack_28,&uStack_1f8,&uStack_220);
  }
  else {
    uStack_100 = *(undefined4 *)(param4 + 4);
    if ((*(int *)(param4 + 8) == 0) ||
       (piStack_fc = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(*(int *)(param4 + 8)),
       piStack_fc == (int *)0x0)) {
      unnamed_function_546();
      do {
        halt_trap();
      } while( true );
    }
    uVar3 = unnamed_function_2324(&uStack_100);
    auStack_f8[0] = 2;
    uStack_e8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
    uStack_1e0 = 0;
    auStack_1d8 = ZEXT816(0);
    dStack_1e8 = (double)uVar3;
    auStack_f8._8_8_ = dStack_1e8;
    uStack_1c8 = CONCAT44(uStack_cc,uStack_d0);
    uStack_1f0 = auStack_f8._0_8_;
    unnamed_function_7016(auStack_28,&uStack_1c8,&uStack_1f0);
    piVar1 = piStack_fc;
    if ((piStack_fc != (int *)0x0) &&
       (iVar4 = piStack_fc[1], piStack_fc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  piStack_fc = (int *)0x11;
  uStack_100 = 0x133ac6;
  uStack_228 = 0x1100133ac6;
  unnamed_function_6993(&uStack_228,auStack_28);
  piVar1 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  piVar1 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar4 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uStack_10._4_4_);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  uVar2 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar4 + -1,
     iVar4 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  return;
}



/* F4275   WASM index 4275  Address 0x80458733 */

void unnamed_function_4275(uint *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_98;
  undefined8 uStack_90;
  double dStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined8 uStack_68;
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
  uStack_2c = 1;
  uStack_30 = 0x13daef;
  uStack_58 = 2;
  uStack_48 = 0;
  auStack_78 = ZEXT816(0);
  piStack_8 = piStack_4 + 3;
  uStack_68 = 0x10013daef;
  uStack_90 = CONCAT71(uStack_57,2);
  dStack_88 = (double)*param1;
  uStack_80 = 0;
  dStack_50 = dStack_88;
  auStack_40 = auStack_78;
  unnamed_function_7016(auStack_28,&uStack_68,&uStack_90);
  uStack_5c = 0xe;
  uStack_60 = 0x146265;
  uStack_98 = 0xe00146265;
  unnamed_function_6993(&uStack_98,auStack_28);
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



/* F4276   WASM index 4276  Address 0x8045896b */

void unnamed_function_4276(undefined4 param1)

{
  if (iRam001ddfe8 < 0) {
    unnamed_function_14769(uRam001ddfe0);
  }
  return;
}



/* F4277   WASM index 4277  Address 0x80458990 */

void unnamed_function_4277(undefined4 param1)

{
  if (iRam001e33bc < 0) {
    unnamed_function_14769(uRam001e33b4);
  }
  return;
}



/* F4278   WASM index 4278  Address 0x804589b5 */

void unnamed_function_4278(undefined4 param1)

{
  int param1_00;
  int *piVar1;
  int iVar2;
  
  param1_00 = iRam001e33c0;
  iRam001e33c0 = 0;
  if (param1_00 != 0) {
    piVar1 = *(int **)(param1_00 + 4);
    if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    unnamed_function_14769(param1_00);
  }
  return;
}



/* F4279   WASM index 4279  Address 0x80458a2e */

void unnamed_function_4279(undefined4 param1,undefined4 param2,int param3)

{
  undefined4 *******pppppppuVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint param3_00;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 param2_00;
  undefined8 uStack_18;
  int iStack_10;
  undefined4 ******ppppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  piVar2 = *(int **)(param3 + 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar2[1] - 4U < 4) {
    return;
  }
  iVar3 = *piVar2;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 == 0) {
    return;
  }
  if ((ulonglong)(piVar2[1] - 4U) < (ulonglong)uVar4 + 4) {
    return;
  }
  if (0x7fffffee < uVar4) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  if (uVar4 < 0xb) {
    uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
    pppppppuVar1 = &ppppppuStack_c;
  }
  else {
    pppppppuVar1 = (undefined4 *******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
    uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
    ppppppuStack_c = pppppppuVar1;
    uStack_8 = uVar4;
  }
  if (uVar4 != 0) {
    memory_copy(0,0,uVar4,iVar3 + 8,pppppppuVar1);
  }
  *(undefined1 *)(uVar4 + (int)pppppppuVar1) = 0;
  uVar4 = uStack_8;
  uVar6 = (uint)uStack_4._3_1_;
  param3_00 = uStack_8;
  if (-1 < (int)uVar6) {
    param3_00 = uVar6;
  }
  if (param3_00 == 0) goto code_r0x80458c0c;
  uVar7 = (uint)iRam001e33bc._3_1_;
  uVar5 = uRam001e33b4._4_4_;
  if (-1 < (int)uVar7) {
    uVar5 = uVar7;
  }
  if (uVar5 == param3_00) {
    pppppppuVar1 = (undefined4 *******)ppppppuStack_c;
    if (-1 < (int)uVar6) {
      pppppppuVar1 = &ppppppuStack_c;
    }
    param2_00 = 0x1e33b4;
    if ((int)uVar7 < 0) {
      param2_00 = (undefined4)uRam001e33b4;
    }
    iVar3 = unnamed_function_14743(pppppppuVar1,param2_00,param3_00);
    if (iVar3 == 0) goto code_r0x80458c0c;
  }
  pppppppuVar1 = (undefined4 *******)ppppppuStack_c;
  if ((int)uVar7 < 0) {
    if (-1 < (int)uVar6) {
      pppppppuVar1 = &ppppppuStack_c;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (0x1e33b4,pppppppuVar1,param3_00);
    uVar4 = uStack_8;
    pppppppuVar1 = (undefined4 *******)ppppppuStack_c;
    if (-1 < uStack_4) goto code_r0x80458bc0;
code_r0x80458bdc:
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_18,pppppppuVar1,uVar4);
  }
  else {
    if ((int)uVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (0x1e33b4,ppppppuStack_c,uVar4);
      goto code_r0x80458bdc;
    }
    iRam001e33bc = uStack_4;
    uRam001e33b4 = CONCAT44(uStack_8,ppppppuStack_c);
code_r0x80458bc0:
    iStack_10 = uStack_4;
    uStack_18 = CONCAT44(uStack_8,ppppppuStack_c);
  }
  unnamed_function_4282(&uStack_18,3);
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
code_r0x80458c0c:
  if (uStack_4 < 0) {
    unnamed_function_14769(ppppppuStack_c);
  }
  return;
}



/* F4280   WASM index 4280  Address 0x80458c2f */

void unnamed_function_4280(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *param1;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [12];
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (puRam001e33c0 == (undefined4 *)0x0) {
    param1 = (undefined4 *)export::_Znwm(8);
    puVar4 = (undefined4 *)export::_Znwm(0x34);
    *puVar4 = 0x1746f0;
    *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar4 + 9) = ZEXT816(0);
    param1[1] = puVar4;
    puRam001e33c0 = param1;
    *param1 = puVar4 + 3;
    unnamed_function_322(param1,1);
  }
  else {
    cVar1 = *(char *)*puRam001e33c0;
    unnamed_function_322(puRam001e33c0,1);
    if (cVar1 != '\0') {
      return;
    }
  }
  uStack_4 = 0x11;
  uStack_8 = 0x13f9b1;
  uStack_20 = 0;
  uStack_28 = 0x3ff0000000000000;
  auStack_30[0] = 1;
  _auStack_18 = ZEXT816(0);
  uStack_38 = 0x110013f9b1;
  unnamed_function_6993(&uStack_38,auStack_30);
  piVar2 = piStack_c;
  if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  uVar3 = auStack_18._4_4_;
  if (((int *)auStack_18._4_4_ != (int *)0x0) &&
     (iVar5 = *(int *)(auStack_18._4_4_ + 4), *(int *)(auStack_18._4_4_ + 4) = iVar5 + -1,
     iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_18._4_4_ + 8) * 4))(auStack_18._4_4_);
    iVar5 = *(int *)(uVar3 + 8);
    if ((iVar5 == 0) || (*(int *)(uVar3 + 8) = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar3 + 0x10) * 4))(uVar3);
    }
  }
  piVar2 = uStack_20._4_4_;
  if ((uStack_20._4_4_ != (int *)0x0) &&
     (iVar5 = uStack_20._4_4_[1], uStack_20._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*uStack_20._4_4_ + 8) * 4))(uStack_20._4_4_);
    iVar5 = piVar2[2];
    if ((iVar5 == 0) || (piVar2[2] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  return;
}



/* F4281   WASM index 4281  Address 0x80458e45 */

void unnamed_function_4281(undefined4 *param1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = puRam001e33c0;
  if (puRam001e33c0 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)export::_Znwm(8);
    puVar2 = (undefined4 *)export::_Znwm(0x34);
    *puVar2 = 0x1746f0;
    *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(puVar2 + 9) = ZEXT816(0);
    puVar1[1] = puVar2;
    puRam001e33c0 = puVar1;
    param1[1] = puVar2;
    *puVar1 = puVar2 + 3;
    *param1 = puVar2 + 3;
  }
  else {
    puVar2 = (undefined4 *)puRam001e33c0[1];
    param1[1] = puVar2;
    *param1 = *puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
  }
  puVar2[1] = puVar2[1] + 1;
  return;
}



/* F4282   WASM index 4282  Address 0x80458f12 */

void unnamed_function_4282(undefined8 *param1,int param2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 ****ppppuVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iStack_90;
  undefined1 auStack_8c [8];
  undefined4 auStack_84 [3];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 ***pppuStack_70;
  uint uStack_6c;
  undefined8 uStack_68;
  int iStack_60;
  int iStack_5c;
  undefined8 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 ***pppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 ***pppuStack_30;
  uint uStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  uVar2 = uRam001ddfe0;
  iVar9 = (int)cRam001ddfeb;
  iVar11 = iRam001ddfe4;
  if (-1 < iVar9) {
    iVar11 = iVar9;
  }
  uVar7 = iVar11 + 5;
  if (uVar7 < 0x7fffffef) {
    if (uVar7 < 0xb) {
      uStack_34 = CONCAT13((char)uVar7,(undefined3)uStack_34);
      ppppuVar4 = &pppuStack_3c;
    }
    else {
      ppppuVar4 = (undefined4 ****)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
      uStack_34 = (uVar7 & 0x7ffffff0) + 0x80000010;
      pppuStack_3c = ppppuVar4;
      uStack_38 = uVar7;
    }
    if (iVar11 != 0) {
      uVar10 = 0x1ddfe0;
      if (iVar9 < 0) {
        uVar10 = uVar2;
      }
      memory_copy(0,0,iVar11,uVar10,ppppuVar4);
    }
    puVar8 = (undefined4 *)((int)ppppuVar4 + iVar11);
    *(undefined1 *)((int)puVar8 + 5) = 0;
    *(undefined1 *)(puVar8 + 1) = uRam001347c7;
    *puVar8 = uRam001347c3;
    uStack_40 = 10;
    uStack_44 = 0x13a50d;
    pppuStack_30 = pppuStack_3c;
    uStack_2c = uStack_38;
    if (-1 < uStack_34._3_1_) {
      pppuStack_30 = &pppuStack_3c;
      uStack_2c = (int)uStack_34._3_1_;
    }
    iVar11 = *(int *)((int)param1 + 4);
    iVar9 = (int)*(char *)((int)param1 + 0xb);
    uStack_78 = 0x13a50d;
    uStack_74 = 10;
    puVar5 = *(undefined8 **)param1;
    if (-1 < iVar9) {
      puVar5 = param1;
    }
    pppuStack_70 = pppuStack_30;
    uStack_6c = uStack_2c;
    piStack_24 = (int *)export::_Znwm(0x38);
    *piStack_24 = 0x192c7c;
    *(undefined1 (*) [16])(piStack_24 + 1) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_24 + 5) = ZEXT816(0);
    *(undefined1 (*) [16])(piStack_24 + 9) = ZEXT816(0);
    piStack_24[0xd] = 0;
    piStack_28 = piStack_24 + 3;
    iStack_90 = iRam001de010;
    bVar1 = iRam001de010 == 0;
    iRam001de010 = iRam001de010 + 1;
    if (bVar1) {
      iRam001de010 = 2;
      iStack_90 = 1;
    }
    auStack_84[0] = 0x1e439c;
    unnamed_function_2539(auStack_8c,auStack_84,&iStack_90,&iStack_90,&piStack_28);
    if (-1 < iVar9) {
      iVar11 = iVar9;
    }
    import::h::net_post(iStack_90,pppuStack_70,uStack_6c,puVar5,iVar11,uStack_78,uStack_74);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_68,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
    }
    else {
      iStack_60 = *(int *)(param1 + 1);
      uStack_68 = *param1;
    }
    iVar11 = 0x190924;
    iStack_4c = 0x190924;
    uStack_50 = 0x158b;
    iStack_5c = param2;
    puVar5 = (undefined8 *)export::_Znwm(0x10);
    piVar3 = piStack_28;
    *(int *)(puVar5 + 1) = iStack_60;
    *puVar5 = uStack_68;
    *(int *)((int)puVar5 + 0xc) = param2;
    iStack_60 = 0;
    uStack_68 = 0;
    puStack_58 = puVar5;
    if ((char)*piStack_28 == '\x01') {
      if (*(char *)((int)piStack_28 + 1) == '\0') {
        iVar9 = piStack_28[1];
        if (iVar9 - 200U < 100) {
          uRam001e33c4 = 1;
          unnamed_function_4280();
        }
        else if ((iVar9 != 0x191) && (((iVar9 == 0x192 || (iVar9 != 0x193)) && (0 < param2)))) {
          if (*(char *)((int)puVar5 + 0xb) < '\0') {
            export::
            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                      (&uStack_20,*(undefined4 *)puVar5,*(undefined4 *)((int)puVar5 + 4));
            param2 = *(int *)((int)puVar5 + 0xc);
          }
          else {
            iStack_18 = *(int *)(puVar5 + 1);
            uStack_20 = *puVar5;
          }
          iStack_4 = 0x190914;
          uStack_8 = 0x158c;
          iStack_14 = param2;
          apuStack_10[0] = (undefined8 *)export::_Znwm(0x10);
          *(int *)((int)apuStack_10[0] + 0xc) = param2;
          *(int *)(apuStack_10[0] + 1) = iStack_18;
          *apuStack_10[0] = uStack_20;
          uStack_20 = 0;
          iStack_18 = 0;
          unnamed_function_6984(apuStack_10,4000.0);
          if (*(uint *)(iStack_4 + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
          }
          if (iStack_18 < 0) {
            unnamed_function_14769((undefined4)uStack_20);
          }
        }
      }
    }
    else {
      if (piStack_28[6] == piStack_28[7]) {
        puVar6 = (undefined8 *)unnamed_function_180(piStack_28 + 5,&puStack_58);
      }
      else {
        puVar6 = (undefined8 *)(piStack_28[5] + piStack_28[6] * 0x10);
        *(undefined4 *)((int)puVar6 + 0xc) = 0x190924;
        *puVar6 = CONCAT44(uStack_54,puVar5);
        *(undefined4 *)(puVar6 + 1) = 0x158b;
        iStack_4c = 0x1743cc;
        uStack_50 = 0;
        puVar6 = puVar6 + 2;
      }
      piVar3[6] = (int)puVar6 - piVar3[5] >> 4;
      iVar11 = iStack_4c;
    }
    if (*(uint *)(iVar11 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(puStack_58);
    }
    if (iStack_60 < 0) {
      unnamed_function_14769((undefined4)uStack_68);
    }
    piVar3 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar11 = piStack_24[1], piStack_24[1] = iVar11 + -1, iVar11 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar11 = piVar3[2];
      if ((iVar11 == 0) || (piVar3[2] = iVar11 + -1, iVar11 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    if (uStack_34 < 0) {
      unnamed_function_14769(pppuStack_3c);
    }
    return;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F4283   WASM index 4283  Address 0x8045942a */

void unnamed_function_4283(int *param1,int *param2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uStack_20;
  int iStack_18;
  int iStack_14;
  undefined8 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  iVar1 = *param2;
  if (iVar1 - 200U < 100) {
    uRam001e33c4 = 1;
    unnamed_function_4280();
  }
  else if ((iVar1 != 0x191) && ((iVar1 == 0x192 || (iVar1 != 0x193)))) {
    puVar2 = (undefined8 *)*param1;
    iVar1 = *(int *)((int)puVar2 + 0xc);
    if (0 < iVar1) {
      if (*(char *)((int)puVar2 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_20,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
        iVar1 = *(int *)((int)puVar2 + 0xc);
      }
      else {
        iStack_18 = *(int *)(puVar2 + 1);
        uStack_20 = *puVar2;
      }
      iStack_4 = 0x190914;
      uStack_8 = 0x158c;
      iStack_14 = iVar1;
      apuStack_10[0] = (undefined8 *)export::_Znwm(0x10);
      *(int *)((int)apuStack_10[0] + 0xc) = iVar1;
      *(int *)(apuStack_10[0] + 1) = iStack_18;
      *apuStack_10[0] = uStack_20;
      uStack_20 = 0;
      iStack_18 = 0;
      unnamed_function_6984(apuStack_10,4000.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      if (iStack_18 < 0) {
        unnamed_function_14769((undefined4)uStack_20);
      }
    }
  }
  return;
}



/* F4284   WASM index 4284  Address 0x8045954c */

void unnamed_function_4284(int *param1)

{
  undefined8 *puVar1;
  undefined8 uStack_10;
  int iStack_8;
  
  puVar1 = (undefined8 *)*param1;
  if (*(char *)((int)puVar1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar1 + 1);
    uStack_10 = *puVar1;
  }
  unnamed_function_4282(&uStack_10,*(int *)((int)puVar1 + 0xc) + -1);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  return;
}



/* F4285_net_configure   WASM index 4285  Address 0x804595c0 */

void unnamed_function_4285(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined1 *param2_00;
  char *pcVar1;
  undefined4 ****ppppuVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 ***pppuStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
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
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [11];
  undefined1 uStack_99;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 ***pppuStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 uStack_68;
  undefined8 uStack_64;
  undefined1 auStack_5c [4];
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 9;
  uStack_8 = 0x1426e2;
  uStack_d0 = 0x9001426e2;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_d0);
  if (*pcVar1 == '\x03') {
    uStack_14 = 9;
    uStack_18 = 0x1426e2;
    uStack_d8 = 0x9001426e2;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_d8);
    piVar7 = (int *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      piVar7 = *(int **)(pcVar1 + 0x10);
    }
    uVar10 = (uint)*(char *)((int)piVar7 + 0xb);
    uVar8 = piVar7[1];
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    piVar9 = (int *)*piVar7;
    if (-1 < (int)uVar10) {
      piVar9 = piVar7;
    }
    uStack_e0 = CONCAT44(uVar8,piVar9);
    iStack_10 = (int)piVar9;
    uStack_c = uVar8;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_144 = CONCAT13((char)uVar8,(undefined3)uStack_144);
      ppppuVar2 = &pppuStack_14c;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_144 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_14c = ppppuVar2;
      uStack_148 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,piVar9,ppppuVar2);
    }
    *(undefined1 *)(uVar8 + (int)ppppuVar2) = 0;
    if (iRam001ddfe8 < 0) {
      unnamed_function_14769((undefined4)uRam001ddfe0);
    }
    iRam001ddfe8 = uStack_144;
    uRam001ddfe0 = CONCAT44(uStack_148,pppuStack_14c);
  }
  uStack_1c = 7;
  uStack_20 = 0x12ee4a;
  uStack_e8 = 0x70012ee4a;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_e8);
  if (*pcVar1 == '\x03') {
    uStack_2c = 7;
    uStack_30 = 0x12ee4a;
    uStack_f0 = 0x70012ee4a;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_f0);
    piVar7 = (int *)0x1c0b90;
    if (*pcVar1 == '\x03') {
      piVar7 = *(int **)(pcVar1 + 0x10);
    }
    uVar10 = (uint)*(char *)((int)piVar7 + 0xb);
    uVar8 = piVar7[1];
    if (-1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    piVar9 = (int *)*piVar7;
    if (-1 < (int)uVar10) {
      piVar9 = piVar7;
    }
    uStack_f8 = CONCAT44(uVar8,piVar9);
    iStack_28 = (int)piVar9;
    uStack_24 = uVar8;
    if (0x7fffffee < uVar8) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar8 < 0xb) {
      uStack_144 = CONCAT13((char)uVar8,(undefined3)uStack_144);
      ppppuVar2 = &pppuStack_14c;
    }
    else {
      ppppuVar2 = (undefined4 ****)export::_Znwm((uVar8 & 0x7ffffff0) + 0x10);
      uStack_144 = (uVar8 & 0x7ffffff0) + 0x80000010;
      pppuStack_14c = ppppuVar2;
      uStack_148 = uVar8;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,piVar9,ppppuVar2);
    }
    *(undefined1 *)(uVar8 + (int)ppppuVar2) = 0;
    if (iRam001e461c < 0) {
      unnamed_function_14769((undefined4)uRam001e4614);
    }
    iVar3 = iRam001e446c;
    iRam001e461c = uStack_144;
    uRam001e4614 = CONCAT44(uStack_148,pppuStack_14c);
    uRam001e4494 = 0x1e4634;
    iRam001e446c = 0x1743cc;
    uRam001e4468 = 0;
    if (*(uint *)(iVar3 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 4) * 4))((undefined4)uRam001e4460);
    }
    uRam001e4460 = CONCAT44(uStack_158,uStack_15c);
    uRam001e4468 = 0x1ec6;
    iRam001e446c = 0x1971b8;
    if (uRam001743d0 != 0) {
      (**(code **)((ulonglong)uRam001743d0 * 4))(uStack_15c);
    }
  }
  uStack_34 = 0xe;
  uStack_38 = 0x1416ea;
  uStack_100 = 0xe001416ea;
  iVar3 = unnamed_function_7015(param3,&uStack_100);
  if (iVar3 != 0) {
    uStack_3c = 0xe;
    uStack_40 = 0x1416ea;
    uStack_108 = 0xe001416ea;
    uVar5 = unnamed_function_7014(param3,&uStack_108);
    uVar5 = unnamed_function_7010(uVar5);
    unnamed_function_6486(uVar5);
  }
  uStack_44 = 4;
  uStack_48 = 0x144eb1;
  uStack_110 = 0x400144eb1;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_110);
  if (*pcVar1 == '\x05') {
    uStack_94 = 4;
    uStack_98 = 0x130b5e;
    uStack_6c = 0;
    uStack_68 = 0;
    pppuStack_74 = (undefined4 ***)0x0;
    iStack_70 = 0;
    uStack_64 = 0;
    _auStack_5c = ZEXT816(0);
    uStack_118 = 0x400130b5e;
    pcVar4 = (char *)unnamed_function_7014(pcVar1,&uStack_118);
    uStack_99 = 0;
    auStack_a4[0] = 0;
    puVar6 = *(undefined8 **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar6 = (undefined8 *)auStack_a4;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_88 = *(int *)(puVar6 + 1);
      uStack_90 = *puVar6;
    }
    uStack_a8 = 8;
    uStack_ac = 0x13b906;
    uStack_78 = iStack_88;
    uStack_80 = uStack_90;
    uStack_120 = 0x80013b906;
    pcVar4 = (char *)unnamed_function_7014(pcVar1,&uStack_120);
    uStack_99 = 0;
    auStack_a4[0] = 0;
    puVar6 = *(undefined8 **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar6 = (undefined8 *)auStack_a4;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_88 = *(int *)(puVar6 + 1);
      uStack_90 = *puVar6;
    }
    uStack_6c = iStack_88;
    pppuStack_74 = (undefined4 ***)uStack_90;
    iStack_70 = (int)((ulonglong)uStack_90 >> 0x20);
    uStack_b0 = 0xc;
    uStack_b4 = 0x145354;
    uStack_128 = 0xc00145354;
    uVar5 = unnamed_function_7014(pcVar1,&uStack_128);
    uVar5 = unnamed_function_7010(uVar5);
    uStack_b8 = 8;
    uStack_bc = 0x137d16;
    uStack_68 = (undefined1)uVar5;
    uStack_130 = 0x800137d16;
    pcVar4 = (char *)unnamed_function_7014(pcVar1,&uStack_130);
    uStack_99 = 0;
    auStack_a4[0] = 0;
    puVar6 = *(undefined8 **)(pcVar4 + 0x10);
    if (*pcVar4 != '\x03') {
      puVar6 = (undefined8 *)auStack_a4;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_88 = *(int *)(puVar6 + 1);
      uStack_90 = *puVar6;
    }
    auStack_5c = (undefined1  [4])iStack_88;
    uStack_64 = uStack_90;
    uStack_c0 = 4;
    uStack_c4 = 0x13c78b;
    uStack_138 = 0x40013c78b;
    pcVar1 = (char *)unnamed_function_7014(pcVar1,&uStack_138);
    uStack_99 = 0;
    auStack_a4[0] = 0;
    puVar6 = *(undefined8 **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar6 = (undefined8 *)auStack_a4;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,*(undefined4 *)puVar6,*(undefined4 *)((int)puVar6 + 4));
    }
    else {
      iStack_88 = *(int *)(puVar6 + 1);
      uStack_90 = *puVar6;
    }
    uStack_58 = uStack_90;
    uStack_50 = iStack_88;
    if (&uStack_80 == (undefined8 *)0x1de014) {
      uRam001de02c = uStack_68;
    }
    else {
      iVar3 = (int)uStack_78._3_1_;
      if (iRam001de01c < 0) {
        iVar11 = uStack_80._4_4_;
        puVar6 = (undefined8 *)uStack_80;
        if (-1 < iVar3) {
          iVar11 = iVar3;
          puVar6 = &uStack_80;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1de014,puVar6,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1de014,(undefined8 *)uStack_80,uStack_80._4_4_);
      }
      else {
        iRam001de01c = uStack_78;
        uRam001de014 = uStack_80;
      }
      iVar3 = (int)uStack_6c._3_1_;
      if (iRam001de028 < 0) {
        iVar11 = iStack_70;
        ppppuVar2 = (undefined4 ****)pppuStack_74;
        if (-1 < iVar3) {
          iVar11 = iVar3;
          ppppuVar2 = &pppuStack_74;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1de020,ppppuVar2,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1de020,pppuStack_74,iStack_70);
      }
      else {
        iRam001de028 = uStack_6c;
        uRam001de020 = CONCAT44(iStack_70,pppuStack_74);
      }
      uRam001de02c = uStack_68;
      iVar3 = (int)auStack_5c[3];
      if (iRam001de038 < 0) {
        iVar11 = uStack_64._4_4_;
        puVar6 = (undefined8 *)uStack_64;
        if (-1 < iVar3) {
          iVar11 = iVar3;
          puVar6 = &uStack_64;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1de030,puVar6,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1de030,(undefined8 *)uStack_64,uStack_64._4_4_);
      }
      else {
        iRam001de038 = (int)auStack_5c;
        uRam001de030 = uStack_64;
      }
      iVar3 = (int)uStack_50._3_1_;
      if (iRam001de044 < 0) {
        iVar11 = uStack_58._4_4_;
        param2_00 = (undefined1 *)uStack_58;
        if (-1 < iVar3) {
          iVar11 = iVar3;
          param2_00 = auStack_5c + 4;
        }
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                  (0x1de03c,param2_00,iVar11);
      }
      else if (iVar3 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (0x1de03c,(undefined1 *)uStack_58,uStack_58._4_4_);
      }
      else {
        iRam001de044 = uStack_50;
        uRam001de03c = uStack_58;
      }
    }
    if (uStack_50._3_1_ < '\0') {
      unnamed_function_14769((undefined1 *)uStack_58);
    }
    if (auStack_5c[3] < '\0') {
      unnamed_function_14769((undefined8 *)uStack_64);
    }
    if (uStack_6c < 0) {
      unnamed_function_14769(pppuStack_74);
    }
    if (uStack_78 < 0) {
      unnamed_function_14769((undefined8 *)uStack_80);
    }
  }
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4286_assetpass_sent   WASM index 4286  Address 0x80459fa5 */

void unnamed_function_4286(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined4 *puVar1;
  undefined8 uStack_10;
  int iStack_8;
  
  if (iRam001e33bc < 0) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,uRam001e33b4,uRam001e33b8);
  }
  else {
    iStack_8 = iRam001e33bc;
    uStack_10 = CONCAT44(uRam001e33b8,uRam001e33b4);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = iStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F4287_assetpass_playingNow   WASM index 4287  Address 0x8045a05b */

void unnamed_function_4287(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  byte bVar1;
  
  bVar1 = bRam001e33c4;
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)bVar1;
  return;
}



/* F4288_assetpass_assume   WASM index 4288  Address 0x8045a096 */

void unnamed_function_4288(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uRam001e33c4 = 1;
  unnamed_function_4280();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F4289   WASM index 4289  Address 0x8045a0db */

void unnamed_function_4289(undefined4 param1)

{
  if (*(uint *)(iRam001e33e4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e33e4 + 4) * 4))(uRam001e33d8);
  }
  if (*(uint *)(iRam001e33d4 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iRam001e33d4 + 4) * 4))(uRam001e33c8);
  }
  return;
}



/* F4290   WASM index 4290  Address 0x8045a119 */

void unnamed_function_4290(undefined8 *param1)

{
  int iVar1;
  
  iVar1 = iRam001e33d4;
  iRam001e33d4 = 0x1743cc;
  uRam001e33d0 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e33c8);
  }
  uRam001e33c8 = *param1;
  iRam001e33d4 = *(undefined4 *)((int)param1 + 0xc);
  uRam001e33d0 = *(undefined4 *)(param1 + 1);
  *(undefined4 *)((int)param1 + 0xc) = 0x1743cc;
  *(undefined4 *)(param1 + 1) = 0;
  iVar1 = iRam001e33e4;
  iRam001e33e4 = 0x1743cc;
  uRam001e33e0 = 0;
  if (*(uint *)(iVar1 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 4) * 4))((undefined4)uRam001e33d8);
  }
  uRam001e33d8 = param1[2];
  uRam001e33e0 = *(undefined4 *)(param1 + 3);
  iRam001e33e4 = *(undefined4 *)((int)param1 + 0x1c);
  *(undefined4 *)(param1 + 3) = 0;
  *(undefined4 *)((int)param1 + 0x1c) = 0x1743cc;
  return;
}



/* F4291   WASM index 4291  Address 0x8045a200 */

void unnamed_function_4291(int *param1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param1;
  unnamed_function_4295(puVar1[2],0x146763);
  unnamed_function_4296(*puVar1);
  return;
}



/* F4292   WASM index 4292  Address 0x8045a21e */

void unnamed_function_4292(int *param1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param1;
  unnamed_function_4295(piVar1[2],0x13a81b);
  iVar3 = *piVar1;
  if ((*(int *)piVar1[4] == *(int *)(iVar3 + 0x18)) ||
     (*(int *)(iVar3 + 0x144) == *(int *)piVar1[4])) {
    if (*(char *)(iVar3 + 0x14) == '\x01') {
      iVar2 = *(int *)(iVar3 + 0x114);
      if (-1 < *(char *)(iVar3 + 0x11b)) {
        iVar2 = (int)*(char *)(iVar3 + 0x11b);
      }
      if (((iVar2 != 0) && (*(char *)(iVar3 + 0x128) == '\0')) && (*(char *)(iVar3 + 0x12a) == '\0')
         ) {
        unnamed_function_4304(iVar3);
        return;
      }
    }
    unnamed_function_5289();
    iVar3 = *piVar1;
    if (*(char *)(*(int *)(iVar3 + 0xc4) + 8) == '\0') {
      (**(code **)((ulonglong)*(uint *)(iVar3 + 0xc0) * 4))(iVar3 + 0xb8);
    }
  }
  return;
}



/* F4293   WASM index 4293  Address 0x8045a2b7 */

void unnamed_function_4293(int *param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param1;
  unnamed_function_4295(piVar1[2],0x146ca3);
  iVar2 = *piVar1;
  if (*(char *)(*(int *)(iVar2 + 0xd4) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 0xd0) * 4))(iVar2 + 200);
  }
  return;
}



/* F4294   WASM index 4294  Address 0x8045a2ee */

/* WARNING: Type propagation algorithm not settling */

void unnamed_function_4294(int *param1,int param2,uint param3)

{
  bool bVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte *pbVar6;
  byte *pbVar7;
  int ****ppppiVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *****pppppiVar11;
  int iVar12;
  char *pcVar13;
  undefined1 (*param1_00) [16];
  int *******pppppppiVar14;
  int *******pppppppiVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  double dVar20;
  undefined4 *param1_01;
  int *piVar21;
  int *******pppppppiVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  undefined1 (*pauVar25) [16];
  undefined1 (**ppauVar26) [16];
  int *******pppppppiVar27;
  int *******pppppppiVar28;
  int *******pppppppiVar29;
  int ******ppppppiVar30;
  int *piVar31;
  uint uVar32;
  uint uVar33;
  int *piVar34;
  int iVar35;
  undefined4 *puVar36;
  undefined8 *puVar37;
  int *piVar38;
  undefined8 *puVar39;
  int *param1_02;
  undefined8 uVar40;
  uint uVar41;
  int *****pppppiVar42;
  short *psVar43;
  int *****pppppiVar44;
  int *****pppppiVar45;
  int *****pppppiVar46;
  int *****pppppiVar47;
  uint uVar48;
  int iVar49;
  int iVar50;
  int *****pppppiVar51;
  int *****pppppiVar52;
  int iVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int iVar65;
  int aiStack_1e0 [4];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 (*apauStack_184 [2]) [16];
  undefined1 uStack_179;
  undefined8 uStack_178;
  int *******pppppppiStack_170;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  uint uStack_160;
  uint uStack_15c;
  int *******pppppppiStack_158;
  undefined1 auStack_154 [4];
  undefined4 uStack_150;
  uint uStack_14c;
  undefined1 auStack_148 [4];
  int ******ppppppiStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  int *******pppppppiStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  int *******pppppppiStack_11c;
  int *piStack_118;
  int *******apppppppiStack_114 [3];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined4 *apuStack_e8 [2];
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  undefined8 uStack_a8;
  char acStack_a0 [8];
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  undefined4 uStack_80;
  int *piStack_7c;
  undefined4 uStack_78;
  uint *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  char *pcStack_68;
  uint uStack_64;
  char cStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  int *piStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined8 uStack_2c;
  undefined4 uStack_24;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  param1_01 = *(undefined4 **)*param1;
  piVar21 = (int *)*param1 + 2;
  pauVar23 = (undefined1 (*) [16])(param1_01 + 8);
  if (*(char *)(param1_01 + 0x28) == '\0') {
    if (param3 < 0x20) {
      unnamed_function_4295(*piVar21,0x146763);
      unnamed_function_4296(param1_01);
      return;
    }
    param1_01[0x10] = 0;
    *(undefined1 (*) [16])(param1_01 + 0xc) = ZEXT816(0);
    *pauVar23 = ZEXT816(0);
    *(undefined8 *)(param1_01 + 0x1e) = 0;
    *(undefined8 *)(param1_01 + 0x12) = 0;
    *(undefined1 (*) [16])(param1_01 + 0x14) = ZEXT816(0);
    *(undefined1 (*) [16])(param1_01 + 0x18) = ZEXT816(0);
    param1_01[0x1c] = 0;
    auVar54._8_8_ = 0x100000001;
    auVar54._0_8_ = 0x100000000;
    *(undefined1 (*) [16])(param1_01 + 0x24) = auVar54;
    auVar55._8_8_ = 0x100000001;
    auVar55._0_8_ = 0x100000000;
    *(undefined1 (*) [16])(param1_01 + 0x20) = auVar55;
    unnamed_function_1598(param2,0x1972fc,0,0,&uStack_80,0x60);
    param1_01[0x10] = 0x197308;
    param1_01[0x1c] = 0x197314;
    auVar64._4_4_ = uStack_6c;
    auVar64._0_4_ = uStack_70;
    auVar64._8_4_ = pcStack_68;
    auVar64._12_4_ = uStack_64;
    *(undefined1 (*) [16])(param1_01 + 0xc) = auVar64;
    auVar63._4_4_ = piStack_7c;
    auVar63._0_4_ = uStack_80;
    auVar63._8_4_ = uStack_78;
    auVar63._12_4_ = puStack_74;
    *pauVar23 = auVar63;
    auVar3._1_7_ = uStack_5f;
    auVar3[0] = cStack_60;
    auVar3._8_8_ = uStack_58;
    *(undefined1 (*) [16])(param1_01 + 0x14) = auVar3;
    *(undefined1 (*) [16])(param1_01 + 0x18) = auStack_50;
    param1_01[0x20] = uStack_40;
    param1_01[0x23] = (uStack_38 & 0xff) % 0x1f + 1;
    auVar56._4_4_ = uStack_30;
    auVar56._0_4_ = piStack_3c;
    auVar56._8_8_ = 0;
    auVar58._8_8_ = 0x100000001;
    auVar58._0_8_ = 0x100000001;
    auVar56 = auVar56 | auVar58;
    iVar65 = auVar56._0_4_;
    param1_01[0x21] = iVar65;
    iVar65 = iVar65 * iVar65;
    iVar12 = auVar56._4_4_;
    auVar62._0_4_ = 2 - iVar65;
    auVar62._4_4_ = 2 - iVar12 * iVar12;
    auVar62._8_4_ = 2 - iVar65;
    auVar62._12_4_ = 2 - iVar65;
    auVar63 = i32x4_mul(auVar56,auVar62);
    auVar64 = i32x4_mul(auVar56,auVar63);
    auVar61._0_4_ = 2 - auVar64._0_4_;
    auVar61._4_4_ = 2 - auVar64._4_4_;
    auVar61._8_4_ = 2 - auVar64._8_4_;
    auVar61._12_4_ = 2 - auVar64._12_4_;
    auVar63 = i32x4_mul(auVar63,auVar61);
    auVar64 = i32x4_mul(auVar56,auVar63);
    auVar60._0_4_ = 2 - auVar64._0_4_;
    auVar60._4_4_ = 2 - auVar64._4_4_;
    auVar60._8_4_ = 2 - auVar64._8_4_;
    auVar60._12_4_ = 2 - auVar64._12_4_;
    auVar63 = i32x4_mul(auVar63,auVar60);
    auVar64 = i32x4_mul(auVar56,auVar63);
    auVar59._0_4_ = 2 - auVar64._0_4_;
    auVar59._4_4_ = 2 - auVar64._4_4_;
    auVar59._8_4_ = 2 - auVar64._8_4_;
    auVar59._12_4_ = 2 - auVar64._12_4_;
    auVar63 = i32x4_mul(auVar63,auVar59);
    auVar64 = i32x4_mul(auVar56,auVar63);
    auVar57._0_4_ = 2 - auVar64._0_4_;
    auVar57._4_4_ = 2 - auVar64._4_4_;
    auVar57._8_4_ = 2 - auVar64._8_4_;
    auVar57._12_4_ = 2 - auVar64._12_4_;
    auVar63 = i32x4_mul(auVar63,auVar57);
    param1_01[0x22] = auVar63._0_4_;
    param1_01[0x24] = iStack_34;
    param1_01[0x25] = iVar12;
    param1_01[0x26] = auVar63._4_4_;
    param1_01[0x27] = (uint)(byte)uStack_2c % 0x1f + 1;
    *(undefined1 *)(param1_01 + 0x28) = 1;
    param3 = param3 - 0x20;
    param2 = param2 + 0x20;
  }
  unnamed_function_6510(&uStack_c,pauVar23,param2,param3);
  uVar17 = uStack_4;
  iVar65 = (int)uStack_c;
  iVar12 = uStack_c._4_4_;
  if (*(char *)(param1_01 + 5) == '\x01') {
    unnamed_function_4297(param1_01,(int)uStack_c,uStack_c._4_4_);
  }
  else {
    iStack_18 = (int)uStack_c;
    uStack_c = 0;
    iStack_14 = iVar12;
    uStack_4 = 0;
    uStack_10 = uVar17;
    if (*(char *)(param1_01 + 0x43) == '\x01') {
      unnamed_function_5298(param1_01 + 0x2a,iVar65,iVar12);
    }
    else {
      uStack_70 = param1_01[0x41];
      puStack_74 = (uint *)param1_01[0x40];
      *(undefined8 *)(param1_01 + 0x40) = 0;
      uStack_6c = param1_01[0x42];
      param1_01[0x42] = 0;
      unnamed_function_1591(&puStack_74,uStack_70 + (int)puStack_74,iVar65,iVar65 + iVar12,iVar12);
      param1_01[0x41] = 0;
      if (uStack_70 < 4) {
        if (param1_01[0x40] != 0) {
          unnamed_function_14769(param1_01[0x40]);
        }
        param1_01[0x41] = uStack_70;
        param1_01[0x40] = puStack_74;
        param1_01[0x42] = uStack_6c;
      }
      else {
        uVar41 = *puStack_74;
        if ((ulonglong)uStack_70 < (ulonglong)uVar41 + 4) {
          if (param1_01[0x40] != 0) {
            unnamed_function_14769(param1_01[0x40]);
          }
          param1_01[0x41] = uStack_70;
          param1_01[0x40] = puStack_74;
          param1_01[0x42] = uStack_6c;
        }
        else {
          *(undefined1 *)(param1_01 + 0x43) = 1;
          unnamed_function_5298
                    (param1_01 + 0x2a,(int)puStack_74 + uVar41 + 4,(uStack_70 - uVar41) + -4);
          acStack_a0[0] = '\0';
          uStack_98 = 0;
          uStack_90 = 0;
          piStack_8c = (int *)0x0;
          uStack_88 = 0;
          piStack_84 = (int *)0x0;
          uStack_80 = 0;
          piStack_7c = (int *)0x0;
          uStack_24 = 0;
          uStack_2c = 0;
          iVar12 = unnamed_function_1594(puStack_74 + 1,uVar41,&uStack_2c);
          if (iVar12 == 0) {
            bVar1 = false;
            pcVar13 = (char *)uStack_2c;
            piVar38 = (int *)0x0;
          }
          else {
            pcStack_68 = (char *)uStack_2c;
            uStack_64 = uStack_2c._4_4_;
            if ((((2 < uStack_2c._4_4_) && (*(char *)uStack_2c == -0x11)) &&
                (((char *)uStack_2c)[1] == -0x45)) && (((char *)uStack_2c)[2] == -0x41)) {
              pcStack_68 = (char *)uStack_2c + 3;
              uStack_64 = uStack_2c._4_4_ - 3;
            }
            uStack_38 = 0;
            iStack_34 = 0;
            uStack_a8 = CONCAT44(uStack_64,pcStack_68);
            uStack_30 = 0;
            unnamed_function_7018(&cStack_60,&uStack_a8,&uStack_38);
            iVar35 = iStack_34;
            uStack_98 = uStack_58;
            acStack_a0[0] = cStack_60;
            piStack_7c = piStack_3c;
            uStack_80 = uStack_40;
            uStack_90 = auStack_50._0_4_;
            piStack_8c = auStack_50._4_4_;
            uStack_88 = auStack_50._8_4_;
            piStack_84 = auStack_50._12_4_;
            iVar12 = (int)uStack_30._3_1_;
            if (iVar12 < 0) {
              unnamed_function_14769(uStack_38);
              iVar12 = iVar35;
            }
            bVar1 = iVar12 == 0;
            pcVar13 = (char *)uStack_2c;
            piVar38 = piStack_3c;
          }
          if (pcVar13 != (char *)0x0) {
            uStack_2c = uStack_2c & 0xffffffff;
            unnamed_function_14769(pcVar13);
          }
          if (bVar1) {
            piVar38 = piStack_7c;
            if (acStack_a0[0] != '\0') {
              uStack_b8 = *param1_01;
              if (param1_01[1] == 0) {
code_r0x8045c53f:
                unnamed_function_546();
                do {
                  halt_trap();
                } while( true );
              }
              piStack_b4 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1_01[1]);
              if (piStack_b4 == (int *)0x0) {
                piStack_b4 = (int *)0x0;
                goto code_r0x8045c53f;
              }
              uStack_bc = 1;
              uStack_c0 = 0x136f05;
              uStack_f0 = 0x100136f05;
              pcVar13 = (char *)unnamed_function_7014(acStack_a0,&uStack_f0);
              iVar12 = unnamed_function_7010(pcVar13);
              if (iVar12 != 0) {
                piVar38 = (int *)export::_Znwm(0x20);
                *piVar38 = 0x193b0c;
                piVar38[1] = 0;
                piVar38[2] = 0;
                *(undefined1 (*) [16])(piVar38 + 3) = ZEXT816(0);
                piVar38[7] = 0x3f800000;
                pppppppiVar22 = (int *******)(piVar38 + 3);
                puVar36 = (undefined4 *)0x1c0b84;
                if (*pcVar13 == '\x05') {
                  puVar36 = *(undefined4 **)(pcVar13 + 0x20);
                }
                if (puVar36[1] != 0) {
                  pauVar23 = (undefined1 (*) [16])*puVar36;
                  pauVar24 = (undefined1 (*) [16])((int)pauVar23 + puVar36[1] * 0x38);
                  do {
                    param1_00 = (undefined1 (*) [16])export::_Znwm(0x30);
                    *(int ******)((int)(param1_00 + 2) + 0) = (int *****)0x0;
                    *(int ******)((int)(param1_00 + 2) + 4) = (int *****)0x0;
                    param1_00[1] = ZEXT816(0);
                    *param1_00 = ZEXT816(0);
                    *(int ******)((int)(param1_00 + 2) + 8) = (int *****)0x0;
                    *(int ******)((int)(param1_00 + 2) + 0xc) = (int *****)0x3f800000;
                    if (param1_00 != pauVar23) {
                      if (*(char *)((int)*pauVar23 + 0xb) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                  (param1_00,*(int ******)*pauVar23,
                                   *(int ******)((int)*pauVar23 + 4));
                      }
                      else {
                        *(int ******)((int)*param1_00 + 8) = *(int ******)((int)*pauVar23 + 8);
                        *(undefined8 *)*param1_00 = *(undefined8 *)*pauVar23;
                      }
                    }
                    uStack_12c = 4;
                    iStack_130 = 0x140d53;
                    uStack_1a8 = 0x400140d53;
                    pcVar13 = (char *)unnamed_function_7014(pauVar23 + 1,&uStack_1a8);
                    pppppiVar42 = (int *****)(int)*(double *)(pcVar13 + 8);
                    if (1 < (byte)(*pcVar13 - 1U)) {
                      pppppiVar42 = (int *****)0x0;
                    }
                    *(int ******)((int)*param1_00 + 0xc) = pppppiVar42;
                    iStack_134 = 6;
                    uStack_138 = 0x135fc6;
                    uStack_1b0 = 0x600135fc6;
                    pcVar13 = (char *)unnamed_function_7014(pauVar23 + 1,&uStack_1b0);
                    piVar31 = (int *)0x1c0b78;
                    if (*pcVar13 == '\x04') {
                      piVar31 = *(int **)(pcVar13 + 0x18);
                    }
                    if (piVar31[1] != 0) {
                      iVar12 = *piVar31;
                      iVar35 = iVar12 + piVar31[1] * 0x28;
                      pauVar25 = param1_00 + 1;
                      do {
                        uStack_150 = (byte *)0x0;
                        uStack_14c = uStack_14c & 0xffffff00;
                        pppppppiStack_158 = (int *******)0x0;
                        auStack_154 = (undefined1  [4])0x0;
                        _auStack_148 = ZEXT816(0);
                        uStack_178 = 0x4001439bf;
                        uStack_160 = 0;
                        uStack_15c = uStack_15c & 0xffffff00;
                        pppppppiStack_170 = (int *******)0x0;
                        puStack_16c = (undefined4 *)0x0;
                        uStack_168 = (byte *)0x0;
                        iStack_164 = 0;
                        uStack_1b8 = 0x4001439bf;
                        pcVar13 = (char *)unnamed_function_7014(iVar12,&uStack_1b8);
                        uStack_179 = 0;
                        apauStack_184[0] =
                             (undefined1 (*) [16])((uint)apauStack_184[0] & 0xffffff00);
                        ppauVar26 = *(undefined1 (***) [16])(pcVar13 + 0x10);
                        if (*pcVar13 != '\x03') {
                          ppauVar26 = apauStack_184;
                        }
                        if (*(char *)((int)ppauVar26 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&pppppppiStack_128,*ppauVar26,ppauVar26[1]);
                        }
                        else {
                          uStack_120 = (byte *)ppauVar26[2];
                          pppppppiStack_128 = (int *******)*(undefined8 *)ppauVar26;
                          puStack_124 = (undefined4 *)((ulonglong)*(undefined8 *)ppauVar26 >> 0x20);
                        }
                        if ((int)uStack_168 < 0) {
                          unnamed_function_14769(pppppppiStack_170);
                        }
                        uStack_18c = 0x140a92;
                        uStack_168 = uStack_120;
                        pppppppiStack_170 = pppppppiStack_128;
                        puStack_16c = puStack_124;
                        uStack_188 = 3;
                        uStack_1c0 = 0x300140a92;
                        pcVar13 = (char *)unnamed_function_7014(iVar12,&uStack_1c0);
                        uStack_190 = 4;
                        uStack_194 = 0x140d53;
                        uStack_1c8 = 0x400140d53;
                        iStack_164 = (int)*(double *)(pcVar13 + 8);
                        if (1 < (byte)(*pcVar13 - 1U)) {
                          iStack_164 = 0;
                        }
                        pcVar13 = (char *)unnamed_function_7014(iVar12,&uStack_1c8);
                        uStack_198 = 4;
                        uStack_19c = 0x1460d2;
                        uStack_160 = (uint)*(double *)(pcVar13 + 8);
                        if (1 < (byte)(*pcVar13 - 1U)) {
                          uStack_160 = 0;
                        }
                        uStack_1d0 = 0x4001460d2;
                        pcVar13 = (char *)unnamed_function_7014(iVar12,&uStack_1d0);
                        uStack_179 = 0;
                        apauStack_184[0] =
                             (undefined1 (*) [16])((uint)apauStack_184[0] & 0xffffff00);
                        ppauVar26 = *(undefined1 (***) [16])(pcVar13 + 0x10);
                        if (*pcVar13 != '\x03') {
                          ppauVar26 = apauStack_184;
                        }
                        if (*(char *)((int)ppauVar26 + 0xb) < '\0') {
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                    (&pppppppiStack_128,*ppauVar26,ppauVar26[1]);
                        }
                        else {
                          uStack_120 = (byte *)ppauVar26[2];
                          pppppppiStack_128 = (int *******)*(undefined8 *)ppauVar26;
                          puStack_124 = (undefined4 *)((ulonglong)*(undefined8 *)ppauVar26 >> 0x20);
                        }
                        if ((int)uStack_150 < 0) {
                          unnamed_function_14769(pppppppiStack_158);
                        }
                        uStack_150 = uStack_120;
                        pbVar6 = uStack_150;
                        pppppppiStack_158 = pppppppiStack_128;
                        auStack_154 = (undefined1  [4])puStack_124;
                        uStack_150._3_1_ = (char)((uint)uStack_120 >> 0x18);
                        bVar1 = -1 < uStack_150._3_1_;
                        puVar36 = puStack_124;
                        pppppppiVar15 = pppppppiStack_128;
                        if (bVar1) {
                          puVar36 = (undefined4 *)(int)uStack_150._3_1_;
                          pppppppiVar15 = (int *******)&pppppppiStack_158;
                        }
                        uStack_150 = pbVar6;
                        if (puVar36 == (undefined4 *)0x2) {
                          if (*(short *)pppppppiVar15 == 0x3869) {
                            uStack_15c = CONCAT31(uStack_15c._1_3_,1);
                          }
                          else {
                            if (*(short *)pppppppiVar15 != 0x3875) goto code_r0x8045b08a;
                            uStack_15c = CONCAT31(uStack_15c._1_3_,2);
                          }
                        }
                        else if (puVar36 == (undefined4 *)0x3) {
                          psVar43 = (short *)((int)pppppppiVar15 + 2);
                          if (*(short *)pppppppiVar15 == 0x3169 && *(char *)psVar43 == '6') {
                            uStack_15c = CONCAT31(uStack_15c._1_3_,3);
                          }
                          else if (*(short *)pppppppiVar15 == 0x3369 && *(char *)psVar43 == '2') {
                            uStack_15c = CONCAT31(uStack_15c._1_3_,4);
                          }
                          else if (*(short *)pppppppiVar15 == 0x3375 && *(char *)psVar43 == '2') {
                            uStack_15c = CONCAT31(uStack_15c._1_3_,5);
                          }
                          else if (*(short *)pppppppiVar15 == 0x3366 && *(char *)psVar43 == '2') {
                            uStack_15c = CONCAT31(uStack_15c._1_3_,6);
                          }
                          else {
                            pppppppiVar14 = pppppppiStack_128;
                            if (bVar1) {
                              pppppppiVar14 = (int *******)&pppppppiStack_158;
                            }
                            if (*(short *)pppppppiVar14 == 0x3669 &&
                                *(char *)((int)pppppppiVar14 + 2) == '4') {
                              uStack_15c = CONCAT31(uStack_15c._1_3_,7);
                            }
                            else {
                              if (*(short *)pppppppiVar14 != 0x3675 ||
                                  *(char *)((int)pppppppiVar14 + 2) != '4') goto code_r0x8045b08a;
                              uStack_15c = CONCAT31(uStack_15c._1_3_,8);
                            }
                          }
                        }
                        else {
                          if (puVar36 == (undefined4 *)0x4) {
                            if (*pppppppiVar15 == (int ******)0x72747377) {
                              uStack_15c = CONCAT31(uStack_15c._1_3_,9);
                              goto code_r0x8045b2a7;
                            }
                          }
                          else if (puVar36 == (undefined4 *)0x5) {
                            if (*pppppppiVar15 == (int ******)0x65747962 &&
                                *(char *)(pppppppiVar15 + 1) == 's') {
                              uStack_15c = CONCAT31(uStack_15c._1_3_,10);
                              goto code_r0x8045b2a7;
                            }
                          }
                          else if ((undefined4 *)0x6 < puVar36) {
                            pppppppiVar29 = (int *******)((int)pppppppiVar15 + 7);
                            pppppppiVar14 = pppppppiVar29;
                            pppppppiVar28 = (int *******)((int)pppppppiStack_128 + 6);
                            if (bVar1) {
                              pppppppiVar28 = (int *******)(auStack_154 + 2);
                            }
                            do {
                              if (pppppppiVar28 == pppppppiVar14) goto code_r0x8045b08a;
                              pppppppiVar27 = (int *******)((int)pppppppiVar14 + -7);
                              while (pppppppiVar14 = (int *******)((int)pppppppiVar27 + 6),
                                    *(char *)pppppppiVar14 != ':') {
                                pppppppiVar27 = (int *******)((int)pppppppiVar27 + -1);
                                if (pppppppiVar14 == pppppppiVar28) goto code_r0x8045b08a;
                              }
                            } while ((((*(char *)((int)pppppppiVar27 + 5) != 't') ||
                                      (*(char *)(pppppppiVar27 + 1) != 'c')) ||
                                     ((*(char *)((int)pppppppiVar27 + 3) != 'u' ||
                                      ((*(char *)((int)pppppppiVar27 + 2) != 'r' ||
                                       (*(char *)((int)pppppppiVar27 + 1) != 't')))))) ||
                                    (*(char *)pppppppiVar27 != 's'));
                            if ((pppppppiVar27 != pppppppiVar29) && (pppppppiVar15 == pppppppiVar27)
                               ) {
                              uStack_14c = CONCAT31(uStack_14c._1_3_,4);
                              uStack_15c = CONCAT31(uStack_15c._1_3_,0xb);
                              iVar49 = unnamed_function_14742(pppppppiVar15,0x3a,puVar36);
                              puVar18 = (undefined4 *)((iVar49 - (int)pppppppiVar15) + 1);
                              if (iVar49 == 0) {
                                puVar18 = (undefined4 *)0x0;
                              }
                              if (puVar36 < puVar18) goto code_r0x8045b729;
                              puVar36 = (undefined4 *)((int)puVar36 - (int)puVar18);
                              if (puVar36 < (undefined4 *)0x7fffffef) {
                                if (puVar36 < (undefined4 *)0xb) {
                                  uStack_120 = (byte *)CONCAT13((char)puVar36,(undefined3)uStack_120
                                                               );
                                  pppppppiVar14 = (int *******)&pppppppiStack_128;
                                }
                                else {
                                  pppppppiVar14 =
                                       (int *******)
                                       export::_Znwm(((uint)puVar36 & 0x7ffffff0) + 0x10);
                                  uStack_120 = _type_ram_80000008.type_0.param_types +
                                               ((uint)puVar36 & 0x7ffffff0) + 1;
                                  pppppppiStack_128 = pppppppiVar14;
                                  puStack_124 = puVar36;
                                }
                                if (puVar36 != (undefined4 *)0x0) {
                                  memory_copy(0,0,puVar36,
                                              (char *)((int)pppppppiVar15 + (int)puVar18),
                                              pppppppiVar14);
                                }
                                *(char *)((int)puVar36 + (int)pppppppiVar14) = '\0';
                                if (uStack_140._3_1_ < '\0') {
                                  unnamed_function_14769(auStack_148);
                                }
                                uStack_140._0_4_ = (int ****)uStack_120;
                                auVar63 = _auStack_148;
                                ppppppiStack_144 = (int ******)puStack_124;
                                auStack_148 = (undefined1  [4])pppppppiStack_128;
                                uStack_140 = auVar63._8_8_;
                                goto code_r0x8045b2a7;
                              }
                              goto code_r0x8045baa4;
                            }
                          }
code_r0x8045b08a:
                          if ((undefined4 *)0x3 < puVar36) {
                            pppppppiVar14 = pppppppiStack_128;
                            if (bVar1) {
                              pppppppiVar14 = (int *******)&pppppppiStack_158;
                            }
                            pppppppiVar28 = pppppppiVar15 + 1;
                            do {
                              if ((int *******)((int)pppppppiVar14 + 3) == pppppppiVar28)
                              goto code_r0x8045b2a7;
                              pppppppiVar29 = pppppppiVar28 + -1;
                              while (pppppppiVar28 = (int *******)((int)pppppppiVar29 + 3),
                                    *(char *)pppppppiVar28 != ':') {
                                pppppppiVar29 = (int *******)((int)pppppppiVar29 + -1);
                                if (pppppppiVar28 == (int *******)((int)pppppppiVar14 + 3))
                                goto code_r0x8045b2a7;
                              }
                            } while (((*(char *)((int)pppppppiVar29 + 2) != 'r') ||
                                     (*(char *)((int)pppppppiVar29 + 1) != 'r')) ||
                                    (*(char *)pppppppiVar29 != 'a'));
                            if ((pppppppiVar29 != pppppppiVar15 + 1) &&
                               (pppppppiVar15 == pppppppiVar29)) {
                              uStack_15c = CONCAT31(uStack_15c._1_3_,0xc);
                              iVar49 = unnamed_function_14742(pppppppiVar15,0x3a,puVar36);
                              puVar18 = (undefined4 *)((iVar49 - (int)pppppppiVar15) + 1);
                              if (iVar49 == 0) {
                                puVar18 = (undefined4 *)0x0;
                              }
                              if (puVar36 < puVar18) {
code_r0x8045b729:
                                unnamed_function_655();
                                do {
                                  halt_trap();
                                } while( true );
                              }
                              puVar36 = (undefined4 *)((int)puVar36 - (int)puVar18);
                              if ((undefined4 *)0x7fffffee < puVar36) goto code_r0x8045baa4;
                              if (puVar36 < (undefined4 *)0xb) {
                                uStack_120 = (byte *)CONCAT13((char)puVar36,(undefined3)uStack_120);
                                pppppppiVar14 = (int *******)&pppppppiStack_128;
                              }
                              else {
                                pppppppiVar14 =
                                     (int *******)export::_Znwm(((uint)puVar36 & 0x7ffffff0) + 0x10)
                                ;
                                uStack_120 = _type_ram_80000008.type_0.param_types +
                                             ((uint)puVar36 & 0x7ffffff0) + 1;
                                puStack_124 = puVar36;
                                pppppppiStack_128 = pppppppiVar14;
                              }
                              if (puVar36 != (undefined4 *)0x0) {
                                memory_copy(0,0,puVar36,(char *)((int)pppppppiVar15 + (int)puVar18),
                                            pppppppiVar14);
                              }
                              *(char *)((int)puVar36 + (int)pppppppiVar14) = '\0';
                              if (uStack_140._3_1_ < '\0') {
                                unnamed_function_14769(auStack_148);
                              }
                              uStack_140._0_4_ = (int ****)uStack_120;
                              auVar63 = _auStack_148;
                              ppppppiStack_144 = (int ******)puStack_124;
                              auStack_148 = (undefined1  [4])pppppppiStack_128;
                              uStack_140 = auVar63._8_8_;
                              auVar63 = _auStack_148;
                              uStack_140._3_1_ = (char)((uint)uStack_120 >> 0x18);
                              bVar1 = -1 < uStack_140._3_1_;
                              puVar36 = puStack_124;
                              if (bVar1) {
                                puVar36 = (undefined4 *)(int)uStack_140._3_1_;
                              }
                              _auStack_148 = auVar63;
                              if (puVar36 == (undefined4 *)0x3) {
                                pppppppiVar15 = pppppppiStack_128;
                                if (bVar1) {
                                  pppppppiVar15 = (int *******)auStack_148;
                                }
                                if (*(short *)pppppppiVar15 == 0x3369 &&
                                    *(char *)((int)pppppppiVar15 + 2) == '2') {
                                  uStack_14c = CONCAT31(uStack_14c._1_3_,1);
                                }
                                else {
                                  pppppppiVar15 = pppppppiStack_128;
                                  if (bVar1) {
                                    pppppppiVar15 = (int *******)auStack_148;
                                  }
                                  if (*(short *)pppppppiVar15 == 0x3169 &&
                                      *(char *)((int)pppppppiVar15 + 2) == '6') {
                                    uStack_14c = CONCAT31(uStack_14c._1_3_,2);
                                  }
                                  else {
                                    pppppppiVar15 = pppppppiStack_128;
                                    if (bVar1) {
                                      pppppppiVar15 = (int *******)auStack_148;
                                    }
                                    if (*(short *)pppppppiVar15 != 0x3669 ||
                                        *(char *)((int)pppppppiVar15 + 2) != '4')
                                    goto code_r0x8045b29e;
                                    uStack_14c = CONCAT31(uStack_14c._1_3_,3);
                                  }
                                }
                              }
                              else {
code_r0x8045b29e:
                                uStack_14c = CONCAT31(uStack_14c._1_3_,4);
                              }
                            }
                          }
                        }
code_r0x8045b2a7:
                        ppppppiVar30 = *(int *******)((int)param1_00[1] + 4);
                        apppppppiStack_114[0] = (int *******)&pppppppiStack_170;
                        apauStack_184[0] = (undefined1 (*) [16])((int)param1_00[1] + 0xc);
                        unnamed_function_167
                                  (&pppppppiStack_128,apauStack_184,apppppppiStack_114[0],
                                   apppppppiStack_114);
                        pppppppiStack_128[5] = ppppppiVar30;
                        if (*(int ******)((int)param1_00[1] + 4) ==
                            *(int ******)((int)param1_00[1] + 8)) {
                          iVar49 = 0;
                          pppppiVar42 = *(int ******)((int)param1_00[1] + 4);
                          pppppiVar44 = (int *****)((int)pppppiVar42 + 1);
                          if ((int *****)0x4924924 < pppppiVar44) {
                            unnamed_function_201();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          pppppiVar51 = (int *****)((int)*(int ******)((int)param1_00[1] + 8) << 1);
                          if (pppppiVar51 <= pppppiVar44) {
                            pppppiVar51 = pppppiVar44;
                          }
                          pppppiVar44 = (int *****)0x4924924;
                          if (*(int ******)((int)param1_00[1] + 8) < (int *****)0x2492492) {
                            pppppiVar44 = pppppiVar51;
                          }
                          if (pppppiVar44 != (int *****)0x0) {
                            if ((int *****)0x4924924 < pppppiVar44) {
                              unnamed_function_197();
                              do {
                                halt_trap();
                              } while( true );
                            }
                            iVar49 = export::_Znwm((int)pppppiVar44 * 0x38);
                          }
                          pbVar7 = uStack_150;
                          pbVar6 = uStack_168;
                          uVar40 = CONCAT44(puStack_16c,pppppppiStack_170);
                          pppppppiStack_170 = (int *******)0x0;
                          puStack_16c = (undefined4 *)0x0;
                          uStack_168 = (byte *)0x0;
                          uStack_150 = (byte *)0x0;
                          uVar2 = CONCAT44(auStack_154,pppppppiStack_158);
                          pppppppiStack_158 = (int *******)0x0;
                          auStack_154 = (undefined1  [4])0x0;
                          pppppiVar42 = (int *****)(iVar49 + (int)pppppiVar42 * 0x38);
                          *(undefined8 *)pppppiVar42 = uVar40;
                          pppppiVar42[2] = (int ****)pbVar6;
                          *(ulonglong *)(pppppiVar42 + 3) = CONCAT44(uStack_160,iStack_164);
                          *(undefined1 *)(pppppiVar42 + 5) = (undefined1)uStack_15c;
                          *(undefined8 *)(pppppiVar42 + 6) = uVar2;
                          pppppiVar42[8] = (int ****)pbVar7;
                          *(undefined1 *)(pppppiVar42 + 9) = (undefined1)uStack_14c;
                          pppppiVar42[0xc] = (int ****)uStack_140;
                          *(ulonglong *)(pppppiVar42 + 10) = _auStack_148;
                          ppppiVar8 = uStack_140._4_4_;
                          uStack_140._0_4_ = (int ****)0x0;
                          auVar4._8_8_ = 0;
                          auVar4._0_8_ = uStack_140;
                          _auStack_148 = auVar4 << 0x40;
                          pppppiVar42[0xd] = ppppiVar8;
                          pppppiVar45 = *(int ******)*pauVar25;
                          pppppiVar46 = pppppiVar45 +
                                        (int)*(int ******)((int)param1_00[1] + 4) * 0xe;
                          pppppiVar47 = pppppiVar42 +
                                        (int)*(int ******)((int)param1_00[1] + 4) * -0xe;
                          pppppiVar51 = pppppiVar45;
                          pppppiVar11 = pppppiVar47;
                          if (pppppiVar45 != pppppiVar46) {
                            do {
                              pppppiVar11[2] = pppppiVar51[2];
                              *(undefined8 *)pppppiVar11 = *(undefined8 *)pppppiVar51;
                              pppppiVar51[0] = (int ****)0x0;
                              pppppiVar51[1] = (int ****)0x0;
                              pppppiVar51[2] = (int ****)0x0;
                              *(undefined1 *)(pppppiVar11 + 5) = *(undefined1 *)(pppppiVar51 + 5);
                              *(undefined8 *)(pppppiVar11 + 3) = *(undefined8 *)(pppppiVar51 + 3);
                              pppppiVar11[8] = pppppiVar51[8];
                              pppppiVar52 = pppppiVar51 + 6;
                              *(undefined8 *)(pppppiVar11 + 6) = *(undefined8 *)pppppiVar52;
                              pppppiVar51[8] = (int ****)0x0;
                              pppppiVar52[0] = (int ****)0x0;
                              pppppiVar52[1] = (int ****)0x0;
                              *(undefined1 *)(pppppiVar11 + 9) = *(undefined1 *)(pppppiVar51 + 9);
                              pppppiVar11[0xc] = pppppiVar51[0xc];
                              pppppiVar52 = pppppiVar51 + 10;
                              *(undefined8 *)(pppppiVar11 + 10) = *(undefined8 *)pppppiVar52;
                              pppppiVar51[0xc] = (int ****)0x0;
                              pppppiVar52[0] = (int ****)0x0;
                              pppppiVar52[1] = (int ****)0x0;
                              pppppiVar11[0xd] = pppppiVar51[0xd];
                              pppppiVar11 = pppppiVar11 + 0xe;
                              pppppiVar51 = pppppiVar51 + 0xe;
                            } while (pppppiVar51 != pppppiVar46);
                            do {
                              if (*(char *)((int)pppppiVar45 + 0x33) < '\0') {
                                unnamed_function_14769(pppppiVar45[10]);
                              }
                              if (*(char *)((int)pppppiVar45 + 0x23) < '\0') {
                                unnamed_function_14769(pppppiVar45[6]);
                              }
                              if (*(char *)((int)pppppiVar45 + 0xb) < '\0') {
                                unnamed_function_14769(*pppppiVar45);
                              }
                              pppppiVar45 = pppppiVar45 + 0xe;
                            } while (pppppiVar45 != pppppiVar46);
                          }
                          pppppiVar51 = *(int ******)*pauVar25;
                          *(int ******)*pauVar25 = pppppiVar47;
                          *(int ******)((int)param1_00[1] + 8) = pppppiVar44;
                          *(int ******)((int)param1_00[1] + 4) =
                               (int *****)(((int)pppppiVar42 + (0x38 - (int)pppppiVar47)) / 0x38);
                          if (pppppiVar51 != (int *****)0x0) {
                            unnamed_function_14769(pppppiVar51);
                          }
                        }
                        else {
                          pppppiVar42 = *(int ******)*pauVar25 +
                                        (int)*(int ******)((int)param1_00[1] + 4) * 0xe;
                          pppppiVar42[2] = (int ****)uStack_168;
                          *(ulonglong *)pppppiVar42 = CONCAT44(puStack_16c,pppppppiStack_170);
                          pppppppiStack_170 = (int *******)0x0;
                          puStack_16c = (undefined4 *)0x0;
                          uStack_168 = (byte *)0x0;
                          *(undefined1 *)(pppppiVar42 + 5) = (undefined1)uStack_15c;
                          *(ulonglong *)(pppppiVar42 + 3) = CONCAT44(uStack_160,iStack_164);
                          pppppiVar42[8] = (int ****)uStack_150;
                          *(ulonglong *)(pppppiVar42 + 6) = CONCAT44(auStack_154,pppppppiStack_158);
                          uStack_150 = (byte *)0x0;
                          pppppppiStack_158 = (int *******)0x0;
                          auStack_154 = (undefined1  [4])0x0;
                          *(undefined1 *)(pppppiVar42 + 9) = (undefined1)uStack_14c;
                          pppppiVar42[0xc] = (int ****)uStack_140;
                          *(ulonglong *)(pppppiVar42 + 10) = _auStack_148;
                          _auStack_148 = ZEXT812(0);
                          pppppiVar42[0xd] = uStack_140._4_4_;
                        }
                        *(int ******)((int)param1_00[1] + 4) =
                             (int *****)
                             (((int)pppppiVar42 + (0x38 - (int)*(int ******)param1_00[1])) / 0x38);
                        if (uStack_140._3_1_ < '\0') {
                          unnamed_function_14769(auStack_148);
                        }
                        if ((int)uStack_150 < 0) {
                          unnamed_function_14769(pppppppiStack_158);
                        }
                        if ((int)uStack_168 < 0) {
                          unnamed_function_14769(pppppppiStack_170);
                        }
                        iVar12 = iVar12 + 0x28;
                      } while (iVar12 != iVar35);
                    }
                    apauStack_184[0] = pauVar23;
                    pppppppiStack_128 = pppppppiVar22;
                    unnamed_function_167
                              (&pppppppiStack_170,&pppppppiStack_128,pauVar23,apauStack_184);
                    ppppppiVar30 = pppppppiStack_170[5];
                    pppppppiStack_170[5] = (int ******)param1_00;
                    if (ppppppiVar30 != (int ******)0x0) {
                      uVar17 = unnamed_function_5291(ppppppiVar30);
                      unnamed_function_14769(uVar17);
                    }
                    pauVar23 = (undefined1 (*) [16])((int)pauVar23[3] + 8);
                  } while (pauVar23 != pauVar24);
                }
                piVar31 = (int *)piVar38[5];
                if (piVar31 != (int *)0x0) {
                  iVar12 = 0;
                  do {
                    iVar35 = piVar31[5];
                    iVar49 = *(int *)(iVar35 + 0x14);
                    if (iVar49 != 0) {
                      iVar19 = *(int *)(iVar35 + 0x10);
                      iVar50 = 0;
                      do {
                        iVar53 = iVar50 + iVar19;
                        if (*(char *)(iVar53 + 0x24) == '\x04') {
                          puVar18 = (undefined4 *)(int)*(char *)(iVar53 + 0x33);
                          puVar36 = *(undefined4 **)(iVar53 + 0x2c);
                          if (-1 < (int)puVar18) {
                            puVar36 = puVar18;
                          }
                          if ((undefined4 *)0x7fffffee < puVar36) {
code_r0x8045baa4:
                            unnamed_function_209();
                            do {
                              halt_trap();
                            } while( true );
                          }
                          piVar34 = *(int **)(iVar53 + 0x28);
                          if (puVar36 < (undefined4 *)0xb) {
                            uStack_168 = (byte *)CONCAT13((char)puVar36,(undefined3)uStack_168);
                            pppppppiVar15 = (int *******)&pppppppiStack_170;
                          }
                          else {
                            pppppppiVar15 =
                                 (int *******)export::_Znwm(((uint)puVar36 & 0x7ffffff0) + 0x10);
                            uStack_168 = _type_ram_80000008.type_0.param_types +
                                         ((uint)puVar36 & 0x7ffffff0) + 1;
                            pppppppiStack_170 = pppppppiVar15;
                            puStack_16c = puVar36;
                          }
                          if (puVar36 != (undefined4 *)0x0) {
                            if (-1 < (int)puVar18) {
                              piVar34 = (int *)(iVar53 + 0x28);
                            }
                            memory_copy(0,0,puVar36,piVar34,pppppppiVar15);
                          }
                          *(char *)((int)puVar36 + (int)pppppppiVar15) = '\0';
                          iVar16 = unnamed_function_172(pppppppiVar22,&pppppppiStack_170);
                          if ((int)uStack_168 < 0) {
                            unnamed_function_14769(pppppppiStack_170);
                          }
                          if (iVar16 == 0) {
                            uVar17 = 0;
                          }
                          else {
                            uVar17 = *(undefined4 *)(iVar16 + 0x14);
                          }
                          *(undefined4 *)(iVar53 + 0x34) = uVar17;
                        }
                        iVar50 = iVar50 + 0x38;
                      } while (iVar49 * 0x38 != iVar50);
                      uVar41 = *(uint *)(iVar35 + 0x14);
                      if (uVar41 != 0) {
                        uVar9 = 0;
                        do {
                          uVar32 = uVar9 + 1;
                          if (uVar32 < uVar41) {
                            iVar49 = *(int *)(iVar35 + 0x10);
                            iVar50 = iVar49 + uVar9 * 0x38;
                            uVar33 = *(uint *)(iVar50 + 0xc);
                            uVar48 = uVar32;
                            if ((uVar9 - uVar41 & 1) == 0) {
                              iVar19 = iVar49 + uVar32 * 0x38;
                              uVar48 = *(uint *)(iVar19 + 0xc);
                              if (uVar33 < *(int *)(iVar19 + 0x10) + uVar48) {
                                iVar12 = iVar12 + (uint)(uVar48 < *(int *)(iVar50 + 0x10) + uVar33);
                              }
                              uVar48 = uVar9 + 2;
                            }
                            if (uVar9 != uVar41 - 2) {
                              iVar19 = uVar41 - uVar48;
                              piVar34 = (int *)(iVar49 + uVar48 * 0x38 + 0x48);
                              do {
                                if (uVar33 < (uint)(piVar34[-0xf] + piVar34[-0xe])) {
                                  iVar12 = iVar12 + (uint)((uint)piVar34[-0xf] <
                                                          *(int *)(iVar50 + 0x10) + uVar33);
                                }
                                if (uVar33 < (uint)(piVar34[-1] + *piVar34)) {
                                  iVar12 = iVar12 + (uint)((uint)piVar34[-1] <
                                                          *(int *)(iVar50 + 0x10) + uVar33);
                                }
                                piVar34 = piVar34 + 0x1c;
                                iVar19 = iVar19 + -2;
                              } while (iVar19 != 0);
                            }
                          }
                          uVar9 = uVar32;
                        } while (uVar32 != uVar41);
                      }
                    }
                    piVar31 = (int *)*piVar31;
                  } while (piVar31 != (int *)0x0);
                  if (iVar12 != 0) {
                    aiStack_1e0[0] = iVar12;
                    unnamed_function_7048(2,0x134891,aiStack_1e0);
                  }
                }
                piVar31 = piRam001e4418;
                pppppppiRam001e4414 = pppppppiVar22;
                piRam001e4418 = piVar38;
                piVar38[1] = piVar38[1] + 1;
                if ((piVar31 != (int *)0x0) &&
                   (iVar12 = piVar31[1], piVar31[1] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar31 + 8) * 4))(piVar31);
                  iVar12 = piVar31[2];
                  if ((iVar12 == 0) || (piVar31[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar31 + 0x10) * 4))(piVar31);
                  }
                }
                iVar12 = piVar38[1];
                piVar38[1] = iVar12 + -1;
                if (iVar12 == 0) {
                  (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
                  iVar12 = piVar38[2];
                  if ((iVar12 == 0) || (piVar38[2] = iVar12 + -1, iVar12 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                  }
                }
              }
              if (*(char *)(iRam001e33d4 + 8) == '\0') {
                uStack_c4 = 1;
                uStack_c8 = 0x133f4f;
                uStack_f8 = 0x100133f4f;
                uVar17 = unnamed_function_7014(acStack_a0,&uStack_f8);
                (**(code **)((ulonglong)uRam001e33d0 * 4))(0x1e33c8,uVar17);
              }
              if (*(char *)(iRam001e33e4 + 8) == '\0') {
                uStack_cc = 1;
                uStack_d0 = 0x13d233;
                uStack_100 = 0x10013d233;
                uVar17 = unnamed_function_7014(acStack_a0,&uStack_100);
                (**(code **)((ulonglong)uRam001e33e0 * 4))(0x1e33d8,uVar17);
              }
              *(undefined1 *)(param1_01 + 5) = 1;
              puVar36 = (undefined4 *)0x0;
              uStack_12c = 0;
              iStack_130 = 0x174302;
              iStack_134 = 0x197280;
              uStack_138 = 0x1ef9;
              pppppppiStack_170 = (int *******)0x174302;
              puStack_16c = (undefined4 *)0x0;
              unnamed_function_4300(uStack_b8,0x7e0000a2,&pppppppiStack_170,auStack_148 + 8);
              if (*(uint *)(iStack_134 + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(iStack_134 + 4) * 4))((int ****)uStack_140);
              }
              auVar5._8_8_ = 0;
              auVar5._0_8_ = uStack_140;
              _auStack_148 = auVar5 << 0x40;
              auStack_148 = (undefined1  [4])0x174302;
              uStack_14c = 0x197290;
              uStack_150 = (byte *)0x1efa;
              uStack_178 = _auStack_148;
              unnamed_function_4300(uStack_b8,0x7e0000a4,&uStack_178,&pppppppiStack_158);
              if (*(uint *)(uStack_14c + 4) != 0) {
                (**(code **)((ulonglong)*(uint *)(uStack_14c + 4) * 4))(pppppppiStack_158);
              }
              if (piStack_b4 != (int *)0x0) {
                piStack_b4[1] = piStack_b4[1] + 1;
              }
              piVar38 = piRam001e4680;
              puVar18 = (undefined4 *)0x0;
              uRam001e467c = uStack_b8;
              piRam001e4680 = piStack_b4;
              if ((piVar38 != (int *)0x0) &&
                 (iVar12 = piVar38[1], piVar38[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
                iVar12 = piVar38[2];
                if ((iVar12 == 0) || (piVar38[2] = iVar12 + -1, iVar12 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                }
              }
              uVar41 = uRam001e4688;
              iVar12 = iRam001e4684;
              iVar35 = uRam001e4688 * 0x14;
              if (uRam001e4688 != 0) {
                if (0xccccccc < uRam001e4688) {
                  unnamed_function_201();
                  do {
                    halt_trap();
                  } while( true );
                }
                puVar18 = (undefined4 *)export::_Znwm(iVar35);
                iVar49 = 0;
                do {
                  puVar37 = (undefined8 *)((int)puVar18 + iVar49);
                  puVar39 = (undefined8 *)(iVar49 + iVar12);
                  if (*(char *)((int)puVar39 + 0xb) < '\0') {
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                              (puVar37,*(undefined4 *)puVar39,*(undefined4 *)((int)puVar39 + 4));
                  }
                  else {
                    *(undefined4 *)(puVar37 + 1) = *(undefined4 *)(puVar39 + 1);
                    *puVar37 = *puVar39;
                  }
                  *(undefined4 *)((int)puVar37 + 0xc) = *(undefined4 *)((int)puVar39 + 0xc);
                  iVar50 = *(int *)(puVar39 + 2);
                  *(int *)(puVar37 + 2) = iVar50;
                  if (iVar50 != 0) {
                    *(int *)(iVar50 + 4) = *(int *)(iVar50 + 4) + 1;
                  }
                  iVar49 = iVar49 + 0x14;
                } while (iVar35 != iVar49);
                puVar36 = (undefined4 *)((int)puVar18 + iVar49);
                puVar10 = puVar18;
                do {
                  iVar12 = unnamed_function_6491(puVar10,puVar10 + 3);
                  if (iVar12 == 0) {
                    bVar1 = false;
                    goto code_r0x8045be8f;
                  }
                  bVar1 = puVar10 != puVar36 + -5;
                  puVar10 = puVar10 + 5;
                } while (bVar1);
              }
              iStack_164 = 0;
              uStack_160 = 0;
              uStack_15c = 0;
              for (iVar12 = iRam001e46a8; iVar12 != 0x1e46a4; iVar12 = *(int *)(iVar12 + 4)) {
                pppppppiStack_128 = *(int ********)(iVar12 + 8);
                puStack_124 = (undefined4 *)(iStack_164 + uStack_160 * 4);
                piStack_118 = &iStack_164;
                pppppppiStack_11c = (int *******)&pppppppiStack_128;
                uStack_120 = (byte *)&puStack_124;
                if (uStack_160 == uStack_15c) {
                  unnamed_function_350(&uStack_120);
                  puVar10 = puStack_124;
                }
                else {
                  *puStack_124 = pppppppiStack_128;
                  puVar10 = puStack_124 + 1;
                }
                uStack_160 = (int)puVar10 - iStack_164 >> 2;
              }
              unnamed_function_6495(&iStack_164);
              if (iStack_164 != 0) {
                uStack_160 = 0;
                unnamed_function_14769(iStack_164);
              }
              bVar1 = true;
              if (puVar18 != (undefined4 *)0x0) {
                if (uVar41 != 0) {
code_r0x8045be8f:
                  do {
                    puVar10 = puVar36 + -5;
                    piVar38 = (int *)puVar36[-1];
                    if ((piVar38 != (int *)0x0) &&
                       (iVar12 = piVar38[1], piVar38[1] = iVar12 + -1, iVar12 == 0)) {
                      (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
                      iVar12 = piVar38[2];
                      if ((iVar12 == 0) || (piVar38[2] = iVar12 + -1, iVar12 == 0)) {
                        (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                      }
                    }
                    if (*(char *)((int)puVar36 + -9) < '\0') {
                      unnamed_function_14769(*puVar10);
                    }
                    puVar36 = puVar10;
                  } while (puVar10 != puVar18);
                }
                unnamed_function_14769(puVar18);
              }
              if (bVar1) {
                apppppppiStack_114[0] = (int *******)0x0;
                piStack_118 = (int *)0x174302;
                pppppppiStack_11c = (int *******)0x190934;
                uStack_120 = (byte *)0x158a;
                iStack_130 = 0x174302;
                uStack_12c = 0;
                unnamed_function_4300(uStack_b8,0x7e0000a5,&iStack_130,&pppppppiStack_128);
                if (*(uint *)((int)pppppppiStack_11c + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)((int)pppppppiStack_11c + 4) * 4))
                            (pppppppiStack_128);
                }
                iVar12 = 0;
                pppppppiStack_128 = (int *******)0x0;
                uStack_12c = 0x174302;
                iStack_130 = 0x197110;
                iStack_134 = 0x1eb6;
                uStack_150 = (byte *)0x174302;
                uStack_14c = 0;
                unnamed_function_4300(uStack_b8,0x7e0000a7,&uStack_150,auStack_148 + 0xc);
                if (*(uint *)(iStack_130 + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_130 + 4) * 4))(uStack_140._4_4_);
                }
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[1] = piStack_b4[1] + 1;
                }
                piVar38 = piRam001e45c8;
                uRam001e45c4 = uStack_b8;
                piRam001e45c8 = piStack_b4;
                if ((piVar38 != (int *)0x0) &&
                   (iVar35 = piVar38[1], piVar38[1] = iVar35 + -1, iVar35 == 0)) {
                  (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
                  iVar35 = piVar38[2];
                  if ((iVar35 == 0) || (piVar38[2] = iVar35 + -1, iVar35 == 0)) {
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                  }
                }
                if (iRam001e45d0 != 0) {
                  iVar35 = iRam001e45d0 * -8;
                  iVar50 = iRam001e45d0;
                  iVar12 = iRam001e45d0;
                  iVar49 = iRam001e45cc;
                  do {
                    iVar19 = iVar50 + -1;
                    puVar37 = (undefined8 *)(iVar49 + iVar19 * 8);
                    if ((*(int *)((int)puVar37 + 4) == 0) ||
                       (*(int *)(*(int *)((int)puVar37 + 4) + 4) == -1)) {
                      if (iVar50 != iVar12) {
                        iVar50 = iVar35 + iVar12 * 8;
                        iVar53 = iVar12 * 8 + iVar49;
                        puVar39 = puVar37;
                        do {
                          puVar37 = puVar39 + 1;
                          uVar40 = *puVar37;
                          *puVar37 = 0;
                          piVar38 = *(int **)((int)puVar39 + 4);
                          *puVar39 = uVar40;
                          if ((piVar38 != (int *)0x0) &&
                             ((iVar12 = piVar38[2], iVar12 == 0 ||
                              (piVar38[2] = iVar12 + -1, iVar12 == 0)))) {
                            (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                          }
                          iVar50 = iVar50 + -8;
                          puVar39 = puVar37;
                          puVar37 = (undefined8 *)(iVar53 + -8);
                          iVar12 = iRam001e45d0;
                          iVar49 = iRam001e45cc;
                        } while (iVar50 != 0);
                      }
                      puVar39 = (undefined8 *)(iVar49 + iVar12 * 8);
                      for (; puVar39 != puVar37; puVar39 = puVar39 + -1) {
                        piVar38 = *(int **)((int)puVar39 + -4);
                        if ((piVar38 != (int *)0x0) &&
                           ((iVar12 = piVar38[2], iVar12 == 0 ||
                            (piVar38[2] = iVar12 + -1, iVar12 == 0)))) {
                          (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
                        }
                        iVar49 = iRam001e45cc;
                      }
                      iVar12 = (int)puVar37 - iVar49 >> 3;
                      iRam001e45d0 = iVar12;
                    }
                    iVar35 = iVar35 + 8;
                    iVar50 = iVar19;
                  } while (iVar19 != 0);
                }
                auVar63 = _auStack_148;
                _auStack_148 = CONCAT44(uStack_b8,auStack_148);
                uStack_140._4_4_ = auVar63._12_4_;
                uStack_140._0_4_ = (int ****)piStack_b4;
                if (piStack_b4 != (int *)0x0) {
                  piStack_b4[2] = piStack_b4[2] + 1;
                }
                puStack_124 = (undefined4 *)(iRam001e45cc + iVar12 * 8);
                piStack_118 = (int *)0x1e45cc;
                pppppppiStack_11c = (int *******)(auStack_148 + 4);
                uStack_120 = (byte *)&puStack_124;
                if (iVar12 == iRam001e45d4) {
                  unnamed_function_379(&uStack_120);
                  puVar36 = puStack_124;
                }
                else {
                  puStack_124[1] = piStack_b4;
                  *puStack_124 = uStack_b8;
                  uStack_140._0_4_ = (int ****)0x0;
                  ppppppiStack_144 = (int ******)0x0;
                  puVar36 = puStack_124 + 2;
                }
                iRam001e45d0 = (int)puVar36 - iRam001e45cc >> 3;
                piVar38 = piRam001e45ac;
                piVar31 = piRam001e45b8;
                iVar12 = iRam001e45bc;
                if (((int ****)uStack_140 != (int ****)0x0) &&
                   ((iVar35 = ((int *)(int ****)uStack_140)[2], iVar35 == 0 ||
                    (((int *)(int ****)uStack_140)[2] = iVar35 + -1, piVar38 = piRam001e45ac,
                    piVar31 = piRam001e45b8, iVar12 = iRam001e45bc, iVar35 == 0)))) {
                  (**(code **)((ulonglong)*(uint *)((int)*(int ****)uStack_140 + 0x10) * 4))
                            ((int ****)uStack_140);
                  piVar38 = piRam001e45ac;
                  piVar31 = piRam001e45b8;
                  iVar12 = iRam001e45bc;
                }
                for (; piRam001e45b8 = piVar31, iRam001e45bc = iVar12, piVar38 != (int *)0x0;
                    piVar38 = (int *)*piVar38) {
                  if (piVar38[6] == 0) {
                    pppppppiVar22 = (int *******)(piVar38 + 2);
                    iVar35 = iVar12 * 0xc;
                    if (iVar12 != 0) {
                      iVar50 = (int)*(char *)((int)piVar38 + 0x13);
                      piVar34 = piVar31;
                      iVar49 = piVar38[3];
                      if (-1 < iVar50) {
                        iVar49 = iVar50;
                      }
                      do {
                        iVar53 = (int)*(char *)((int)piVar34 + 0xb);
                        iVar19 = piVar34[1];
                        if (-1 < iVar53) {
                          iVar19 = iVar53;
                        }
                        if (iVar49 == iVar19) {
                          param1_02 = (int *)*piVar34;
                          if (-1 < iVar53) {
                            param1_02 = piVar34;
                          }
                          pppppppiVar15 = (int *******)*pppppppiVar22;
                          if (-1 < iVar50) {
                            pppppppiVar15 = pppppppiVar22;
                          }
                          iVar19 = unnamed_function_14743(param1_02,pppppppiVar15,iVar49);
                          if (iVar19 == 0) goto code_r0x8045c41f;
                        }
                        piVar34 = piVar34 + 3;
                        iVar35 = iVar35 + -0xc;
                      } while (iVar35 != 0);
                    }
                    ppppppiVar30 = (int ******)(piVar31 + iVar12 * 3);
                    ppppppiStack_144 = ppppppiVar30;
                    piStack_118 = (int *)0x1e45b8;
                    uStack_120 = auStack_148 + 4;
                    pppppppiStack_11c = pppppppiVar22;
                    if (iRam001e45c0 == iVar12) {
                      unnamed_function_174(&uStack_120);
                    }
                    else {
                      if (*(char *)((int)piVar38 + 0x13) < '\0') {
                        export::
                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                                  (ppppppiVar30,piVar38[2],piVar38[3]);
                        ppppppiVar30 = ppppppiStack_144;
                      }
                      else {
                        ((int *)ppppppiVar30)[2] = piVar38[4];
                        *(undefined8 *)ppppppiVar30 = *(undefined8 *)pppppppiVar22;
                      }
                      ppppppiStack_144 = (int ******)((int *)ppppppiVar30 + 3);
                    }
                    iRam001e45bc = ((int)ppppppiStack_144 - (int)piRam001e45b8) / 0xc;
code_r0x8045c41f:
                    *(undefined1 *)(piVar38 + 0x12) = 1;
                    dVar20 = import::h::now();
                    *(double *)(piVar38 + 0x10) = dVar20;
                  }
                  piVar31 = piRam001e45b8;
                  iVar12 = iRam001e45bc;
                }
                unnamed_function_6431();
                uStack_d4 = 0;
                uStack_d8 = 0x174302;
                iStack_dc = 0x1909fc;
                uStack_e0 = 0x159d;
                uStack_108 = 0x174302;
                apuStack_e8[0] = param1_01;
                unnamed_function_4300(param1_01,0x7e0000a9,&uStack_108,apuStack_e8);
                if (*(uint *)(iStack_dc + 4) != 0) {
                  (**(code **)((ulonglong)*(uint *)(iStack_dc + 4) * 4))(apuStack_e8[0]);
                }
                pcVar13 = (char *)*piVar21;
                if (*pcVar13 == '\0') {
                  *pcVar13 = '\x01';
                  unnamed_function_6985(*(undefined4 *)(pcVar13 + 4));
                  unnamed_function_4297(param1_01,0,0);
                  unnamed_function_192(*piVar21 + 8);
                }
                else {
                  unnamed_function_4297(param1_01,0,0);
                }
              }
              piVar21 = piStack_b4;
              piVar38 = piStack_7c;
              if ((piStack_b4 != (int *)0x0) &&
                 (iVar12 = piStack_b4[1], piStack_b4[1] = iVar12 + -1, iVar12 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
                iVar12 = piVar21[2];
                if ((iVar12 == 0) || (piVar21[2] = iVar12 + -1, piVar38 = piStack_7c, iVar12 == 0))
                {
                  (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
                  piVar38 = piStack_7c;
                }
              }
            }
          }
          else {
            unnamed_function_4295(*piVar21,0x146763);
            unnamed_function_4296(param1_01);
          }
          if ((piVar38 != (int *)0x0) &&
             (iVar12 = piVar38[1], piVar38[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piVar38 + 8) * 4))(piVar38);
            iVar12 = piVar38[2];
            if ((iVar12 == 0) || (piVar38[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(piVar38);
            }
          }
          piVar21 = piStack_84;
          if ((piStack_84 != (int *)0x0) &&
             (iVar12 = piStack_84[1], piStack_84[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
            iVar12 = piVar21[2];
            if ((iVar12 == 0) || (piVar21[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          piVar21 = piStack_8c;
          if ((piStack_8c != (int *)0x0) &&
             (iVar12 = piStack_8c[1], piStack_8c[1] = iVar12 + -1, iVar12 == 0)) {
            (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
            iVar12 = piVar21[2];
            if ((iVar12 == 0) || (piVar21[2] = iVar12 + -1, iVar12 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piVar21 + 0x10) * 4))(piVar21);
            }
          }
          if (puStack_74 != (uint *)0x0) {
            uStack_70 = 0;
            unnamed_function_14769(puStack_74);
          }
        }
      }
    }
    if (iVar65 != 0) {
      unnamed_function_14769(iVar65);
    }
  }
  iVar65 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar65);
  }
  return;
}



/* F4295   WASM index 4295  Address 0x8045c69d */

void unnamed_function_4295(char *param1,undefined4 param2)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (*param1 == '\0') {
    *param1 = '\x01';
    unnamed_function_6985(*(undefined4 *)(param1 + 4));
    uVar1 = unnamed_function_14745(param2);
    if (0x7fffffee < uVar1) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    if (uVar1 < 0xb) {
      uStack_4 = CONCAT13((char)uVar1,(undefined3)uStack_4);
      pppuVar2 = &ppuStack_c;
    }
    else {
      pppuVar2 = (undefined4 ***)export::_Znwm((uVar1 & 0x7ffffff0) + 0x10);
      uStack_4 = (uVar1 & 0x7ffffff0) + 0x80000010;
      ppuStack_c = pppuVar2;
      uStack_8 = uVar1;
    }
    if (uVar1 != 0) {
      memory_copy(0,0,uVar1,param2,pppuVar2);
    }
    *(undefined1 *)(uVar1 + (int)pppuVar2) = 0;
    unnamed_function_193(param1 + 8,&ppuStack_c);
    if (uStack_4 < 0) {
      unnamed_function_14769(ppuStack_c);
    }
  }
  return;
}



/* F4296   WASM index 4296  Address 0x8045c76c */

void unnamed_function_4296(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  int param1_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  *(undefined1 *)(param1 + 0x4a) = 1;
  if (*(char *)((int)param1 + 0x129) != '\x01') {
    iVar4 = param1[6];
    if (iVar4 != 0) {
      param1[0x51] = iVar4;
      import::h::ws_close(iVar4);
      param1[6] = 0;
    }
    return;
  }
  *(undefined1 *)((int)param1 + 0x129) = 0;
  iVar2 = param1[0x58];
  iVar4 = iVar2;
  if (param1[0x59] != 0) {
    iVar4 = param1[0x59] * 0xc;
    do {
      param1_00 = *(int *)(iVar4 + iVar2 + -0xc);
      if (param1_00 != 0) {
        *(undefined4 *)(iVar4 + iVar2 + -8) = 0;
        unnamed_function_14769(param1_00);
      }
      iVar4 = iVar4 + -0xc;
    } while (iVar4 != 0);
    iVar4 = param1[0x58];
  }
  param1[0x5b] = 0;
  param1[0x59] = (iVar2 - iVar4) / 0xc;
  if (param1[0x4f] != 0) {
    unnamed_function_6985(param1[0x4f]);
    param1[0x4f] = 0;
  }
  if (param1[0x50] != 0) {
    import::h::ws_close(param1[0x50]);
    param1[0x50] = 0;
  }
  unnamed_function_5289();
  if (param1[1] != 0) {
    uVar3 = *param1;
    piVar1 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(param1[1]);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = piVar1[1] + 1;
      iStack_4 = 0x190a68;
      uStack_8 = 0x159c;
      apuStack_10[0] = (undefined4 *)export::_Znwm(8);
      apuStack_10[0][1] = piVar1;
      *apuStack_10[0] = uVar3;
      unnamed_function_6984(apuStack_10,0.0);
      if (*(uint *)(iStack_4 + 4) != 0) {
        (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
      }
      iVar4 = piVar1[1];
      piVar1[1] = iVar4 + -1;
      if (iVar4 != 0) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
      iVar4 = piVar1[2];
      if ((iVar4 != 0) && (piVar1[2] = iVar4 + -1, iVar4 != 0)) {
        return;
      }
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      return;
    }
  }
  unnamed_function_546();
  do {
    halt_trap();
  } while( true );
}



/* F4297   WASM index 4297  Address 0x8045c92c */

void unnamed_function_4297(int param1,int param2,undefined4 param3)

{
  int param1_00;
  int *piVar1;
  undefined4 *****param1_01;
  undefined4 in_register_20000004;
  undefined8 uVar2;
  int iVar3;
  undefined4 param2_00;
  undefined4 ******ppppppuVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int param2_01;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 uStack_78;
  int iStack_74;
  char cStack_6d;
  undefined4 *****pppppuStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined8 uStack_50;
  ulonglong uStack_48;
  int *piStack_40;
  int *piStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined8 uStack_c;
  int *piStack_4;
  
  if (param2 != 0) {
    unnamed_function_5298(param1 + 0xa8,param2,param3);
  }
  piStack_4 = (int *)0x0;
  uStack_c = 0;
  iVar3 = unnamed_function_5299(param1 + 0xa8,&uStack_c);
  piVar7 = piStack_4;
  do {
    piStack_4 = piVar7;
    if (iVar3 == 0) {
      if ((piVar7 != (int *)0x0) && (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(CONCAT44(in_register_20000004,piVar7));
        iVar3 = piVar7[2];
        if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(piVar7);
        }
      }
      return;
    }
    uVar9 = *(uint *)(param1 + 0x9c) & 0x1f;
    uVar9 = *(uint *)(param1 + 0x90) ^
            *(int *)(param1 + 0x98) * ((uint)uStack_c >> uVar9 | (uint)uStack_c << 0x20 - uVar9);
    uStack_c._4_4_ = (int *)((ulonglong)uStack_c >> 0x20);
    uStack_c = CONCAT44(uStack_c._4_4_,uVar9);
    if ((uStack_c._4_4_ != (undefined4 *)0x0) && (3 < (uint)uStack_c._4_4_[1])) {
      *(uint *)*uStack_c._4_4_ = uVar9;
    }
    if (uVar9 == 0x31000008) {
      in_register_20000004 = 0x3faeb851;
      iVar3 = unnamed_function_5275(0.06);
      if (iVar3 == 0) {
        uVar9 = (uint)uStack_c;
        goto code_r0x8045c9eb;
      }
    }
    else {
code_r0x8045c9eb:
      if (cRam001e4410 == '\0') {
        auRam001e43fc = ZEXT816(0);
        uRam001e440c = 0x3f800000;
        unnamed_function_14685(0x193e);
        cRam001e4410 = '\x01';
      }
      if (auRam001e43fc._12_4_ != 0) {
        param2_00 = unnamed_function_5284(uVar9);
        unnamed_function_5288(&uStack_78,param2_00);
        iVar3 = iStack_74;
        if (-1 < cStack_6d) {
          iVar3 = (int)cStack_6d;
        }
        if (iVar3 != 0) {
          if (cRam001e4410 == '\0') {
            auRam001e43fc = ZEXT816(0);
            uRam001e440c = 0x3f800000;
            unnamed_function_14685(0x193e);
            cRam001e4410 = '\x01';
          }
          iVar3 = unnamed_function_169(0x1e43fc,&uStack_78);
          if (iVar3 != 0) {
            unnamed_function_170(&pppppuStack_6c,0x1e43fc,iVar3);
            param1_01 = pppppuStack_6c;
            pppppuStack_6c = (undefined4 ******)0x0;
            if ((undefined4 ******)param1_01 != (undefined4 ******)0x0) {
              if (((char)uStack_64 == '\x01') && (*(char *)((int)param1_01 + 0x13) < '\0')) {
                unnamed_function_14769(param1_01[2]);
              }
              unnamed_function_14769(param1_01);
            }
          }
        }
        if (cStack_6d < '\0') {
          unnamed_function_14769(uStack_78);
        }
      }
      uVar9 = *(uint *)(param1 + 0xf0);
      if ((uVar9 != 0) && (*(int *)(param1 + 0xf8) != 0)) {
        uVar10 = (uint)uStack_c & uVar9 - 1;
        uVar13 = popcnt(uVar9);
        if ((1 < uVar13) && (uVar10 = (uint)uStack_c, uVar9 <= (uint)uStack_c)) {
          uVar10 = (uint)uStack_c % uVar9;
        }
        piVar7 = *(int **)(*(int *)(param1 + 0xec) + uVar10 * 4);
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          do {
            uVar11 = piVar7[1];
            if ((uint)uStack_c == uVar11) {
              if (piVar7[2] == (uint)uStack_c) {
                piVar8 = (int *)piVar7[3];
                piVar7 = (int *)piVar7[4];
                if (piVar7 != (int *)0x0) {
                  piVar7[1] = piVar7[1] + 1;
                }
                iVar3 = 0;
                uVar10 = (uint)*(char *)((int)piVar8 + 0xb);
                uVar9 = piVar8[1];
                if (-1 < (int)uVar10) {
                  uVar9 = uVar10;
                }
                if (uVar9 == 0) {
                  uVar2 = CONCAT44(in_register_20000004,piVar8 + 3);
                  (**(code **)((ulonglong)(uint)piVar8[5] * 4))(uVar2,0,&uStack_c);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                }
                else {
                  piVar12 = (int *)*piVar8;
                  if (-1 < (int)uVar10) {
                    piVar12 = piVar8;
                  }
                  if (uStack_c._4_4_ == (int *)0x0) {
                    param2_01 = 0;
                  }
                  else {
                    iVar3 = *uStack_c._4_4_ + 4;
                    param2_01 = uStack_c._4_4_[1] + -4;
                  }
                  piStack_40 = uStack_c._4_4_;
                  piStack_3c = piStack_4;
                  if (piStack_4 != (int *)0x0) {
                    piStack_4[1] = piStack_4[1] + 1;
                  }
                  piVar1 = piRam001e4418;
                  param1_00 = iRam001e4414;
                  uStack_48 = CONCAT44(uVar9,piVar12);
                  uStack_50 = CONCAT44(piStack_4,uStack_c._4_4_);
                  if (piRam001e4418 != (int *)0x0) {
                    piRam001e4418[1] = piRam001e4418[1] + 1;
                  }
                  iStack_38 = (int)piVar12;
                  uStack_34 = uVar9;
                  if (param1_00 == 0) {
code_r0x8045cdb5:
                    piStack_20 = (int *)0x0;
                    iStack_18 = 0;
                    iStack_30 = 0;
                    piStack_2c = (int *)0x0;
                    iStack_28 = 0;
                    uStack_24 = 0;
                    iStack_1c = 0;
                  }
                  else {
                    if (0x7fffffeeffffffff < uStack_48) {
                      unnamed_function_209();
                      do {
                        halt_trap();
                      } while( true );
                    }
                    if (uStack_48 < 0xb00000000) {
                      uStack_64 = CONCAT13((char)uVar9,(undefined3)uStack_64);
                      ppppppuVar4 = &pppppuStack_6c;
                    }
                    else {
                      ppppppuVar4 = (undefined4 ******)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
                      uStack_64 = (uVar9 & 0x7ffffff0) + 0x80000010;
                      pppppuStack_6c = ppppppuVar4;
                      uStack_68 = uVar9;
                    }
                    if (uVar9 != 0) {
                      memory_copy(0,0,uVar9,piVar12,ppppppuVar4);
                    }
                    *(undefined1 *)(uVar9 + (int)ppppppuVar4) = 0;
                    iVar5 = unnamed_function_172(param1_00,&pppppuStack_6c);
                    if (uStack_64 < 0) {
                      unnamed_function_14769(pppppuStack_6c);
                    }
                    if (((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x14), iVar5 == 0)) ||
                       (iVar6 = unnamed_function_5295(iVar3,param2_01,0,iVar5,0), iVar6 == 0))
                    goto code_r0x8045cdb5;
                    if (piVar1 != (int *)0x0) {
                      piVar1[1] = piVar1[1] + 1;
                    }
                    piStack_2c = piVar1;
                    iStack_30 = param1_00;
                    uStack_24 = (undefined4)uStack_50;
                    piStack_20 = (int *)(uStack_50 >> 0x20);
                    uStack_50 = uStack_50 & 0xffffffff;
                    iStack_28 = iVar5;
                    iStack_1c = iVar3;
                    iStack_18 = param2_01;
                  }
                  uStack_14 = 0;
                  if ((piVar1 != (int *)0x0) &&
                     (iVar3 = piVar1[1], piVar1[1] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar1);
                    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar3 = piVar1[2];
                    if ((iVar3 == 0) || (piVar1[2] = iVar3 + -1, iVar3 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar1);
                      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  piVar12 = uStack_50._4_4_;
                  if ((uStack_50._4_4_ != (int *)0x0) &&
                     (iVar3 = uStack_50._4_4_[1], uStack_50._4_4_[1] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,uStack_50._4_4_);
                    (**(code **)((ulonglong)*(uint *)(*uStack_50._4_4_ + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar3 = piVar12[2];
                    if ((iVar3 == 0) || (piVar12[2] = iVar3 + -1, iVar3 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar12);
                      (**(code **)((ulonglong)*(uint *)(*piVar12 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  if (iStack_28 == 0) {
                    uStack_60 = (uint)uStack_c;
                    piStack_5c = (int *)*piVar8;
                    if (-1 < *(char *)((int)piVar8 + 0xb)) {
                      piStack_5c = piVar8;
                    }
                    unnamed_function_7048(2,0x136583,&uStack_60);
                  }
                  else {
                    uVar2 = CONCAT44(in_register_20000004,piVar8 + 3);
                    (**(code **)((ulonglong)(uint)piVar8[5] * 4))(uVar2,&iStack_30,&uStack_c);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                  piVar8 = piStack_20;
                  if ((piStack_20 != (int *)0x0) &&
                     (iVar3 = piStack_20[1], piStack_20[1] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_20);
                    (**(code **)((ulonglong)*(uint *)(*piStack_20 + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar3 = piVar8[2];
                    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar8);
                      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                  piVar8 = piStack_2c;
                  if ((piStack_2c != (int *)0x0) &&
                     (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piStack_2c);
                    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    iVar3 = piVar8[2];
                    if ((iVar3 == 0) || (piVar8[2] = iVar3 + -1, iVar3 == 0)) {
                      uVar2 = CONCAT44(in_register_20000004,piVar8);
                      (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(uVar2);
                      in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                    }
                  }
                }
                if ((piVar7 != (int *)0x0) &&
                   (iVar3 = piVar7[1], piVar7[1] = iVar3 + -1, iVar3 == 0)) {
                  uVar2 = CONCAT44(in_register_20000004,piVar7);
                  (**(code **)((ulonglong)*(uint *)(*piVar7 + 8) * 4))(uVar2);
                  in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  iVar3 = piVar7[2];
                  if ((iVar3 == 0) || (piVar7[2] = iVar3 + -1, iVar3 == 0)) {
                    uVar2 = CONCAT44(in_register_20000004,piVar7);
                    (**(code **)((ulonglong)*(uint *)(*piVar7 + 0x10) * 4))(uVar2);
                    in_register_20000004 = (undefined4)((ulonglong)uVar2 >> 0x20);
                  }
                }
                break;
              }
            }
            else {
              if (uVar13 < 2) {
                uVar11 = uVar11 & uVar9 - 1;
              }
              else if (uVar9 <= uVar11) {
                uVar11 = uVar11 % uVar9;
              }
              if (uVar11 != uVar10) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
    iVar3 = unnamed_function_5299(param1 + 0xa8,&uStack_c);
    piVar7 = piStack_4;
  } while( true );
}



/* F4298   WASM index 4298  Address 0x8045d0ba */

void unnamed_function_4298(undefined4 *param1)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (*(char *)(*(int *)(iVar1 + 0xc4) + 8) == '\0') {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 0xc0) * 4))(iVar1 + 0xb8);
  }
  return;
}



/* F4299   WASM index 4299  Address 0x8045d0e1 */

void unnamed_function_4299(int *param1,undefined4 param2,int param3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)(param3 + 4);
  if ((piVar1 != (int *)0x0) && (0x23 < piVar1[1] - 4U)) {
    iVar2 = *param1;
    iVar3 = *piVar1;
    *(double *)(iVar2 + 0x120) = (double)*(uint *)(iVar3 + 4);
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKcm
              (iVar2 + 0x110,iVar3 + 8,0x20);
  }
  return;
}


