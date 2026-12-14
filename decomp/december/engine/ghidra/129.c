
/* F12900   WASM index 12900  Address 0x80efed4e */

void unnamed_function_12900(int param1)

{
  int iVar1;
  
  if (*(int *)(param1 + 0x1c) != 0) {
    iVar1 = unnamed_function_8878(param1 + 0xc);
    if ((iVar1 == *(int *)(param1 + 0x1c)) && (*(int *)(param1 + 0x1c) != 0)) {
      unnamed_function_8897(param1 + 0xc);
    }
  }
  *(undefined1 *)(param1 + 0x18) = 0;
  *(undefined4 *)(param1 + 0x1c) = 0;
  return;
}



/* F12901   WASM index 12901  Address 0x80efed8a */

int unnamed_function_12901(int param1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param1 + 0x1c) != 0) {
    iVar1 = unnamed_function_8878(param1 + 0xc);
    iVar2 = *(int *)(param1 + 0x1c);
    if (iVar2 != iVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0;
}



/* F12902   WASM index 12902  Address 0x80efedb4 */

void unnamed_function_12902
               (undefined1 (*param1) [16],int param2,undefined4 param3,undefined4 param4)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param2 + 0x1c) != 0) {
    piVar1 = (int *)unnamed_function_8878(param2 + 0xc);
    piVar2 = *(int **)(param2 + 0x1c);
    if ((piVar1 == piVar2) && (piVar2 != (int *)0x0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(param1,piVar2,param3,param4);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12903   WASM index 12903  Address 0x80efee27 */

void unnamed_function_12903
               (int *param1,int *param2,undefined8 *param3,undefined1 (*param4) [16],
               undefined4 param5,undefined4 param6)

{
  int *piVar1;
  undefined4 param2_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  int *apiStack_38 [2];
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  uint uStack_21;
  char cStack_1d;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  if (((char)param1[3] == '\x01') && (param1[6] != 0)) {
    iVar2 = unnamed_function_11230(param1);
    if ((iVar2 == param1[6]) && (param1[6] != 0)) {
      unnamed_function_11234(param1);
    }
  }
  *(undefined1 *)(param1 + 3) = 0;
  param1[6] = 0;
  if (param1 != param2) {
    iVar2 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0xb) < '\0') {
      piVar3 = (int *)*param2;
      if (-1 < iVar2) {
        piVar3 = param2;
      }
      iVar5 = param2[1];
      if (-1 < iVar2) {
        iVar5 = iVar2;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,piVar3,iVar5);
    }
    else if (iVar2 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1,*param2,param2[1]);
    }
    else {
      param1[2] = param2[2];
      *(undefined8 *)param1 = *(undefined8 *)param2;
    }
  }
  iVar2 = param1[4];
  piVar3 = (int *)param1[5];
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  unnamed_function_11234(param2);
  iVar4 = (int)*(char *)((int)param3 + 0xb);
  iVar5 = *(int *)((int)param3 + 4);
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  if (iVar5 == 0) {
    cStack_1d = '\x06';
    uStack_22 = 0;
    uStack_28 = uRam00145d20;
    uStack_24 = uRam00145d24;
  }
  else if (-1 < iVar4) {
    cStack_1d = (char)((uint)*(undefined4 *)(param3 + 1) >> 0x18);
    uVar6 = *param3;
    uStack_28 = (undefined4)uVar6;
    uStack_24 = (undefined2)((ulonglong)uVar6 >> 0x20);
    uStack_22 = (undefined1)((ulonglong)uVar6 >> 0x30);
    uStack_21._0_1_ = (undefined1)((ulonglong)uVar6 >> 0x38);
    uStack_21 = CONCAT31((int3)*(undefined4 *)(param3 + 1),(undefined1)uStack_21);
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_28,*(undefined4 *)param3,*(int *)((int)param3 + 4));
  }
  param2_00 = unnamed_function_11232(&uStack_28);
  if (cStack_1d < '\0') {
    unnamed_function_14769(uStack_28);
  }
  if ((*param4)[0] == '\x05') {
    auVar7 = *param4;
    uStack_28 = auVar7._0_4_;
    uStack_24 = auVar7._4_2_;
    uStack_22 = auVar7[6];
    uStack_21 = auVar7._7_4_;
    cStack_1d = auVar7[0xb];
    uStack_1c = auVar7._12_4_;
    uStack_18 = *(undefined4 *)param4[1];
    piStack_14 = *(int **)(param4[1] + 4);
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    iVar5 = *(int *)(param4[1] + 0xc);
    uStack_10 = *(undefined8 *)(param4[1] + 8);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    piStack_8 = *(int **)param4[2];
    piStack_4 = *(int **)(param4[2] + 4);
    if (piStack_4 != (int *)0x0) {
      piStack_4[1] = piStack_4[1] + 1;
    }
  }
  else {
    uStack_10 = 0;
    uStack_21 = uStack_21 & 0xff;
    cStack_1d = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = CONCAT31(uStack_28._1_3_,5);
    piStack_4 = (int *)export::_Znwm(0x18);
    piStack_4[5] = 0;
    *piStack_4 = 0x174360;
    *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
    piStack_8 = piStack_4 + 3;
  }
  if (piVar3 != (int *)0x0) {
    piVar3[2] = piVar3[2] + 1;
  }
  iStack_2c = 0x1d3a20;
  uStack_30 = 0x3457;
  apiStack_38[0] = (int *)export::_Znwm(8);
  apiStack_38[0][1] = (int)piVar3;
  *apiStack_38[0] = iVar2;
  iVar2 = unnamed_function_11233(param2,param2_00,&uStack_28,param5,param6,apiStack_38);
  param1[6] = iVar2;
  if (*(uint *)(iStack_2c + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iStack_2c + 4) * 4))(apiStack_38[0]);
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
  *(bool *)(param1 + 3) = param1[6] != 0;
  if ((piVar3 != (int *)0x0) &&
     ((iVar2 = piVar3[2], iVar2 == 0 || (piVar3[2] = iVar2 + -1, iVar2 == 0)))) {
    (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
  }
  return;
}



/* F12904   WASM index 12904  Address 0x80eff23e */

void unnamed_function_12904(int *param1,int *param2)

{
  undefined8 uVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uStack_20;
  undefined4 uStack_18;
  uint *puStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  piVar5 = (int *)*param1;
  iVar6 = piVar5[1];
  if ((iVar6 != 0) &&
     (piVar2 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(iVar6), piVar2 != (int *)0x0)) {
    iVar6 = *piVar5;
    if (iVar6 != 0) {
      iVar11 = (int)*(char *)((int)param2 + 0xb);
      iVar12 = param2[1];
      if (-1 < iVar11) {
        iVar12 = iVar11;
      }
      uVar7 = iVar12 + 1;
      if (0x7fffffee < uVar7) {
code_r0x80eff70b:
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      piVar5 = (int *)*param2;
      if (uVar7 < 0xb) {
        uStack_8 = CONCAT13((char)uVar7,(undefined3)uStack_8);
        puVar3 = &uStack_10;
      }
      else {
        puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
        uStack_8 = (uVar7 & 0x7ffffff0) + 0x80000010;
        uStack_10 = CONCAT44(uVar7,puVar3);
      }
      if (iVar12 != 0) {
        if (-1 < iVar11) {
          piVar5 = param2;
        }
        memory_copy(0,0,iVar12,piVar5,puVar3);
      }
      *(undefined2 *)((int)puVar3 + iVar12) = 0x7c;
      uVar7 = (uint)*(char *)((int)param2 + 0x17);
      piVar5 = (int *)param2[3];
      if (-1 < (int)uVar7) {
        piVar5 = param2 + 3;
      }
      uVar9 = param2[4];
      if (-1 < (int)uVar7) {
        uVar9 = uVar7;
      }
      iVar12 = (uStack_8 & 0x7fffffff) - 1;
      iVar11 = (int)uStack_8._3_1_;
      if (-1 < iVar11) {
        iVar12 = 10;
      }
      iVar8 = uStack_10._4_4_;
      if (-1 < iVar11) {
        iVar8 = iVar11;
      }
      if ((uint)(iVar12 - iVar8) < uVar9) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                  (&uStack_10,iVar12,(uVar9 + iVar8) - iVar12,iVar8,iVar8,0,uVar9,piVar5);
      }
      else if (uVar9 != 0) {
        puVar3 = (undefined8 *)uStack_10;
        if (-1 < iVar11) {
          puVar3 = &uStack_10;
        }
        if (uVar9 != 0) {
          memory_copy(0,0,uVar9,piVar5,iVar8 + (int)puVar3);
        }
        iVar8 = uVar9 + iVar8;
        if ((int)uStack_8 < 0) {
          uStack_10 = CONCAT44(iVar8,(undefined8 *)uStack_10);
        }
        else {
          uStack_8 = CONCAT13((char)iVar8,(undefined3)uStack_8) & 0x7fffffff;
        }
        *(undefined1 *)(iVar8 + (int)puVar3) = 0;
      }
      uStack_18 = uStack_8;
      uVar1 = uStack_10;
      uStack_10 = 0;
      uStack_8 = 0;
      uVar7 = uStack_18;
      uStack_20 = uVar1;
      uStack_18._3_1_ = (char)(uStack_18 >> 0x18);
      uVar9 = (uint)uStack_18._3_1_;
      piVar10 = (int *)(iVar6 + 4);
      piVar13 = *(int **)(iVar6 + 4);
      piVar5 = piVar10;
      uStack_18 = uVar7;
      if (piVar13 != (int *)0x0) {
        uStack_20._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
        uVar7 = uStack_20._4_4_;
        if (-1 < (int)uVar9) {
          uVar7 = uVar9;
        }
        uStack_20._0_4_ = (undefined8 *)uVar1;
        puVar3 = (undefined8 *)uStack_20;
        if (-1 < (int)uVar9) {
          puVar3 = &uStack_20;
        }
        do {
          while( true ) {
            uStack_20 = uVar1;
            uVar15 = (uint)*(char *)((int)piVar13 + 0x1b);
            piVar5 = (int *)piVar13[4];
            if (-1 < (int)uVar15) {
              piVar5 = piVar13 + 4;
            }
            uVar14 = piVar13[5];
            if (-1 < (int)uVar15) {
              uVar14 = uVar15;
            }
            uVar15 = uVar14;
            if (uVar7 <= uVar14) {
              uVar15 = uVar7;
            }
            iVar6 = unnamed_function_14743(puVar3,piVar5,uVar15);
            uVar1 = uStack_20;
            if (iVar6 != 0) break;
            piVar5 = piVar13;
            if (uVar14 == uVar7) goto code_r0x80eff4b8;
            if (uVar14 <= uVar7) goto code_r0x80eff49e;
code_r0x80eff4aa:
            piVar13 = (int *)*piVar13;
            piVar5 = piVar10;
            if (piVar13 == (int *)0x0) goto code_r0x80eff4b8;
          }
          if (iVar6 < 0) goto code_r0x80eff4aa;
code_r0x80eff49e:
          piVar13 = (int *)piVar13[1];
          piVar5 = piVar10;
        } while (piVar13 != (int *)0x0);
      }
code_r0x80eff4b8:
      if ((int)uVar9 < 0) {
        unnamed_function_14769((undefined8 *)uStack_20);
        if ((int)uStack_8 < 0) {
          unnamed_function_14769((undefined8 *)uStack_10);
        }
      }
      if (piVar5 == piVar10) {
        iVar12 = (int)*(char *)((int)param2 + 0x17);
        iVar6 = param2[4];
        if (-1 < iVar12) {
          iVar6 = iVar12;
        }
        uVar7 = iVar6 + 2;
        if (0x7fffffee < uVar7) goto code_r0x80eff70b;
        piVar5 = (int *)param2[3];
        if (uVar7 < 0xb) {
          uStack_18 = CONCAT13((char)uVar7,(undefined3)uStack_18);
          puVar3 = &uStack_20;
        }
        else {
          puVar3 = (undefined8 *)export::_Znwm((uVar7 & 0x7ffffff0) + 0x10);
          uStack_18 = (uVar7 & 0x7ffffff0) + 0x80000010;
          uStack_20 = CONCAT44(uVar7,puVar3);
        }
        *(undefined2 *)puVar3 = 0x7c2a;
        if (iVar6 != 0) {
          if (-1 < iVar12) {
            piVar5 = param2 + 3;
          }
          memory_copy(0,0,iVar6,piVar5,(undefined2 *)((int)puVar3 + 2));
        }
        *(undefined1 *)((int)puVar3 + 2 + iVar6) = 0;
        uVar7 = (uint)uStack_18._3_1_;
        piVar13 = (int *)*piVar10;
        piVar5 = piVar10;
        if (piVar13 != (int *)0x0) {
          uVar9 = uStack_20._4_4_;
          if (-1 < (int)uVar7) {
            uVar9 = uVar7;
          }
          puVar3 = (undefined8 *)uStack_20;
          if (-1 < (int)uVar7) {
            puVar3 = &uStack_20;
          }
          do {
            while( true ) {
              uVar15 = (uint)*(char *)((int)piVar13 + 0x1b);
              piVar5 = (int *)piVar13[4];
              if (-1 < (int)uVar15) {
                piVar5 = piVar13 + 4;
              }
              uVar14 = piVar13[5];
              if (-1 < (int)uVar15) {
                uVar14 = uVar15;
              }
              uVar15 = uVar14;
              if (uVar9 <= uVar14) {
                uVar15 = uVar9;
              }
              iVar6 = unnamed_function_14743(puVar3,piVar5,uVar15);
              if (iVar6 != 0) break;
              piVar5 = piVar13;
              if (uVar14 == uVar9) goto code_r0x80eff63e;
              if (uVar14 <= uVar9) goto code_r0x80eff624;
code_r0x80eff630:
              piVar13 = (int *)*piVar13;
              piVar5 = piVar10;
              if (piVar13 == (int *)0x0) goto code_r0x80eff63e;
            }
            if (iVar6 < 0) goto code_r0x80eff630;
code_r0x80eff624:
            piVar13 = (int *)piVar13[1];
            piVar5 = piVar10;
          } while (piVar13 != (int *)0x0);
        }
code_r0x80eff63e:
        if ((int)uVar7 < 0) {
          unnamed_function_14769((undefined8 *)uStack_20);
        }
      }
      if (piVar5 != piVar10) {
        uStack_20 = *(undefined8 *)(piVar5 + 7);
        uVar7 = piVar5[9];
        puStack_14 = (uint *)piVar5[10];
        uStack_18 = uVar7;
        if (*puStack_14 != 0) {
          uVar4 = (**(code **)((ulonglong)*puStack_14 * 4))((int)uStack_20);
          uStack_20 = CONCAT44(uStack_20._4_4_,uVar4);
        }
        (**(code **)((ulonglong)uVar7 * 4))(&uStack_20,param2);
        if (puStack_14[1] != 0) {
          (**(code **)((ulonglong)puStack_14[1] * 4))((undefined8 *)uStack_20);
        }
      }
    }
    iVar6 = piVar2[1];
    piVar2[1] = iVar6 + -1;
    if (iVar6 == 0) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
      iVar6 = piVar2[2];
      if ((iVar6 == 0) || (piVar2[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
  }
  return;
}



/* F12905   WASM index 12905  Address 0x80eff712 */

undefined4 * unnamed_function_12905(undefined4 *param1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(char *)(param1 + 3) == '\x01') && (param1[6] != 0)) {
    iVar2 = unnamed_function_11230(param1);
    if ((iVar2 == param1[6]) && (param1[6] != 0)) {
      unnamed_function_11234(param1);
    }
  }
  *(undefined1 *)(param1 + 3) = 0;
  param1[6] = 0;
  piVar1 = (int *)param1[5];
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



/* F12906   WASM index 12906  Address 0x80eff7c3 */

void unnamed_function_12906(int param1)

{
  int iVar1;
  
  if ((*(char *)(param1 + 0xc) == '\x01') && (*(int *)(param1 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param1);
    if ((iVar1 == *(int *)(param1 + 0x18)) && (*(int *)(param1 + 0x18) != 0)) {
      unnamed_function_11234(param1);
    }
  }
  *(undefined1 *)(param1 + 0xc) = 0;
  *(undefined4 *)(param1 + 0x18) = 0;
  return;
}



/* F12907   WASM index 12907  Address 0x80eff804 */

undefined4 unnamed_function_12907(int param1,undefined4 param2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(char *)(param1 + 0xc) == '\x01') && (*(int *)(param1 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param1);
    if ((iVar1 == *(int *)(param1 + 0x18)) && (*(int *)(param1 + 0x18) != 0)) {
      uVar2 = unnamed_function_11231(param1,param2);
    }
  }
  return uVar2;
}



/* F12908   WASM index 12908  Address 0x80eff83d */

void unnamed_function_12908(int param1,undefined4 param2,undefined4 param3,undefined4 param4)

{
  int iVar1;
  int param1_00;
  
  if ((*(char *)(param1 + 0xc) == '\x01') && (*(int *)(param1 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param1);
    param1_00 = *(int *)(param1 + 0x18);
    if ((iVar1 == param1_00) && (param1_00 != 0)) {
      unnamed_function_11244(param1_00,param2,param3,param4);
    }
  }
  return;
}



/* F12909   WASM index 12909  Address 0x80eff875 */

void unnamed_function_12909(int param1,undefined4 param2,undefined4 param3)

{
  int iVar1;
  int param1_00;
  
  if ((*(char *)(param1 + 0xc) == '\x01') && (*(int *)(param1 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param1);
    param1_00 = *(int *)(param1 + 0x18);
    if ((iVar1 == param1_00) && (param1_00 != 0)) {
      unnamed_function_11245(param1_00,param2,param3);
    }
  }
  return;
}



/* F12910   WASM index 12910  Address 0x80eff8ab */

void unnamed_function_12910(undefined1 (*param1) [16],int param2,int param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(char *)(param2 + 0xc) == '\x01') && (*(int *)(param2 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param2);
    iVar3 = *(int *)(param2 + 0x18);
    if ((iVar1 == iVar3) && (iVar3 != 0)) {
      iVar1 = unnamed_function_11230(iVar3);
      if (iVar1 != 0) {
        iVar3 = *(int *)(param3 + 4);
        if (-1 < *(char *)(param3 + 0xb)) {
          iVar3 = (int)*(char *)(param3 + 0xb);
        }
        if (iVar3 == 0) {
          piVar2 = (int *)(iVar1 + 0xc);
        }
        else {
          iVar1 = unnamed_function_169(iVar1 + 0x14,param3);
          if (iVar1 == 0) goto code_r0x80eff925;
          piVar2 = (int *)(iVar1 + 0x14);
        }
        if (*piVar2 != 0) {
          unnamed_function_11249(param1,*piVar2);
          return;
        }
      }
code_r0x80eff925:
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12911   WASM index 12911  Address 0x80eff999 */

void unnamed_function_12911(undefined1 (*param1) [16],int param2,int param3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(char *)(param2 + 0xc) == '\x01') && (*(int *)(param2 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param2);
    iVar3 = *(int *)(param2 + 0x18);
    if ((iVar1 == iVar3) && (iVar3 != 0)) {
      iVar1 = unnamed_function_11230(iVar3);
      if (iVar1 != 0) {
        iVar3 = *(int *)(param3 + 4);
        if (-1 < *(char *)(param3 + 0xb)) {
          iVar3 = (int)*(char *)(param3 + 0xb);
        }
        if (iVar3 == 0) {
          piVar2 = (int *)(iVar1 + 0xc);
        }
        else {
          iVar1 = unnamed_function_169(iVar1 + 0x14,param3);
          if (iVar1 == 0) goto code_r0x80effa16;
          piVar2 = (int *)(iVar1 + 0x14);
        }
        iVar1 = *piVar2;
        if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 800), piVar2 != (int *)0x0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x14) * 4))(param1,piVar2,iVar1);
          return;
        }
      }
code_r0x80effa16:
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
      return;
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12912   WASM index 12912  Address 0x80effa9e */

void unnamed_function_12912(int param1,int param2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int param1_00;
  
  if ((*(char *)(param1 + 0xc) == '\x01') && (*(int *)(param1 + 0x18) != 0)) {
    iVar1 = unnamed_function_11230(param1);
    param1_00 = *(int *)(param1 + 0x18);
    if ((iVar1 == param1_00) &&
       ((param1_00 != 0 && (iVar1 = unnamed_function_11230(param1_00), iVar1 != 0)))) {
      iVar2 = *(int *)(param2 + 4);
      if (-1 < *(char *)(param2 + 0xb)) {
        iVar2 = (int)*(char *)(param2 + 0xb);
      }
      if (iVar2 == 0) {
        piVar3 = (int *)(iVar1 + 0xc);
      }
      else {
        iVar1 = unnamed_function_169(iVar1 + 0x14,param2);
        if (iVar1 == 0) {
          return;
        }
        piVar3 = (int *)(iVar1 + 0x14);
      }
      iVar1 = *piVar3;
      if (((iVar1 != 0) && (iVar1 != *(int *)(param1_00 + 0xc))) && (*(int *)(iVar1 + 0x430) != 0))
      {
        unnamed_function_11248(param1_00,iVar1);
        unnamed_function_10544(*(undefined4 *)(iVar1 + 0x430),iVar1);
      }
    }
  }
  return;
}



/* F12913   WASM index 12913  Address 0x80effb36 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12913(int param1,int *param2,int *param3,undefined8 *param4)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 *puStack_c;
  int *piStack_8;
  undefined1 uStack_4;
  
  iVar10 = (int)*(char *)((int)param2 + 0xb);
  iVar11 = param2[1];
  if (-1 < iVar10) {
    iVar11 = iVar10;
  }
  uVar5 = iVar11 + 1;
  if (0x7fffffee < uVar5) {
    unnamed_function_209();
    do {
      halt_trap();
    } while( true );
  }
  piVar6 = *(int **)(param1 + 0x10);
  piVar7 = (int *)*param2;
  if (uVar5 < 0xb) {
    uStack_28 = CONCAT13((char)uVar5,(undefined3)uStack_28);
    puVar4 = &uStack_30;
  }
  else {
    puVar4 = (undefined8 *)export::_Znwm((uVar5 & 0x7ffffff0) + 0x10);
    uStack_28 = (uVar5 & 0x7ffffff0) + 0x80000010;
    uStack_30 = CONCAT44(uVar5,puVar4);
  }
  if (iVar11 != 0) {
    if (-1 < iVar10) {
      piVar7 = param2;
    }
    memory_copy(0,0,iVar11,piVar7,puVar4);
  }
  *(undefined2 *)((int)puVar4 + iVar11) = 0x7c;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar7 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar7 = param3;
  }
  uVar8 = param3[1];
  if (-1 < (int)uVar5) {
    uVar8 = uVar5;
  }
  iVar11 = (uStack_28 & 0x7fffffff) - 1;
  iVar10 = (int)uStack_28._3_1_;
  if (-1 < iVar10) {
    iVar11 = 10;
  }
  iVar9 = uStack_30._4_4_;
  if (-1 < iVar10) {
    iVar9 = iVar10;
  }
  if ((uint)(iVar11 - iVar9) < uVar8) {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
              (&uStack_30,iVar11,(uVar8 + iVar9) - iVar11,iVar9,iVar9,0,uVar8,piVar7);
  }
  else if (uVar8 != 0) {
    puVar4 = (undefined8 *)uStack_30;
    if (-1 < iVar10) {
      puVar4 = &uStack_30;
    }
    if (uVar8 != 0) {
      memory_copy(0,0,uVar8,piVar7,iVar9 + (int)puVar4);
    }
    iVar9 = uVar8 + iVar9;
    if ((int)uStack_28 < 0) {
      uStack_30 = CONCAT44(iVar9,(undefined8 *)uStack_30);
    }
    else {
      uStack_28 = CONCAT13((char)iVar9,(undefined3)uStack_28) & 0x7fffffff;
    }
    *(undefined1 *)(iVar9 + (int)puVar4) = 0;
  }
  uVar5 = uStack_28;
  uVar1 = uStack_30;
  uStack_18 = uStack_28;
  uStack_20 = uStack_30;
  uStack_30 = 0;
  uStack_28 = 0;
  puStack_c = &uStack_20;
  piVar7 = (int *)piVar6[1];
  if (piVar7 == (int *)0x0) {
    piVar2 = piVar6 + 1;
    piVar3 = piVar2;
  }
  else {
    uStack_20._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
    uStack_18._3_1_ = (char)(uVar5 >> 0x18);
    uVar12 = (uint)uStack_18._3_1_;
    uVar8 = uStack_20._4_4_;
    if (-1 < (int)uVar12) {
      uVar8 = uVar12;
    }
    uStack_20._0_4_ = (undefined8 *)uVar1;
    uStack_18 = uVar5;
    puVar4 = (undefined8 *)uStack_20;
    if (-1 < (int)uVar12) {
      puVar4 = puStack_c;
    }
    do {
      while( true ) {
        uStack_20 = uVar1;
        piVar2 = piVar7;
        uVar5 = (uint)*(char *)((int)piVar2 + 0x1b);
        piVar7 = (int *)piVar2[4];
        if (-1 < (int)uVar5) {
          piVar7 = piVar2 + 4;
        }
        uVar12 = piVar2[5];
        if (-1 < (int)uVar5) {
          uVar12 = uVar5;
        }
        uVar5 = uVar12;
        if (uVar8 <= uVar12) {
          uVar5 = uVar8;
        }
        iVar11 = unnamed_function_14743(puVar4,piVar7,uVar5);
        uVar1 = uStack_20;
        if (iVar11 != 0) break;
        if (uVar12 == uVar8) {
          uStack_4 = 0;
          goto code_r0x80effe1a;
        }
        if (uVar12 <= uVar8) goto code_r0x80effd7b;
code_r0x80effd8e:
        piVar3 = piVar2;
        piVar7 = (int *)*piVar2;
        if ((int *)*piVar2 == (int *)0x0) goto code_r0x80effd9d;
      }
      if (iVar11 < 0) goto code_r0x80effd8e;
code_r0x80effd7b:
      piVar7 = (int *)piVar2[1];
    } while ((int *)piVar2[1] != (int *)0x0);
    piVar3 = piVar2 + 1;
  }
code_r0x80effd9d:
  piVar7 = (int *)export::_Znwm(0x2c);
  piVar7[6] = uStack_18;
  *(undefined8 *)(piVar7 + 4) = uStack_20;
  uStack_20 = 0;
  uStack_18 = 0;
  piVar7[0] = 0;
  piVar7[1] = 0;
  *piVar3 = (int)piVar7;
  piVar7[10] = 0x1743cc;
  piVar7[9] = 0x2e6d;
  piVar7[2] = (int)piVar2;
  if (*(int *)*piVar6 != 0) {
    *piVar6 = *(int *)*piVar6;
  }
  unnamed_function_395(piVar6[1],piVar7);
  piVar6[2] = piVar6[2] + 1;
  uStack_4 = 1;
  piVar2 = piVar7;
code_r0x80effe1a:
  piVar2[9] = 0;
  iVar11 = piVar2[10];
  piVar2[10] = 0x1743cc;
  piStack_8 = piVar2;
  if (*(uint *)(iVar11 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar11 + 4) * 4))(piVar2[7]);
  }
  *(undefined8 *)(piVar2 + 7) = *param4;
  *(undefined8 *)(piVar2 + 9) = param4[1];
  *(undefined4 *)((int)param4 + 0xc) = 0x1743cc;
  *(undefined4 *)(param4 + 1) = 0;
  if ((int)uStack_18 < 0) {
    unnamed_function_14769((undefined8 *)uStack_20);
  }
  if ((int)uStack_28 < 0) {
    unnamed_function_14769((undefined8 *)uStack_30);
  }
  return;
}



/* F12914   WASM index 12914  Address 0x80effeb8 */

undefined4
unnamed_function_12914(int param1,int *param2,undefined1 (*param3) [16],undefined4 param4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *param1_00;
  int *piVar4;
  uint uVar5;
  int *param2_00;
  uint uVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined4 uStack_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [20];
  int *piStack_24;
  int *piStack_1c;
  int *piStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  uint *puStack_4;
  
  piVar4 = *(int **)(param1 + 0x14);
  if (piVar4 != (int *)0x0) {
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    uVar6 = param2[1];
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    param1_00 = (int *)*param2;
    if (-1 < (int)uVar5) {
      param1_00 = param2;
    }
    do {
      while( true ) {
        uVar5 = (uint)*(char *)((int)piVar4 + 0x1b);
        param2_00 = (int *)piVar4[4];
        if (-1 < (int)uVar5) {
          param2_00 = piVar4 + 4;
        }
        uVar8 = piVar4[5];
        if (-1 < (int)uVar5) {
          uVar8 = uVar5;
        }
        uVar5 = uVar8;
        if (uVar6 <= uVar8) {
          uVar5 = uVar6;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar5);
        if (iVar1 != 0) break;
        if (uVar6 == uVar8) {
          if (piVar4 != (int *)(param1 + 0x14)) {
            uStack_10 = *(undefined8 *)(piVar4 + 7);
            uVar6 = piVar4[9];
            puStack_4 = (uint *)piVar4[10];
            uStack_8 = uVar6;
            if (*puStack_4 != 0) {
              uVar2 = (**(code **)((ulonglong)*puStack_4 * 4))((int)uStack_10);
              uStack_10 = CONCAT44(uStack_10._4_4_,uVar2);
            }
            if ((*param3)[0] == '\x04') {
              auVar7 = *param3;
              uStack_60 = auVar7[0];
              uStack_5f = auVar7._1_7_;
              uStack_58 = auVar7._8_8_;
              uStack_50 = *(undefined4 *)param3[1];
              piStack_4c = *(int **)(param3[1] + 4);
              if (piStack_4c != (int *)0x0) {
                piStack_4c[1] = piStack_4c[1] + 1;
              }
              iVar1 = *(int *)(param3[1] + 0xc);
              _auStack_48 = *(undefined8 *)(param3[1] + 8);
              if (iVar1 != 0) {
                *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              }
              auStack_44._4_4_ = *(undefined4 *)param3[2];
              auStack_44._8_4_ = *(undefined4 *)(param3[2] + 4);
              if (auStack_44._8_4_ != 0) {
                *(int *)(auStack_44._8_4_ + 4) = *(int *)(auStack_44._8_4_ + 4) + 1;
              }
            }
            else {
              _auStack_48 = ZEXT816(0);
              uStack_58 = 0;
              uStack_50 = 0;
              piStack_4c = (int *)0x0;
              uStack_60 = 4;
              puVar3 = (undefined4 *)export::_Znwm(0x18);
              puVar3[5] = 0;
              *puVar3 = 0x1743b8;
              *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
              auStack_44._0_4_ = puVar3;
              auStack_48 = (undefined1  [4])(puVar3 + 3);
            }
            (**(code **)((ulonglong)uVar6 * 4))(auStack_38,&uStack_10,&uStack_60);
            unnamed_function_240(param4,auStack_38);
            if ((piStack_14 != (int *)0x0) &&
               (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar1 = piStack_14[2];
              if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              }
            }
            if ((piStack_1c != (int *)0x0) &&
               (iVar1 = piStack_1c[1], piStack_1c[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
              iVar1 = piStack_1c[2];
              if ((iVar1 == 0) || (piStack_1c[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_1c + 0x10) * 4))(piStack_1c);
              }
            }
            if ((piStack_24 != (int *)0x0) &&
               (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
              iVar1 = piStack_24[2];
              if ((iVar1 == 0) || (piStack_24[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_24 + 0x10) * 4))(piStack_24);
              }
            }
            uVar2 = auStack_44._8_4_;
            if (((int *)auStack_44._8_4_ != (int *)0x0) &&
               (iVar1 = *(int *)(auStack_44._8_4_ + 4), *(int *)(auStack_44._8_4_ + 4) = iVar1 + -1,
               iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._8_4_ + 8) * 4))
                        (auStack_44._8_4_);
              iVar1 = *(int *)(uVar2 + 8);
              if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
              }
            }
            uVar2 = auStack_44._0_4_;
            if (((int *)auStack_44._0_4_ != (int *)0x0) &&
               (iVar1 = *(int *)(auStack_44._0_4_ + 4), *(int *)(auStack_44._0_4_ + 4) = iVar1 + -1,
               iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_44._0_4_ + 8) * 4))
                        (auStack_44._0_4_);
              iVar1 = *(int *)(uVar2 + 8);
              if ((iVar1 == 0) || (*(int *)(uVar2 + 8) = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
              }
            }
            piVar4 = piStack_4c;
            if ((piStack_4c != (int *)0x0) &&
               (iVar1 = piStack_4c[1], piStack_4c[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
              iVar1 = piVar4[2];
              if ((iVar1 == 0) || (piVar4[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x10) * 4))(piVar4);
              }
            }
            if (puStack_4[1] != 0) {
              (**(code **)((ulonglong)puStack_4[1] * 4))((undefined4)uStack_10);
            }
            return 1;
          }
          return 0;
        }
        if (uVar6 < uVar8) goto code_r0x80efff55;
code_r0x80f002e7:
        piVar4 = (int *)piVar4[1];
        if (piVar4 == (int *)0x0) {
          return 0;
        }
      }
      if (-1 < iVar1) goto code_r0x80f002e7;
code_r0x80efff55:
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  return 0;
}



/* F12915   WASM index 12915  Address 0x80f002ff */

undefined4 unnamed_function_12915(int param1,int *param2,undefined4 param3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *param1_00;
  uint uVar4;
  int *param2_00;
  uint uVar5;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  piVar2 = *(int **)(param1 + 0x20);
  if (piVar2 != (int *)0x0) {
    uVar4 = (uint)*(char *)((int)param2 + 0xb);
    uVar3 = param2[1];
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    param1_00 = (int *)*param2;
    if (-1 < (int)uVar4) {
      param1_00 = param2;
    }
    do {
      while( true ) {
        uVar4 = (uint)*(char *)((int)piVar2 + 0x1b);
        param2_00 = (int *)piVar2[4];
        if (-1 < (int)uVar4) {
          param2_00 = piVar2 + 4;
        }
        uVar5 = piVar2[5];
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar4 = uVar5;
        if (uVar3 <= uVar5) {
          uVar4 = uVar3;
        }
        iVar1 = unnamed_function_14743(param1_00,param2_00,uVar4);
        if (iVar1 != 0) break;
        if (uVar3 == uVar5) {
          if (piVar2 == (int *)(param1 + 0x20)) {
            return 0;
          }
          if (*(char *)(piVar2[10] + 8) == '\0') {
            (**(code **)((ulonglong)(uint)piVar2[9] * 4))(auStack_28,piVar2 + 7);
            unnamed_function_240(param3,auStack_28);
            if ((piStack_4 != (int *)0x0) &&
               (iVar1 = piStack_4[1], piStack_4[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
              iVar1 = piStack_4[2];
              if ((iVar1 == 0) || (piStack_4[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
              }
            }
            if ((piStack_c != (int *)0x0) &&
               (iVar1 = piStack_c[1], piStack_c[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
              iVar1 = piStack_c[2];
              if ((iVar1 == 0) || (piStack_c[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
              }
            }
            if ((piStack_14 != (int *)0x0) &&
               (iVar1 = piStack_14[1], piStack_14[1] = iVar1 + -1, iVar1 == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
              iVar1 = piStack_14[2];
              if ((iVar1 == 0) || (piStack_14[2] = iVar1 + -1, iVar1 == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
              }
            }
            return 1;
          }
          return 0;
        }
        if (uVar3 < uVar5) goto code_r0x80f0039d;
code_r0x80f004e3:
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) {
          return 0;
        }
      }
      if (-1 < iVar1) goto code_r0x80f004e3;
code_r0x80f0039d:
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return 0;
}



/* F12916   WASM index 12916  Address 0x80f004fe */

void unnamed_function_12916(int *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  if (cRam001f4784 == '\0') {
    piRam001f4778 = (int *)0x1f477c;
    uRam001f477c = 0;
    unnamed_function_14685(0x3458);
    cRam001f4784 = '\x01';
  }
  if ((undefined8 *)uRam001f477c == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)0x1f477c;
    puVar1 = puVar4;
  }
  else {
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    uVar5 = param1[1];
    if (-1 < (int)uVar7) {
      uVar5 = uVar7;
    }
    puVar3 = (undefined8 *)uRam001f477c;
    piVar6 = (int *)*param1;
    if (-1 < (int)uVar7) {
      piVar6 = param1;
    }
    do {
      while( true ) {
        puVar4 = puVar3;
        uVar7 = (uint)*(char *)((int)puVar4 + 0x1b);
        puVar1 = *(undefined8 **)(puVar4 + 2);
        if (-1 < (int)uVar7) {
          puVar1 = puVar4 + 2;
        }
        uVar8 = *(uint *)((int)puVar4 + 0x14);
        if (-1 < (int)uVar7) {
          uVar8 = uVar7;
        }
        uVar7 = uVar8;
        if (uVar5 <= uVar8) {
          uVar7 = uVar5;
        }
        iVar2 = unnamed_function_14743(piVar6,puVar1,uVar7);
        if (iVar2 != 0) break;
        if (uVar8 == uVar5) goto code_r0x80f006c1;
        if (uVar8 <= uVar5) goto code_r0x80f005fe;
code_r0x80f00611:
        puVar3 = *(undefined8 **)puVar4;
        puVar1 = puVar4;
        if (*(undefined8 **)puVar4 == (undefined8 *)0x0) goto code_r0x80f00620;
      }
      if (iVar2 < 0) goto code_r0x80f00611;
code_r0x80f005fe:
      puVar3 = *(undefined8 **)((int)puVar4 + 4);
    } while (*(undefined8 **)((int)puVar4 + 4) != (undefined8 *)0x0);
    puVar1 = (undefined8 *)((int)puVar4 + 4);
  }
code_r0x80f00620:
  puVar3 = (undefined8 *)export::_Znwm(0x2c);
  *(undefined4 *)puVar3 = 0;
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar3 + 2,*param1,param1[1]);
  }
  else {
    *(int *)(puVar3 + 3) = param1[2];
    puVar3[2] = *(undefined8 *)param1;
  }
  *puVar3 = 0;
  *(undefined8 **)puVar1 = puVar3;
  *(undefined4 *)(puVar3 + 5) = 0x1743cc;
  *(undefined4 *)((int)puVar3 + 0x24) = 0x3459;
  *(undefined8 **)(puVar3 + 1) = puVar4;
  piVar6 = (int *)*piRam001f4778;
  if ((int *)*piRam001f4778 == (int *)0x0) {
    piVar6 = piRam001f4778;
  }
  piRam001f4778 = piVar6;
  unnamed_function_395((undefined8 *)uRam001f477c,puVar3);
                    /* WARNING: Ignoring partial resolution of indirect */
  uRam001f477c._4_4_ = uRam001f477c._4_4_ + 1;
  puVar4 = puVar3;
code_r0x80f006c1:
  *(undefined4 *)((int)puVar4 + 0x24) = 0;
  iVar2 = *(int *)(puVar4 + 5);
  *(undefined4 *)(puVar4 + 5) = 0x1743cc;
  if (*(uint *)(iVar2 + 4) != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar2 + 4) * 4))(*(undefined4 *)((int)puVar4 + 0x1c));
  }
  *(undefined8 *)((int)puVar4 + 0x1c) = *param2;
  *(undefined8 *)((int)puVar4 + 0x24) = param2[1];
  *(undefined4 *)((int)param2 + 0xc) = 0x1743cc;
  *(undefined4 *)(param2 + 1) = 0;
  return;
}



/* F12917   WASM index 12917  Address 0x80f00726 */

void unnamed_function_12917(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f4778;
  unnamed_function_12928(&uStack_4,uRam001f477c);
  return;
}



/* F12918   WASM index 12918  Address 0x80f0075a */

undefined4 unnamed_function_12918(int *param1)

{
  int iVar1;
  uint uVar2;
  int *param1_00;
  int *piVar3;
  uint uVar4;
  int *param2;
  uint uVar5;
  
  if (cRam001f4794 == '\0') {
    uRam001f4788 = 0x1f478c;
    uRam001f478c = 0;
    unnamed_function_14685(0x345a);
    cRam001f4794 = '\x01';
  }
  if ((int *)uRam001f478c == (int *)0x0) {
    return 0;
  }
  uVar4 = (uint)*(char *)((int)param1 + 0xb);
  uVar2 = param1[1];
  if (-1 < (int)uVar4) {
    uVar2 = uVar4;
  }
  piVar3 = (int *)uRam001f478c;
  param1_00 = (int *)*param1;
  if (-1 < (int)uVar4) {
    param1_00 = param1;
  }
  do {
    while( true ) {
      uVar4 = (uint)*(char *)((int)piVar3 + 0x1b);
      param2 = (int *)piVar3[4];
      if (-1 < (int)uVar4) {
        param2 = piVar3 + 4;
      }
      uVar5 = piVar3[5];
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      uVar4 = uVar5;
      if (uVar2 <= uVar5) {
        uVar4 = uVar2;
      }
      iVar1 = unnamed_function_14743(param1_00,param2,uVar4);
      if (iVar1 != 0) break;
      if (uVar5 == uVar2) {
        if (piVar3 != (int *)0x1f478c) {
          return piVar3[7];
        }
        return 0;
      }
      if (uVar2 < uVar5) goto code_r0x80f00818;
code_r0x80f0083d:
      piVar3 = (int *)piVar3[1];
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (-1 < iVar1) goto code_r0x80f0083d;
code_r0x80f00818:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



/* F12919   WASM index 12919  Address 0x80f0084f */

void unnamed_function_12919(undefined4 param1)

{
  undefined4 uStack_4;
  
  uStack_4 = 0x1f4788;
  unnamed_function_12929(&uStack_4,uRam001f478c);
  return;
}



/* F12920   WASM index 12920  Address 0x80f00883 */

void unnamed_function_12920(int *param1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *param2;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  
  if (cRam001f4794 == '\0') {
    piRam001f4788 = (int *)0x1f478c;
    uRam001f478c = 0;
    unnamed_function_14685(0x345a);
    cRam001f4794 = '\x01';
  }
  if ((int *)uRam001f478c != (int *)0x0) {
    uVar6 = (uint)*(char *)((int)param1 + 0xb);
    uVar3 = param1[1];
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    param2 = (int *)uRam001f478c;
    piVar5 = (int *)*param1;
    if (-1 < (int)uVar6) {
      piVar5 = param1;
    }
    do {
      while( true ) {
        uVar6 = (uint)*(char *)((int)param2 + 0x1b);
        piVar7 = (int *)param2[4];
        if (-1 < (int)uVar6) {
          piVar7 = param2 + 4;
        }
        uVar9 = param2[5];
        if (-1 < (int)uVar6) {
          uVar9 = uVar6;
        }
        uVar6 = uVar9;
        if (uVar3 <= uVar9) {
          uVar6 = uVar3;
        }
        iVar2 = unnamed_function_14743(piVar5,piVar7,uVar6);
        if (iVar2 == 0) break;
        if (iVar2 < 0) goto code_r0x80f00941;
code_r0x80f00a2c:
        param2 = (int *)param2[1];
        if (param2 == (int *)0x0) {
          return;
        }
      }
      if (uVar9 == uVar3) {
        if (param2 == (int *)0x1f478c) {
          return;
        }
        piVar4 = (int *)param2[7];
        param2[7] = 0;
        piVar5 = param2;
        piVar7 = (int *)param2[1];
        if ((int *)param2[1] == (int *)0x0) {
          do {
            piVar8 = (int *)piVar5[2];
            bVar1 = piVar5 != (int *)*piVar8;
            piVar5 = piVar8;
          } while (bVar1);
        }
        else {
          do {
            piVar8 = piVar7;
            piVar7 = (int *)*piVar8;
          } while ((int *)*piVar8 != (int *)0x0);
        }
        if (param2 != piRam001f4788) {
          piVar8 = piRam001f4788;
        }
        piRam001f4788 = piVar8;
        uRam001f478c = CONCAT44(uRam001f478c._4_4_ + -1,(int *)uRam001f478c);
        unnamed_function_867((int *)uRam001f478c,param2);
        piVar5 = (int *)param2[7];
        param2[7] = 0;
        if (piVar5 != (int *)0x0) {
          (**(code **)((ulonglong)*(uint *)(*piVar5 + 4) * 4))(piVar5);
        }
        if (*(char *)((int)param2 + 0x1b) < '\0') {
          unnamed_function_14769(param2[4]);
        }
        unnamed_function_14769(param2);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 0x14) * 4))(piVar4);
        (**(code **)((ulonglong)*(uint *)(*piVar4 + 4) * 4))(piVar4);
        return;
      }
      if (uVar9 <= uVar3) goto code_r0x80f00a2c;
code_r0x80f00941:
      param2 = (int *)*param2;
    } while (param2 != (int *)0x0);
  }
  return;
}



/* F12921   WASM index 12921  Address 0x80f00a3a */

undefined4 unnamed_function_12921(int *param1,int *param2,char *param3,undefined4 param4)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  int *piStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  uVar4 = 0;
  iVar5 = (int)*(char *)((int)param2 + 0xb);
  iVar6 = param2[1];
  if (-1 < iVar5) {
    iVar6 = iVar5;
  }
  if (iVar6 == 6) {
    piVar3 = (int *)*param2;
    if (-1 < iVar5) {
      piVar3 = param2;
    }
    if (*piVar3 == 0x704f7369 && (short)piVar3[1] == 0x6e65) {
      uVar1 = (**(code **)((ulonglong)*(uint *)(*param1 + 8) * 4))(param1);
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      auStack_28[0] = 1;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      auStack_28._8_8_ = (double)uVar1;
      unnamed_function_240(param4,auStack_28);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
    else {
      piVar3 = (int *)*param2;
      if (-1 < iVar5) {
        piVar3 = param2;
      }
      if (*piVar3 != 0x61647075 || (short)piVar3[1] != 0x6574) {
        return 0;
      }
      if ((*param3 == '\x04') && (iVar6 = unnamed_function_7011(param3), iVar6 != 0)) {
        pcVar2 = (char *)unnamed_function_7012(param3,0);
        uVar4 = *(undefined8 *)(pcVar2 + 8);
        if (1 < (byte)(*pcVar2 - 1U)) {
          uVar4 = 0;
        }
      }
      (**(code **)((ulonglong)*(uint *)(*param1 + 0xc) * 4))(param1,uVar4);
      uStack_8 = 0;
      piStack_4 = (int *)0x0;
      uStack_18 = 0;
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      piStack_c = (int *)0x0;
      auStack_28 = ZEXT816(0);
      unnamed_function_240(param4,auStack_28);
      piVar3 = piStack_4;
      if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar6 = piVar3[2];
        if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
    }
  }
  else {
    if (iVar6 != 7) {
      return 0;
    }
    piVar3 = (int *)*param2;
    if (-1 < iVar5) {
      piVar3 = param2;
    }
    if (*piVar3 != 0x74736564 || *(int *)((int)piVar3 + 3) != 0x796f7274) {
      return 0;
    }
    unnamed_function_12920(param1 + 1);
    uStack_8 = 0;
    piStack_4 = (int *)0x0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    auStack_28 = ZEXT816(0);
    unnamed_function_240(param4,auStack_28);
    piVar3 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar6 = piStack_4[1], piStack_4[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar6 = piStack_c[1], piStack_c[1] = iVar6 + -1, iVar6 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar6 = piStack_14[1], piStack_14[1] = iVar6 + -1, iVar6 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar6 = piVar3[2];
      if ((iVar6 == 0) || (piVar3[2] = iVar6 + -1, iVar6 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
  }
  return 1;
}



/* F12922_ui_win_create   WASM index 12922  Address 0x80f00f10 */

void unnamed_function_12922(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  ulonglong *puVar6;
  undefined4 ****param1_00;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 ***pppuStack_90;
  int aiStack_8c [2];
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 ***pppuStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  ulonglong uStack_18;
  uint uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12eab4;
  uStack_4 = 3;
  uStack_50 = 0x30012eab4;
  pcVar3 = (char *)unnamed_function_7014(param3,&uStack_50);
  uStack_10 = uStack_10 & 0xffffff;
  uStack_18 = uStack_18 & 0xffffffffffffff00;
  puVar6 = *(ulonglong **)(pcVar3 + 0x10);
  if (*pcVar3 != '\x03') {
    puVar6 = &uStack_18;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&pppuStack_48,(int)*puVar6,*(undefined4 *)((int)puVar6 + 4));
  }
  else {
    uStack_40 = (int)puVar6[1];
    pppuStack_48 = (undefined4 ***)*puVar6;
    uStack_44 = (uint)(*puVar6 >> 0x20);
  }
  piVar2 = (int *)0x0;
  if (cRam001f4784 == '\0') {
    uRam001f4778 = 0x1f477c;
    uRam001f477c = 0;
    unnamed_function_14685(0x3458);
    cRam001f4784 = '\x01';
  }
  if ((int *)uRam001f477c != (int *)0x0) {
    piVar8 = (int *)uRam001f477c;
    uVar1 = uStack_44;
    param1_00 = (undefined4 ****)pppuStack_48;
    if (-1 < uStack_40._3_1_) {
      uVar1 = (int)uStack_40._3_1_;
      param1_00 = &pppuStack_48;
    }
    do {
      while( true ) {
        uVar10 = (uint)*(char *)((int)piVar8 + 0x1b);
        piVar2 = (int *)piVar8[4];
        if (-1 < (int)uVar10) {
          piVar2 = piVar8 + 4;
        }
        uVar9 = piVar8[5];
        if (-1 < (int)uVar10) {
          uVar9 = uVar10;
        }
        uVar10 = uVar9;
        if (uVar1 <= uVar9) {
          uVar10 = uVar1;
        }
        iVar4 = unnamed_function_14743(param1_00,piVar2,uVar10);
        if (iVar4 != 0) break;
        if (uVar1 == uVar9) {
          piVar2 = (int *)0x0;
          if (piVar8 != (int *)0x1f477c) {
            unnamed_function_12920(&pppuStack_48);
            piVar8 = (int *)(**(code **)((ulonglong)(uint)piVar8[9] * 4))(piVar8 + 7);
            if (piVar8 != (int *)0x0) {
              if (cRam001f4794 == '\0') {
                uRam001f4788 = 0x1f478c;
                uRam001f478c = 0;
                unnamed_function_14685(0x345a);
                cRam001f4794 = '\x01';
              }
              uStack_84 = 0x1f4788;
              pppuStack_90 = &pppuStack_48;
              unnamed_function_1331(aiStack_8c,&uStack_84,&pppuStack_48,&pppuStack_90);
              piVar7 = *(int **)(aiStack_8c[0] + 0x1c);
              *(int **)(aiStack_8c[0] + 0x1c) = piVar8;
              piVar2 = piVar8;
              if (piVar7 != (int *)0x0) {
                (**(code **)((ulonglong)*(uint *)(*piVar7 + 4) * 4))(piVar7);
              }
            }
          }
          goto code_r0x80f01134;
        }
        if (uVar1 < uVar9) goto code_r0x80f0106b;
code_r0x80f01125:
        piVar8 = (int *)piVar8[1];
        if (piVar8 == (int *)0x0) {
          piVar2 = (int *)0x0;
          goto code_r0x80f01134;
        }
      }
      if (-1 < iVar4) goto code_r0x80f01125;
code_r0x80f0106b:
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    piVar2 = (int *)0x0;
  }
code_r0x80f01134:
  if (uStack_40 < 0) {
    unnamed_function_14769(pppuStack_48);
  }
  unnamed_function_10568();
  if (piVar2 == (int *)0x0) {
    *param1 = 1;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  }
  else {
    *(undefined8 *)(param1 + 0x18) = 0;
    *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
    *param1 = 5;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    *puVar5 = 0x174360;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    puVar5[5] = 0;
    *(undefined4 **)(param1 + 0x24) = puVar5;
    *(undefined4 **)(param1 + 0x20) = puVar5 + 3;
    uStack_1c = 5;
    uStack_20 = 0x13c138;
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x18) * 4))(&uStack_18,piVar2);
    uStack_40 = 0;
    uStack_3c = 0;
    pppuStack_48 = (undefined4 ***)CONCAT31(pppuStack_48._1_3_,3);
    puStack_34 = (undefined4 *)export::_Znwm(0x18);
    *puStack_34 = 0x174328;
    *(undefined8 *)(puStack_34 + 1) = 0;
    puStack_34[5] = uStack_10;
    *(ulonglong *)(puStack_34 + 3) = uStack_18;
    auStack_68 = ZEXT816(0);
    puStack_38 = puStack_34 + 3;
    uStack_18 = 0;
    uStack_10 = 0;
    auStack_80._4_4_ = uStack_44;
    auStack_80._0_4_ = pppuStack_48;
    auStack_80._8_4_ = uStack_40;
    auStack_80._12_4_ = uStack_3c;
    uStack_58 = CONCAT44(uStack_1c,uStack_20);
    uStack_70 = CONCAT44(puStack_34,puStack_38);
    auStack_30 = auStack_68;
    unnamed_function_7016(param1,&uStack_58,auStack_80);
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined4)uStack_18);
    }
  }
  return;
}



/* F12923_ui_win_destroy   WASM index 12923  Address 0x80f012f4 */

void unnamed_function_12923(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uStack_30;
  undefined1 auStack_24 [11];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  int iStack_8;
  
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_30 = 0x30012eab4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_30);
  uStack_19 = 0;
  auStack_24[0] = 0;
  puVar2 = *(undefined8 **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar2 = (undefined8 *)auStack_24;
  }
  if (*(char *)((int)puVar2 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)puVar2,*(undefined4 *)((int)puVar2 + 4));
  }
  else {
    iStack_8 = *(int *)(puVar2 + 1);
    uStack_10 = *puVar2;
  }
  unnamed_function_12920(&uStack_10);
  if (iStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = 0x3ff0000000000000;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F12924_ui_win_call   WASM index 12924  Address 0x80f013dc */

void unnamed_function_12924(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int param1_00;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  undefined1 uStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  uint uStack_8;
  
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_40 = 0x30012eab4;
  pcVar1 = (char *)unnamed_function_7014(param3,&uStack_40);
  uStack_19 = 0;
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar4 = *(uint **)(pcVar1 + 0x10);
  if (*pcVar1 != '\x03') {
    puVar4 = auStack_24;
  }
  if (*(char *)((int)puVar4 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar4,puVar4[1]);
  }
  else {
    uStack_8 = puVar4[2];
    uStack_10 = *(undefined8 *)puVar4;
  }
  param1_00 = unnamed_function_12918(&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined4)uStack_10);
  }
  if (param1_00 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_28 = 1;
    uStack_2c = 0x13b833;
    uStack_48 = 0x10013b833;
    pcVar1 = (char *)unnamed_function_7014(param3,&uStack_48);
    uStack_19 = 0;
    auStack_24[0] = auStack_24[0] & 0xffffff00;
    puVar4 = *(uint **)(pcVar1 + 0x10);
    if (*pcVar1 != '\x03') {
      puVar4 = auStack_24;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*puVar4,puVar4[1]);
    }
    else {
      uStack_8 = puVar4[2];
      uStack_10 = *(undefined8 *)puVar4;
    }
    *(undefined1 (*) [16])(param1[1] + 8) = ZEXT816(0);
    *(undefined1 (*) [16])(*param1 + 8) = ZEXT816(0);
    (*param1)[0] = 0;
    auStack_24[1] = 1;
    auStack_24[0] = 0x148602;
    uStack_50 = 0x100148602;
    uVar2 = unnamed_function_7014(param3,&uStack_50);
    iVar3 = unnamed_function_12921(param1_00,&uStack_10,uVar2,param1);
    if (iVar3 == 0) {
      uStack_30 = 1;
      uStack_34 = 0x148602;
      uStack_58 = 0x100148602;
      uVar2 = unnamed_function_7014(param3,&uStack_58);
      unnamed_function_12914(param1_00,&uStack_10,uVar2,param1);
    }
    unnamed_function_10568();
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F12925_ui_win_get   WASM index 12925  Address 0x80f01611 */

void unnamed_function_12925(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *param2_00;
  uint uVar16;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0x12eab4;
  uStack_4 = 3;
  uStack_a8 = 0x30012eab4;
  pcVar7 = (char *)unnamed_function_7014(param3,&uStack_a8);
  uStack_68 = uStack_68 & 0xffffff;
  uStack_70._0_1_ = 0;
  puVar11 = *(undefined8 **)(pcVar7 + 0x10);
  if (*pcVar7 != '\x03') {
    puVar11 = &uStack_70;
  }
  if (*(char *)((int)puVar11 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_48,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
  }
  else {
    uStack_40 = *(uint *)(puVar11 + 1);
    uStack_48 = (uint)*puVar11;
    uStack_44 = (undefined4)((ulonglong)*puVar11 >> 0x20);
  }
  iVar8 = unnamed_function_12918(&uStack_48);
  if ((int)uStack_40 < 0) {
    unnamed_function_14769(uStack_48);
  }
  if (iVar8 == 0) {
    *(undefined8 *)param1[2] = 0;
    param1[1] = ZEXT816(0);
    *param1 = ZEXT816(0);
  }
  else {
    uStack_1c = 4;
    uStack_20 = 0x1439bf;
    uStack_b0 = 0x4001439bf;
    pcVar7 = (char *)unnamed_function_7014(param3,&uStack_b0);
    uStack_40 = uStack_40 & 0xffffff;
    uStack_48 = uStack_48 & 0xffffff00;
    puVar12 = *(uint **)(pcVar7 + 0x10);
    if (*pcVar7 != '\x03') {
      puVar12 = &uStack_48;
    }
    if (*(char *)((int)puVar12 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*puVar12,puVar12[1]);
    }
    else {
      uStack_10 = puVar12[2];
      uStack_18 = *(undefined8 *)puVar12;
    }
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_48 = CONCAT31(uStack_48._1_3_,5);
    puVar9 = (undefined4 *)export::_Znwm(0x18);
    puVar9[5] = 0;
    *puVar9 = 0x174360;
    *(undefined1 (*) [16])(puVar9 + 1) = ZEXT816(0);
    uStack_28 = CONCAT44(puVar9,puVar9 + 3);
    piVar13 = *(int **)(iVar8 + 0x14);
    if (piVar13 != (int *)0x0) {
      uVar15 = (uint)uStack_10._3_1_;
      uVar14 = uStack_18._4_4_;
      if (-1 < (int)uVar15) {
        uVar14 = uVar15;
      }
      puVar11 = (undefined8 *)uStack_18;
      if (-1 < (int)uVar15) {
        puVar11 = &uStack_18;
      }
      do {
        uVar15 = (uint)*(char *)((int)piVar13 + 0x1b);
        param2_00 = (int *)piVar13[4];
        if (-1 < (int)uVar15) {
          param2_00 = piVar13 + 4;
        }
        uVar16 = piVar13[5];
        if (-1 < (int)uVar15) {
          uVar16 = uVar15;
        }
        uVar15 = uVar16;
        if (uVar14 <= uVar16) {
          uVar15 = uVar14;
        }
        iVar10 = unnamed_function_14743(puVar11,param2_00,uVar15);
        if (iVar10 == 0) {
          if (uVar14 == uVar16) {
            uStack_9c = 1;
            uStack_a0 = 0x13b833;
            uStack_70._0_1_ = 2;
            uStack_60 = 0;
            piStack_5c = (int *)0x0;
            uStack_68 = 0;
            uStack_64 = 0x3ff00000;
            _auStack_58 = ZEXT816(0);
            uStack_d8 = 0x3ff0000000000000;
            uStack_d0 = 0;
            auStack_c8 = ZEXT816(0);
            uStack_b8 = 0x10013b833;
            uStack_e0 = CONCAT71(uStack_70._1_7_,2);
            unnamed_function_7016(&uStack_48,&uStack_b8,&uStack_e0);
            auVar3._4_4_ = uStack_44;
            auVar3._0_4_ = uStack_48;
            auVar3._8_4_ = uStack_40;
            auVar3._12_4_ = uStack_3c;
            *param1 = auVar3;
            auVar5._4_4_ = piStack_34;
            auVar5._0_4_ = uStack_38;
            auVar5._8_4_ = uStack_30;
            auVar5._12_4_ = piStack_2c;
            param1[1] = auVar5;
            *(undefined8 *)param1[2] = uStack_28;
            uStack_38 = 0;
            piStack_34 = (int *)0x0;
            uStack_30 = 0;
            piStack_2c = (int *)0x0;
            uStack_28 = 0;
            goto code_r0x80f01c93;
          }
          if (uVar16 <= uVar14) goto code_r0x80f0188a;
        }
        else if (-1 < iVar10) {
code_r0x80f0188a:
          piVar13 = piVar13 + 1;
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
    }
    uStack_70._0_1_ = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    piStack_5c = (int *)0x0;
    _auStack_58 = ZEXT816(0);
    iVar8 = unnamed_function_12915(iVar8,&uStack_18,&uStack_70);
    if (iVar8 == 0) {
      *(undefined8 *)param1[2] = 0;
      param1[1] = ZEXT816(0);
      *param1 = ZEXT816(0);
    }
    else {
      uStack_74 = 1;
      uStack_78 = 0x1305f1;
      uStack_110 = CONCAT71(uStack_70._1_7_,(undefined1)uStack_70);
      auVar1._8_4_ = uStack_68;
      auVar1._0_8_ = uStack_110;
      auVar1._12_4_ = uStack_64;
      uStack_a0 = (undefined4)uStack_110;
      uStack_9c = (undefined4)((uint7)uStack_70._1_7_ >> 0x18);
      uStack_98 = auVar1._8_8_;
      uStack_90 = uStack_60;
      piStack_8c = piStack_5c;
      if (piStack_5c != (int *)0x0) {
        piStack_5c[1] = piStack_5c[1] + 1;
      }
      uStack_88 = auStack_58._0_4_;
      iStack_84 = auStack_58._4_4_;
      if (auStack_58._4_4_ != 0) {
        *(int *)(auStack_58._4_4_ + 4) = *(int *)(auStack_58._4_4_ + 4) + 1;
      }
      uStack_80 = uStack_50;
      iStack_7c = (int)piStack_4c;
      if (piStack_4c != (int *)0x0) {
        *(int *)((int)piStack_4c + 4) = *(int *)((int)piStack_4c + 4) + 1;
      }
      uStack_e8 = 0x1001305f1;
      auStack_108._8_4_ = uStack_60;
      auStack_108._0_8_ = uStack_98;
      auStack_108._12_4_ = piStack_5c;
      auStack_f8 = _auStack_58;
      unnamed_function_7016(&uStack_48,&uStack_e8,&uStack_110);
      auVar2._4_4_ = uStack_44;
      auVar2._0_4_ = uStack_48;
      auVar2._8_4_ = uStack_40;
      auVar2._12_4_ = uStack_3c;
      *param1 = auVar2;
      auVar4._4_4_ = piStack_34;
      auVar4._0_4_ = uStack_38;
      auVar4._8_4_ = uStack_30;
      auVar4._12_4_ = piStack_2c;
      param1[1] = auVar4;
      *(undefined8 *)param1[2] = uStack_28;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      uStack_30 = 0;
      piStack_2c = (int *)0x0;
      uStack_28 = 0;
    }
    piVar13 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar8 = piStack_4c[1], piStack_4c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    uVar6 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar8 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar8 + -1,
       iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar8 = *(int *)(uVar6 + 8);
      if ((iVar8 == 0) || (*(int *)(uVar6 + 8) = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar13 = piStack_5c;
    if ((piStack_5c != (int *)0x0) &&
       (iVar8 = piStack_5c[1], piStack_5c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_5c + 8) * 4))(piStack_5c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = uStack_28._4_4_;
    if ((uStack_28._4_4_ != (int *)0x0) &&
       (iVar8 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uStack_28._4_4_);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
code_r0x80f01c93:
    piVar13 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar8 = piStack_2c[1], piStack_2c[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    piVar13 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar8 = piStack_34[1], piStack_34[1] = iVar8 + -1, iVar8 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar8 = piVar13[2];
      if ((iVar8 == 0) || (piVar13[2] = iVar8 + -1, iVar8 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar13 + 0x10) * 4))(piVar13);
      }
    }
    if ((int)uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  return;
}



/* F12926_ui_win_set   WASM index 12926  Address 0x80f01d64 */

void unnamed_function_12926(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  undefined8 *param1_00;
  uint uVar9;
  int *param2_00;
  uint uVar10;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_24 [2];
  char cStack_19;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  uVar1 = 0;
  uStack_18 = 0x12eab4;
  uStack_14 = 3;
  uStack_40 = 0x30012eab4;
  pcVar2 = (char *)unnamed_function_7014(param3,&uStack_40);
  cStack_19 = '\0';
  auStack_24[0] = auStack_24[0] & 0xffffff00;
  puVar6 = *(uint **)(pcVar2 + 0x10);
  if (*pcVar2 != '\x03') {
    puVar6 = auStack_24;
  }
  if (*(char *)((int)puVar6 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*puVar6,puVar6[1]);
  }
  else {
    uStack_8 = puVar6[2];
    uStack_10 = *(undefined8 *)puVar6;
  }
  iVar3 = unnamed_function_12918(&uStack_10);
  if ((int)uStack_8 < 0) {
    unnamed_function_14769((undefined8 *)uStack_10);
  }
  if (iVar3 != 0) {
    uStack_28 = 4;
    uStack_2c = 0x1439bf;
    uStack_48 = 0x4001439bf;
    pcVar2 = (char *)unnamed_function_7014(param3,&uStack_48);
    cStack_19 = '\0';
    auStack_24[0] = auStack_24[0] & 0xffffff00;
    puVar6 = *(uint **)(pcVar2 + 0x10);
    if (*pcVar2 != '\x03') {
      puVar6 = auStack_24;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_10,*puVar6,puVar6[1]);
    }
    else {
      uStack_8 = puVar6[2];
      uStack_10 = *(undefined8 *)puVar6;
    }
    uStack_30 = 1;
    uStack_34 = 0x1305f1;
    uStack_50 = 0x1001305f1;
    uVar4 = unnamed_function_7014(param3,&uStack_50);
    piVar7 = *(int **)(iVar3 + 0x20);
    if (piVar7 != (int *)0x0) {
      uVar9 = (uint)uStack_8._3_1_;
      uVar8 = uStack_10._4_4_;
      if (-1 < (int)uVar9) {
        uVar8 = uVar9;
      }
      param1_00 = (undefined8 *)uStack_10;
      if (-1 < (int)uVar9) {
        param1_00 = &uStack_10;
      }
      do {
        while( true ) {
          uVar9 = (uint)*(char *)((int)piVar7 + 0x1b);
          param2_00 = (int *)piVar7[4];
          if (-1 < (int)uVar9) {
            param2_00 = piVar7 + 4;
          }
          uVar10 = piVar7[5];
          if (-1 < (int)uVar9) {
            uVar10 = uVar9;
          }
          uVar9 = uVar10;
          if (uVar8 <= uVar10) {
            uVar9 = uVar8;
          }
          iVar5 = unnamed_function_14743(param1_00,param2_00,uVar9);
          if (iVar5 != 0) break;
          if (uVar8 == uVar10) {
            if ((piVar7 != (int *)(iVar3 + 0x20)) && (*(char *)(piVar7[0xe] + 8) == '\0')) {
              (**(code **)((ulonglong)(uint)piVar7[0xd] * 4))(piVar7 + 0xb,uVar4);
              uVar1 = 0x3ff0000000000000;
            }
            goto code_r0x80f01f90;
          }
          if (uVar8 < uVar10) goto code_r0x80f01f4b;
code_r0x80f01f85:
          piVar7 = (int *)piVar7[1];
          if (piVar7 == (int *)0x0) goto code_r0x80f01f90;
        }
        if (-1 < iVar5) goto code_r0x80f01f85;
code_r0x80f01f4b:
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
    }
code_r0x80f01f90:
    if ((int)uStack_8 < 0) {
      unnamed_function_14769((undefined8 *)uStack_10);
    }
    if (cStack_19 < '\0') {
      unnamed_function_14769(auStack_24[0]);
    }
  }
  unnamed_function_10568();
  *(undefined8 *)(param1 + 0x10) = 0;
  *(undefined8 *)(param1 + 8) = uVar1;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  return;
}



/* F12927_ui_win_list   WASM index 12927  Address 0x80f01ffd */

void unnamed_function_12927(undefined1 *param1,undefined4 param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  int iStack_30;
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined1 (*) [16])(param1 + 8) = ZEXT816(0);
  *param1 = 4;
  puVar4 = (undefined4 *)export::_Znwm(0x18);
  puVar4[5] = 0;
  *puVar4 = 0x1743b8;
  *(undefined1 (*) [16])(puVar4 + 1) = ZEXT816(0);
  *(undefined4 **)(param1 + 0x1c) = puVar4;
  *(undefined4 **)(param1 + 0x18) = puVar4 + 3;
  piVar5 = piRam001f4788;
  if (cRam001f4794 == '\0') {
    piRam001f4788 = (int *)0x1f478c;
    uRam001f478c = 0;
    unnamed_function_14685(0x345a);
    cRam001f4794 = '\x01';
    piVar5 = piRam001f4788;
  }
  while (piVar5 != (int *)0x1f478c) {
    if (*(char *)((int)piVar5 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_38,piVar5[4],piVar5[5]);
    }
    else {
      iStack_30 = piVar5[6];
      uStack_38 = *(undefined8 *)(piVar5 + 4);
    }
    uStack_20 = 0;
    uStack_28 = 3;
    puStack_14 = (undefined4 *)export::_Znwm(0x18);
    *puStack_14 = 0x174328;
    *(undefined8 *)(puStack_14 + 1) = 0;
    uStack_10 = 0;
    uStack_8 = 0;
    puStack_14[5] = iStack_30;
    *(undefined8 *)(puStack_14 + 3) = uStack_38;
    puStack_18 = puStack_14 + 3;
    uStack_38 = 0;
    iStack_30 = 0;
    uStack_40 = 0;
    auStack_60._1_7_ = uStack_27;
    auStack_60[0] = uStack_28;
    auStack_60._8_8_ = uStack_20;
    auStack_50._4_4_ = puStack_14;
    auStack_50._0_4_ = puStack_18;
    auStack_50._8_8_ = 0;
    unnamed_function_7013(param1,auStack_60);
    if (iStack_30 < 0) {
      unnamed_function_14769((undefined4)uStack_38);
    }
    piVar3 = piVar5;
    piVar2 = (int *)piVar5[1];
    if ((int *)piVar5[1] == (int *)0x0) {
      do {
        piVar5 = (int *)piVar3[2];
        bVar1 = piVar3 != (int *)*piVar5;
        piVar3 = piVar5;
      } while (bVar1);
    }
    else {
      do {
        piVar5 = piVar2;
        piVar2 = (int *)*piVar5;
      } while ((int *)*piVar5 != (int *)0x0);
    }
  }
  return;
}



/* F12928   WASM index 12928  Address 0x80f02202 */

void unnamed_function_12928(undefined4 param1,undefined4 *param2)

{
  undefined4 *puVar1;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_12928(param1,(undefined4 *)*param2);
    puVar1 = (undefined4 *)param2[1];
    if (*(uint *)(param2[10] + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(param2[10] + 4) * 4))(param2[7]);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar1;
  }
  return;
}



/* F12929   WASM index 12929  Address 0x80f02257 */

void unnamed_function_12929(undefined4 param1,undefined4 *param2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  while (param2 != (undefined4 *)0x0) {
    unnamed_function_12929(param1,(undefined4 *)*param2);
    piVar1 = (int *)param2[7];
    param2[7] = 0;
    puVar2 = (undefined4 *)param2[1];
    if (piVar1 != (int *)0x0) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 4) * 4))(piVar1);
    }
    if (*(char *)((int)param2 + 0x1b) < '\0') {
      unnamed_function_14769(param2[4]);
    }
    unnamed_function_14769(param2);
    param2 = puVar2;
  }
  return;
}



/* F12930   WASM index 12930  Address 0x80f022b6 */

void unnamed_function_12930(undefined4 param1)

{
  int *param1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  
  param1_00 = (int *)iRam001f47ac;
  iVar1 = iRam001f47a4;
  while (param1_00 != (int *)0x0) {
    iVar2 = *param1_00;
    iRam001f47a4 = iVar1;
    if (*(char *)((int)param1_00 + 0x13) < '\0') {
      unnamed_function_14769(param1_00[2]);
    }
    unnamed_function_14769(param1_00);
    param1_00 = (int *)iVar2;
    iVar1 = iRam001f47a4;
  }
  iRam001f47a4 = 0;
  if (iVar1 != 0) {
    unnamed_function_14769(iVar1);
  }
  iVar1 = iRam001f4798;
  if (iRam001f4798 != 0) {
    if (iRam001f479c != 0) {
      iVar2 = iRam001f479c << 6;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -0x35) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0x40));
        }
        iVar2 = iVar2 + -0x40;
      } while (iVar2 != 0);
    }
    iRam001f479c = iVar1 - iRam001f4798 >> 6;
    unnamed_function_14769(iRam001f4798);
  }
  return;
}



/* F12931   WASM index 12931  Address 0x80f02398 */

void unnamed_function_12931(void)

{
  int *param1;
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (cRam001f47b8 == '\0') {
    uRam001f47a8 = 0;
    _uRam001f4798 = ZEXT816(0);
    uRam001f47b0 = 0x3f80000000000000;
    unnamed_function_14685(0x3463);
    cRam001f47b8 = '\x01';
  }
  iVar3 = (int)uRam001f4798;
  if (uRam001f4798._4_4_ != 0) {
    iVar4 = uRam001f4798._4_4_ << 6;
    do {
      iVar5 = iVar4 + iVar3;
      if (*(char *)(iVar5 + -0x35) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar5 + -0x40));
      }
      iVar4 = iVar4 + -0x40;
    } while (iVar4 != 0);
  }
  iVar3 = iVar3 - (int)uRam001f4798;
  uRam001f4798._4_4_ = iVar3 >> 6;
  if ((int)uRam001f47b0 != 0) {
    param1 = (int *)uRam001f47a8._4_4_;
    uVar1 = uRam001f47a8;
    while (param1 != (int *)0x0) {
      iVar3 = *param1;
      uRam001f47a8 = uVar1;
      if (*(char *)((int)param1 + 0x13) < '\0') {
        unnamed_function_14769(param1[2]);
      }
      unnamed_function_14769(param1);
      param1 = (int *)iVar3;
      uVar1 = uRam001f47a8;
    }
    uRam001f47a8 = uVar1 & 0xffffffff;
    uVar2 = uRam001f47a8;
    uRam001f47a8._0_4_ = (int)uVar1;
    if (((int)uRam001f47a8 != 0) && ((int)uRam001f47a8 << 2 != 0)) {
      memory_fill(0,(int)uRam001f47a8 << 2,0,uRam001f47a0._4_4_);
    }
    uRam001f47b0 = uRam001f47b0 & 0xffffffff00000000;
    uRam001f47a8 = uVar2;
  }
  uRam001de740 = 0xc000000000000000;
  return;
}



/* F12932   WASM index 12932  Address 0x80f024ef */

void unnamed_function_12932(undefined8 *param1)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  undefined1 (*param1_00) [16];
  undefined1 (*pauVar8) [16];
  char *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  undefined8 uStack_18;
  int iStack_10;
  undefined8 uStack_8;
  
  iStack_10 = 0;
  uStack_18 = 0;
  auVar10 = *(undefined1 (*) [16])(param1 + 0xd);
  auVar11 = *(undefined1 (*) [16])(param1 + 0xf);
  auVar12 = *(undefined1 (*) [16])(param1 + 0x11);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
              (&uStack_18,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_10 = *(int *)(param1 + 1);
    uStack_18 = *param1;
  }
  uStack_8 = param1[2];
  if (*(int *)((int)param1 + 0x9c) == *(int *)(param1 + 0x14)) {
    piVar4 = (int *)(param1 + 0x13);
    iVar5 = *(int *)((int)param1 + 0x9c);
    uVar6 = iVar5 + 1;
    if (0x38e38e3 < uVar6) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    uVar13 = *(uint *)(param1 + 0x14) << 1;
    if (uVar13 <= uVar6) {
      uVar13 = uVar6;
    }
    uVar6 = 0x38e38e3;
    if (*(uint *)(param1 + 0x14) < 0x1c71c71) {
      uVar6 = uVar13;
    }
    if (0x38e38e3 < uVar6) {
      unnamed_function_197();
      do {
        halt_trap();
      } while( true );
    }
    iVar3 = export::_Znwm(uVar6 * 0x48);
    pauVar7 = (undefined1 (*) [16])(iVar3 + iVar5 * 0x48);
    pauVar7[2] = auVar12;
    pauVar7[1] = auVar11;
    *pauVar7 = auVar10;
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7 + 3,(undefined4)uStack_18,uStack_18._4_4_);
      iVar5 = *(int *)((int)param1 + 0x9c);
    }
    else {
      *(int *)(pauVar7[3] + 8) = iStack_10;
      *(undefined8 *)pauVar7[3] = uStack_18;
    }
    *(undefined8 *)pauVar7[4] = uStack_8;
    param1_00 = (undefined1 (*) [16])*piVar4;
    pauVar8 = (undefined1 (*) [16])((int)pauVar7 + iVar5 * -0x48);
    if (iVar5 != 0) {
      iVar3 = iVar5 * 0x48;
      pauVar1 = param1_00;
      pauVar2 = pauVar8;
      if (((iVar3 - 0x48U) / 0x48 & 1) == 0) {
        pauVar8[2] = param1_00[2];
        pauVar8[1] = param1_00[1];
        *pauVar8 = *param1_00;
        *(undefined4 *)(pauVar8[3] + 8) = *(undefined4 *)(param1_00[3] + 8);
        *(undefined8 *)pauVar8[3] = *(undefined8 *)param1_00[3];
        *(undefined4 *)(param1_00[3] + 8) = 0;
        *(undefined8 *)param1_00[3] = 0;
        *(undefined8 *)pauVar8[4] = *(undefined8 *)param1_00[4];
        pauVar1 = (undefined1 (*) [16])(param1_00[4] + 8);
        pauVar2 = (undefined1 (*) [16])(pauVar8[4] + 8);
      }
      if (0x47 < iVar3 - 0x48U) {
        do {
          pauVar2[2] = pauVar1[2];
          pauVar2[1] = pauVar1[1];
          *pauVar2 = *pauVar1;
          *(undefined4 *)(pauVar2[3] + 8) = *(undefined4 *)(pauVar1[3] + 8);
          *(undefined8 *)pauVar2[3] = *(undefined8 *)pauVar1[3];
          *(undefined4 *)(pauVar1[3] + 8) = 0;
          *(undefined8 *)pauVar1[3] = 0;
          *(undefined8 *)pauVar2[4] = *(undefined8 *)pauVar1[4];
          *(undefined1 (*) [16])(pauVar2[6] + 8) = *(undefined1 (*) [16])(pauVar1[6] + 8);
          *(undefined1 (*) [16])(pauVar2[5] + 8) = *(undefined1 (*) [16])(pauVar1[5] + 8);
          *(undefined1 (*) [16])(pauVar2[4] + 8) = *(undefined1 (*) [16])(pauVar1[4] + 8);
          *(undefined4 *)pauVar2[8] = *(undefined4 *)pauVar1[8];
          *(undefined8 *)(pauVar2[7] + 8) = *(undefined8 *)(pauVar1[7] + 8);
          *(undefined4 *)pauVar1[8] = 0;
          *(undefined8 *)(pauVar1[7] + 8) = 0;
          *(undefined8 *)(pauVar2[8] + 8) = *(undefined8 *)(pauVar1[8] + 8);
          pauVar2 = pauVar2 + 9;
          pauVar1 = pauVar1 + 9;
        } while (pauVar1 != (undefined1 (*) [16])((int)param1_00 + iVar3));
      }
      pcVar9 = param1_00[3] + 0xb;
      do {
        if (*pcVar9 < '\0') {
          unnamed_function_14769(*(undefined4 *)(pcVar9 + -0xb));
        }
        pcVar9 = pcVar9 + 0x48;
        iVar3 = iVar3 + -0x48;
      } while (iVar3 != 0);
      param1_00 = (undefined1 (*) [16])*piVar4;
    }
    *piVar4 = (int)pauVar8;
    *(uint *)(param1 + 0x14) = uVar6;
    *(int *)((int)param1 + 0x9c) = (iVar5 * 0x48 + 0x48) / 0x48;
    if (param1_00 != (undefined1 (*) [16])0x0) {
      unnamed_function_14769(param1_00);
    }
  }
  else {
    pauVar7 = (undefined1 (*) [16])(*(int *)(param1 + 0x13) + *(int *)((int)param1 + 0x9c) * 0x48);
    pauVar7[2] = auVar12;
    pauVar7[1] = auVar11;
    *pauVar7 = auVar10;
    if (iStack_10 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (pauVar7 + 3,(undefined4)uStack_18,uStack_18._4_4_);
    }
    else {
      *(int *)(pauVar7[3] + 8) = iStack_10;
      *(undefined8 *)pauVar7[3] = uStack_18;
    }
    *(undefined8 *)pauVar7[4] = uStack_8;
  }
  *(int *)((int)param1 + 0x9c) = ((int)pauVar7 + (0x48 - *(int *)(param1 + 0x13))) / 0x48;
  if (iStack_10 < 0) {
    unnamed_function_14769((undefined4)uStack_18);
  }
  return;
}



/* F12933   WASM index 12933  Address 0x80f0293e */

void unnamed_function_12933(undefined8 *param1)

{
  undefined8 *param2;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 uStack_18;
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  iVar1 = *(int *)((int)param1 + 0x9c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param1 + 0x13);
    iVar3 = iVar2 + iVar1 * 0x48;
    auVar4 = *(undefined1 (*) [16])(iVar3 + -0x28);
    auVar5 = *(undefined1 (*) [16])(iVar3 + -0x38);
    auVar6 = *(undefined1 (*) [16])(iVar3 + -0x48);
    if (*(char *)(iVar3 + -0xd) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_18,*(undefined4 *)(iVar3 + -0x18),*(undefined4 *)(iVar3 + -0x14));
      iVar1 = *(int *)((int)param1 + 0x9c);
      iVar2 = *(int *)(param1 + 0x13);
    }
    else {
      uStack_10 = *(int *)(iVar3 + -0x10);
      uStack_18 = *(undefined8 *)(iVar3 + -0x18);
    }
    uStack_8 = *(undefined8 *)(iVar3 + -8);
    iVar1 = iVar2 + iVar1 * 0x48;
    if (*(char *)(iVar1 + -0xd) < '\0') {
      unnamed_function_14769(*(undefined4 *)(iVar1 + -0x18));
      iVar2 = *(int *)(param1 + 0x13);
    }
    *(undefined1 (*) [16])(param1 + 0xd) = auVar6;
    *(undefined1 (*) [16])(param1 + 0xf) = auVar5;
    *(undefined1 (*) [16])(param1 + 0x11) = auVar4;
    *(int *)((int)param1 + 0x9c) = ((iVar1 - iVar2) + -0x48) / 0x48;
    iVar1 = (int)uStack_10._3_1_;
    if (*(char *)((int)param1 + 0xb) < '\0') {
      iVar2 = uStack_18._4_4_;
      param2 = (undefined8 *)uStack_18;
      if (-1 < iVar1) {
        iVar2 = iVar1;
        param2 = &uStack_18;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (param1,param2,iVar2);
    }
    else {
      if (-1 < iVar1) {
        param1[2] = uStack_8;
        *(int *)(param1 + 1) = uStack_10;
        *param1 = uStack_18;
        return;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (param1,(undefined8 *)uStack_18,uStack_18._4_4_);
    }
    param1[2] = uStack_8;
    if (uStack_10 < 0) {
      unnamed_function_14769((undefined8 *)uStack_18);
    }
  }
  return;
}



/* F12934   WASM index 12934  Address 0x80f02afd */

void unnamed_function_12934(int param1,double param2)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  
  auVar3 = *(undefined1 (*) [16])(param1 + 0x78);
  dVar4 = auVar3._8_8_;
  dVar1 = unnamed_function_14710(param2);
  auVar6 = *(undefined1 (*) [16])(param1 + 0x68);
  dVar2 = unnamed_function_14698(param2);
  dVar5 = auVar6._0_8_;
  dVar7 = auVar6._8_8_;
  dVar8 = auVar3._0_8_;
  auVar3._0_8_ = dVar5 * dVar2 + dVar8 * dVar1;
  auVar3._8_8_ = dVar7 * dVar2 + dVar4 * dVar1;
  *(undefined1 (*) [16])(param1 + 0x68) = auVar3;
  auVar6._0_8_ = dVar8 * dVar2 - dVar5 * dVar1;
  auVar6._8_8_ = dVar4 * dVar2 - dVar7 * dVar1;
  *(undefined1 (*) [16])(param1 + 0x78) = auVar6;
  return;
}



/* F12935   WASM index 12935  Address 0x80f02b53 */

void unnamed_function_12935
               (undefined8 *param1,double param2,double param3,double param4,double param5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined8 uStack_240;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined8 uStack_218;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined8 uStack_1f0;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined4 uStack_168;
  int *piStack_164;
  undefined4 uStack_160;
  int iStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  int iStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  _auStack_10 = ZEXT816(0);
  uStack_20 = 0;
  uStack_18 = 0;
  piStack_14 = (int *)0x0;
  uStack_28 = 4;
  puVar3 = (undefined4 *)export::_Znwm(0x18);
  puVar3[5] = 0;
  *puVar3 = 0x1743b8;
  *(undefined1 (*) [16])(puVar3 + 1) = ZEXT816(0);
  auStack_c._0_4_ = puVar3;
  uStack_48 = 0;
  uStack_50 = 3;
  auStack_10 = (undefined1  [4])(puVar3 + 3);
  puStack_3c = (undefined4 *)export::_Znwm(0x18);
  *(undefined1 *)((int)puStack_3c + 0x17) = 4;
  *puStack_3c = 0x174328;
  *(undefined8 *)(puStack_3c + 1) = 0;
  *(undefined1 *)(puStack_3c + 4) = 0;
  puStack_3c[3] = 0x74636572;
  puStack_40 = puStack_3c + 3;
  auStack_38 = ZEXT816(0);
  auStack_188 = ZEXT816(0);
  auStack_1a0._1_7_ = uStack_4f;
  auStack_1a0[0] = uStack_50;
  auStack_1a0._8_8_ = uStack_48;
  uStack_190 = CONCAT44(puStack_3c,puStack_40);
  unnamed_function_7013(&uStack_28,auStack_1a0);
  if (*(char *)((int)param1 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_88,*(undefined4 *)param1,*(undefined4 *)((int)param1 + 4));
  }
  else {
    iStack_80 = *(int *)(param1 + 1);
    uStack_88 = *param1;
  }
  uStack_70 = 0;
  uStack_78 = 3;
  puStack_64 = (undefined4 *)export::_Znwm(0x18);
  *puStack_64 = 0x174328;
  *(undefined8 *)(puStack_64 + 1) = 0;
  puStack_64[5] = iStack_80;
  *(undefined8 *)(puStack_64 + 3) = uStack_88;
  auStack_1b0 = ZEXT816(0);
  puStack_68 = puStack_64 + 3;
  uStack_88 = 0;
  iStack_80 = 0;
  auStack_1c8._1_7_ = uStack_77;
  auStack_1c8[0] = uStack_78;
  auStack_1c8._8_8_ = uStack_70;
  uStack_1b8 = CONCAT44(puStack_64,puStack_68);
  auStack_60 = auStack_1b0;
  unnamed_function_7013(&uStack_28,auStack_1c8);
  if (iStack_80 < 0) {
    unnamed_function_14769((undefined4)uStack_88);
  }
  uStack_b0 = 2;
  uStack_a0 = 0;
  auStack_98 = ZEXT816(0);
  uStack_1e0 = 0;
  auStack_1d8 = ZEXT816(0);
  dStack_1e8 = param2 + (double)param1[0x11];
  uStack_1f0 = CONCAT71(uStack_af,2);
  dStack_a8 = dStack_1e8;
  unnamed_function_7013(&uStack_28,&uStack_1f0);
  uStack_d8 = 2;
  uStack_c8 = 0;
  auStack_c0 = ZEXT816(0);
  uStack_208 = 0;
  auStack_200 = ZEXT816(0);
  dStack_210 = param3 + (double)param1[0x12];
  uStack_218 = CONCAT71(uStack_d7,2);
  dStack_d0 = dStack_210;
  unnamed_function_7013(&uStack_28,&uStack_218);
  uStack_100 = 2;
  uStack_f0 = 0;
  auStack_e8 = ZEXT816(0);
  uStack_230 = 0;
  auStack_228 = ZEXT816(0);
  uStack_240 = CONCAT71(uStack_ff,2);
  dStack_238 = param4;
  dStack_f8 = param4;
  unnamed_function_7013(&uStack_28,&uStack_240);
  uStack_128 = 2;
  uStack_118 = 0;
  auStack_110 = ZEXT816(0);
  uStack_258 = 0;
  auStack_250 = ZEXT816(0);
  uStack_268 = CONCAT71(uStack_127,2);
  dStack_260 = param5;
  dStack_120 = param5;
  unnamed_function_7013(&uStack_28,&uStack_268);
  uStack_150 = 2;
  uStack_140 = 0;
  auStack_138 = ZEXT816(0);
  uStack_288 = param1[2];
  uStack_280 = 0;
  auStack_278 = ZEXT816(0);
  uStack_290 = CONCAT71(uStack_14f,2);
  uStack_148 = uStack_288;
  unnamed_function_7013(&uStack_28,&uStack_290);
  auStack_2b8._1_7_ = uStack_27;
  auStack_2b8[0] = uStack_28;
  auStack_2b8._8_8_ = uStack_20;
  uStack_168 = uStack_18;
  piStack_164 = piStack_14;
  if (piStack_14 != (int *)0x0) {
    piStack_14[1] = piStack_14[1] + 1;
  }
  uStack_160 = auStack_10;
  iStack_15c = auStack_c._0_4_;
  if (auStack_c._0_4_ != 0) {
    *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
  }
  uStack_158 = auStack_c._4_4_;
  iStack_154 = auStack_c._8_4_;
  if (auStack_c._8_4_ != 0) {
    *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
  }
  uStack_298 = auStack_10._8_8_;
  auStack_2a8._4_4_ = piStack_14;
  auStack_2a8._0_4_ = uStack_18;
  auStack_2a8._8_4_ = auStack_10;
  auStack_2a8._12_4_ = auStack_c._0_4_;
  auStack_178 = auStack_2b8;
  unnamed_function_7013(param1 + 8,auStack_2b8);
  uVar2 = auStack_c._8_4_;
  if (((int *)auStack_c._8_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  uVar2 = auStack_c._0_4_;
  if (((int *)auStack_c._0_4_ != (int *)0x0) &&
     (iVar4 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar4 + -1, iVar4 == 0)
     ) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
    iVar4 = *(int *)(uVar2 + 8);
    if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
    }
  }
  piVar1 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
    iVar4 = piVar1[2];
    if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  return;
}



/* F12936   WASM index 12936  Address 0x80f031af */

void unnamed_function_12936
               (undefined4 param1,undefined4 param2,int param3,double param4,double param5,
               double param6,double param7)

{
  unnamed_function_12937
            (param1,param2,param3,0.0,0.0,(double)*(int *)(param3 + 0x14),
             (double)*(int *)(param3 + 0x18),param4,param5,param6,param7);
  return;
}



/* F12937   WASM index 12937  Address 0x80f031e2 */

void unnamed_function_12937
               (int param1,undefined8 *param2,int param3,double param4,double param5,double param6,
               double param7,double param8,double param9,double param10,double param11)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  undefined8 uVar3;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  double dVar12;
  double param2_00;
  double dVar13;
  double dVar14;
  double param1_00;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auStack_628 [16];
  undefined1 auStack_618 [16];
  undefined8 uStack_608;
  undefined1 auStack_600 [16];
  undefined8 uStack_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined1 auStack_5d0 [16];
  undefined1 auStack_5c0 [16];
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  double dStack_580;
  undefined8 uStack_578;
  undefined1 auStack_570 [16];
  undefined8 uStack_560;
  double dStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined8 uStack_538;
  double dStack_530;
  undefined8 uStack_528;
  undefined1 auStack_520 [16];
  undefined8 uStack_510;
  double dStack_508;
  undefined8 uStack_500;
  undefined1 auStack_4f8 [16];
  undefined8 uStack_4e8;
  double dStack_4e0;
  undefined8 uStack_4d8;
  undefined1 auStack_4d0 [16];
  undefined8 uStack_4c0;
  double dStack_4b8;
  undefined8 uStack_4b0;
  undefined1 auStack_4a8 [16];
  undefined8 uStack_498;
  double dStack_490;
  undefined8 uStack_488;
  undefined1 auStack_480 [16];
  undefined8 uStack_470;
  double dStack_468;
  undefined8 uStack_460;
  undefined1 auStack_458 [16];
  undefined8 uStack_448;
  double dStack_440;
  undefined8 uStack_438;
  undefined1 auStack_430 [16];
  undefined8 uStack_420;
  double dStack_418;
  undefined8 uStack_410;
  undefined1 auStack_408 [16];
  undefined8 uStack_3f8;
  double dStack_3f0;
  undefined8 uStack_3e8;
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  double dStack_3c8;
  undefined8 uStack_3c0;
  undefined1 auStack_3b8 [16];
  undefined8 uStack_3a8;
  double dStack_3a0;
  undefined8 uStack_398;
  undefined1 auStack_390 [16];
  undefined1 auStack_380 [16];
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined8 uStack_348;
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined4 uStack_320;
  int *piStack_31c;
  undefined4 uStack_318;
  int iStack_314;
  undefined4 uStack_310;
  int iStack_30c;
  undefined1 uStack_308;
  undefined7 uStack_307;
  undefined8 uStack_300;
  undefined4 *puStack_2f8;
  undefined4 *puStack_2f4;
  undefined1 auStack_2f0 [16];
  undefined1 uStack_2e0;
  undefined7 uStack_2df;
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 uStack_2b8;
  undefined7 uStack_2b7;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined1 uStack_290;
  undefined7 uStack_28f;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined1 uStack_268;
  undefined7 uStack_267;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 uStack_240;
  undefined7 uStack_23f;
  double dStack_238;
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 uStack_218;
  undefined7 uStack_217;
  double dStack_210;
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  double dStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [16];
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  double dStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  double dStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  double dStack_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 uStack_b0;
  undefined7 uStack_af;
  double dStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  int iStack_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  undefined1 auStack_38 [16];
  undefined1 uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_20;
  undefined4 uStack_18;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar9 = *(int *)((int)param2 + 4);
  if (-1 < *(char *)((int)param2 + 0xb)) {
    iVar9 = (int)*(char *)((int)param2 + 0xb);
  }
  if ((((iVar9 != 0) && (0.0 < param7)) && (0.0 < param6)) && ((0.0 < param10 && (0.0 < param11))))
  {
    iVar9 = *(int *)(param3 + 0x18);
    iVar10 = *(int *)(param3 + 0x14);
    dVar12 = *(double *)(param1 + 0x88);
    param2_00 = *(double *)(param1 + 0x68);
    dVar13 = *(double *)(param1 + 0x78);
    dVar14 = *(double *)(param1 + 0x90);
    param1_00 = *(double *)(param1 + 0x70);
    dVar15 = *(double *)(param1 + 0x80);
    _auStack_10 = ZEXT816(0);
    uStack_20 = 0;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_28 = 4;
    puVar5 = (undefined4 *)export::_Znwm(0x18);
    puVar5[5] = 0;
    *puVar5 = 0x1743b8;
    *(undefined1 (*) [16])(puVar5 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar5;
    uStack_48 = 0;
    uStack_50 = 3;
    auStack_10 = (undefined1  [4])(puVar5 + 3);
    puStack_3c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_3c + 0x17) = 3;
    *puStack_3c = 0x174328;
    *(undefined8 *)(puStack_3c + 1) = 0;
    *(undefined1 *)((int)puStack_3c + 0xf) = 0;
    *(undefined1 *)((int)puStack_3c + 0xe) = uRam0013fe53;
    *(undefined2 *)(puStack_3c + 3) = uRam0013fe51;
    puStack_40 = puStack_3c + 3;
    auStack_38 = ZEXT816(0);
    auStack_340 = ZEXT816(0);
    auStack_358._1_7_ = uStack_4f;
    auStack_358[0] = uStack_50;
    auStack_358._8_8_ = uStack_48;
    uStack_348 = CONCAT44(puStack_3c,puStack_40);
    dVar17 = param8 + param10 * 0.5;
    dVar16 = param1_00 * dVar17;
    dVar18 = param9 + param11 * 0.5;
    dVar8 = unnamed_function_14693(param1_00,param2_00);
    uVar4 = (undefined4)((ulonglong)param1_00 >> 0x20);
    unnamed_function_7013(&uStack_28,auStack_358);
    if (*(char *)((int)param2 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_88,*(undefined4 *)param2,*(undefined4 *)((int)param2 + 4));
    }
    else {
      iStack_80 = *(int *)(param2 + 1);
      uStack_88 = *param2;
    }
    uStack_70 = 0;
    uStack_78 = 3;
    puStack_64 = (undefined4 *)export::_Znwm(0x18);
    *puStack_64 = 0x174328;
    *(undefined8 *)(puStack_64 + 1) = 0;
    puStack_64[5] = iStack_80;
    *(undefined8 *)(puStack_64 + 3) = uStack_88;
    auStack_368 = ZEXT816(0);
    puStack_68 = puStack_64 + 3;
    uStack_88 = 0;
    iStack_80 = 0;
    auStack_380._1_7_ = uStack_77;
    auStack_380[0] = uStack_78;
    auStack_380._8_8_ = uStack_70;
    uStack_370 = CONCAT44(puStack_64,puStack_68);
    auStack_60 = auStack_368;
    unnamed_function_7013(&uStack_28,auStack_380);
    if (iStack_80 < 0) {
      unnamed_function_14769((undefined4)uStack_88);
    }
    uStack_b0 = 2;
    uStack_a0 = 0;
    dStack_3a0 = (double)iVar10;
    auStack_98 = ZEXT816(0);
    uStack_398 = 0;
    auStack_390 = ZEXT816(0);
    uStack_3a8 = CONCAT71(uStack_af,2);
    dStack_a8 = dStack_3a0;
    unnamed_function_7013(&uStack_28,&uStack_3a8);
    uStack_d8 = 2;
    dStack_3c8 = (double)iVar9;
    uStack_c8 = 0;
    auStack_c0 = ZEXT816(0);
    uStack_3c0 = 0;
    auStack_3b8 = ZEXT816(0);
    uStack_3d0 = CONCAT71(uStack_d7,2);
    dStack_d0 = dStack_3c8;
    unnamed_function_7013(&uStack_28,&uStack_3d0);
    uStack_100 = 2;
    uStack_f0 = 0;
    auStack_e8 = ZEXT816(0);
    uStack_3e8 = 0;
    auStack_3e0 = ZEXT816(0);
    uStack_3f8 = CONCAT71(uStack_ff,2);
    dStack_3f0 = param4;
    dStack_f8 = param4;
    unnamed_function_7013(&uStack_28,&uStack_3f8);
    uStack_128 = 2;
    uStack_118 = 0;
    auStack_110 = ZEXT816(0);
    uStack_410 = 0;
    auStack_408 = ZEXT816(0);
    uStack_420 = CONCAT71(uStack_127,2);
    dStack_418 = param5;
    dStack_120 = param5;
    unnamed_function_7013(&uStack_28,&uStack_420);
    uStack_150 = 2;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_438 = 0;
    auStack_430 = ZEXT816(0);
    uStack_448 = CONCAT71(uStack_14f,2);
    dStack_440 = param6;
    dStack_148 = param6;
    unnamed_function_7013(&uStack_28,&uStack_448);
    uStack_178 = 2;
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    uStack_460 = 0;
    auStack_458 = ZEXT816(0);
    uStack_470 = CONCAT71(uStack_177,2);
    dStack_468 = param7;
    dStack_170 = param7;
    unnamed_function_7013(&uStack_28,&uStack_470);
    uStack_1a0 = 2;
    dVar12 = dVar12 + param2_00 * dVar17 + dVar18 * dVar13;
    dStack_490 = dVar12 - param10 * 0.5;
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    uStack_488 = 0;
    auStack_480 = ZEXT816(0);
    uStack_498 = CONCAT71(uStack_19f,2);
    dStack_198 = dStack_490;
    unnamed_function_7013(&uStack_28,&uStack_498);
    uStack_1c8 = 2;
    dVar14 = dVar14 + dVar16 + dVar15 * dVar18;
    dStack_4b8 = dVar14 - param11 * 0.5;
    uStack_1b8 = 0;
    auStack_1b0 = ZEXT816(0);
    uStack_4b0 = 0;
    auStack_4a8 = ZEXT816(0);
    uStack_4c0 = CONCAT71(uStack_1c7,2);
    dStack_1c0 = dStack_4b8;
    unnamed_function_7013(&uStack_28,&uStack_4c0);
    uStack_1f0 = 2;
    uStack_1e0 = 0;
    auStack_1d8 = ZEXT816(0);
    uStack_4d8 = 0;
    auStack_4d0 = ZEXT816(0);
    uStack_4e8 = CONCAT71(uStack_1ef,2);
    dStack_4e0 = param10;
    dStack_1e8 = param10;
    unnamed_function_7013(&uStack_28,&uStack_4e8);
    uStack_218 = 2;
    uStack_208 = 0;
    auStack_200 = ZEXT816(0);
    uStack_500 = 0;
    auStack_4f8 = ZEXT816(0);
    uStack_510 = CONCAT71(uStack_217,2);
    dStack_508 = param11;
    dStack_210 = param11;
    unnamed_function_7013(&uStack_28,&uStack_510);
    uStack_240 = 2;
    dStack_530 = 0.0;
    if (1e-09 <= ABS(dVar8 * 57.29577951308232)) {
      dStack_530 = dVar8 * 57.29577951308232;
    }
    uStack_230 = 0;
    auStack_228 = ZEXT816(0);
    uStack_528 = 0;
    auStack_520 = ZEXT816(0);
    uStack_538 = CONCAT71(uStack_23f,2);
    dStack_238 = dStack_530;
    unnamed_function_7013(&uStack_28,&uStack_538);
    uStack_268 = 2;
    uStack_258 = 0;
    auStack_250 = ZEXT816(0);
    uStack_550 = 0;
    auStack_548 = ZEXT816(0);
    uStack_560 = CONCAT71(uStack_267,2);
    dStack_558 = dVar12;
    dStack_260 = dVar12;
    unnamed_function_7013(&uStack_28,&uStack_560);
    uStack_290 = 2;
    uStack_280 = 0;
    auStack_278 = ZEXT816(0);
    uStack_578 = 0;
    auStack_570 = ZEXT816(0);
    uStack_588 = CONCAT71(uStack_28f,2);
    dStack_580 = dVar14;
    dStack_288 = dVar14;
    unnamed_function_7013(&uStack_28,&uStack_588);
    uStack_2b8 = 2;
    uStack_2a8 = 0;
    auStack_2a0 = ZEXT816(0);
    uStack_5a8 = *(undefined8 *)(param1 + 0x10);
    uStack_5a0 = 0;
    auStack_598 = ZEXT816(0);
    uStack_5b0 = CONCAT71(uStack_2b7,2);
    uStack_2b0 = uStack_5a8;
    unnamed_function_7013(&uStack_28,&uStack_5b0);
    uStack_2e0 = 1;
    auStack_2d8 = ZEXT816(0);
    auStack_2c8 = ZEXT816(0);
    auStack_5d0 = ZEXT816(0);
    auStack_5c0 = ZEXT816(0);
    uStack_5d8 = CONCAT71(uStack_2df,1);
    unnamed_function_7013(&uStack_28,&uStack_5d8);
    iVar9 = *(int *)(param1 + 0x18);
    if (iVar9 != 0) {
      uStack_300 = 0;
      uStack_308 = 3;
      puVar5 = (undefined4 *)export::_Znwm(0x18);
      *puVar5 = 0x174328;
      *(undefined8 *)(puVar5 + 1) = 0;
      uVar6 = unnamed_function_14745(iVar9);
      if (0x7fffffee < uVar6) {
        unnamed_function_209();
        do {
          halt_trap();
        } while( true );
      }
      puVar11 = puVar5 + 3;
      if (uVar6 < 0xb) {
        *(char *)((int)puVar5 + 0x17) = (char)uVar6;
        puVar7 = puVar11;
      }
      else {
        puVar7 = (undefined4 *)export::_Znwm((uVar6 & 0x7ffffff0) + 0x10);
        puVar5[5] = (uVar6 & 0x7ffffff0) + 0x80000010;
        puVar5[4] = uVar6;
        puVar5[3] = puVar7;
      }
      if (uVar6 != 0) {
        memory_copy(0,0,uVar6,iVar9,puVar7);
      }
      *(undefined1 *)((int)puVar7 + uVar6) = 0;
      auStack_2f0 = ZEXT816(0);
      auStack_600._1_7_ = uStack_307;
      auStack_600[0] = uStack_308;
      auStack_600._8_8_ = uStack_300;
      uStack_5f0 = CONCAT44(puVar5,puVar11);
      uStack_5e8 = 0;
      uStack_5e0 = 0;
      puStack_2f8 = puVar11;
      puStack_2f4 = puVar5;
      unnamed_function_7013(&uStack_28,auStack_600);
    }
    auStack_628._1_7_ = uStack_27;
    auStack_628[0] = uStack_28;
    auStack_628._8_8_ = uStack_20;
    uStack_320 = uStack_18;
    piStack_31c = piStack_14;
    if (piStack_14 != (int *)0x0) {
      piStack_14[1] = piStack_14[1] + 1;
    }
    uStack_318 = auStack_10;
    iStack_314 = auStack_c._0_4_;
    if (auStack_c._0_4_ != 0) {
      *(int *)(auStack_c._0_4_ + 4) = *(int *)(auStack_c._0_4_ + 4) + 1;
    }
    uStack_310 = auStack_c._4_4_;
    iStack_30c = auStack_c._8_4_;
    if (auStack_c._8_4_ != 0) {
      *(int *)(auStack_c._8_4_ + 4) = *(int *)(auStack_c._8_4_ + 4) + 1;
    }
    uStack_608 = auStack_10._8_8_;
    auStack_618._4_4_ = piStack_14;
    auStack_618._0_4_ = uStack_18;
    auStack_618._8_4_ = auStack_10;
    auStack_618._12_4_ = auStack_c._0_4_;
    auStack_330 = auStack_628;
    unnamed_function_7013(param1 + 0x40,auStack_628);
    uVar2 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar2 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar9 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar9 + -1,
       iVar9 == 0)) {
      uVar3 = CONCAT44(uVar4,auStack_c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(uVar3);
      uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar9 = *(int *)(uVar2 + 8);
      if ((iVar9 == 0) || (*(int *)(uVar2 + 8) = iVar9 + -1, iVar9 == 0)) {
        uVar3 = CONCAT44(uVar4,uVar2);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar3);
        uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar9 = piStack_14[1], piStack_14[1] = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(CONCAT44(uVar4,piStack_14));
      iVar9 = piVar1[2];
      if ((iVar9 == 0) || (piVar1[2] = iVar9 + -1, iVar9 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  return;
}



/* F12939   WASM index 12939  Address 0x80f0e0df */

void unnamed_function_12939(int param1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  int iStack_144;
  undefined1 auStack_140 [8];
  double dStack_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [16];
  undefined1 uStack_118;
  double dStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [16];
  undefined1 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 *puStack_a0;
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
  char cStack_5;
  
  *(double *)(param1 + 0x268) = FLOOR((dRam001de1b0 + -1036.0) * 0.5 + 0.5);
  dStack_110 = FLOOR((dRam001de1b8 + -654.0) * 0.5 + 0.5);
  *(double *)(param1 + 0x270) = dStack_110;
  if (*(char *)(param1 + 0x54) == '\x01') {
    cStack_5 = '\x03';
    uVar1 = uStack_10 >> 0x18;
    uStack_10._0_3_ = CONCAT12(uRam0013a1fe,uRam0013a1fc);
    uStack_10 = CONCAT53((int5)uVar1,(undefined3)uStack_10) & 0xffffffff00ffffff;
    uStack_130 = 0;
    auStack_140[0] = 2;
    auStack_128 = ZEXT816(0);
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x4090300000000000;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_c0 = 0x4084700000000000;
    uStack_c8 = 2;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    dStack_138 = *(double *)(param1 + 0x268);
    uStack_9c = 4;
    puStack_a0 = auStack_140;
    uStack_158 = CONCAT44(4,puStack_a0);
    unnamed_function_5755(auStack_98,&uStack_158);
    uStack_48 = uStack_78;
    uStack_3c = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_40 = auStack_70;
    uStack_160 = CONCAT44(1,puStack_40);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_160);
    unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_38);
    piVar3 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar3 = *(int **)(auStack_140 + iVar4 + -4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&iStack_14c + iVar4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_158 + iVar4 + 4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
    uStack_8 = 0;
    uStack_10 = 0x706f72646b636162;
    cStack_5 = '\b';
    uStack_130 = 0;
    auStack_140[0] = 2;
    auStack_128 = ZEXT816(0);
    dStack_138 = FLOOR((dRam001de1b0 + -1920.0) * 0.5 + 0.5);
    iStack_14c = 4;
    uStack_108 = 0;
    uStack_118 = 2;
    auStack_100 = ZEXT816(0);
    uStack_e0 = 0;
    uStack_e8 = 0x409e000000000000;
    uStack_f0 = 2;
    auStack_d8 = ZEXT816(0);
    uStack_b8 = 0;
    uStack_c0 = 0x4096800000000000;
    uStack_c8 = 2;
    uStack_b0 = 0;
    uStack_a8 = 0;
    puStack_150 = auStack_140;
    uStack_168 = CONCAT44(4,puStack_150);
    dStack_110 = FLOOR((dRam001de1b8 + -1440.0) * 0.5 + 0.5);
    unnamed_function_5755(auStack_98,&uStack_168);
    uStack_48 = uStack_78;
    iStack_144 = 1;
    auStack_70[0] = 0x13393e;
    auStack_68 = auStack_98;
    _auStack_58 = _auStack_88;
    uStack_78 = 0;
    puStack_148 = auStack_70;
    uStack_170 = CONCAT44(1,puStack_148);
    _auStack_88 = ZEXT816(0);
    unnamed_function_5756(auStack_38,&uStack_170);
    unnamed_function_12909(param1 + 0x48,&uStack_10,auStack_38);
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
    piVar3 = uStack_48._4_4_;
    if ((uStack_48._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uStack_48._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_58._4_4_;
    if (((int *)auStack_58._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_58._4_4_ + 4), *(int *)(auStack_58._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_58._4_4_ + 8) * 4))(auStack_58._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    piVar3 = uStack_78._4_4_;
    if ((uStack_78._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uStack_78._4_4_);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    piVar3 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar3[2];
      if ((iVar4 == 0) || (piVar3[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
      }
    }
    uVar2 = auStack_88._4_4_;
    if (((int *)auStack_88._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_88._4_4_ + 4), *(int *)(auStack_88._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_88._4_4_ + 8) * 4))(auStack_88._4_4_);
      iVar4 = *(int *)(uVar2 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar2 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar2 + 0x10) * 4))(uVar2);
      }
    }
    iVar4 = 0xa0;
    do {
      piVar3 = *(int **)(auStack_140 + iVar4 + -4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&iStack_14c + iVar4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      piVar3 = *(int **)((int)&uStack_158 + iVar4 + 4);
      if ((piVar3 != (int *)0x0) && (iVar5 = piVar3[1], piVar3[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar3 + 8) * 4))(piVar3);
        iVar5 = piVar3[2];
        if ((iVar5 == 0) || (piVar3[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar3 + 0x10) * 4))(piVar3);
        }
      }
      iVar4 = iVar4 + -0x28;
    } while (iVar4 != 0);
    if (cStack_5 < '\0') {
      unnamed_function_14769((undefined4)uStack_10);
    }
  }
  return;
}



/* F12940   WASM index 12940  Address 0x80f0edae */

void unnamed_function_12940(int *param1)

{
  int iVar1;
  
  iVar1 = ((int *)*param1)[2];
  if (((iVar1 != 0) && (*(int *)(iVar1 + 4) != -1)) &&
     (iVar1 = *(int *)*param1, *(char *)(iVar1 + 0x54) == '\x01')) {
    unnamed_function_8954(iVar1 + 0x150);
  }
  return;
}



/* F12941   WASM index 12941  Address 0x80f0ede8 */

void unnamed_function_12941(undefined4 param1,undefined4 param2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  unnamed_function_11889();
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *puStack_c = CONCAT35(uRam00138f95,uRam00138f90);
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam00138f98,uRam00138f95);
  lStack_8 = -0x7fffffeffffffff3;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&puStack_c,auStack_38);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F12942   WASM index 12942  Address 0x80f0efd9 */

void unnamed_function_12942(undefined4 param1,undefined4 param2)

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
  uStack_60 = 0x402e000000000000;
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



/* F12943   WASM index 12943  Address 0x80f0f2af */

void unnamed_function_12943(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  unnamed_function_11889();
  uStack_8 = 0x3fe0000000000000;
  uStack_10 = 0x3fe0000000000000;
  unnamed_function_12973(param1_00,&uStack_10);
  return;
}



/* F12944   WASM index 12944  Address 0x80f0f2ed */

void unnamed_function_12944(undefined4 *param1,undefined4 param2)

{
  undefined4 param1_00;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  param1_00 = *param1;
  unnamed_function_11889();
  uStack_8 = 0x3fe0000000000000;
  uStack_10 = 0x3fe0000000000000;
  unnamed_function_12975(param1_00,&uStack_10);
  return;
}



/* F12945   WASM index 12945  Address 0x80f0f32c */

void unnamed_function_12945(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  unnamed_function_11889();
  if (*(int *)(param1_00 + 0x1a0) == 3) {
    iVar1 = *(int *)(param1_00 + 0x1a4);
    *(int *)(param1_00 + 0x1a4) = param1[1];
    iVar1 = iVar1 * 8;
    auStack_10._0_8_ =
         *(double *)(iVar1 + 0x1d3d90) * 0.5 + SUB168(*(undefined1 (*) [16])(param1_00 + 0x1a8),0);
    auStack_10._8_8_ =
         *(double *)(iVar1 + 0x1d3db0) * 0.5 + SUB168(*(undefined1 (*) [16])(param1_00 + 0x1a8),8);
    unnamed_function_12974(param1_00,auStack_10);
  }
  return;
}



/* F12946   WASM index 12946  Address 0x80f0f3b5 */

void unnamed_function_12946(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  unnamed_function_11889();
  *(undefined4 *)(param1_00 + 0x1a4) = 3;
  if ((iRam001f541c == 0) || (iVar1 = *(int *)(iRam001f541c + 0x138), iVar1 == 0)) {
    auStack_10 = ZEXT816(0);
  }
  else {
    auStack_10._8_8_ = *(double *)(iVar1 + 0x40) * 0.0001220703125;
    auStack_10._0_8_ = *(double *)(iVar1 + 0x30) * -0.0001220703125;
  }
  unnamed_function_12974(param1_00,auStack_10);
  return;
}



/* F12947   WASM index 12947  Address 0x80f0f443 */

void unnamed_function_12947(int *param1,undefined4 param2)

{
  int param1_00;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [16];
  
  param1_00 = *param1;
  if (*(int *)(param1_00 + 0x1a0) != 2) {
    unnamed_function_11889();
    uVar2 = 2;
    if (*(int *)(param1_00 + 0x1a0) == 3) {
      uVar2 = 0;
    }
    *(undefined4 *)(param1_00 + 0x1a4) = uVar2;
    if ((iRam001f541c == 0) || (iVar1 = *(int *)(iRam001f541c + 0x138), iVar1 == 0)) {
      auStack_10 = ZEXT816(0);
    }
    else {
      auStack_10._8_8_ = *(double *)(iVar1 + 0x40) * 0.0001220703125;
      auStack_10._0_8_ = *(double *)(iVar1 + 0x30) * -0.0001220703125;
    }
    unnamed_function_12974(param1_00,auStack_10);
  }
  return;
}



/* F12948   WASM index 12948  Address 0x80f0f4e7 */

void unnamed_function_12948(int *param1,int param2)

{
  double dVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = dRam001de1a8;
  if (*(int *)(param2 + 0x18) == 0) {
    dVar3 = *(double *)(param2 + 0x28);
    dVar4 = *(double *)(param2 + 0x20);
    iVar2 = *param1;
    *(undefined1 *)(iVar2 + 0x240) = 1;
    dVar4 = dVar4 / dVar1;
    *(double *)(iVar2 + 0x230) = dVar4;
    dVar3 = dVar3 / dVar1;
    *(double *)(iVar2 + 0x238) = dVar3;
    dVar4 = dVar4 - *(double *)(iVar2 + 0x268);
    *(double *)(iVar2 + 0x220) = dVar4;
    dVar3 = dVar3 - *(double *)(iVar2 + 0x270);
    *(double *)(iVar2 + 0x228) = dVar3;
    if ((((*(int *)(iVar2 + 0x1a4) != 0) && (dVar3 < 600.0)) && (70.0 <= dVar4)) &&
       ((dVar4 < 940.0 && (60.0 <= dVar3)))) {
      *(undefined1 *)(iVar2 + 0x248) = 1;
    }
  }
  return;
}



/* F12949   WASM index 12949  Address 0x80f0f5a5 */

void unnamed_function_12949(int *param1,int param2)

{
  undefined1 auVar1 [16];
  double dVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  dVar2 = dRam001de1a8;
  iVar3 = *param1;
  auVar5 = *(undefined1 (*) [16])(iVar3 + 0x220);
  auVar6 = *(undefined1 (*) [16])(param2 + 0x20);
  *(undefined1 *)(iVar3 + 0x240) = 1;
  auVar7._0_8_ = auVar6._0_8_ / dVar2;
  auVar7._8_8_ = auVar6._8_8_ / dVar2;
  *(undefined1 (*) [16])(iVar3 + 0x230) = auVar7;
  auVar6._0_8_ = auVar7._0_8_ - SUB168(*(undefined1 (*) [16])(iVar3 + 0x268),0);
  auVar6._8_8_ = auVar7._8_8_ - SUB168(*(undefined1 (*) [16])(iVar3 + 0x268),8);
  *(undefined1 (*) [16])(iVar3 + 0x220) = auVar6;
  if ((*(char *)(iVar3 + 0x248) == '\x01') && (*(int *)(iVar3 + 0x1a4) != 0)) {
    auVar8._8_8_ = 0x4082c00000000000;
    auVar8._0_8_ = 0x408d600000000000;
    auVar7 = f64x2_lt(auVar8,auVar6);
    auVar10._8_8_ = 0x404e000000000000;
    auVar10._0_8_ = 0x4051800000000000;
    auVar8 = f64x2_ge(auVar10,auVar6);
    auVar1[4] = auVar7[8];
    auVar1._0_4_ = auVar7._0_4_;
    auVar1[5] = auVar7[9];
    auVar1[6] = auVar7[10];
    auVar1[7] = auVar7[0xb];
    auVar1[8] = auVar8[0];
    auVar1[9] = auVar8[1];
    auVar1[10] = auVar8[2];
    auVar1[0xb] = auVar8[3];
    auVar1[0xc] = auVar8[8];
    auVar1[0xd] = auVar8[9];
    auVar1[0xe] = auVar8[10];
    auVar1[0xf] = auVar8[0xb];
    iVar4 = i32x4_all_true(auVar1);
    if (iVar4 != 0) {
      auVar9._0_8_ = (auVar6._0_8_ - auVar5._0_8_) + SUB168(*(undefined1 (*) [16])(iVar3 + 0x250),0)
      ;
      auVar9._8_8_ = (auVar6._8_8_ - auVar5._8_8_) + SUB168(*(undefined1 (*) [16])(iVar3 + 0x250),8)
      ;
      *(undefined1 (*) [16])(iVar3 + 0x250) = auVar9;
    }
  }
  return;
}



/* F12950   WASM index 12950  Address 0x80f0f673 */

void unnamed_function_12950(int *param1,undefined4 param2)

{
  *(undefined1 *)(*param1 + 0x248) = 0;
  return;
}



/* F12951   WASM index 12951  Address 0x80f0f682 */

void unnamed_function_12951(int *param1,int param2)

{
  double dVar1;
  int param2_00;
  double dVar2;
  double dVar3;
  undefined1 auStack_40 [16];
  undefined1 uStack_30;
  undefined1 auStack_20 [32];
  
  dVar1 = dRam001de1a8;
  param2_00 = *param1;
  if (*(int *)(param2_00 + 0x1a0) == 3) {
    dVar2 = *(double *)(param2 + 0x28);
    dVar3 = *(double *)(param2 + 0x20);
    *(undefined1 *)(param2_00 + 0x240) = 1;
    dVar3 = dVar3 / dVar1;
    *(double *)(param2_00 + 0x230) = dVar3;
    dVar2 = dVar2 / dVar1;
    *(double *)(param2_00 + 0x238) = dVar2;
    dVar3 = dVar3 - *(double *)(param2_00 + 0x268);
    *(double *)(param2_00 + 0x220) = dVar3;
    dVar2 = dVar2 - *(double *)(param2_00 + 0x270);
    *(double *)(param2_00 + 0x228) = dVar2;
    if ((((dVar2 < 600.0) && (70.0 <= dVar3)) && (dVar3 < 940.0)) && (60.0 <= dVar2)) {
      unnamed_function_12976(auStack_20,param2_00);
      uStack_30 = 1;
      auStack_40._0_8_ = (*(double *)(param2_00 + 0x220) - auStack_20._0_8_) / auStack_20._16_8_;
      auStack_40._8_8_ =
           ((654.0 - *(double *)(param2_00 + 0x228)) - auStack_20._8_8_) / auStack_20._24_8_;
      if (*(double *)(param2 + 0x30) < 0.0) {
        unnamed_function_12975(param2_00,auStack_40);
      }
      else {
        unnamed_function_12973(param2_00,auStack_40);
      }
    }
  }
  return;
}



/* F12952   WASM index 12952  Address 0x80f0f7aa */

void unnamed_function_12952(int *param1,int param2,undefined8 *param3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *apuStack_10 [2];
  undefined4 uStack_8;
  int iStack_4;
  
  if (param2 == 0) {
    puVar1 = (undefined4 *)*param1;
    uVar2 = puVar1[1];
    uVar5 = param3[1];
    uVar6 = *param3;
    uVar3 = *puVar1;
    iVar4 = puVar1[2];
    if (iVar4 != 0) {
      *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
    }
    iStack_4 = 0x1d3ec0;
    uStack_8 = 0x347d;
    apuStack_10[0] = (undefined4 *)export::_Znwm(0x20);
    *(undefined8 *)(apuStack_10[0] + 6) = uVar5;
    *(undefined8 *)(apuStack_10[0] + 4) = uVar6;
    apuStack_10[0][2] = iVar4;
    apuStack_10[0][1] = uVar2;
    *apuStack_10[0] = uVar3;
    unnamed_function_10567(apuStack_10);
    if (*(uint *)(iStack_4 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_4 + 4) * 4))(apuStack_10[0]);
    }
  }
  return;
}



/* F12953   WASM index 12953  Address 0x80f0f85f */

void unnamed_function_12953(int param1)

{
  int *piVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  int iVar4;
  int param1_00;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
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
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 *puStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 *puStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined4 uStack_130;
  undefined4 auStack_12c [2];
  char cStack_121;
  undefined4 *puStack_120;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [2];
  undefined1 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  int *piStack_dc;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined7 uStack_cc;
  char cStack_c5;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [12];
  int *piStack_b4;
  undefined8 uStack_b0;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined8 *puStack_a0;
  undefined1 uStack_9c;
  undefined1 uStack_9b;
  undefined2 uStack_9a;
  undefined1 uStack_98;
  undefined2 uStack_97;
  char cStack_95;
  int *piStack_8c;
  int *piStack_84;
  int *piStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_70;
  undefined4 auStack_68 [2];
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  int *piStack_4c;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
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
  
  if (*(char *)(param1 + 0x54) == '\x01') {
    iVar4 = *(int *)(param1 + 0x1a4);
    uStack_9c = 0;
    puStack_a0 = (undefined8 *)0x6d6f6f7a;
    cStack_95 = '\x04';
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    auStack_60._8_8_ = 0x3ff0000000000000;
    if (*(int *)(param1 + 0x1a0) != 3) {
      auStack_60._8_8_ = 0;
    }
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_20 = 0;
    piStack_1c = (int *)0x0;
    auStack_30._8_8_ = 0x3fe0000000000000;
    if (iVar4 != 3) {
      auStack_30._8_8_ = 0x3ff0000000000000;
    }
    auStack_30[0] = 2;
    uStack_38 = 0x12e523;
    uStack_18 = 0;
    piStack_14 = (int *)0x0;
    uStack_10 = 0;
    piStack_c = (int *)0x0;
    uStack_4 = 2;
    puStack_8 = auStack_68;
    uStack_178 = CONCAT44(2,puStack_8);
    unnamed_function_5756(auStack_108,&uStack_178);
    param1_00 = param1 + 0x48;
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar5 = *(int *)(auStack_e8._4_4_ + 8);
      if ((iVar5 == 0) || (*(int *)(auStack_e8._4_4_ + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 0x10) * 4))(auStack_e8._4_4_);
      }
    }
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar5 = uStack_f0._4_4_[2];
      if ((iVar5 == 0) || (uStack_f0._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 0x10) * 4))(uStack_f0._4_4_);
      }
    }
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar5 = uStack_f8._4_4_[2];
      if ((iVar5 == 0) || (uStack_f8._4_4_[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 0x10) * 4))(uStack_f8._4_4_);
      }
    }
    piVar1 = piStack_c;
    if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    uStack_70 = CONCAT13(6,(undefined3)uStack_70);
    uStack_78 = (ulonglong)uStack_78._7_1_ << 0x38;
    uStack_78._0_6_ = CONCAT24(uRam0013ac8d,uRam0013ac89);
    uStack_f0 = 0;
    uVar9 = 0x3ff0000000000000;
    if (iVar4 != 3) {
      uVar9 = 0;
    }
    uStack_100 = 1;
    auStack_108[0] = 0x13a74b;
    _auStack_e8 = ZEXT816(0);
    uStack_d4 = 1;
    puStack_d8 = auStack_108;
    uStack_180 = CONCAT44(1,puStack_d8);
    uStack_f8 = uVar9;
    unnamed_function_5756(&uStack_d0,&uStack_180);
    uVar8 = uStack_b0;
    uStack_a4 = 1;
    auStack_68[0] = 0x1336c1;
    uStack_50 = auStack_c0._0_4_;
    piStack_4c = auStack_c0._4_4_;
    uStack_48 = auStack_c0._8_4_;
    piStack_44 = auStack_c0._12_4_;
    uStack_b0 = 0;
    uStack_40 = (undefined4)uVar8;
    piStack_3c = (int *)((ulonglong)uVar8 >> 0x20);
    puStack_a8 = auStack_68;
    uStack_188 = CONCAT44(1,puStack_a8);
    _auStack_c0 = ZEXT816(0);
    unnamed_function_5756(&puStack_a0,&uStack_188);
    unnamed_function_12909(param1_00,&uStack_78,&puStack_a0);
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar6 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    uStack_70 = CONCAT13(7,(undefined3)uStack_70);
    uStack_78 = (ulonglong)CONCAT43(CONCAT31(uRam001309d4,uRam001309d0._3_1_),(int3)uRam001309d0);
    uStack_f0 = 0;
    uStack_100 = 1;
    auStack_108[0] = 0x13a74b;
    _auStack_e8 = ZEXT816(0);
    uStack_114 = 1;
    puStack_118 = auStack_108;
    uStack_190 = CONCAT44(1,puStack_118);
    uStack_f8 = uVar9;
    unnamed_function_5756(&uStack_d0,&uStack_190);
    uVar8 = uStack_b0;
    uStack_10c = 1;
    auStack_68[0] = 0x1336c1;
    auStack_60._4_7_ = uStack_cc;
    auStack_60._0_4_ = uStack_d0;
    auStack_60[0xb] = cStack_c5;
    auStack_60._12_4_ = uStack_c4;
    uStack_50 = auStack_c0._0_4_;
    piStack_4c = auStack_c0._4_4_;
    uStack_48 = auStack_c0._8_4_;
    piStack_44 = auStack_c0._12_4_;
    uStack_b0 = 0;
    uStack_40 = (undefined4)uVar8;
    piStack_3c = (int *)((ulonglong)uVar8 >> 0x20);
    puStack_110 = auStack_68;
    uStack_198 = CONCAT44(1,puStack_110);
    _auStack_c0 = ZEXT816(0);
    unnamed_function_5756(&puStack_a0,&uStack_198);
    unnamed_function_12909(param1_00,&uStack_78,&puStack_a0);
    piVar1 = piStack_7c;
    if ((piStack_7c != (int *)0x0) &&
       (iVar4 = piStack_7c[1], piStack_7c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_84;
    if ((piStack_84 != (int *)0x0) &&
       (iVar4 = piStack_84[1], piStack_84[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_8c;
    if ((piStack_8c != (int *)0x0) &&
       (iVar4 = piStack_8c[1], piStack_8c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_b0._4_4_;
    if ((uStack_b0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_b4;
    if ((piStack_b4 != (int *)0x0) &&
       (iVar4 = piStack_b4[1], piStack_b4[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar6 = auStack_c0._4_4_;
    if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = piStack_dc;
    if ((piStack_dc != (int *)0x0) &&
       (iVar4 = piStack_dc[1], piStack_dc[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (uStack_70 < 0) {
      unnamed_function_14769((undefined4)uStack_78);
    }
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param1 + 0x1a4);
      export::_ZNSt3__29to_stringEi(&uStack_d0,iVar4);
      puVar2 = (undefined8 *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (&uStack_d0,0,0x13c119,3);
      uVar6 = *(undefined4 *)(puVar2 + 1);
      uStack_98 = (undefined1)uVar6;
      uStack_97 = (undefined2)((uint)uVar6 >> 8);
      cStack_95 = (char)((uint)uVar6 >> 0x18);
      uVar8 = *puVar2;
      puStack_a0 = (undefined8 *)uVar8;
      uStack_9c = (undefined1)((ulonglong)uVar8 >> 0x20);
      uStack_9b = (undefined1)((ulonglong)uVar8 >> 0x28);
      uStack_9a = (undefined2)((ulonglong)uVar8 >> 0x30);
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_11c = 1;
      uVar8 = 0x3ff0000000000000;
      if (iVar4 != iVar5) {
        uVar8 = 0;
      }
      auStack_60._8_8_ = uVar8;
      auStack_60[0] = 1;
      auStack_68[0] = 0x14467c;
      puStack_120 = auStack_68;
      uStack_1a0 = CONCAT44(1,puStack_120);
      unnamed_function_5756(auStack_108,&uStack_1a0);
      unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
      uVar6 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar7 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar7 + -1,
         iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
        iVar7 = *(int *)(uVar6 + 8);
        if ((iVar7 == 0) || (*(int *)(uVar6 + 8) = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar1 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_f8._4_4_;
      if ((uStack_f8._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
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
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar7 = piStack_4c[1], piStack_4c[1] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar7 = piVar1[2];
        if ((iVar7 == 0) || (piVar1[2] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (cStack_95 < '\0') {
        unnamed_function_14769(puStack_a0);
      }
      if (cStack_c5 < '\0') {
        unnamed_function_14769(uStack_d0);
      }
      export::_ZNSt3__29to_stringEi(auStack_12c,iVar4);
      puVar3 = (ulonglong *)
               export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                         (auStack_12c,0,0x138cce,4);
      uStack_70 = (int)puVar3[1];
      uStack_78 = *puVar3;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      uStack_50 = 0;
      piStack_4c = (int *)0x0;
      uStack_48 = 0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      piStack_3c = (int *)0x0;
      uVar8 = 0x3ff0000000000000;
      if (iVar4 == iVar5) {
        uVar8 = 0;
      }
      auStack_60._8_8_ = uVar8;
      auStack_60[0] = 1;
      auStack_68[0] = 0x14467c;
      uStack_f0 = 0;
      _auStack_e8 = ZEXT816(0);
      uStack_100 = 1;
      auStack_108[0] = 0x13a74b;
      uStack_138 = 1;
      puStack_13c = auStack_108;
      uStack_1a8 = CONCAT44(1,puStack_13c);
      uStack_f8 = uVar9;
      unnamed_function_5756(&uStack_d0,&uStack_1a8);
      uVar8 = uStack_b0;
      auStack_30._4_7_ = uStack_cc;
      auStack_30._0_4_ = uStack_d0;
      auStack_30[0xb] = cStack_c5;
      auStack_30._12_4_ = uStack_c4;
      uStack_130 = 2;
      uStack_38 = 0x1336c1;
      uStack_20 = auStack_c0._0_4_;
      piStack_1c = auStack_c0._4_4_;
      uStack_18 = auStack_c0._8_4_;
      piStack_14 = auStack_c0._12_4_;
      uStack_b0 = 0;
      uStack_10 = (undefined4)uVar8;
      piStack_c = (int *)((ulonglong)uVar8 >> 0x20);
      puStack_134 = auStack_68;
      uStack_1b0 = CONCAT44(2,puStack_134);
      _auStack_c0 = ZEXT816(0);
      unnamed_function_5756(&puStack_a0,&uStack_1b0);
      unnamed_function_12909(param1_00,&uStack_78,&puStack_a0);
      piVar1 = piStack_7c;
      if ((piStack_7c != (int *)0x0) &&
         (iVar5 = piStack_7c[1], piStack_7c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_7c + 8) * 4))(piStack_7c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_84;
      if ((piStack_84 != (int *)0x0) &&
         (iVar5 = piStack_84[1], piStack_84[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_84 + 8) * 4))(piStack_84);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_8c;
      if ((piStack_8c != (int *)0x0) &&
         (iVar5 = piStack_8c[1], piStack_8c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_8c + 8) * 4))(piStack_8c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_c;
      if ((piStack_c != (int *)0x0) && (iVar5 = piStack_c[1], piStack_c[1] = iVar5 + -1, iVar5 == 0)
         ) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_14;
      if ((piStack_14 != (int *)0x0) &&
         (iVar5 = piStack_14[1], piStack_14[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_1c;
      if ((piStack_1c != (int *)0x0) &&
         (iVar5 = piStack_1c[1], piStack_1c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_44;
      if ((piStack_44 != (int *)0x0) &&
         (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_4c;
      if ((piStack_4c != (int *)0x0) &&
         (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = uStack_b0._4_4_;
      if ((uStack_b0._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_b0._4_4_[1], uStack_b0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_b0._4_4_ + 8) * 4))(uStack_b0._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      piVar1 = piStack_b4;
      if ((piStack_b4 != (int *)0x0) &&
         (iVar5 = piStack_b4[1], piStack_b4[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_b4 + 8) * 4))(piStack_b4);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar6 = auStack_c0._4_4_;
      if (((int *)auStack_c0._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_c0._4_4_ + 4), *(int *)(auStack_c0._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c0._4_4_ + 8) * 4))(auStack_c0._4_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar1 = piStack_dc;
      if ((piStack_dc != (int *)0x0) &&
         (iVar5 = piStack_dc[1], piStack_dc[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_dc + 8) * 4))(piStack_dc);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      uVar6 = auStack_e8._4_4_;
      if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
         (iVar5 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar5 + -1,
         iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
        iVar5 = *(int *)(uVar6 + 8);
        if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
        }
      }
      piVar1 = uStack_f0._4_4_;
      if ((uStack_f0._4_4_ != (int *)0x0) &&
         (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
        iVar5 = piVar1[2];
        if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
        }
      }
      if (uStack_70 < 0) {
        unnamed_function_14769((undefined4)uStack_78);
      }
      if (cStack_121 < '\0') {
        unnamed_function_14769(auStack_12c[0]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 3);
    uStack_140 = 1;
    iVar4 = *(int *)(param1 + 0x1a4);
    cStack_95 = '\x05';
    uStack_9b = 0;
    puStack_a0 = puRam0013c60e;
    uStack_9c = uRam0013c612;
    puStack_144 = auStack_68;
    uStack_1b8 = CONCAT44(1,puStack_144);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uVar9 = 0x3ff0000000000000;
    if (iVar4 == 3) {
      uVar9 = 0;
    }
    auStack_60._8_8_ = uVar9;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(auStack_108,&uStack_1b8);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar5 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar5 + -1,
       iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar5 = *(int *)(uVar6 + 8);
      if ((iVar5 == 0) || (*(int *)(uVar6 + 8) = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar5 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar5 = piStack_3c[1], piStack_3c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar5 = piStack_44[1], piStack_44[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar5 = piStack_4c[1], piStack_4c[1] = iVar5 + -1, iVar5 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar5 = piVar1[2];
      if ((iVar5 == 0) || (piVar1[2] = iVar5 + -1, iVar5 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    puStack_a0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_a0 + 0xb) = 0;
    *(undefined4 *)((int)puStack_a0 + 7) = uRam001313a0;
    *puStack_a0 = CONCAT17((undefined1)uRam001313a0,uRam00131399);
    uStack_148 = 1;
    uStack_9c = 0xb;
    uStack_9b = 0;
    uStack_9a = 0;
    uStack_98 = 0x10;
    uStack_97 = 0;
    cStack_95 = -0x80;
    puStack_14c = auStack_68;
    uStack_1c0 = CONCAT44(1,puStack_14c);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    uVar8 = 0x3ff0000000000000;
    if (iVar4 != 3) {
      uVar8 = 0;
    }
    auStack_60._8_8_ = uVar8;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(auStack_108,&uStack_1c0);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    uStack_150 = 1;
    uStack_98 = 0;
    puStack_a0 = (undefined8 *)0x61636f6c;
    uStack_9c = 0x6c;
    uStack_9b = 0x4f;
    uStack_9a = 0x6666;
    cStack_95 = '\b';
    puStack_154 = auStack_68;
    uStack_1c8 = CONCAT44(1,puStack_154);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(auStack_108,&uStack_1c8);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    cStack_95 = '\x05';
    uStack_9b = 0;
    puStack_a0 = puRam001463ea;
    uStack_9c = uRam001463ee;
    uStack_158 = 1;
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    puStack_15c = auStack_68;
    uStack_1d0 = CONCAT44(1,puStack_15c);
    unnamed_function_5756(auStack_108,&uStack_1d0);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    puStack_a0 = (undefined8 *)export::_Znwm(0x10);
    *(undefined1 *)((int)puStack_a0 + 0xb) = 0;
    *(undefined4 *)((int)puStack_a0 + 7) = uRam001313ac;
    *puStack_a0 = CONCAT17((undefined1)uRam001313ac,uRam001313a5);
    uStack_160 = 1;
    uStack_9c = 0xb;
    uStack_9b = 0;
    uStack_9a = 0;
    uStack_98 = 0x10;
    uStack_97 = 0;
    cStack_95 = -0x80;
    puStack_164 = auStack_68;
    uStack_1d8 = CONCAT44(1,puStack_164);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    auStack_60._8_8_ = uVar9;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(auStack_108,&uStack_1d8);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
    uStack_168 = 1;
    uStack_98 = 0;
    puStack_a0 = (undefined8 *)0x6c726f77;
    uStack_9c = 100;
    uStack_9b = 0x4f;
    uStack_9a = 0x6666;
    cStack_95 = '\b';
    puStack_16c = auStack_68;
    uStack_1e0 = CONCAT44(1,puStack_16c);
    uStack_50 = 0;
    piStack_4c = (int *)0x0;
    auStack_60[0] = 1;
    auStack_68[0] = 0x14467c;
    uStack_48 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    unnamed_function_5756(auStack_108,&uStack_1e0);
    unnamed_function_12909(param1_00,&puStack_a0,auStack_108);
    uVar6 = auStack_e8._4_4_;
    if (((int *)auStack_e8._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_e8._4_4_ + 4), *(int *)(auStack_e8._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e8._4_4_ + 8) * 4))(auStack_e8._4_4_);
      iVar4 = *(int *)(uVar6 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar6 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar6 + 0x10) * 4))(uVar6);
      }
    }
    piVar1 = uStack_f0._4_4_;
    if ((uStack_f0._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f0._4_4_[1], uStack_f0._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f0._4_4_ + 8) * 4))(uStack_f0._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_f8._4_4_;
    if ((uStack_f8._4_4_ != (int *)0x0) &&
       (iVar4 = uStack_f8._4_4_[1], uStack_f8._4_4_[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_f8._4_4_ + 8) * 4))(uStack_f8._4_4_);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar4 = piStack_3c[1], piStack_3c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_4c;
    if ((piStack_4c != (int *)0x0) &&
       (iVar4 = piStack_4c[1], piStack_4c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_4c + 8) * 4))(piStack_4c);
      iVar4 = piVar1[2];
      if ((iVar4 == 0) || (piVar1[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    if (cStack_95 < '\0') {
      unnamed_function_14769(puStack_a0);
    }
  }
  return;
}



/* F12954   WASM index 12954  Address 0x80f1225d */

void unnamed_function_12954(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  bool bVar1;
  int *piVar2;
  undefined4 in_register_20000004;
  undefined8 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  longlong lVar6;
  int param1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 (*pauVar10) [16];
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  double param2_00;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  double dStack_258;
  undefined8 uStack_250;
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  double dStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 *puStack_1d8;
  undefined4 uStack_1d4;
  undefined8 *puStack_1d0;
  undefined4 uStack_1cc;
  undefined8 uStack_1c8;
  int iStack_1c0;
  int *piStack_1b4;
  int *piStack_1ac;
  int *piStack_1a4;
  undefined4 uStack_19c;
  undefined1 uStack_198;
  undefined2 uStack_197;
  undefined1 uStack_195;
  char cStack_191;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  undefined8 *puStack_170;
  undefined4 uStack_16c;
  int *piStack_15c;
  int *piStack_154;
  int *piStack_14c;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined8 *puStack_138;
  undefined4 uStack_134;
  undefined8 *puStack_128;
  int *piStack_124;
  int *piStack_11c;
  int *piStack_114;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  double dStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined2 uStack_da;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 auStack_b0 [2];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 auStack_a0 [2];
  undefined4 uStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  int *piStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined2 uStack_4f;
  char cStack_4d;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  int *piStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 uStack_10;
  int *piStack_8;
  int *piStack_4;
  
  iVar9 = iRam001f541c;
  param1_00 = *param2;
  if (((*(char *)(param1_00 + 0x19c) != '\0') || (iRam001f541c == 0)) ||
     (*(int *)(iRam001f541c + 0x138) == 0)) goto code_r0x80f13f61;
  *(undefined1 *)(param1_00 + 0x19c) = 1;
  if (*(char *)(param1_00 + 0x1ff) < '\0') {
    **(undefined1 **)(param1_00 + 500) = 0;
    *(undefined4 *)(param1_00 + 0x1f8) = 0;
  }
  else {
    *(undefined1 *)(param1_00 + 0x1ff) = 0;
    *(undefined1 *)(param1_00 + 500) = 0;
  }
  iVar7 = *(int *)(param1_00 + 0x200);
  iVar8 = iVar7;
  if (*(int *)(param1_00 + 0x204) != 0) {
    iVar8 = *(int *)(param1_00 + 0x204) * 0xc;
    do {
      if (*(char *)(iVar8 + iVar7 + -1) < '\0') {
        unnamed_function_14769(*(undefined4 *)(iVar8 + iVar7 + -0xc));
      }
      iVar8 = iVar8 + -0xc;
    } while (iVar8 != 0);
    iVar8 = *(int *)(param1_00 + 0x200);
  }
  *(int *)(param1_00 + 0x204) = (iVar7 - iVar8) / 0xc;
  iVar8 = *(int *)(iVar9 + 0x264);
  if (iVar8 == 0) {
    uStack_60 = 0;
    _auStack_70 = ZEXT816(0);
    auStack_80 = ZEXT816(0);
  }
  else {
    auStack_80 = *(undefined1 (*) [16])(iVar8 + 0x60);
    iVar7 = *(int *)(iVar8 + 0x74);
    auStack_70 = *(undefined1 (*) [8])(iVar8 + 0x70);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uStack_68 = *(undefined4 *)(iVar8 + 0x78);
    piStack_64 = *(int **)(iVar8 + 0x7c);
    if (piStack_64 != (int *)0x0) {
      *(int *)((int)piStack_64 + 4) = *(int *)((int)piStack_64 + 4) + 1;
    }
    iVar7 = *(int *)(iVar8 + 0x84);
    uStack_60 = *(undefined8 *)(iVar8 + 0x80);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
  }
  bVar1 = false;
  iVar8 = unnamed_function_7010(auStack_80);
  if (iVar8 != 0) {
    uStack_84 = 6;
    uStack_88 = 0x145304;
    uStack_1e0 = 0x600145304;
    uVar4 = unnamed_function_7014(auStack_80,&uStack_1e0);
    iVar8 = unnamed_function_7010(uVar4);
    bVar1 = false;
    if (iVar8 != 0) {
      uStack_8c = 4;
      uStack_90 = 0x147931;
      uStack_1e8 = 0x400147931;
      uVar4 = unnamed_function_7014(auStack_80,&uStack_1e8);
      iVar8 = unnamed_function_5749(uVar4);
      if (iVar8 == 0) {
        dVar12 = unnamed_function_5753(uVar4);
      }
      else {
        lVar6 = unnamed_function_5751(uVar4);
        dVar12 = (double)lVar6;
      }
      iVar8 = unnamed_function_5280(dVar12);
      in_register_20000004 = (undefined4)((ulonglong)dVar12 >> 0x20);
      bVar1 = iVar8 < 1;
    }
  }
  *(bool *)(param1_00 + 0x19d) = bVar1;
  iVar8 = param1_00 + 0x48;
  if (*(char *)(param1_00 + 0x54) == '\x01') {
    uStack_10c = 1;
    uStack_dc = 0;
    uStack_e0 = 0x79646f62;
    uStack_d8._0_4_ = CONCAT13(4,(undefined3)uStack_d8);
    puStack_110 = &uStack_58;
    uStack_1f0 = CONCAT44(1,puStack_110);
    piStack_40 = (int *)0x0;
    piStack_3c = (int *)0x0;
    uStack_50 = 1;
    uStack_58._0_4_ = (undefined1 (*) [16])0x14467c;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_48 = (double)(bVar1 ^ 1);
    unnamed_function_5756(auStack_28,&uStack_1f0);
    unnamed_function_12909(iVar8,&uStack_e0,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_20._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (uStack_d8._3_1_ < '\0') {
      unnamed_function_14769(uStack_e0);
    }
    uStack_134 = 1;
    uStack_dc = 0;
    uStack_e0 = 0x74736572;
    uStack_d8._0_4_ = CONCAT13(4,(undefined3)uStack_d8);
    puStack_138 = &uStack_58;
    uStack_1f8 = CONCAT44(1,puStack_138);
    piStack_40 = (int *)0x0;
    piStack_3c = (int *)0x0;
    uStack_50 = 1;
    uStack_58._0_4_ = (undefined1 (*) [16])0x14467c;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    uStack_48 = (double)(bVar1 ^ 1);
    unnamed_function_5756(auStack_28,&uStack_1f8);
    unnamed_function_12909(iVar8,&uStack_e0,auStack_28);
    piVar2 = piStack_4;
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = uStack_10._4_4_;
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    uVar4 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_20._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(uVar4 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar4 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uVar4);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (uStack_d8._3_1_ < '\0') {
      unnamed_function_14769(uStack_e0);
    }
    uStack_d8._0_4_ = CONCAT13(5,(undefined3)uStack_d8);
    uStack_db = 0;
    uStack_e0 = uRam001424f0;
    uStack_dc = uRam001424f4;
    uStack_16c = 1;
    piStack_40 = (int *)0x0;
    piStack_3c = (int *)0x0;
    uStack_48 = (double)bVar1;
    uStack_50 = 1;
    uStack_58._0_4_ = (undefined1 (*) [16])0x14467c;
    uStack_38 = 0;
    piStack_34 = (int *)0x0;
    uStack_30 = 0;
    piStack_2c = (int *)0x0;
    puStack_170 = &uStack_58;
    uStack_200 = CONCAT44(1,puStack_170);
    unnamed_function_5756(auStack_28,&uStack_200);
    unnamed_function_12909(iVar8,&uStack_e0,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar7 = piStack_4[1], piStack_4[1] = iVar7 + -1, iVar7 == 0))
    {
      uVar3 = CONCAT44(in_register_20000004,piStack_4);
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piStack_4[2];
      if ((iVar7 == 0) || (piStack_4[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_4);
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if ((uStack_10._4_4_ != (int *)0x0) &&
       (iVar7 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
      (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = uStack_10._4_4_[2];
      if ((iVar7 == 0) || (uStack_10._4_4_[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,auStack_20._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = *(int *)(auStack_20._12_4_ + 8);
      if ((iVar7 == 0) || (*(int *)(auStack_20._12_4_ + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,auStack_20._12_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar7 = piStack_2c[1], piStack_2c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_2c);
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_34);
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    piVar2 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_3c);
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      iVar7 = piVar2[2];
      if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piVar2);
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (uStack_d8._3_1_ < '\0') {
      unnamed_function_14769(uStack_e0);
    }
    if (*(char *)(param1_00 + 0x19d) != '\0') goto code_r0x80f12cff;
  }
  else if (bVar1) {
code_r0x80f12cff:
    if (*(int *)(param1_00 + 0x150) != 0) {
      iStack_94 = 0x1d3ee0;
      uStack_98 = 0x347e;
      iStack_a4 = 0x1743cc;
      uStack_a8 = 0x8a4;
      piStack_40 = (int *)0x0;
      piStack_3c = (int *)0x0;
      uStack_38 = 0;
      piStack_34 = (int *)0x0;
      uStack_50 = 0;
      uStack_4f = 0;
      cStack_4d = 0;
      uStack_4c = 0;
      uStack_48._0_4_ = 0;
      uStack_48._4_4_ = (int *)0x0;
      uStack_58._0_1_ = 4;
      piStack_3c = (int *)export::_Znwm(0x18);
      piStack_3c[5] = 0;
      *piStack_3c = 0x1743b8;
      *(undefined1 (*) [16])(piStack_3c + 1) = ZEXT816(0);
      piStack_40 = piStack_3c + 3;
      unnamed_function_8957(param1_00 + 0x150,174.0,auStack_a0,auStack_b0,&uStack_58);
      piVar2 = piStack_34;
      if ((piStack_34 != (int *)0x0) &&
         (iVar7 = piStack_34[1], piStack_34[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_34);
        (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = piStack_3c;
      if ((piStack_3c != (int *)0x0) &&
         (iVar7 = piStack_3c[1], piStack_3c[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,piStack_3c);
        (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      piVar2 = uStack_48._4_4_;
      if ((uStack_48._4_4_ != (int *)0x0) &&
         (iVar7 = uStack_48._4_4_[1], uStack_48._4_4_[1] = iVar7 + -1, iVar7 == 0)) {
        uVar3 = CONCAT44(in_register_20000004,uStack_48._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_48._4_4_ + 8) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        iVar7 = piVar2[2];
        if ((iVar7 == 0) || (piVar2[2] = iVar7 + -1, iVar7 == 0)) {
          uVar3 = CONCAT44(in_register_20000004,piVar2);
          (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
          in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
        }
      }
      if (*(uint *)(iStack_a4 + 4) != 0) {
        uVar3 = CONCAT44(in_register_20000004,auStack_b0[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_a4 + 4) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
      if (*(uint *)(iStack_94 + 4) != 0) {
        uVar3 = CONCAT44(in_register_20000004,auStack_a0[0]);
        (**(code **)((ulonglong)*(uint *)(iStack_94 + 4) * 4))(uVar3);
        in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
      }
    }
  }
  *(undefined1 (*) [16])(param1_00 + 0x250) = ZEXT816(0);
  *(undefined1 *)(param1_00 + 0x248) = 0;
  *(undefined1 *)(param1_00 + 0x240) = 0;
  iVar9 = *(int *)(iVar9 + 0x138);
  dVar12 = *(double *)(iVar9 + 0x40);
  dVar13 = *(double *)(iVar9 + 0x30);
  uStack_10 = 0;
  auStack_20 = ZEXT816(0);
  auStack_28[0] = 5;
  piStack_4 = (int *)export::_Znwm(0x18);
  piStack_4[5] = 0;
  *piStack_4 = 0x174360;
  *(undefined1 (*) [16])(piStack_4 + 1) = ZEXT816(0);
  uStack_b4 = 1;
  uStack_b8 = 0x12f853;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
  auStack_218 = ZEXT816(0);
  uStack_d0 = 0;
  param2_00 = -dVar13;
  piStack_8 = piStack_4 + 3;
  uStack_220 = 0;
  uStack_208 = 0x10012f853;
  uStack_230 = CONCAT26(uStack_da,CONCAT15(uStack_db,CONCAT14(uStack_dc,uStack_e0)));
  dStack_228 = param2_00;
  uStack_d8 = param2_00;
  auStack_c8 = auStack_218;
  unnamed_function_7016(auStack_28,&uStack_208,&uStack_230);
  uStack_e4 = 1;
  uStack_e8 = 0x12e198;
  puStack_110 = (undefined8 *)CONCAT31(puStack_110._1_3_,2);
  uStack_100 = 0;
  auStack_f8 = ZEXT816(0);
  uStack_250 = 0;
  auStack_248 = ZEXT816(0);
  uStack_238 = 0x10012e198;
  uStack_260 = CONCAT44(uStack_10c,puStack_110);
  dStack_258 = dVar12;
  dStack_108 = dVar12;
  unnamed_function_7016(auStack_28,&uStack_238,&uStack_260);
  uStack_58._0_4_ = (undefined1 (*) [16])export::_Znwm(0x20);
  ((undefined1 (*) [16])uStack_58)[1][0] = 0;
  *(undefined1 (*) [16])uStack_58 = auRam00143c87;
  uStack_58._4_4_ = 0x10;
  uStack_50 = 0x20;
  uStack_4f = 0;
  cStack_4d = -0x80;
  unnamed_function_8932(&puStack_138,&uStack_58,auStack_28);
  if (cStack_4d < '\0') {
    unnamed_function_14769((undefined1 (*) [16])uStack_58);
  }
  if ((char)puStack_138 == '\x03') {
    if (*(char *)((int)puStack_128 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_148,*(undefined4 *)puStack_128,*(undefined4 *)((int)puStack_128 + 4));
    }
    else {
      uStack_140 = *(int *)(puStack_128 + 1);
      uStack_148 = *puStack_128;
    }
  }
  else {
    uStack_140 = 0;
    uStack_148 = 0;
  }
  unnamed_function_5228(&puStack_170,param2_00,dVar12);
  uStack_184 = 4;
  uStack_188 = 0x13f95a;
  uStack_268 = 0x40013f95a;
  pcVar5 = (char *)unnamed_function_7014(&puStack_170,&uStack_268);
  if (*pcVar5 == '\x03') {
    uStack_18c = 4;
    uStack_190 = 0x13f95a;
    uStack_270 = 0x40013f95a;
    pcVar5 = (char *)unnamed_function_7014(&puStack_170,&uStack_270);
    puVar11 = (undefined8 *)0x1c0b90;
    if (*pcVar5 == '\x03') {
      puVar11 = *(undefined8 **)(pcVar5 + 0x10);
    }
    if (*(char *)((int)puVar11 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_180,*(undefined4 *)puVar11,*(undefined4 *)((int)puVar11 + 4));
    }
    else {
      uStack_178 = *(int *)(puVar11 + 1);
      uStack_180 = *puVar11;
    }
  }
  else {
    uStack_178 = 0;
    uStack_180 = 0;
  }
  iVar7 = (int)uStack_140._3_1_;
  iVar9 = uStack_148._4_4_;
  if (-1 < iVar7) {
    iVar9 = iVar7;
  }
  if (iVar9 == 0) {
    iVar7 = (int)uStack_178._3_1_;
    iVar9 = uStack_180._4_4_;
    if (-1 < iVar7) {
      iVar9 = iVar7;
    }
    if (iVar9 == 0) {
code_r0x80f13344:
      uStack_50 = 0;
      uStack_4f = 0;
      cStack_4d = '\0';
      uStack_58._0_4_ = (undefined1 (*) [16])0x0;
      uStack_58._4_4_ = 0;
    }
    else {
      if (((((iVar9 != 1) && (iVar9 != 2)) && (iVar9 != 3)) && ((iVar9 != 4 && (iVar9 != 5)))) &&
         ((iVar9 != 6 && (iVar9 == 7)))) {
        pauVar10 = (undefined1 (*) [16])uStack_180;
        if (-1 < iVar7) {
          pauVar10 = (undefined1 (*) [16])&uStack_180;
        }
        if (*(int *)*pauVar10 == 0x6e6b6e75 && *(int *)(*pauVar10 + 3) == 0x6e776f6e)
        goto code_r0x80f13344;
      }
      if (iVar7 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (&uStack_58,(undefined1 (*) [16])uStack_180,uStack_180._4_4_);
      }
      else {
        uStack_50 = (undefined1)uStack_178;
        uStack_4f = (undefined2)((uint)uStack_178 >> 8);
        uStack_58._0_4_ = (undefined1 (*) [16])uStack_180;
        uStack_58._4_4_ = uStack_180._4_4_;
        cStack_4d = uStack_178._3_1_;
      }
    }
  }
  else if (-1 < iVar7) {
    uStack_50 = (undefined1)uStack_140;
    uStack_4f = (undefined2)((uint)uStack_140 >> 8);
    uStack_58._0_4_ = (undefined1 (*) [16])uStack_148;
    uStack_58._4_4_ = uStack_148._4_4_;
    cStack_4d = uStack_140._3_1_;
  }
  else {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_58,(undefined1 (*) [16])uStack_148,uStack_148._4_4_);
  }
  puVar11 = (undefined8 *)(param1_00 + 0x1e8);
  iVar9 = (int)cStack_4d;
  if (*(char *)(param1_00 + 499) < '\0') {
    iVar7 = uStack_58._4_4_;
    pauVar10 = (undefined1 (*) [16])uStack_58;
    if (-1 < iVar9) {
      iVar7 = iVar9;
      pauVar10 = (undefined1 (*) [16])&uStack_58;
    }
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
              (puVar11,pauVar10,iVar7);
code_r0x80f133b8:
    if (cStack_4d < '\0') {
      unnamed_function_14769((undefined1 (*) [16])uStack_58);
    }
  }
  else {
    if (iVar9 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar11,(undefined1 (*) [16])uStack_58,uStack_58._4_4_);
      goto code_r0x80f133b8;
    }
    *(uint *)(param1_00 + 0x1f0) = CONCAT13(cStack_4d,CONCAT21(uStack_4f,uStack_50));
    *puVar11 = CONCAT44(uStack_58._4_4_,(undefined1 (*) [16])uStack_58);
  }
  cStack_191 = '\a';
  uStack_195 = 0;
  uStack_19c = uRam00143ce1;
  uStack_198 = (undefined1)uRam00143ce5;
  uStack_197 = (undefined2)((uint3)uRam00143ce5 >> 8);
  uStack_58._0_4_ = (undefined1 (*) [16])0x130738;
  if (*(char *)(param1_00 + 499) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_1c8,*(undefined4 *)(param1_00 + 0x1e8),*(undefined4 *)(param1_00 + 0x1ec));
  }
  else {
    iStack_1c0 = *(int *)(param1_00 + 0x1f0);
    uStack_1c8 = *puVar11;
  }
  uStack_48._0_4_ = 0;
  uStack_48._4_4_ = (int *)0x0;
  uStack_50 = 3;
  piStack_3c = (int *)export::_Znwm(0x18);
  *piStack_3c = 0x174328;
  piStack_3c[1] = 0;
  piStack_3c[2] = 0;
  piStack_3c[5] = iStack_1c0;
  *(undefined8 *)(piStack_3c + 3) = uStack_1c8;
  uStack_1cc = 1;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  piStack_40 = piStack_3c + 3;
  puStack_1d0 = &uStack_58;
  uStack_278 = CONCAT44(1,puStack_1d0);
  unnamed_function_5756(&uStack_1c8,&uStack_278);
  unnamed_function_12909(iVar8,&uStack_19c,&uStack_1c8);
  piVar2 = piStack_1a4;
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar9 = piStack_1a4[1], piStack_1a4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_1ac;
  if ((piStack_1ac != (int *)0x0) &&
     (iVar9 = piStack_1ac[1], piStack_1ac[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_1b4;
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar9 = piStack_1b4[1], piStack_1b4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (cStack_191 < '\0') {
    unnamed_function_14769(uStack_19c);
  }
  if ((((2560.0 <= dVar12) || (-5632.0 < dVar13)) || (dVar13 <= -7680.0)) || (dVar12 < 512.0)) {
    if (((dVar12 < 7168.0) && (dVar13 <= -1024.0)) && ((-3584.0 < dVar13 && (5120.0 <= dVar12)))) {
      uVar4 = 1;
      goto code_r0x80f137ac;
    }
    if (((1536.0 <= dVar12) || (0.0 < dVar13)) || ((dVar13 <= -1536.0 || (dVar12 < 0.0)))) {
      *(undefined8 *)(param1_00 + 0x1a0) = 3;
    }
    else {
      *(undefined8 *)(param1_00 + 0x1a0) = 0x300000002;
    }
  }
  else {
    uVar4 = 0;
code_r0x80f137ac:
    *(undefined4 *)(param1_00 + 0x1a4) = 2;
    *(undefined4 *)(param1_00 + 0x1a0) = uVar4;
  }
  dVar12 = dVar12 * 0.0001220703125;
  uStack_50 = SUB81(dVar12,0);
  uStack_4f = (undefined2)((ulonglong)dVar12 >> 8);
  cStack_4d = (char)((ulonglong)dVar12 >> 0x18);
  uStack_4c = (undefined4)((ulonglong)dVar12 >> 0x20);
  uStack_58 = dVar13 * -0.0001220703125;
  unnamed_function_12974(param1_00,&uStack_58);
  *(undefined1 (*) [16])(param1_00 + 0x1d8) = *(undefined1 (*) [16])(param1_00 + 0x1b8);
  *(undefined1 (*) [16])(param1_00 + 0x1c8) = *(undefined1 (*) [16])(param1_00 + 0x1a8);
  uStack_1d4 = 1;
  uStack_198 = 0;
  uStack_19c = 0x746f6f72;
  cStack_191 = '\x04';
  uStack_280 = CONCAT44(1,&uStack_58);
  piStack_40 = (int *)0x0;
  piStack_3c = (int *)0x0;
  uStack_48._0_4_ = 0;
  uStack_48._4_4_ = (int *)0x3ff00000;
  uStack_50 = 1;
  uStack_58._0_4_ = (undefined1 (*) [16])0x14467c;
  uStack_38 = 0;
  piStack_34 = (int *)0x0;
  uStack_30 = 0;
  piStack_2c = (int *)0x0;
  puStack_1d8 = &uStack_58;
  unnamed_function_5756(&uStack_1c8,&uStack_280);
  unnamed_function_12909(iVar8,&uStack_19c,&uStack_1c8);
  if ((piStack_1a4 != (int *)0x0) &&
     (iVar9 = piStack_1a4[1], piStack_1a4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1a4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1a4[2];
    if ((iVar9 == 0) || (piStack_1a4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1a4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1a4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1ac != (int *)0x0) &&
     (iVar9 = piStack_1ac[1], piStack_1ac[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1ac);
    (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1ac[2];
    if ((iVar9 == 0) || (piStack_1ac[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1ac);
      (**(code **)((ulonglong)*(uint *)(*piStack_1ac + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_1b4 != (int *)0x0) &&
     (iVar9 = piStack_1b4[1], piStack_1b4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_1b4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_1b4[2];
    if ((iVar9 == 0) || (piStack_1b4[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_1b4);
      (**(code **)((ulonglong)*(uint *)(*piStack_1b4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar9 = piStack_2c[1], piStack_2c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_2c);
    (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_34;
  if ((piStack_34 != (int *)0x0) && (iVar9 = piStack_34[1], piStack_34[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_34);
    (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_3c;
  if ((piStack_3c != (int *)0x0) && (iVar9 = piStack_3c[1], piStack_3c[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_3c);
    (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (cStack_191 < '\0') {
    unnamed_function_14769(uStack_19c);
  }
  unnamed_function_12939(param1_00);
  unnamed_function_12953(param1_00);
  if (uStack_178 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_180);
  }
  if ((piStack_14c != (int *)0x0) &&
     (iVar9 = piStack_14c[1], piStack_14c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_14c);
    (**(code **)((ulonglong)*(uint *)(*piStack_14c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_14c[2];
    if ((iVar9 == 0) || (piStack_14c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_14c);
      (**(code **)((ulonglong)*(uint *)(*piStack_14c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_154 != (int *)0x0) &&
     (iVar9 = piStack_154[1], piStack_154[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_154);
    (**(code **)((ulonglong)*(uint *)(*piStack_154 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_154[2];
    if ((iVar9 == 0) || (piStack_154[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_154);
      (**(code **)((ulonglong)*(uint *)(*piStack_154 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_15c != (int *)0x0) &&
     (iVar9 = piStack_15c[1], piStack_15c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_15c);
    (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_15c[2];
    if ((iVar9 == 0) || (piStack_15c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_15c);
      (**(code **)((ulonglong)*(uint *)(*piStack_15c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if (uStack_140 < 0) {
    unnamed_function_14769((undefined1 (*) [16])uStack_148);
  }
  if ((piStack_114 != (int *)0x0) &&
     (iVar9 = piStack_114[1], piStack_114[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_114);
    (**(code **)((ulonglong)*(uint *)(*piStack_114 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_114[2];
    if ((iVar9 == 0) || (piStack_114[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_114);
      (**(code **)((ulonglong)*(uint *)(*piStack_114 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_11c != (int *)0x0) &&
     (iVar9 = piStack_11c[1], piStack_11c[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_11c);
    (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_11c[2];
    if ((iVar9 == 0) || (piStack_11c[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_11c);
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  if ((piStack_124 != (int *)0x0) &&
     (iVar9 = piStack_124[1], piStack_124[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_124);
    (**(code **)((ulonglong)*(uint *)(*piStack_124 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piStack_124[2];
    if ((iVar9 == 0) || (piStack_124[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piStack_124);
      (**(code **)((ulonglong)*(uint *)(*piStack_124 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_4;
  if ((piStack_4 != (int *)0x0) && (iVar9 = piStack_4[1], piStack_4[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,piStack_4);
    (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_10._4_4_;
  if ((uStack_10._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_10._4_4_[1], uStack_10._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_10._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_10._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_20._12_4_;
  if (((int *)auStack_20._12_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,auStack_20._12_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,uVar4);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = uStack_60._4_4_;
  if ((uStack_60._4_4_ != (int *)0x0) &&
     (iVar9 = uStack_60._4_4_[1], uStack_60._4_4_[1] = iVar9 + -1, iVar9 == 0)) {
    uVar3 = CONCAT44(in_register_20000004,uStack_60._4_4_);
    (**(code **)((ulonglong)*(uint *)(*uStack_60._4_4_ + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  piVar2 = piStack_64;
  if ((piStack_64 != (int *)0x0) && (iVar9 = piStack_64[1], piStack_64[1] = iVar9 + -1, iVar9 == 0))
  {
    uVar3 = CONCAT44(in_register_20000004,piStack_64);
    (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(uVar3);
    in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar9 = piVar2[2];
    if ((iVar9 == 0) || (piVar2[2] = iVar9 + -1, iVar9 == 0)) {
      uVar3 = CONCAT44(in_register_20000004,piVar2);
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(uVar3);
      in_register_20000004 = (undefined4)((ulonglong)uVar3 >> 0x20);
    }
  }
  uVar4 = auStack_70._4_4_;
  if (((int *)auStack_70._4_4_ != (int *)0x0) &&
     (iVar9 = *(int *)(auStack_70._4_4_ + 4), *(int *)(auStack_70._4_4_ + 4) = iVar9 + -1,
     iVar9 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_70._4_4_ + 8) * 4))
              (CONCAT44(in_register_20000004,auStack_70._4_4_));
    iVar9 = *(int *)(uVar4 + 8);
    if ((iVar9 == 0) || (*(int *)(uVar4 + 8) = iVar9 + -1, iVar9 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar4 + 0x10) * 4))(uVar4);
    }
  }
code_r0x80f13f61:
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12955   WASM index 12955  Address 0x80f13fa3 */

void unnamed_function_12955(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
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
  undefined4 uStack_c;
  undefined1 uStack_8;
  char cStack_1;
  
  iVar3 = *param2;
  if (*(char *)(iVar3 + 0x19c) == '\x01') {
    *(undefined1 *)(iVar3 + 0x19c) = 0;
    uStack_3c = 1;
    uStack_8 = 0;
    uStack_c = 0x746f6f72;
    cStack_1 = '\x04';
    puStack_40 = auStack_70;
    uStack_80 = CONCAT44(1,puStack_40);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT216(0);
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(auStack_38,&uStack_80);
    unnamed_function_12909(iVar3 + 0x48,&uStack_c,auStack_38);
    piVar2 = piStack_14;
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_1c;
    if ((piStack_1c != (int *)0x0) &&
       (iVar4 = piStack_1c[1], piStack_1c[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_1c + 8) * 4))(piStack_1c);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_24;
    if ((piStack_24 != (int *)0x0) &&
       (iVar4 = piStack_24[1], piStack_24[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_24 + 8) * 4))(piStack_24);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    uStack_74 = 1;
    cStack_1 = '\x03';
    uStack_c = (uint)CONCAT12(uRam00138c33,uRam00138c31);
    puStack_78 = auStack_70;
    uStack_88 = CONCAT44(1,puStack_78);
    uStack_68 = 1;
    auStack_70[0] = 0x14467c;
    auStack_60 = ZEXT216(0);
    _auStack_50 = ZEXT216(0);
    unnamed_function_5756(auStack_38,&uStack_88);
    unnamed_function_12909(iVar3 + 0x48,&uStack_c,auStack_38);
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
    piVar2 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar4 = piStack_44[1], piStack_44[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar4 = piVar2[2];
      if ((iVar4 == 0) || (piVar2[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
      }
    }
    uVar1 = auStack_50._4_4_;
    if (((int *)auStack_50._4_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_50._4_4_ + 4), *(int *)(auStack_50._4_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_50._4_4_ + 8) * 4))(auStack_50._4_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    uVar1 = auStack_60._12_4_;
    if (((int *)auStack_60._12_4_ != (int *)0x0) &&
       (iVar4 = *(int *)(auStack_60._12_4_ + 4), *(int *)(auStack_60._12_4_ + 4) = iVar4 + -1,
       iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_60._12_4_ + 8) * 4))(auStack_60._12_4_);
      iVar4 = *(int *)(uVar1 + 8);
      if ((iVar4 == 0) || (*(int *)(uVar1 + 8) = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
      }
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    *(undefined1 *)(iVar3 + 0x248) = 0;
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT216(0);
  *param1 = ZEXT216(0);
  return;
}



/* F12956   WASM index 12956  Address 0x80f14586 */

void unnamed_function_12956(undefined1 (*param1) [16],undefined4 *param2,undefined4 param3)

{
  unnamed_function_12939(*param2);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12957   WASM index 12957  Address 0x80f145c9 */

void unnamed_function_12957(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 uStack_20;
  undefined2 uStack_18;
  short sStack_16;
  undefined8 *puStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  pcVar1 = (char *)unnamed_function_7012(param3,0);
  unnamed_function_12931();
  if (((iRam001f541c != 0) && (*pcVar1 != '\0')) && (*(int *)(iRam001f541c + 0x264) != 0)) {
    sStack_16 = 0xa00;
    uStack_20 = uRam0013db08;
    uStack_18 = uRam0013db10;
    iStack_4 = *(int *)(iRam001f541c + 0x264) + 0x11c;
    puStack_10 = &uStack_20;
    unnamed_function_6992(aiStack_c,&iStack_4,&uStack_20,&puStack_10);
    *(undefined4 *)(aiStack_c[0] + 0x1c) = 0x347f;
    iVar2 = *(int *)(aiStack_c[0] + 0x20);
    *(undefined4 *)(aiStack_c[0] + 0x20) = 0x1d3f20;
    uVar3 = *(uint *)(iVar2 + 4);
    if (uVar3 != 0) {
      (**(code **)((ulonglong)uVar3 * 4))(*(undefined4 *)(aiStack_c[0] + 0x14));
    }
    if (sStack_16 < 0) {
      unnamed_function_14769((undefined4)uStack_20);
    }
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT416(0);
  *param1 = ZEXT416(0);
  return;
}



/* F12958   WASM index 12958  Address 0x80f146d4 */

void unnamed_function_12958(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  int *piVar1;
  undefined4 param1_00;
  int iVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  iVar4 = *param2;
  param1_00 = unnamed_function_7012(param3,0);
  iVar2 = unnamed_function_7010(param1_00);
  if (iVar2 == 0) {
    uStack_a0 = 0;
    uStack_b0 = 0;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    unnamed_function_240(iVar4 + 0x278,&uStack_c0);
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
    piVar1 = piStack_ac;
    if ((piStack_ac != (int *)0x0) &&
       (iVar2 = piStack_ac[1], piStack_ac[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_ac + 8) * 4))(piStack_ac);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
  }
  else {
    uStack_c4 = 1;
    uStack_c8 = 0x12f853;
    uStack_e0 = 0x10012f853;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_e0);
    uStack_c0 = 0x12f853;
    auVar5 = *pauVar3;
    uStack_b8 = auVar5._0_8_;
    uStack_b0 = auVar5._8_4_;
    piStack_ac = auVar5._12_4_;
    uStack_a8 = *(undefined4 *)pauVar3[1];
    piStack_a4 = *(int **)(pauVar3[1] + 4);
    if (piStack_a4 != (int *)0x0) {
      piStack_a4[1] = piStack_a4[1] + 1;
    }
    iVar2 = *(int *)(pauVar3[1] + 0xc);
    uStack_a0 = *(undefined8 *)(pauVar3[1] + 8);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    uStack_98 = *(undefined4 *)pauVar3[2];
    piStack_94 = *(int **)(pauVar3[2] + 4);
    if (piStack_94 != (int *)0x0) {
      piStack_94[1] = piStack_94[1] + 1;
    }
    uStack_cc = 1;
    uStack_d0 = 0x12f06b;
    uStack_e8 = 0x10012f06b;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_e8);
    uStack_90 = 0x12f06b;
    auStack_88 = *pauVar3;
    piStack_74 = *(int **)(pauVar3[1] + 4);
    uStack_78 = *(undefined4 *)pauVar3[1];
    if (piStack_74 != (int *)0x0) {
      piStack_74[1] = piStack_74[1] + 1;
    }
    uStack_70 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_6c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_6c != (int *)0x0) {
      piStack_6c[1] = piStack_6c[1] + 1;
    }
    uStack_68 = *(undefined4 *)pauVar3[2];
    piStack_64 = *(int **)(pauVar3[2] + 4);
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_d4 = 1;
    uStack_d8 = 0x12e198;
    uStack_f0 = 0x10012e198;
    pauVar3 = (undefined1 (*) [16])unnamed_function_7014(param1_00,&uStack_f0);
    uStack_60 = 0x12e198;
    auStack_58 = *pauVar3;
    piStack_44 = *(int **)(pauVar3[1] + 4);
    uStack_48 = *(undefined4 *)pauVar3[1];
    if (piStack_44 != (int *)0x0) {
      piStack_44[1] = piStack_44[1] + 1;
    }
    uStack_40 = *(undefined4 *)(pauVar3[1] + 8);
    piStack_3c = *(int **)(pauVar3[1] + 0xc);
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_38 = *(undefined4 *)pauVar3[2];
    piStack_34 = *(int **)(pauVar3[2] + 4);
    if (piStack_34 != (int *)0x0) {
      piStack_34[1] = piStack_34[1] + 1;
    }
    uStack_2c = 3;
    puStack_30 = &uStack_c0;
    uStack_f8 = CONCAT44(3,puStack_30);
    unnamed_function_5756(auStack_28,&uStack_f8);
    unnamed_function_240(iVar4 + 0x278,auStack_28);
    if ((piStack_4 != (int *)0x0) && (iVar2 = piStack_4[1], piStack_4[1] = iVar2 + -1, iVar2 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar2 = piStack_4[2];
      if ((iVar2 == 0) || (piStack_4[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar2 = piStack_c[1], piStack_c[1] = iVar2 + -1, iVar2 == 0))
    {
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
    piVar1 = piStack_34;
    if ((piStack_34 != (int *)0x0) &&
       (iVar2 = piStack_34[1], piStack_34[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_34 + 8) * 4))(piStack_34);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar2 = piStack_3c[1], piStack_3c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_44;
    if ((piStack_44 != (int *)0x0) &&
       (iVar2 = piStack_44[1], piStack_44[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_44 + 8) * 4))(piStack_44);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar2 = piStack_64[1], piStack_64[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))(piStack_64);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_6c;
    if ((piStack_6c != (int *)0x0) &&
       (iVar2 = piStack_6c[1], piStack_6c[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_6c + 8) * 4))(piStack_6c);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_74;
    if ((piStack_74 != (int *)0x0) &&
       (iVar2 = piStack_74[1], piStack_74[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_74 + 8) * 4))(piStack_74);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = piStack_94;
    if ((piStack_94 != (int *)0x0) &&
       (iVar2 = piStack_94[1], piStack_94[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_94 + 8) * 4))(piStack_94);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
      }
    }
    piVar1 = uStack_a0._4_4_;
    if ((uStack_a0._4_4_ != (int *)0x0) &&
       (iVar2 = uStack_a0._4_4_[1], uStack_a0._4_4_[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_a0._4_4_ + 8) * 4))(uStack_a0._4_4_);
      iVar2 = piVar1[2];
      if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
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
  }
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12959   WASM index 12959  Address 0x80f14ee7 */

void unnamed_function_12959(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x1a4);
  return;
}



/* F12960   WASM index 12960  Address 0x80f14f1f */

void unnamed_function_12960(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 2;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(int *)(*param2 + 0x1a0);
  return;
}



/* F12961   WASM index 12961  Address 0x80f14f57 */

void unnamed_function_12961(undefined1 *param1,int *param2)

{
  *(undefined8 *)(param1 + 0x10) = 0;
  *param1 = 1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(double *)(param1 + 8) = (double)*(byte *)(*param2 + 0x19d);
  return;
}



/* F12962   WASM index 12962  Address 0x80f14f90 */

void unnamed_function_12962(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 499) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(iVar2 + 0x1e8),*(undefined4 *)(iVar2 + 0x1ec));
  }
  else {
    uStack_8 = *(undefined4 *)(iVar2 + 0x1f0);
    uStack_10 = *(undefined8 *)(iVar2 + 0x1e8);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F12963   WASM index 12963  Address 0x80f15048 */

void unnamed_function_12963(undefined1 *param1,int *param2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar2 = *param2;
  if (*(char *)(iVar2 + 0x1ff) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&uStack_10,*(undefined4 *)(iVar2 + 500),*(undefined4 *)(iVar2 + 0x1f8));
  }
  else {
    uStack_8 = *(undefined4 *)(iVar2 + 0x1fc);
    uStack_10 = *(undefined8 *)(iVar2 + 500);
  }
  *(undefined8 *)(param1 + 8) = 0;
  *param1 = 3;
  puVar1 = (undefined4 *)export::_Znwm(0x18);
  *puVar1 = 0x174328;
  *(undefined8 *)(puVar1 + 1) = 0;
  *(undefined4 **)(param1 + 0x14) = puVar1;
  *(undefined1 (*) [16])(param1 + 0x18) = ZEXT816(0);
  *(undefined8 *)(puVar1 + 3) = uStack_10;
  puVar1[5] = uStack_8;
  *(undefined4 **)(param1 + 0x10) = puVar1 + 3;
  return;
}



/* F12964   WASM index 12964  Address 0x80f150ff */

void unnamed_function_12964(undefined1 (*param1) [16],int *param2,undefined4 param3)

{
  undefined4 param2_00;
  int iVar1;
  
  iVar1 = *param2;
  param2_00 = unnamed_function_7012(param3,0);
  unnamed_function_241(iVar1 + 0x2a0,param2_00);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12965   WASM index 12965  Address 0x80f1514d */

void unnamed_function_12965(undefined1 (*param1) [16],int *param2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param2;
  *param1 = *(undefined1 (*) [16])(iVar1 + 0x278);
  *(undefined4 *)param1[1] = *(undefined4 *)(iVar1 + 0x288);
  iVar2 = *(int *)(iVar1 + 0x28c);
  *(int *)(param1[1] + 4) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(param1[1] + 8) = *(undefined4 *)(iVar1 + 0x290);
  iVar2 = *(int *)(iVar1 + 0x294);
  *(int *)(param1[1] + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)param1[2] = *(undefined4 *)(iVar1 + 0x298);
  iVar1 = *(int *)(iVar1 + 0x29c);
  *(int *)(param1[2] + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}



/* F12966   WASM index 12966  Address 0x80f151e3 */

undefined4 * unnamed_function_12966(undefined4 *param1)

{
  undefined4 param1_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  *param1 = 0x1d3a98;
  if (*(char *)((int)param1 + 0x2df) < '\0') {
    unnamed_function_14769(param1[0xb5]);
  }
  iVar1 = param1[0xb2];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0xb3] != 0) {
      iVar3 = param1[0xb3] << 4;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0x10;
      } while (iVar3 != 0);
      iVar3 = param1[0xb2];
    }
    param1[0xb3] = iVar1 - iVar3 >> 4;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0xb1];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xaf];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xad];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xa7];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xa5];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0xa3];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar1 = param1[0x80];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x81] != 0) {
      iVar3 = param1[0x81] * 0xc;
      do {
        if (*(char *)(iVar3 + iVar1 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0xc));
        }
        iVar3 = iVar3 + -0xc;
      } while (iVar3 != 0);
      iVar3 = param1[0x80];
    }
    param1[0x81] = (iVar1 - iVar3) / 0xc;
    unnamed_function_14769(iVar3);
  }
  if (*(char *)((int)param1 + 0x1ff) < '\0') {
    unnamed_function_14769(param1[0x7d]);
  }
  if (*(char *)((int)param1 + 499) < '\0') {
    unnamed_function_14769(param1[0x7a]);
  }
  piVar2 = (int *)param1[0x65];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  iVar1 = param1[0x58];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x59] != 0) {
      iVar3 = param1[0x59] << 5;
      do {
        if (*(char *)(iVar3 + iVar1 + -0x15) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x20));
        }
        iVar3 = iVar3 + -0x20;
      } while (iVar3 != 0);
      iVar3 = param1[0x58];
    }
    param1[0x59] = iVar1 - iVar3 >> 5;
    unnamed_function_14769(iVar3);
  }
  unnamed_function_8952(param1 + 0x54);
  if (*(char *)((int)param1 + 0x14b) < '\0') {
    unnamed_function_14769(param1[0x50]);
  }
  if (param1[0x4d] != 0) {
    param1[0x4e] = 0;
    unnamed_function_14769(param1[0x4d]);
  }
  iVar1 = param1[0x4c];
  param1[0x4c] = 0;
  if (iVar1 != 0) {
    param1_00 = unnamed_function_10540(iVar1);
    unnamed_function_14769(param1_00);
  }
  if (*(char *)((int)param1 + 0x11b) < '\0') {
    unnamed_function_14769(param1[0x44]);
  }
  iVar1 = param1[0x40];
  if (iVar1 != 0) {
    iVar3 = iVar1;
    if (param1[0x41] != 0) {
      iVar3 = param1[0x41] * 0x48;
      do {
        if (*(char *)(iVar3 + iVar1 + -0xd) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + iVar1 + -0x18));
        }
        iVar3 = iVar3 + -0x48;
      } while (iVar3 != 0);
      iVar3 = param1[0x40];
    }
    param1[0x41] = (iVar1 - iVar3) / 0x48;
    unnamed_function_14769(iVar3);
  }
  piVar2 = (int *)param1[0x33];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x31];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  piVar2 = (int *)param1[0x2f];
  if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar2 + 8) * 4))(piVar2);
    iVar1 = piVar2[2];
    if ((iVar1 == 0) || (piVar2[2] = iVar1 + -1, iVar1 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar2 + 0x10) * 4))(piVar2);
    }
  }
  if (*(char *)((int)param1 + 0xa3) < '\0') {
    unnamed_function_14769(param1[0x26]);
  }
  if (*(char *)((int)param1 + 0x73) < '\0') {
    unnamed_function_14769(param1[0x1a]);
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



/* F12967   WASM index 12967  Address 0x80f158a5 */

void unnamed_function_12967(undefined4 param1)

{
  undefined4 param1_00;
  
  param1_00 = unnamed_function_12966(param1);
  unnamed_function_14769(param1_00);
  return;
}



/* F12968   WASM index 12968  Address 0x80f158b0 */

uint unnamed_function_12968(int param1)

{
  return (uint)*(byte *)(param1 + 0x19c);
}



/* F12969   WASM index 12969  Address 0x80f158bb */

/* WARNING: Removing unreachable block (ram,0x80f179d6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12969(int param1,double param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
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
  undefined1 auVar18 [16];
  undefined3 uVar19;
  undefined7 uVar20;
  undefined1 auVar21 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  char cVar34;
  bool bVar35;
  undefined4 in_register_20000004;
  undefined4 uVar36;
  char *pcVar37;
  int *piVar38;
  longlong *plVar39;
  undefined8 *puVar40;
  undefined8 *******pppppppuVar41;
  undefined4 *******pppppppuVar42;
  longlong lVar43;
  double dVar44;
  double dVar45;
  int *piVar46;
  undefined4 *puVar47;
  undefined4 *puVar48;
  uint uVar49;
  double *pdVar50;
  int *piVar51;
  int iVar52;
  undefined8 ******ppppppuVar53;
  uint param1_00;
  longlong *plVar54;
  undefined1 auVar55 [4];
  undefined1 (*pauVar56) [16];
  undefined1 *puVar57;
  undefined1 *puVar58;
  undefined1 *puVar59;
  int iVar60;
  undefined1 *puVar61;
  undefined1 *puVar62;
  char *param1_01;
  char *param1_02;
  int iVar63;
  double dVar64;
  double dVar65;
  double param8;
  double dVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  int iVar71;
  undefined4 uVar72;
  undefined8 *******param2_00;
  uint uVar73;
  int *param2_01;
  int iVar74;
  undefined4 *******pppppppuVar75;
  char *pcVar76;
  int param3;
  char *param2_02;
  undefined4 uVar77;
  double dVar78;
  undefined8 uVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar108 [16];
  undefined1 auVar109 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined8 ******param3_00;
  undefined1 auVar130 [4];
  uint uVar131;
  int iVar132;
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined1 auVar148 [16];
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auVar159 [16];
  undefined1 auVar160 [16];
  undefined1 auVar161 [16];
  char cVar162;
  undefined1 auStack_438 [8];
  undefined1 auStack_430 [16];
  undefined1 auStack_420 [4];
  undefined1 auStack_41c [12];
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined1 auStack_3f0 [16];
  undefined1 auStack_3e0 [16];
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [16];
  undefined1 auStack_300 [16];
  undefined1 auStack_2f0 [16];
  undefined1 auStack_2e0 [16];
  undefined4 auStack_2c4 [2];
  char cStack_2b9;
  undefined8 ******ppppppuStack_2b8;
  int iStack_2b4;
  undefined8 ******ppppppuStack_2b0;
  int iStack_2ac;
  undefined8 ******ppppppuStack_2a8;
  int iStack_2a4;
  undefined8 ******ppppppuStack_2a0;
  undefined1 *puStack_29c;
  undefined1 uStack_298;
  undefined2 uStack_297;
  uint uStack_295;
  char cStack_291;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined4 uStack_280;
  int *piStack_27c;
  undefined4 uStack_278;
  int *piStack_274;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [12];
  int *piStack_254;
  undefined1 auStack_250 [8];
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined1 auStack_238 [16];
  undefined1 uStack_228;
  undefined8 uStack_220;
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined8 ******ppppppuStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined8 uStack_1e8;
  undefined1 auStack_1e0 [12];
  int *piStack_1d4;
  undefined1 auStack_1d0 [8];
  undefined8 uStack_1c8;
  undefined4 uStack_1c0;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [12];
  int *piStack_19c;
  undefined8 uStack_198;
  undefined1 *puStack_190;
  undefined4 uStack_18c;
  undefined1 *puStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined4 uStack_178;
  int *piStack_16c;
  int *piStack_164;
  int *piStack_15c;
  undefined1 auStack_158 [11];
  byte bStack_14d;
  undefined4 uStack_14c;
  undefined1 auStack_148 [12];
  int *piStack_13c;
  undefined8 uStack_138;
  uint auStack_12c [2];
  char cStack_121;
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined4 ******ppppppuStack_fc;
  uint uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  int *piStack_d4;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 ******ppppppuStack_a4;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  undefined8 ******ppppppuStack_98;
  undefined4 uStack_94;
  undefined8 ******ppppppuStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined2 uStack_44;
  undefined1 uStack_42;
  char cStack_41;
  undefined1 uStack_40;
  undefined2 uStack_3f;
  char cStack_3d;
  int *piStack_3c;
  undefined1 auStack_38 [12];
  int *piStack_2c;
  undefined8 uStack_28;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_18;
  char cStack_11;
  undefined4 ******ppppppuStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  bVar35 = false;
  **(byte **)(param1 + 0x154) = *(byte *)(param1 + 0x19c) & *(byte *)(param1 + 0x54);
  iVar63 = iRam001f541c;
  if (*(char *)(param1 + 0x19c) != '\x01') {
    return;
  }
  if (*(char *)(param1 + 0x19d) != '\0') {
    return;
  }
  if (iRam001f541c == 0) {
    return;
  }
  if (*(int *)(iRam001f541c + 0x138) == 0) {
    return;
  }
  dVar64 = *(double *)(param1 + 0x250);
  if ((dVar64 == 0.0) && (*(double *)(param1 + 600) == 0.0)) {
    iVar71 = *(int *)(param1 + 0x1a4) * 8;
    dVar65 = *(double *)(iVar71 + 0x1d3db0);
    dVar64 = *(double *)(iVar71 + 0x1d3d90);
    iVar71 = *(int *)(param1 + 0x1a0);
  }
  else {
    iVar71 = *(int *)(param1 + 0x1a0);
    dVar65 = 0.01;
    auVar92._0_4_ = *(int *)(param1 + 0x1a4);
    if (auVar92._0_4_ != 3) {
      if (iVar71 == 2) {
        iVar71 = 2;
      }
      else {
        dVar65 = 0.05;
        if (auVar92._0_4_ != 1) {
          dVar65 = 0.03;
        }
      }
    }
    *(undefined1 (*) [16])(param1 + 0x250) = ZEXT816(0);
    auVar91._0_8_ = *(double *)(param1 + 0x1a8) - dVar64 * param2 * dVar65;
    *(double *)(param1 + 0x1a8) = auVar91._0_8_;
    dVar64 = param2 * *(double *)(param1 + 600) * dVar65 + *(double *)(param1 + 0x1b0);
    *(double *)(param1 + 0x1b0) = dVar64;
    pdVar50 = (double *)0x1d3dd0;
    if (iVar71 != 0) {
      if (iVar71 == 1) {
        pdVar50 = (double *)0x1d3df0;
      }
      else if (iVar71 == 2) {
        pdVar50 = (double *)0x1d3e10;
      }
      else {
        pdVar50 = (double *)0x0;
        bVar35 = true;
      }
    }
    if (dVar64 <= 0.0) {
      *(undefined8 *)(param1 + 0x1b0) = 0;
      dVar64 = 0.0;
    }
    if ((!bVar35) && (dVar65 = pdVar50[1] * 0.0001220703125, dVar64 < dVar65)) {
      *(double *)(param1 + 0x1b0) = dVar65;
      dVar64 = dVar65;
    }
    if (1.0 < dVar64 + *(double *)(param1 + 0x1c0)) {
      dVar64 = 1.0 - *(double *)(param1 + 0x1c0);
      *(double *)(param1 + 0x1b0) = dVar64;
    }
    dVar65 = *(double *)(auVar92._0_4_ * 8 + 0x1d3db0);
    if ((!bVar35) &&
       (dVar78 = (pdVar50[1] + pdVar50[3]) * 0.0001220703125, dVar78 < dVar65 + dVar64)) {
      *(double *)(param1 + 0x1b0) = dVar78 - dVar65;
    }
    if (auVar91._0_8_ <= 0.0) {
      *(undefined8 *)(param1 + 0x1a8) = 0;
      auVar91._0_8_ = 0.0;
    }
    if ((!bVar35) && (dVar64 = *pdVar50 * 0.0001220703125, auVar91._0_8_ < dVar64)) {
      *(double *)(param1 + 0x1a8) = dVar64;
      auVar91._0_8_ = dVar64;
    }
    if (1.0 < auVar91._0_8_ + *(double *)(param1 + 0x1b8)) {
      auVar91._0_8_ = 1.0 - *(double *)(param1 + 0x1b8);
      *(double *)(param1 + 0x1a8) = auVar91._0_8_;
    }
    dVar64 = *(double *)(auVar92._0_4_ * 8 + 0x1d3d90);
    if ((!bVar35) &&
       (dVar78 = (*pdVar50 + pdVar50[2]) * 0.0001220703125, dVar78 < dVar64 + auVar91._0_8_)) {
      *(double *)(param1 + 0x1a8) = dVar78 - dVar64;
    }
  }
  pdVar50 = (double *)0x1d3dd0;
  bVar35 = false;
  if (iVar71 != 0) {
    bVar35 = false;
    if (iVar71 == 1) {
      pdVar50 = (double *)0x1d3df0;
    }
    else if (iVar71 == 2) {
      pdVar50 = (double *)0x1d3e10;
    }
    else {
      pdVar50 = (double *)0x0;
      bVar35 = true;
    }
  }
  dVar65 = param2 * dVar65 * 0.125;
  iVar71 = unnamed_function_12970(param1,0x13ab64);
  if (iVar71 != 0) {
    dVar78 = *(double *)(param1 + 0x1b0) - dVar65;
    auVar91._0_8_ = 0.0;
    if (0.0 < dVar78) {
      auVar91._0_8_ = dVar78;
    }
    *(double *)(param1 + 0x1b0) = auVar91._0_8_;
    if ((!bVar35) && (auVar91._0_8_ < pdVar50[1] * 0.0001220703125)) {
      *(double *)(param1 + 0x1b0) = pdVar50[1] * 0.0001220703125;
    }
  }
  iVar71 = unnamed_function_12970(param1,0x1386a6);
  if (iVar71 != 0) {
    dVar65 = dVar65 + *(double *)(param1 + 0x1b0);
    *(double *)(param1 + 0x1b0) = dVar65;
    if (1.0 < dVar65 + *(double *)(param1 + 0x1c0)) {
      dVar65 = 1.0 - *(double *)(param1 + 0x1c0);
      *(double *)(param1 + 0x1b0) = dVar65;
    }
    if (!bVar35) {
      auVar91._0_8_ = (pdVar50[1] + pdVar50[3]) * 0.0001220703125;
      dVar78 = *(double *)(*(int *)(param1 + 0x1a4) * 8 + 0x1d3db0);
      if (auVar91._0_8_ < dVar65 + dVar78) {
        *(double *)(param1 + 0x1b0) = auVar91._0_8_ - dVar78;
      }
    }
  }
  dVar64 = param2 * dVar64 * 0.125;
  iVar71 = unnamed_function_12970(param1,0x1327ca);
  if (iVar71 != 0) {
    auVar91._0_8_ = *(double *)(param1 + 0x1a8) - dVar64;
    dVar65 = 0.0;
    if (0.0 < auVar91._0_8_) {
      dVar65 = auVar91._0_8_;
    }
    *(double *)(param1 + 0x1a8) = dVar65;
    if ((!bVar35) && (dVar65 < *pdVar50 * 0.0001220703125)) {
      *(double *)(param1 + 0x1a8) = *pdVar50 * 0.0001220703125;
    }
  }
  iVar71 = unnamed_function_12970(param1,0x1313da);
  if (iVar71 != 0) {
    dVar64 = dVar64 + *(double *)(param1 + 0x1a8);
    *(double *)(param1 + 0x1a8) = dVar64;
    if (1.0 < dVar64 + *(double *)(param1 + 0x1b8)) {
      dVar64 = 1.0 - *(double *)(param1 + 0x1b8);
      *(double *)(param1 + 0x1a8) = dVar64;
    }
    if (!bVar35) {
      dVar65 = (*pdVar50 + pdVar50[2]) * 0.0001220703125;
      auVar91._0_8_ = *(double *)(*(int *)(param1 + 0x1a4) * 8 + 0x1d3d90);
      if (dVar65 < dVar64 + auVar91._0_8_) {
        *(double *)(param1 + 0x1a8) = dVar65 - auVar91._0_8_;
      }
    }
  }
  uVar49 = 0;
  auVar80._0_8_ =
       SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),0) * 0.2 +
       SUB168(*(undefined1 (*) [16])(param1 + 0x1c8),0) * 0.8;
  auVar80._8_8_ =
       SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),8) * 0.2 +
       SUB168(*(undefined1 (*) [16])(param1 + 0x1c8),8) * 0.8;
  *(undefined1 (*) [16])(param1 + 0x1c8) = auVar80;
  auVar81._0_8_ =
       SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),0) * 0.2 +
       SUB168(*(undefined1 (*) [16])(param1 + 0x1d8),0) * 0.8;
  auVar81._8_8_ =
       SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),8) * 0.2 +
       SUB168(*(undefined1 (*) [16])(param1 + 0x1d8),8) * 0.8;
  *(undefined1 (*) [16])(param1 + 0x1d8) = auVar81;
  piVar46 = (int *)(param1 + 0x160);
  unnamed_function_10398(piVar46,param2);
  puVar47 = (undefined4 *)(param1 + 0x68);
  *(undefined8 *)(param1 + 0xf8) = 0;
  *(undefined8 *)(param1 + 0xf0) = 0;
  *(undefined8 *)(param1 + 0xe8) = 0x3ff0000000000000;
  *(undefined8 *)(param1 + 0xe0) = 0;
  *(undefined8 *)(param1 + 0xd8) = 0;
  *(undefined8 *)(param1 + 0xd0) = 0x3ff0000000000000;
  if ((*(double *)(param1 + 0x88) <= 950.0) && (*(double *)(param1 + 0x90) <= 624.0)) {
    _auStack_420 = ZEXT816(0);
    auStack_430 = ZEXT816(0);
    auStack_438[0] = 4;
    puVar48 = (undefined4 *)export::_Znwm(0x18);
    puVar48[5] = 0;
    *puVar48 = 0x1743b8;
    *(undefined1 (*) [16])(puVar48 + 1) = ZEXT816(0);
    auStack_41c._0_4_ = puVar48;
    auStack_420 = (undefined1  [4])(puVar48 + 3);
    unnamed_function_240(param1 + 0xa8,auStack_438);
    uVar77 = auStack_41c._8_4_;
    if (((int *)auStack_41c._8_4_ != (int *)0x0) &&
       (iVar71 = *(int *)(auStack_41c._8_4_ + 4), *(int *)(auStack_41c._8_4_ + 4) = iVar71 + -1,
       iVar71 == 0)) {
      uVar79 = CONCAT44(in_register_20000004,auStack_41c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_41c._8_4_ + 8) * 4))(uVar79);
      in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = *(int *)(uVar77 + 8);
      if ((iVar71 == 0) || (*(int *)(uVar77 + 8) = iVar71 + -1, iVar71 == 0)) {
        uVar79 = CONCAT44(in_register_20000004,uVar77);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      }
    }
    uVar77 = auStack_41c._0_4_;
    if (((int *)auStack_41c._0_4_ != (int *)0x0) &&
       (iVar71 = *(int *)(auStack_41c._0_4_ + 4), *(int *)(auStack_41c._0_4_ + 4) = iVar71 + -1,
       iVar71 == 0)) {
      uVar79 = CONCAT44(in_register_20000004,auStack_41c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_41c._0_4_ + 8) * 4))(uVar79);
      in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = *(int *)(uVar77 + 8);
      if ((iVar71 == 0) || (*(int *)(uVar77 + 8) = iVar71 + -1, iVar71 == 0)) {
        uVar79 = CONCAT44(in_register_20000004,uVar77);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      }
    }
    uVar77 = auStack_430._12_4_;
    if (((int *)auStack_430._12_4_ != (int *)0x0) &&
       (iVar71 = *(int *)(auStack_430._12_4_ + 4), *(int *)(auStack_430._12_4_ + 4) = iVar71 + -1,
       iVar71 == 0)) {
      uVar79 = CONCAT44(in_register_20000004,auStack_430._12_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_430._12_4_ + 8) * 4))(uVar79);
      in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = *(int *)(uVar77 + 8);
      if ((iVar71 == 0) || (*(int *)(uVar77 + 8) = iVar71 + -1, iVar71 == 0)) {
        uVar79 = CONCAT44(in_register_20000004,uVar77);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        in_register_20000004 = (undefined4)((ulonglong)uVar79 >> 0x20);
      }
    }
  }
  unnamed_function_12976(auStack_2f0,param1);
  auStack_300 = auStack_2e0;
  uVar79 = 0xc034000000000000;
  auVar82._0_8_ = auStack_2f0._0_8_ + -20.0;
  auVar82._8_8_ = auStack_2f0._8_8_ + -14.0;
  iVar71 = *(int *)(param1 + 0x1a4);
  auStack_310 = auVar82;
  if (iVar71 == 0) {
    if (*(char *)(param1 + 0x73) < '\0') {
      *(undefined4 *)(param1 + 0x6c) = 4;
      puVar48 = *(undefined4 **)(param1 + 0x68);
    }
    else {
      *(undefined1 *)(param1 + 0x73) = 4;
      puVar48 = puVar47;
    }
    *(undefined1 *)(puVar48 + 1) = 0;
    *puVar48 = 0x30303023;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = auVar82._8_8_;
    uVar79 = 0;
    unnamed_function_12935(puVar47,0.0,0.0,950.0,624.0);
    iVar71 = *(int *)(param1 + 0x1a4);
    auVar82 = auVar1 << 0x40;
  }
  auVar133._8_8_ = 0xc02c000000000000;
  auVar133._0_8_ = uVar79;
  auVar92._4_12_ = auVar82._4_12_;
  auVar134._4_12_ = auVar133._4_12_;
  dVar64 = (double)CONCAT44(in_register_20000004,&ppppppuStack_2a0);
  unnamed_function_8286(&ppppppuStack_2a0,*(undefined4 *)(param1 + 0x1a0),iVar71);
  puVar57 = puStack_29c;
  if (-1 < (char)uStack_295) {
    puVar57 = (undefined1 *)(int)(char)uStack_295;
  }
  if (puVar57 != (undefined1 *)0x0) {
    dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),&ppppppuStack_2a0);
    piVar51 = (int *)unnamed_function_8569(&ppppppuStack_2a0);
    if (*piVar51 != 0) {
      dVar65 = *(double *)(param1 + 0x1d8) * (double)piVar51[5];
      auVar7._8_8_ = 0;
      auVar7._0_8_ = auVar82._8_8_;
      auVar92._4_12_ = SUB1612(auVar7 << 0x40,4);
      if (0.0 < dVar65) {
        auVar91._0_8_ = *(double *)(param1 + 0x1e0) * (double)piVar51[6];
        auVar8._8_8_ = 0;
        auVar8._0_8_ = auVar82._8_8_;
        auVar92._4_12_ = SUB1612(auVar8 << 0x40,4);
        if (0.0 < auVar91._0_8_) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),puVar47);
          unnamed_function_12937
                    (puVar47,&ppppppuStack_2a0,piVar51,
                     *(double *)(param1 + 0x1c8) * (double)piVar51[5],
                     (1.0 - (*(double *)(param1 + 0x1e0) + *(double *)(param1 + 0x1d0))) *
                     (double)piVar51[6],dVar65,auVar91._0_8_,(double)auStack_310._0_8_,
                     (double)auStack_310._8_8_,(double)auStack_300._0_8_,(double)auStack_300._8_8_);
        }
      }
    }
  }
  if ((char)uStack_295 < '\0') {
    dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),ppppppuStack_2a0);
    unnamed_function_14769(ppppppuStack_2a0);
  }
  auVar115._0_4_ = 0;
  auVar134._0_4_ = CONCAT31(0,bRam001e4382);
  iVar71 = iRam001de00c;
  if (auVar134._0_4_ == 0) {
    iVar71 = -1;
  }
  if (-1 < iVar71) {
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (puVar47,0x16c1ff);
    iVar71 = param1 + 0x48;
    auVar83._4_12_ = auVar92._4_12_;
    auVar83._0_4_ = 0x178;
    dVar65 = 0.0;
    do {
      uVar49 = uVar49 + 1;
      auVar134._0_8_ = 0x3fb0000000000000;
      auVar92._0_4_ = 0x10;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = auVar83._8_8_;
      auVar91._0_8_ = 0.0;
      auVar80 = auVar2 << 0x40;
      do {
        auVar84._8_8_ = auVar80._8_8_;
        auVar84._0_8_ = auVar91._0_8_;
        auVar135._8_8_ = auVar134._8_8_;
        auVar135._0_8_ = dVar65;
        dVar64 = auVar91._0_8_;
        iVar52 = unnamed_function_5247(auVar91._0_8_,dVar65);
        auVar85._4_12_ = auVar84._4_12_;
        auVar85._0_4_ = iVar52;
        auVar136 = auVar135;
        if (iVar52 == 0) {
          dVar68 = ((auVar91._0_8_ * 0.0625 - *(double *)(param1 + 0x1c8)) /
                   *(double *)(param1 + 0x1d8)) * (double)auStack_300._0_8_ +
                   (double)auStack_310._0_8_;
          dVar69 = dVar68 + (0.0625 / *(double *)(param1 + 0x1d8)) * (double)auStack_300._0_8_;
          dVar78 = (double)auStack_310._0_8_ + (double)auStack_300._0_8_;
          if (dVar69 <= (double)auStack_310._0_8_ + (double)auStack_300._0_8_) {
            dVar78 = dVar69;
          }
          dVar69 = (double)auStack_310._0_8_;
          if ((double)auStack_310._0_8_ <= dVar68) {
            dVar69 = dVar68;
          }
          auVar86._0_8_ = dVar78 - dVar69;
          auVar86._8_8_ = auVar84._8_8_;
          auVar13._8_8_ = 0;
          auVar13._0_8_ = auVar135._8_8_;
          auVar85._4_12_ = auVar86._4_12_;
          auVar85._0_4_ = CONCAT31(0,auVar86._0_8_ <= 0.0);
          auVar136 = auVar13 << 0x40;
          if (auVar85._0_4_ == 0) {
            dVar78 = (double)auStack_310._8_8_ + (double)auStack_300._8_8_;
            dVar68 = dVar78 - (((double)uVar49 * 0.0625 - *(double *)(param1 + 0x1d0)) /
                              *(double *)(param1 + 0x1e0)) * (double)auStack_300._8_8_;
            dVar70 = dVar68 + (double)auStack_300._8_8_ * (0.0625 / *(double *)(param1 + 0x1e0));
            if (dVar70 <= dVar78) {
              dVar78 = dVar70;
            }
            dVar70 = (double)auStack_310._8_8_;
            if ((double)auStack_310._8_8_ <= dVar68) {
              dVar70 = dVar68;
            }
            auVar87._0_8_ = dVar78 - dVar70;
            auVar87._8_8_ = auVar84._8_8_;
            auVar14._8_8_ = 0;
            auVar14._0_8_ = auVar135._8_8_;
            auVar85._4_12_ = auVar87._4_12_;
            auVar85._0_4_ = CONCAT31(0,auVar87._0_8_ <= 0.0);
            auVar136 = auVar14 << 0x40;
            if (auVar85._0_4_ == 0) {
              uStack_78 = auVar87._0_8_;
              auStack_80 = (undefined1  [8])auVar86._0_8_;
              uStack_88 = SUB84(dVar70,0);
              iStack_84 = (int)((ulonglong)dVar70 >> 0x20);
              ppppppuStack_90 = SUB84(dVar69,0);
              uStack_8c = (uint)((ulonglong)dVar69 >> 0x20);
              dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),puVar47);
              unnamed_function_12935(puVar47,dVar69,dVar70,auVar86._0_8_,auVar87._0_8_);
              auVar88._8_8_ = auVar84._8_8_;
              auVar88._0_8_ = auStack_80;
              auVar136._8_8_ = auVar135._8_8_;
              auVar136._0_8_ = 0x4047000000000000;
              auVar85._4_12_ = auVar88._4_12_;
              auVar85._0_4_ = CONCAT31(0,(double)auStack_80 < 46.0);
              if (auVar85._0_4_ == 0) {
                auVar89._8_8_ = auVar84._8_8_;
                auVar89._0_8_ = uStack_78;
                auVar136._0_8_ = 0x4030000000000000;
                auVar85._4_12_ = auVar89._4_12_;
                auVar85._0_4_ = CONCAT31(0,uStack_78 < 16.0);
                if (auVar85._0_4_ == 0) {
                  uVar77 = (undefined4)((ulonglong)dVar64 >> 0x20);
                  export::_ZNSt3__29to_stringEm(&ppppppuStack_2a0,auVar115._0_4_);
                  puVar40 = (undefined8 *)
                            export::
                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                      (&ppppppuStack_2a0,0,0x13c3b9,2);
                  uStack_e8 = *(undefined4 *)(puVar40 + 1);
                  auStack_f0 = (undefined1  [8])*puVar40;
                  *puVar40 = 0;
                  *(undefined4 *)(puVar40 + 1) = 0;
                  if ((char)uStack_295 < '\0') {
                    unnamed_function_14769(ppppppuStack_2a0);
                  }
                  auVar85._0_4_ = auVar115._0_4_ + 1;
                  if (auVar115._0_4_ < *(uint *)(param1 + 0x260)) {
                    unnamed_function_7144(&uStack_48,&ppppppuStack_90);
                    uVar79 = uStack_28;
                    _auStack_250 = ZEXT816(0);
                    uVar19 = CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48));
                    uVar20 = CONCAT16(uStack_42,CONCAT24(uStack_44,CONCAT13(uStack_45,uVar19)));
                    auVar21[7] = cStack_41;
                    auVar21._0_7_ = uVar20;
                    auVar21[8] = uStack_40;
                    auVar21._9_2_ = uStack_3f;
                    auVar21[0xb] = cStack_3d;
                    uStack_298 = uStack_48;
                    uStack_297 = (undefined2)((uint3)uVar19 >> 8);
                    uStack_295 = (uint)((uint7)uVar20 >> 0x18);
                    cStack_291 = cStack_41;
                    uStack_290._0_4_ = auVar21._8_4_;
                    uStack_290._4_4_ = piStack_3c;
                    auStack_158._0_8_ = 0x200000000;
                    ppppppuStack_2a0 = (undefined8 ******)0x13393e;
                    _auStack_260 = ZEXT816(0x3ff0000000000000);
                    uStack_268 = CONCAT71(uStack_268._1_7_,1);
                    uStack_270 = CONCAT44(uStack_270._4_4_,0x14467c);
                    uStack_288._0_4_ = auStack_38._0_4_;
                    uStack_288._4_4_ = auStack_38._4_4_;
                    uStack_280 = auStack_38._8_4_;
                    piStack_27c = auStack_38._12_4_;
                    auVar90._8_8_ = auStack_38._8_8_;
                    auVar90._0_8_ = uStack_28;
                    auVar85._4_12_ = auVar90._4_12_;
                    uStack_28 = 0;
                    uStack_278 = (undefined4)uVar79;
                    piStack_274 = (int *)((ulonglong)uVar79 >> 0x20);
                    auStack_158._0_4_ = &ppppppuStack_2a0;
                    auVar137._8_8_ = auVar90._8_8_;
                    auVar137._0_8_ = auStack_158._0_8_;
                    uStack_338 = auStack_158._0_8_;
                    auVar92._4_12_ = auVar137._4_12_;
                    _auStack_38 = ZEXT816(0);
                    unnamed_function_5756(auStack_1f0,&uStack_338);
                    dVar64 = (double)CONCAT44(uVar77,iVar71);
                    unnamed_function_12909(iVar71,auStack_f0,auStack_1f0);
                    uVar77 = auStack_1d0._4_4_;
                    if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_1d0._4_4_ + 4),
                       *(int *)(auStack_1d0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1d0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(dVar64)
                      ;
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_1d4;
                    if ((piStack_1d4 != (int *)0x0) &&
                       (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_1d4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    uVar77 = auStack_1e0._4_4_;
                    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_1e0._4_4_ + 4),
                       *(int *)(auStack_1e0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1e0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(dVar64)
                      ;
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = uStack_248._4_4_;
                    if ((uStack_248._4_4_ != (int *)0x0) &&
                       (iVar52 = uStack_248._4_4_[1], uStack_248._4_4_[1] = iVar52 + -1, iVar52 == 0
                       )) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_248._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_248._4_4_ + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    uVar77 = auStack_250._4_4_;
                    if (((int *)auStack_250._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_250._4_4_ + 4),
                       *(int *)(auStack_250._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_250._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_250._4_4_ + 8) * 4))(dVar64)
                      ;
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_254;
                    if ((piStack_254 != (int *)0x0) &&
                       (iVar52 = piStack_254[1], piStack_254[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_254);
                      (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_274;
                    if ((piStack_274 != (int *)0x0) &&
                       (iVar52 = piStack_274[1], piStack_274[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_274);
                      (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_27c;
                    if ((piStack_27c != (int *)0x0) &&
                       (iVar52 = piStack_27c[1], piStack_27c[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_27c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = uStack_288._4_4_;
                    if ((uStack_288._4_4_ != (int *)0x0) &&
                       (iVar52 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar52 + -1, iVar52 == 0
                       )) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_288._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = uStack_28._4_4_;
                    if ((uStack_28._4_4_ != (int *)0x0) &&
                       (iVar52 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar52 + -1, iVar52 == 0))
                    {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_28._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_2c;
                    if ((piStack_2c != (int *)0x0) &&
                       (iVar52 = piStack_2c[1], piStack_2c[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_2c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    uVar77 = auStack_38._4_4_;
                    if (((int *)auStack_38._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_38._4_4_ + 4),
                       *(int *)(auStack_38._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_38._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(dVar64);
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                  }
                  else {
                    cStack_3d = '\x06';
                    uStack_42 = 0;
                    uStack_48 = (undefined1)uRam00146989;
                    uStack_47 = (undefined1)((uint)uRam00146989 >> 8);
                    uStack_46 = (undefined1)((uint)uRam00146989 >> 0x10);
                    uStack_45 = (undefined1)((uint)uRam00146989 >> 0x18);
                    uStack_44 = uRam0014698d;
                    bStack_14d = 6;
                    auVar80 = _auStack_158;
                    auStack_158._4_2_ = uRam00154298;
                    auStack_158._0_4_ = uRam00154294;
                    stack0xfffffeaf = auVar80._7_9_;
                    auStack_158[6] = 0;
                    uVar36 = unnamed_function_8262();
                    auVar22._8_8_ = 0;
                    auVar22._0_8_ = uStack_1c8;
                    _auStack_1d0 = auVar22 << 0x40;
                    _auStack_1e0 = ZEXT816(0);
                    _auStack_1f0 = ZEXT816(0);
                    auVar92._4_12_ = auStack_1f0._4_12_;
                    unnamed_function_11737
                              (&ppppppuStack_2a0,auStack_f0,&ppppppuStack_90,auStack_158,uVar36,
                               auStack_1f0);
                    dVar64 = (double)CONCAT44(uVar77,iVar71);
                    unnamed_function_12908(iVar71,&uStack_48,&ppppppuStack_2a0,0xffffffff);
                    piVar51 = piStack_27c;
                    if ((piStack_27c != (int *)0x0) &&
                       (iVar52 = piStack_27c[1], piStack_27c[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_27c);
                      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = uStack_288._4_4_;
                    if ((uStack_288._4_4_ != (int *)0x0) &&
                       (iVar52 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar52 + -1, iVar52 == 0
                       )) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_288._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = uStack_290._4_4_;
                    if ((uStack_290._4_4_ != (int *)0x0) &&
                       (iVar52 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar52 + -1, iVar52 == 0
                       )) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_290._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    uVar77 = auStack_1d0._4_4_;
                    if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_1d0._4_4_ + 4),
                       *(int *)(auStack_1d0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1d0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(dVar64)
                      ;
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                    piVar51 = piStack_1d4;
                    if ((piStack_1d4 != (int *)0x0) &&
                       (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_1d4);
                      (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(dVar64);
                      iVar52 = piVar51[2];
                      if ((iVar52 == 0) || (piVar51[2] = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
                        (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
                      }
                    }
                    uVar77 = auStack_1e0._4_4_;
                    if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
                       (iVar52 = *(int *)(auStack_1e0._4_4_ + 4),
                       *(int *)(auStack_1e0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1e0._4_4_);
                      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(dVar64)
                      ;
                      iVar52 = *(int *)(uVar77 + 8);
                      if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                        (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
                      }
                    }
                    if ((char)bStack_14d < '\0') {
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_158._0_4_);
                      unnamed_function_14769(auStack_158._0_4_);
                    }
                    if (cStack_3d < '\0') {
                      uVar77 = CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)))
                      ;
                      dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
                      unnamed_function_14769(uVar77);
                    }
                    *(uint *)(param1 + 0x260) = auVar85._0_4_;
                  }
                  auVar9._12_4_ = 0;
                  auVar9._0_12_ = auVar92._4_12_;
                  if (uStack_e8._3_1_ < '\0') {
                    dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_f0._0_4_);
                    unnamed_function_14769(auStack_f0._0_4_);
                  }
                  auVar115._0_4_ = auVar85._0_4_;
                  auVar136 = auVar9 << 0x20;
                }
              }
            }
          }
        }
        auVar91._8_8_ = auVar85._8_8_;
        auVar138._8_8_ = auVar136._8_8_;
        auVar138._0_8_ = 0x3ff0000000000000;
        auVar91._0_8_ = auVar91._0_8_ + 1.0;
        auVar92._4_12_ = auVar91._4_12_;
        auVar134._4_12_ = auVar138._4_12_;
        auVar134._0_4_ = 1;
        auVar92._0_4_ = auVar92._0_4_ + -1;
        auVar80 = auVar92;
      } while (auVar92._0_4_ != 0);
      auVar83._4_12_ = auVar92._4_12_;
      auVar83._0_4_ = 0x10;
      dVar65 = dVar65 + 1.0;
    } while (uVar49 != 0x10);
  }
  uVar79 = auVar92._8_8_;
  uVar77 = (undefined4)((ulonglong)dVar64 >> 0x20);
  if (auVar115._0_4_ < *(uint *)(param1 + 0x260)) {
    do {
      uVar77 = (undefined4)((ulonglong)dVar64 >> 0x20);
      export::_ZNSt3__29to_stringEm(&ppppppuStack_90,auVar115._0_4_);
      puVar40 = (undefined8 *)
                export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                          (&ppppppuStack_90,0,0x13c3b9,2);
      uVar36 = *(undefined4 *)(puVar40 + 1);
      uStack_40 = (undefined1)uVar36;
      uStack_3f = (undefined2)((uint)uVar36 >> 8);
      cStack_3d = (char)((uint)uVar36 >> 0x18);
      uVar79 = *puVar40;
      uStack_48 = (undefined1)uVar79;
      uStack_47 = (undefined1)((ulonglong)uVar79 >> 8);
      uStack_46 = (undefined1)((ulonglong)uVar79 >> 0x10);
      uStack_45 = (undefined1)((ulonglong)uVar79 >> 0x18);
      uStack_44 = (undefined2)((ulonglong)uVar79 >> 0x20);
      uStack_42 = (undefined1)((ulonglong)uVar79 >> 0x30);
      cStack_41 = (char)((ulonglong)uVar79 >> 0x38);
      *puVar40 = 0;
      *(undefined4 *)(puVar40 + 1) = 0;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      uStack_278 = 0;
      piStack_274 = (int *)0x0;
      uStack_290._0_4_ = 0;
      uStack_290._4_4_ = (int *)0x0;
      uStack_288._0_4_ = (int *)0x0;
      uStack_288._4_4_ = (int *)0x0;
      auStack_f0 = (undefined1  [8])0x100000000;
      uStack_298 = 1;
      ppppppuStack_2a0 = (undefined8 ******)0x14467c;
      auStack_f0._0_4_ = &ppppppuStack_2a0;
      uStack_340 = auStack_f0;
      uVar79 = 0;
      unnamed_function_5756(auStack_1f0,&uStack_340);
      auVar134._0_4_ = (uint)auStack_1f0;
      dVar64 = (double)CONCAT44(uVar77,param1 + 0x48);
      unnamed_function_12909(param1 + 0x48,&uStack_48,auStack_1f0);
      uVar77 = auStack_1d0._4_4_;
      if ((int *)auStack_1d0._4_4_ != (int *)0x0) {
        iVar71 = *(int *)(auStack_1d0._4_4_ + 4);
        auVar134._0_4_ = 1;
        *(int *)(auStack_1d0._4_4_ + 4) = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(dVar64);
          iVar71 = *(int *)(uVar77 + 8);
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            *(int *)(uVar77 + 8) = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16da6;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16da6:
      piVar51 = piStack_1d4;
      if (piStack_1d4 != (int *)0x0) {
        iVar71 = piStack_1d4[1];
        auVar134._0_4_ = 1;
        piStack_1d4[1] = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_1d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(dVar64);
          iVar71 = piVar51[2];
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            piVar51[2] = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16dfc;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16dfc:
      uVar77 = auStack_1e0._4_4_;
      if ((int *)auStack_1e0._4_4_ != (int *)0x0) {
        iVar71 = *(int *)(auStack_1e0._4_4_ + 4);
        auVar134._0_4_ = 1;
        *(int *)(auStack_1e0._4_4_ + 4) = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),auStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(dVar64);
          iVar71 = *(int *)(uVar77 + 8);
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            *(int *)(uVar77 + 8) = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16e52;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16e52:
      piVar51 = piStack_274;
      if (piStack_274 != (int *)0x0) {
        iVar71 = piStack_274[1];
        auVar134._0_4_ = 1;
        piStack_274[1] = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(dVar64);
          iVar71 = piVar51[2];
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            piVar51[2] = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16ea8;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16ea8:
      piVar51 = piStack_27c;
      if (piStack_27c != (int *)0x0) {
        iVar71 = piStack_27c[1];
        auVar134._0_4_ = 1;
        piStack_27c[1] = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piStack_27c);
          (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(dVar64);
          iVar71 = piVar51[2];
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            piVar51[2] = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16efe;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16efe:
      piVar51 = uStack_288._4_4_;
      if (uStack_288._4_4_ != (int *)0x0) {
        iVar71 = uStack_288._4_4_[1];
        auVar134._0_4_ = 1;
        uStack_288._4_4_[1] = iVar71 + -1;
        if (iVar71 == 0) {
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uStack_288._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(dVar64);
          iVar71 = piVar51[2];
          if (iVar71 != 0) {
            auVar134._0_4_ = 1;
            piVar51[2] = iVar71 + -1;
            if (iVar71 != 0) goto code_r0x80f16f52;
          }
          auVar134._0_4_ = 1;
          dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),piVar51);
          (**(code **)((ulonglong)*(uint *)(*piVar51 + 0x10) * 4))(dVar64);
        }
      }
code_r0x80f16f52:
      if (cStack_3d < '\0') {
        uVar77 = CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),uVar77);
        unnamed_function_14769(uVar77);
      }
      if (uStack_88 < 0) {
        dVar64 = (double)CONCAT44((int)((ulonglong)dVar64 >> 0x20),ppppppuStack_90);
        unnamed_function_14769(ppppppuStack_90);
      }
      uVar77 = (undefined4)((ulonglong)dVar64 >> 0x20);
      auVar115._0_4_ = auVar115._0_4_ + 1;
    } while (auVar115._0_4_ < *(uint *)(param1 + 0x260));
  }
  if (*(char *)(param1 + 0x1ff) < '\0') {
    **(undefined1 **)(param1 + 500) = 0;
    *(undefined4 *)(param1 + 0x1f8) = 0;
  }
  else {
    *(undefined1 *)(param1 + 0x1ff) = 0;
    *(undefined1 *)(param1 + 500) = 0;
  }
  iStack_84 = 0x1d3fc0;
  uStack_88 = 0x3480;
  auVar139._8_8_ = auVar134._8_8_;
  auVar93._0_8_ = FLOOR(*(double *)(param1 + 0x1a8) * 16.0);
  auVar93._8_8_ = uVar79;
  unnamed_function_4753
            (auStack_1f0,auVar93._0_8_,FLOOR(*(double *)(param1 + 0x1b0) * 16.0),
             CEIL((*(double *)(param1 + 0x1a8) + *(double *)(param1 + 0x1b8)) * 16.0) + -1.0,
             CEIL((*(double *)(param1 + 0x1b0) + *(double *)(param1 + 0x1c0)) * 16.0) + -1.0,
             &ppppppuStack_90);
  uVar49 = *(uint *)(iStack_84 + 4);
  if (uVar49 != 0) {
    auVar93._0_4_ = uVar49;
    uVar79 = CONCAT44(uVar77,ppppppuStack_90);
    (**(code **)((ulonglong)uVar49 * 4))(uVar79);
    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
  }
  pdVar50 = (double *)(param1 + 0x1a8);
  piVar51 = (int *)(param1 + 500);
  auVar92._0_4_ = *(int *)(iVar63 + 0x25c);
  iVar52 = *(int *)(param1 + 0x1a4);
  auVar91._0_8_ = *(double *)(param1 + 0x220);
  dVar65 = *(double *)(param1 + 0x228);
  uVar36 = unnamed_function_8239();
  uStack_f8 = 4;
  ppppppuStack_fc = (undefined4 *******)0x140d53;
  uStack_348 = 0x400140d53;
  auVar139._0_8_ = 0x400140d53;
  auVar158._4_12_ = auVar139._4_12_;
  pcVar37 = (char *)unnamed_function_7014(uVar36,&uStack_348);
  cVar34 = *pcVar37;
  dVar64 = *(double *)(pcVar37 + 8);
  iVar71 = unnamed_function_7011(auStack_1f0);
  if (iVar71 != 0) {
    auVar94._8_8_ = auVar93._8_8_;
    auVar29._12_4_ = 0;
    auVar29._0_12_ = auVar158._4_12_;
    auVar140 = auVar29 << 0x20;
    if (1 < (byte)(cVar34 - 1U)) {
      dVar64 = 22.0;
    }
    dVar65 = dVar65 + -14.0;
    auVar94._0_8_ = 0xc034000000000000;
    auVar91._0_8_ = auVar91._0_8_ + -20.0;
    auVar101._4_12_ = auVar94._4_12_;
    uVar49 = 0;
    do {
      uVar36 = unnamed_function_7012(auStack_1f0,uVar49);
      auStack_12c[1] = 1;
      auStack_12c[0] = 0x12f853;
      auVar95._8_8_ = auVar101._8_8_;
      uStack_350 = 0x10012f853;
      auVar158._4_12_ = auVar140._4_12_;
      uVar77 = unnamed_function_7014(uVar36,&uStack_350);
      dVar68 = unnamed_function_5753(uVar77);
      uStack_94 = 1;
      ppppppuStack_98 = (undefined8 ******)0x12e198;
      uStack_358 = 0x10012e198;
      uVar77 = unnamed_function_7014(uVar36,&uStack_358);
      dVar69 = unnamed_function_5753(uVar77);
      auVar95._0_8_ = dVar69;
      auVar101._4_12_ = auVar95._4_12_;
      dVar78 = dVar68;
      iVar71 = unnamed_function_5248(dVar68,dVar69);
      uVar77 = (undefined4)((ulonglong)dVar78 >> 0x20);
      if (iVar71 != 0) {
        auVar115._0_4_ = *(uint *)(param1 + 0x1a0);
        auVar96._8_8_ = auVar95._8_8_;
        auVar96._0_8_ = dVar69;
        auVar141._8_8_ = auVar140._8_8_;
        auVar141._0_8_ = 0x40a4000000000000;
        auVar97._12_4_ = 0;
        auVar97._0_12_ = auVar96._4_12_;
        auVar97 = auVar97 << 0x20;
        if (dVar69 < 2560.0) {
          auVar98._8_8_ = auVar95._8_8_;
          auVar98._0_8_ = dVar68;
          auVar141._0_8_ = 0x40b6000000000000;
          auVar23._12_4_ = 0;
          auVar23._0_12_ = auVar98._4_12_;
          auVar97 = auVar23 << 0x20;
          if (dVar68 < 5632.0) goto code_r0x80f17201;
          auVar99._8_8_ = auVar95._8_8_;
          auVar99._0_8_ = dVar68;
          auVar141._0_8_ = 0x40be000000000000;
          auVar24._12_4_ = 0;
          auVar24._0_12_ = auVar99._4_12_;
          auVar97 = auVar24 << 0x20;
          if (7680.0 <= dVar68) goto code_r0x80f17201;
          auVar100._8_8_ = auVar95._8_8_;
          auVar100._0_8_ = dVar69;
          auVar141._0_8_ = 0x4080000000000000;
          auVar158._4_12_ = auVar141._4_12_;
          auVar25._12_4_ = 0;
          auVar25._0_12_ = auVar100._4_12_;
          auVar97 = auVar25 << 0x20;
          if (dVar69 < 512.0) goto code_r0x80f17201;
          auVar15._12_4_ = 0;
          auVar15._0_12_ = auVar100._4_12_;
          auVar101 = auVar15 << 0x20;
        }
        else {
code_r0x80f17201:
          auVar102._8_8_ = auVar97._8_8_;
          auVar102._0_8_ = dVar69;
          auVar142._8_8_ = auVar141._8_8_;
          auVar142._0_8_ = 0x40bc000000000000;
          auVar158._4_12_ = auVar142._4_12_;
          auVar101._4_12_ = auVar102._4_12_;
          if (dVar69 < 7168.0) {
            auVar103._8_8_ = auVar102._8_8_;
            auVar103._0_8_ = dVar68;
            auVar143._8_8_ = auVar142._8_8_;
            auVar143._0_8_ = 0x4090000000000000;
            auVar158._4_12_ = auVar143._4_12_;
            auVar101._4_12_ = auVar103._4_12_;
            if (1024.0 <= dVar68) {
              auVar104._8_8_ = auVar102._8_8_;
              auVar104._0_8_ = dVar68;
              auVar144._8_8_ = auVar142._8_8_;
              auVar144._0_8_ = 0x40ac000000000000;
              auVar158._4_12_ = auVar144._4_12_;
              auVar101._4_12_ = auVar104._4_12_;
              if (dVar68 < 3584.0) {
                auVar105._8_8_ = auVar102._8_8_;
                auVar105._0_8_ = dVar69;
                auVar145._8_8_ = auVar142._8_8_;
                auVar145._0_8_ = 0x40b4000000000000;
                auVar158._4_12_ = auVar145._4_12_;
                auVar101._4_12_ = auVar105._4_12_;
                if (5120.0 <= dVar69) {
                  auVar101._0_4_ = 1;
                  goto code_r0x80f17281;
                }
              }
            }
          }
          uVar72 = 2;
          if (dVar69 < 0.0) {
            uVar72 = 3;
          }
          if (1536.0 <= dVar68) {
            uVar72 = 3;
          }
          if (dVar68 < 0.0) {
            uVar72 = 3;
          }
          auVar101._0_4_ = uVar72;
          if (1536.0 <= dVar69) {
            auVar101._0_4_ = 3;
          }
        }
code_r0x80f17281:
        auVar126._0_4_ = auVar101._0_4_;
        if (auVar115._0_4_ != auVar126._0_4_) {
          auVar101._0_4_ = 1;
          if (((auVar126._0_4_ & 1) != 0) ||
             ((auVar115._0_4_ != 0 && ((auVar115._0_4_ == 1 || (auVar115._0_4_ != 2))))))
          goto code_r0x80f17f2a;
        }
        auVar106._8_8_ = auVar101._8_8_;
        dVar68 = dVar68 * 0.0001220703125;
        auVar106._0_8_ = *pdVar50;
        auVar101._4_12_ = auVar106._4_12_;
        if (auVar106._0_8_ <= dVar68) {
          auVar146._8_8_ = auVar158._8_8_;
          auVar146._0_8_ = *(double *)(param1 + 0x1b8);
          auVar158._4_12_ = auVar146._4_12_;
          auVar107._0_8_ = auVar106._0_8_ + auVar146._0_8_;
          auVar107._8_8_ = auVar106._8_8_;
          auVar101._4_12_ = auVar107._4_12_;
          if (dVar68 < auVar107._0_8_) {
            dVar69 = dVar69 * 0.0001220703125;
            auVar108._0_8_ = *(double *)(param1 + 0x1b0);
            auVar108._8_8_ = auVar106._8_8_;
            auVar101._4_12_ = auVar108._4_12_;
            if (auVar108._0_8_ <= dVar69) {
              auVar147._0_8_ = *(double *)(param1 + 0x1c0);
              auVar147._8_8_ = auVar146._8_8_;
              auVar158._4_12_ = auVar147._4_12_;
              auVar109._0_8_ = auVar108._0_8_ + auVar147._0_8_;
              auVar109._8_8_ = auVar106._8_8_;
              auVar101._4_12_ = auVar109._4_12_;
              if (dVar69 < auVar109._0_8_) {
                uStack_184 = 4;
                puStack_188 = (undefined1 *)0x142bfb;
                uStack_360 = 0x400142bfb;
                auVar110._8_8_ = auVar106._8_8_;
                auVar110._0_8_ = 0x400142bfb;
                auVar101._4_12_ = auVar110._4_12_;
                uVar72 = unnamed_function_7014(uVar36,&uStack_360);
                unnamed_function_4752(&uStack_48,uVar72);
                iVar71 = unnamed_function_7010(&uStack_48);
                if (iVar71 != 0) {
                  uStack_18c = 4;
                  puStack_190 = (undefined1 *)0x142bfb;
                  uStack_368 = 0x400142bfb;
                  auVar148._8_8_ = auVar146._8_8_;
                  auVar148._0_8_ = auStack_300._8_8_;
                  dVar70 = (((double)auStack_310._8_8_ + (double)auStack_300._8_8_) -
                           ((dVar69 - *(double *)(param1 + 0x1d0)) / *(double *)(param1 + 0x1e0)) *
                           (double)auStack_300._8_8_) + -8.0;
                  auVar111._8_8_ = auVar106._8_8_;
                  auVar111._0_8_ = 0xc020000000000000;
                  param8 = ((dVar68 - *(double *)(param1 + 0x1c8)) / *(double *)(param1 + 0x1d8)) *
                           (double)auStack_300._0_8_ + (double)auStack_310._0_8_ + -8.0;
                  auVar112._4_12_ = auVar111._4_12_;
                  auVar149._4_12_ = auVar148._4_12_;
                  auVar112._0_4_ = &uStack_368;
                  uVar36 = unnamed_function_7014(uVar36,auVar112._0_4_);
                  dVar69 = unnamed_function_5753(uVar36);
                  dVar78 = uStack_290;
                  dVar68 = uStack_288;
                  auVar158._4_12_ = auVar149._4_12_;
                  if ((auVar92._0_4_ != 0) &&
                     (auVar112._0_4_ = (undefined8 *)0x1, *(char *)(auVar92._0_4_ + 0x30) == '\x01')
                     ) {
                    puStack_29c = (undefined1 *)0x6;
                    ppppppuStack_2a0 = (undefined8 ******)0x147c6f;
                    uStack_370 = 0x600147c6f;
                    auVar113._8_8_ = auVar106._8_8_;
                    auVar113._0_8_ = 0x600147c6f;
                    auVar112._4_12_ = auVar113._4_12_;
                    auVar149._0_4_ = 0xa0;
                    uVar36 = unnamed_function_7014(auVar92._0_4_ + 8,&uStack_370);
                    dVar78 = dVar69;
                    iVar71 = unnamed_function_5280(dVar69);
                    uVar77 = (undefined4)((ulonglong)dVar78 >> 0x20);
                    iVar74 = unnamed_function_7011(uVar36);
                    auVar112._0_4_ = (undefined8 *)CONCAT31(0,iVar74 == 0);
                    dVar78 = uStack_290;
                    dVar68 = uStack_288;
                    if (auVar112._0_4_ == (undefined8 *)0x0) {
                      auVar115._0_4_ = 0;
                      do {
                        auVar92._4_12_ = auVar112._4_12_;
                        pcVar37 = (char *)unnamed_function_7012(uVar36,auVar115._0_4_);
                        auVar158._4_12_ = auVar149._4_12_;
                        if (*pcVar37 == '\x02') {
                          pcVar37 = (char *)unnamed_function_7012(uVar36,auVar115._0_4_);
                          auVar114._8_8_ = auVar112._8_8_;
                          dVar78 = *(double *)(pcVar37 + 8);
                          if (1 < (byte)(*pcVar37 - 1U)) {
                            dVar78 = 0.0;
                          }
                          auVar114._0_8_ = (double)iVar71;
                          auVar92._4_12_ = auVar114._4_12_;
                          if (dVar78 == (double)iVar71) {
                            uStack_290._0_4_ = 0;
                            uStack_290._4_4_ = (int *)0x0;
                            dVar78 = 0.0;
                            uStack_288._0_4_ = (int *)0x0;
                            uStack_288._4_4_ = (int *)0x0;
                            dVar68 = 0.0;
                            uStack_280 = 0;
                            piStack_27c = (int *)0x0;
                            uStack_278 = 0;
                            piStack_274 = (int *)0x0;
                            uStack_298 = 0;
                            uStack_297 = 0;
                            uStack_295 = uStack_295 & 0xffffff00;
                            ppppppuStack_2a0 = (undefined8 ******)0x0;
                            puStack_29c = (undefined1 *)0x0;
                            auVar92._4_12_ = SUB1612(ZEXT816(0) << 0x40,4);
                            iVar74 = *(int *)(param1 + 0x178);
                            iVar71 = *piVar46 + iVar74 * 0x20;
                            if (*(int *)(param1 + 0x164) <= iVar74) {
                              iVar71 = 0;
                            }
                            if (iVar74 < 0) {
                              iVar71 = 0;
                            }
                            if (iVar71 != 0) {
                              iVar74 = *(int *)(iVar71 + 4);
                              if (-1 < *(char *)(iVar71 + 0xb)) {
                                iVar74 = (int)*(char *)(iVar71 + 0xb);
                              }
                              dVar78 = 0.0;
                              dVar68 = 0.0;
                              if (iVar74 != 0) {
                                piVar38 = (int *)unnamed_function_8569(iVar71);
                                dVar78 = (double)CONCAT44(uStack_290._4_4_,(undefined4)uStack_290);
                                dVar68 = (double)CONCAT44(uStack_288._4_4_,(int *)uStack_288);
                                if (*piVar38 != 0) {
                                  iVar71 = piVar38[5];
                                  iVar74 = piVar38[6];
                                  bVar35 = false;
                                  bVar3 = false;
                                  iVar60 = *(int *)(param1 + 0x178);
                                  if ((((-1 < iVar60) &&
                                       (bVar35 = bVar3,
                                       uStack_288 = (double)CONCAT44(uStack_288._4_4_,
                                                                     (int *)uStack_288),
                                       uStack_290 = (double)CONCAT44(uStack_290._4_4_,
                                                                     (undefined4)uStack_290),
                                       iVar60 < *(int *)(param1 + 0x164))) &&
                                      (uStack_288 = (double)CONCAT44(uStack_288._4_4_,
                                                                     (int *)uStack_288),
                                      uStack_290 = (double)CONCAT44(uStack_290._4_4_,
                                                                    (undefined4)uStack_290),
                                      *piVar46 != 0)) &&
                                     (auVar115._0_4_ = *(uint *)(param1 + 0x17c),
                                     uStack_288 = (double)CONCAT44(uStack_288._4_4_,
                                                                   (int *)uStack_288),
                                     uStack_290 = (double)CONCAT44(uStack_290._4_4_,
                                                                   (undefined4)uStack_290),
                                     -1 < (int)auVar115._0_4_)) {
                                    pppppppuVar41 = (undefined8 *******)(*piVar46 + iVar60 * 0x20);
                                    auVar150._8_8_ = auVar149._8_8_;
                                    dVar68 = *(double *)(pppppppuVar41 + 4);
                                    dVar78 = *(double *)(pppppppuVar41 + 6) / dVar68;
                                    if (0.0 <= dVar78) {
                                      dVar78 = FLOOR(dVar78);
                                    }
                                    else {
                                      dVar78 = CEIL(dVar78);
                                    }
                                    auVar150._0_8_ = dVar78;
                                    dVar44 = unnamed_function_14700
                                                       (*(double *)(pppppppuVar41 + 6),dVar68);
                                    dVar66 = dVar78 + 1.0;
                                    if (dVar44 == 0.0) {
                                      dVar66 = dVar78;
                                    }
                                    dVar66 = (double)iVar74 / dVar66;
                                    if (0.0 <= dVar66) {
                                      dVar66 = FLOOR(dVar66);
                                    }
                                    else {
                                      dVar66 = CEIL(dVar66);
                                    }
                                    dVar78 = (double)auVar115._0_4_;
                                    dVar44 = dVar78 / dVar68;
                                    if (0.0 <= dVar44) {
                                      dVar44 = FLOOR(dVar44);
                                    }
                                    else {
                                      dVar44 = CEIL(dVar44);
                                    }
                                    dVar67 = (double)iVar71 / dVar68;
                                    if (0.0 <= dVar67) {
                                      dVar67 = FLOOR(dVar67);
                                    }
                                    else {
                                      dVar67 = CEIL(dVar67);
                                    }
                                    dVar45 = unnamed_function_14700(dVar78,dVar68);
                                    uVar77 = (undefined4)((ulonglong)dVar78 >> 0x20);
                                    uVar36 = (undefined4)((ulonglong)dVar68 >> 0x20);
                                    auVar116._4_4_ = uVar36;
                                    auVar116._0_4_ = (undefined8 ******)&ppppppuStack_2a0;
                                    auVar116._8_8_ = 0;
                                    if (pppppppuVar41 != &ppppppuStack_2a0) {
                                      ppppppuVar53 = (undefined8 ******)
                                                     (int)*(char *)((int)pppppppuVar41 + 0xb);
                                      if ((char)uStack_295 < '\0') {
                                        param2_00 = (undefined8 *******)*pppppppuVar41;
                                        if (-1 < (int)ppppppuVar53) {
                                          param2_00 = pppppppuVar41;
                                        }
                                        auVar116._0_4_ = (undefined8 ******)param2_00;
                                        auVar116._8_8_ = 0;
                                        param3_00 = pppppppuVar41[1];
                                        if (-1 < (int)ppppppuVar53) {
                                          param3_00 = ppppppuVar53;
                                        }
                                        auVar150._0_4_ = param3_00;
                                        export::
                                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                                  (&ppppppuStack_2a0,param2_00,param3_00);
                                      }
                                      else if ((int)ppppppuVar53 < 0) {
                                        auVar116._0_4_ = *pppppppuVar41;
                                        auVar116._8_8_ = 0;
                                        auVar150._0_4_ = pppppppuVar41[1];
                                        export::
                                        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                                  (&ppppppuStack_2a0,auVar116._0_4_,auVar150._0_4_);
                                      }
                                      else {
                                        ppppppuVar53 = pppppppuVar41[2];
                                        uStack_298 = SUB41(ppppppuVar53,0);
                                        uStack_297 = (undefined2)((uint)ppppppuVar53 >> 8);
                                        uStack_295._0_1_ = (char)((uint)ppppppuVar53 >> 0x18);
                                        auVar116._0_8_ = *(ulonglong *)pppppppuVar41;
                                        auVar116._8_8_ = 0;
                                        ppppppuStack_2a0 = (undefined8 ******)auVar116._0_8_;
                                        puStack_29c = (undefined1 *)(auVar116._0_8_ >> 0x20);
                                      }
                                    }
                                    auVar117._8_8_ = auVar116._8_8_;
                                    uStack_278 = SUB84(dVar66,0);
                                    piStack_274 = (int *)((ulonglong)dVar66 >> 0x20);
                                    uStack_280 = SUB84(dVar67,0);
                                    piStack_27c = (int *)((ulonglong)dVar67 >> 0x20);
                                    auVar151._8_8_ = auVar150._8_8_;
                                    auVar151._0_8_ = dVar67;
                                    auVar158._4_12_ = auVar151._4_12_;
                                    auVar117._0_8_ = dVar45 * dVar67;
                                    auVar92._4_12_ = auVar117._4_12_;
                                    bVar35 = true;
                                    uStack_288 = dVar44 * dVar66;
                                    uStack_290 = auVar117._0_8_;
                                  }
                                  dVar78 = uStack_290;
                                  dVar68 = uStack_288;
                                  if (bVar35) {
                                    unnamed_function_12937
                                              (puVar47,&ppppppuStack_2a0,piVar38,uStack_290,
                                               uStack_288,(double)CONCAT44(piStack_27c,uStack_280),
                                               (double)CONCAT44(piStack_274,uStack_278),param8,
                                               dVar70,dVar64,dVar64);
                                    dVar78 = uStack_290;
                                    dVar68 = uStack_288;
                                  }
                                }
                              }
                            }
                            auVar4._12_4_ = 0;
                            auVar4._0_12_ = auVar92._4_12_;
                            auVar112 = auVar4 << 0x20;
                            if ((char)uStack_295 < '\0') {
                              uStack_290 = dVar78;
                              uStack_288 = dVar68;
                              unnamed_function_14769(ppppppuStack_2a0);
                              dVar78 = uStack_290;
                              dVar68 = uStack_288;
                            }
                            goto code_r0x80f1770d;
                          }
                        }
                        auVar126._0_4_ = unnamed_function_7011(uVar36);
                        auVar149._0_4_ = 1;
                        auVar115._0_4_ = auVar115._0_4_ + 1;
                        auVar115._4_12_ = auVar92._4_12_;
                        auVar112 = auVar115;
                        dVar78 = uStack_290;
                        dVar68 = uStack_288;
                      } while (auVar115._0_4_ < auVar126._0_4_);
                    }
                  }
                  if (iVar52 == 3) {
                    uStack_290 = dVar78;
                    uStack_288 = dVar68;
                    uVar77 = unnamed_function_7012(&uStack_48,0);
                    iVar71 = unnamed_function_5749(uVar77);
                    if (iVar71 == 0) {
                      dVar78 = unnamed_function_5753(uVar77);
                    }
                    else {
                      lVar43 = unnamed_function_5751(uVar77);
                      dVar78 = (double)lVar43;
                    }
                    auVar118._8_8_ = auVar112._8_8_;
                    auVar118._0_8_ = dVar78;
                    uVar36 = unnamed_function_5280(dVar78);
                    uVar77 = (undefined4)((ulonglong)dVar78 >> 0x20);
                    unnamed_function_8285(&ppppppuStack_2a0,uVar36);
                    puVar57 = puStack_29c;
                    if (-1 < (char)uStack_295) {
                      puVar57 = (undefined1 *)(int)(char)uStack_295;
                    }
                    dVar78 = uStack_290;
                    dVar68 = uStack_288;
                    if (puVar57 != (undefined1 *)0x0) {
                      piVar38 = (int *)unnamed_function_8569(&ppppppuStack_2a0);
                      dVar78 = uStack_290;
                      dVar68 = uStack_288;
                      if (*piVar38 != 0) {
                        unnamed_function_12936
                                  (puVar47,&ppppppuStack_2a0,piVar38,param8,dVar70,16.0,16.0);
                        dVar78 = uStack_290;
                        dVar68 = uStack_288;
                      }
                    }
                    auVar16._12_4_ = 0;
                    auVar16._0_12_ = auVar118._4_12_;
                    auVar112 = auVar16 << 0x20;
                    if ((char)uStack_295 < '\0') {
                      uStack_290 = dVar78;
                      uStack_288 = dVar68;
                      unnamed_function_14769(ppppppuStack_2a0);
                      dVar78 = uStack_290;
                      dVar68 = uStack_288;
                    }
                  }
code_r0x80f1770d:
                  auVar119._8_8_ = auVar112._8_8_;
                  auVar119._0_8_ = auVar91._0_8_;
                  auVar101._4_12_ = auVar119._4_12_;
                  uStack_290 = dVar78;
                  uStack_288 = dVar68;
                  if (param8 <= auVar91._0_8_) {
                    auVar152._8_8_ = auVar158._8_8_;
                    auVar152._0_8_ = 0x4030000000000000;
                    auVar158._4_12_ = auVar152._4_12_;
                    auVar120._0_8_ = param8 + 16.0;
                    auVar120._8_8_ = auVar119._8_8_;
                    auVar101._4_12_ = auVar120._4_12_;
                    if ((auVar91._0_8_ < auVar120._0_8_) &&
                       (auVar121._8_8_ = auVar119._8_8_, auVar121._0_8_ = dVar65,
                       auVar101._4_12_ = auVar121._4_12_, dVar70 <= dVar65)) {
                      auVar153._8_8_ = auVar152._8_8_;
                      auVar153._0_8_ = 0x4030000000000000;
                      auVar158._4_12_ = auVar153._4_12_;
                      auVar122._0_8_ = dVar70 + 16.0;
                      auVar122._8_8_ = auVar119._8_8_;
                      auVar123._4_12_ = auVar122._4_12_;
                      auVar101._4_12_ = auVar123._4_12_;
                      if (dVar65 < auVar122._0_8_) {
                        uVar36 = unnamed_function_7012(&uStack_48,1);
                        unnamed_function_5761(auStack_120,uVar36);
                        cVar34 = *(char *)(param1 + 0x1ff);
                        bVar35 = -1 < cVar34;
                        auVar115._0_4_ = *(uint *)(param1 + 0x1f8);
                        if (bVar35) {
                          auVar115._0_4_ = (int)cVar34;
                        }
                        uVar73 = (uint)(char)auStack_120[0xb];
                        auVar126._0_4_ = auStack_120._4_4_;
                        if (-1 < (int)uVar73) {
                          auVar126._0_4_ = uVar73;
                        }
                        if (auVar115._0_4_ == auVar126._0_4_) {
                          piVar38 = (int *)*piVar51;
                          if (bVar35) {
                            piVar38 = piVar51;
                          }
                          puVar57 = (undefined1 *)auStack_120._0_4_;
                          if (-1 < (int)uVar73) {
                            puVar57 = auStack_120;
                          }
                          iVar71 = unnamed_function_14743(piVar38,puVar57,auVar115._0_4_);
                          if (iVar71 != 0) goto code_r0x80f177a8;
                        }
                        else {
code_r0x80f177a8:
                          auVar123._0_4_ = 7;
                          if (auVar115._0_4_ == 7) {
                            piVar38 = (int *)*piVar51;
                            if (bVar35) {
                              piVar38 = piVar51;
                            }
                            auVar123._0_4_ = *(uint *)((int)piVar38 + 3) ^ 0x6e776f6e;
                            if (*piVar38 == 0x6e6b6e75 && auVar123._0_4_ == 0)
                            goto code_r0x80f17da5;
                          }
                          uStack_8 = 0;
                          auVar125._8_8_ = auVar123._8_8_;
                          auVar5._8_8_ = 0;
                          auVar5._0_8_ = auVar125._8_8_;
                          auVar124 = auVar5 << 0x40;
                          ppppppuStack_10 = (undefined4 *******)0x0;
                          iStack_c = 0;
                          if ((auVar92._0_4_ != 0) &&
                             (auVar124._0_4_ = 1, *(char *)(auVar92._0_4_ + 0x30) == '\x01')) {
                            uStack_18 = 7;
                            uStack_1c = 0xcbc;
                            uStack_1a = 0x13;
                            uStack_19 = 0;
                            uStack_378 = 0x700130cbc;
                            auVar125._0_8_ = 0x700130cbc;
                            uVar36 = unnamed_function_7014(auVar92._0_4_ + 8,&uStack_378);
                            iVar71 = unnamed_function_5280(dVar69);
                            uVar77 = (undefined4)((ulonglong)dVar69 >> 0x20);
                            unnamed_function_5760(&ppppppuStack_2a0,(double)iVar71);
                            ppppppuStack_a4 = ppppppuStack_2a0;
                            puStack_a0 = puStack_29c;
                            if (-1 < (char)uStack_295) {
                              ppppppuStack_a4 = (undefined8 ******)&ppppppuStack_2a0;
                              puStack_a0 = (undefined1 *)(int)(char)uStack_295;
                            }
                            uStack_380 = CONCAT44(puStack_a0,ppppppuStack_a4);
                            auVar154._8_8_ = auVar152._8_8_;
                            auVar154._0_8_ = uStack_380;
                            auVar155._4_12_ = auVar154._4_12_;
                            auVar155._0_4_ = 0x90;
                            uVar36 = unnamed_function_7014(uVar36,&uStack_380);
                            auVar10._12_4_ = 0;
                            auVar10._0_12_ = auVar125._4_12_;
                            auVar124 = auVar10 << 0x20;
                            if ((char)uStack_295 < '\0') {
                              unnamed_function_14769(ppppppuStack_2a0);
                            }
                            iVar71 = unnamed_function_7011(uVar36);
                            auVar158._4_12_ = auVar155._4_12_;
                            if (iVar71 != 0) {
                              auVar126._0_4_ = 0;
                              do {
                                auVar158._4_12_ = auVar155._4_12_;
                                uVar72 = unnamed_function_7012(uVar36,auVar126._0_4_);
                                uVar72 = unnamed_function_7012(uVar72,0);
                                dVar78 = unnamed_function_5753(uVar72);
                                if (dVar78 < 10.0) {
                                  unnamed_function_5761(auStack_2c4,uVar72);
                                  puVar40 = (undefined8 *)
                                            export::
                                            _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                                      (auStack_2c4,0,0x16717c,1);
                                  uStack_60 = (double)CONCAT44(uStack_60._4_4_,
                                                               *(undefined4 *)(puVar40 + 1));
                                  uStack_68 = *puVar40;
                                  *puVar40 = 0;
                                  *(undefined4 *)(puVar40 + 1) = 0;
                                }
                                else {
                                  unnamed_function_5761(&uStack_68,uVar72);
                                }
                                puVar40 = (undefined8 *)
                                          export::
                                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                                    (&uStack_68,0,0x16e355,5);
                                uVar79 = *puVar40;
                                *puVar40 = 0;
                                auVar115._0_4_ = *(uint *)(puVar40 + 1);
                                *(undefined4 *)(puVar40 + 1) = 0;
                                uVar73 = (auVar115._0_4_ & 0x7fffffff) - 1;
                                uStack_178._3_1_ = (char)(auVar115._0_4_ >> 0x18);
                                iVar71 = (int)uStack_178._3_1_;
                                bVar35 = -1 < iVar71;
                                if (bVar35) {
                                  uVar73 = 10;
                                }
                                uStack_180._4_4_ = (int)((ulonglong)uVar79 >> 0x20);
                                iVar74 = uStack_180._4_4_;
                                if (bVar35) {
                                  iVar74 = iVar71;
                                }
                                uStack_180 = uVar79;
                                uStack_178 = auVar115._0_4_;
                                if (uVar73 - iVar74 < 2) {
                                  auVar115._0_4_ = iVar74 + 2;
                                  if (0x7fffffee < auVar115._0_4_) goto code_r0x80f1b37e;
                                  uVar131 = auVar115._0_4_;
                                  if (auVar115._0_4_ <= uVar73 << 1) {
                                    uVar131 = uVar73 << 1;
                                  }
                                  param1_00 = 0x7ffffff0;
                                  if (uVar73 < 0x3fffffe8) {
                                    param1_00 = (uVar131 & 0x7ffffff0) + 0x10;
                                  }
                                  iVar60 = export::_Znwm(param1_00);
                                  if (iVar74 != 0) {
                                    puVar40 = (undefined8 *)uStack_180;
                                    if (bVar35) {
                                      puVar40 = &uStack_180;
                                    }
                                    memory_copy(0,0,iVar74,puVar40,iVar60);
                                  }
                                  *(undefined1 *)(iVar60 + auVar115._0_4_) = 0;
                                  *(undefined2 *)(iVar60 + iVar74) = 0x2029;
                                  if (iVar71 < 0) {
                                    unnamed_function_14769((undefined8 *)uStack_180);
                                  }
                                  uStack_180 = CONCAT44(auVar115._0_4_,iVar60);
                                  uStack_178 = param1_00 | 0x80000000;
                                }
                                else {
                                  uStack_180._0_4_ = (undefined8 *)uVar79;
                                  puVar40 = (undefined8 *)uStack_180;
                                  if (bVar35) {
                                    puVar40 = &uStack_180;
                                  }
                                  *(undefined2 *)((int)puVar40 + iVar74) = 0x2029;
                                  iVar74 = iVar74 + 2;
                                  if ((int)uStack_178 < 0) {
                                    uStack_180 = CONCAT44(iVar74,(undefined8 *)uStack_180);
                                  }
                                  else {
                                    uStack_178 = CONCAT13((char)iVar74,(undefined3)uStack_178) &
                                                 0x7fffffff;
                                  }
                                  *(undefined1 *)((int)puVar40 + iVar74) = 0;
                                }
                                stack0xfffffeb0 = (undefined8 ******)uStack_178;
                                auStack_158._0_8_ = uStack_180;
                                uStack_180 = 0;
                                uStack_178 = 0;
                                uVar72 = unnamed_function_7012(uVar36,auVar126._0_4_);
                                uVar72 = unnamed_function_7012(uVar72,1);
                                unnamed_function_5761(auStack_c8,uVar72);
                                auVar115._0_4_ = (uint)auStack_c8[0xb];
                                puVar57 = (undefined1 *)auStack_c8._0_4_;
                                if (-1 < (int)auVar115._0_4_) {
                                  puVar57 = auStack_c8;
                                }
                                uVar73 = auStack_c8._4_4_;
                                if (-1 < (int)auVar115._0_4_) {
                                  uVar73 = auVar115._0_4_;
                                }
                                iVar71 = ((uint)stack0xfffffeb0 & 0x7fffffff) - 1;
                                bVar35 = -1 < (char)bStack_14d;
                                if (bVar35) {
                                  iVar71 = 10;
                                }
                                iVar74 = auStack_158._4_4_;
                                if (bVar35) {
                                  iVar74 = (int)(char)bStack_14d;
                                }
                                if ((uint)(iVar71 - iVar74) < uVar73) {
                                  export::
                                  _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                                            (auStack_158,iVar71,(iVar74 + uVar73) - iVar71,iVar74,
                                             iVar74,0,uVar73,puVar57);
                                }
                                else if (uVar73 != 0) {
                                  puVar58 = (undefined1 *)auStack_158._0_4_;
                                  if (bVar35) {
                                    puVar58 = auStack_158;
                                  }
                                  if (uVar73 != 0) {
                                    memory_copy(0,0,uVar73,puVar57,puVar58 + iVar74);
                                  }
                                  iVar74 = iVar74 + uVar73;
                                  if ((char)bStack_14d < '\0') {
                                    auStack_158._4_4_ = iVar74;
                                  }
                                  else {
                                    bStack_14d = (byte)iVar74 & 0x7f;
                                  }
                                  puVar58[iVar74] = 0;
                                }
                                ppppppuVar53 = stack0xfffffeb0;
                                uVar72 = uStack_e4;
                                uStack_e8 = stack0xfffffeb0;
                                uVar79 = auStack_158._0_8_;
                                auStack_f0 = (undefined1  [8])auStack_158._0_8_;
                                auVar11._8_8_ = 0;
                                auVar11._0_8_ = auVar124._8_8_;
                                auVar126._4_12_ = SUB1612(auVar11 << 0x40,4);
                                _auStack_158 = ZEXT812(0);
                                ppppppuStack_1f8 =
                                     (undefined8 ******)(ppppppuStack_10 + iStack_c * 3);
                                uStack_298 = SUB41(&ppppppuStack_10,0);
                                uStack_297 = (undefined2)((uint)&ppppppuStack_10 >> 8);
                                uStack_295._0_1_ = (char)((uint)&ppppppuStack_10 >> 0x18);
                                puStack_29c = auStack_f0;
                                ppppppuStack_2a0 = (undefined8 ******)&ppppppuStack_1f8;
                                if (uStack_8 == iStack_c) {
                                  unnamed_function_378(&ppppppuStack_2a0);
                                  pppppppuVar41 = (undefined8 *******)ppppppuStack_1f8;
                                }
                                else {
                                  ((undefined8 *******)ppppppuStack_1f8)[2] = ppppppuVar53;
                                  *(undefined8 *)ppppppuStack_1f8 = uVar79;
                                  auVar12._8_8_ = 0;
                                  auVar12._0_8_ = auVar155._8_8_;
                                  auVar158._4_12_ = SUB1612(auVar12 << 0x40,4);
                                  _auStack_f0 = ZEXT812(0);
                                  _auStack_f0 = CONCAT412(uVar72,_auStack_f0);
                                  pppppppuVar41 = (undefined8 *******)ppppppuStack_1f8 + 3;
                                }
                                iStack_c = ((int)pppppppuVar41 - (int)ppppppuStack_10) / 0xc;
                                if (uStack_e8._3_1_ < '\0') {
                                  unnamed_function_14769(auStack_f0._0_4_);
                                }
                                if (auStack_c8[0xb] < '\0') {
                                  unnamed_function_14769(auStack_c8._0_4_);
                                }
                                if ((char)bStack_14d < '\0') {
                                  unnamed_function_14769(auStack_158._0_4_);
                                }
                                if (uStack_60._3_1_ < '\0') {
                                  unnamed_function_14769((undefined4)uStack_68);
                                }
                                if ((dVar78 < 10.0) && (cStack_2b9 < '\0')) {
                                  unnamed_function_14769(auStack_2c4[0]);
                                }
                                auVar115._0_4_ = unnamed_function_7011(uVar36);
                                auVar155._4_12_ = auVar158._4_12_;
                                auVar155._0_4_ = 1;
                                auVar126._0_4_ = auVar126._0_4_ + 1;
                                auVar124 = auVar126;
                              } while (auVar126._0_4_ < auVar115._0_4_);
                            }
                          }
                          iVar71 = *(int *)(param1 + 0x200);
                          if (iVar71 != 0) {
                            iVar74 = iVar71;
                            if (*(int *)(param1 + 0x204) != 0) {
                              iVar74 = *(int *)(param1 + 0x204) * 0xc;
                              do {
                                if (*(char *)(iVar74 + iVar71 + -1) < '\0') {
                                  unnamed_function_14769(*(undefined4 *)(iVar74 + iVar71 + -0xc));
                                }
                                iVar74 = iVar74 + -0xc;
                              } while (iVar74 != 0);
                              iVar74 = *(int *)(param1 + 0x200);
                            }
                            auVar124._0_4_ = (iVar71 - iVar74) / 0xc;
                            *(int *)(param1 + 0x204) = auVar124._0_4_;
                            unnamed_function_14769(iVar74);
                          }
                          *(undefined4 *******)(param1 + 0x200) = ppppppuStack_10;
                          auVar127._8_8_ = auVar124._8_8_;
                          auVar127._0_8_ = CONCAT44(uStack_8,iStack_c);
                          auVar123._4_12_ = auVar127._4_12_;
                          *(ulonglong *)(param1 + 0x204) = CONCAT44(uStack_8,iStack_c);
                          cVar34 = *(char *)(param1 + 0x1ff);
                          uVar73 = (uint)auStack_120[0xb];
                        }
code_r0x80f17da5:
                        cVar162 = (char)uVar73;
                        if (cVar34 < '\0') {
                          puVar57 = (undefined1 *)auStack_120._0_4_;
                          if (-1 < cVar162) {
                            puVar57 = auStack_120;
                          }
                          auVar115._0_4_ = auStack_120._4_4_;
                          if (-1 < cVar162) {
                            auVar115._0_4_ = uVar73 & 0xff;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                                    (piVar51,puVar57,auVar115._0_4_);
                        }
                        else {
                          if (-1 < cVar162) {
                            *(undefined4 *)(param1 + 0x1fc) = auStack_120._8_4_;
                            auVar128._8_8_ = auVar123._8_8_;
                            auVar128._0_8_ = auStack_120._0_8_;
                            auVar101._4_12_ = auVar128._4_12_;
                            *(undefined8 *)piVar51 = auStack_120._0_8_;
                            goto code_r0x80f17e2c;
                          }
                          export::
                          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                                    (piVar51,auStack_120._0_4_,auStack_120._4_4_);
                        }
                        auVar101._4_12_ = auVar123._4_12_;
                        if ((char)auStack_120[0xb] < '\0') {
                          unnamed_function_14769(auStack_120._0_4_);
                        }
                      }
                    }
                  }
                }
code_r0x80f17e2c:
                piVar38 = uStack_28._4_4_;
                if ((uStack_28._4_4_ != (int *)0x0) &&
                   (iVar71 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar71 + -1, iVar71 == 0)) {
                  uVar79 = CONCAT44(uVar77,uStack_28._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar79);
                  uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  iVar71 = piVar38[2];
                  if ((iVar71 == 0) || (piVar38[2] = iVar71 + -1, iVar71 == 0)) {
                    uVar79 = CONCAT44(uVar77,piVar38);
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  }
                }
                piVar38 = piStack_2c;
                if ((piStack_2c != (int *)0x0) &&
                   (iVar71 = piStack_2c[1], piStack_2c[1] = iVar71 + -1, iVar71 == 0)) {
                  uVar79 = CONCAT44(uVar77,piStack_2c);
                  (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar79);
                  uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  iVar71 = piVar38[2];
                  if ((iVar71 == 0) || (piVar38[2] = iVar71 + -1, iVar71 == 0)) {
                    uVar79 = CONCAT44(uVar77,piVar38);
                    (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  }
                }
                uVar36 = auStack_38._4_4_;
                if (((int *)auStack_38._4_4_ != (int *)0x0) &&
                   (iVar71 = *(int *)(auStack_38._4_4_ + 4),
                   *(int *)(auStack_38._4_4_ + 4) = iVar71 + -1, iVar71 == 0)) {
                  uVar79 = CONCAT44(uVar77,auStack_38._4_4_);
                  (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar79);
                  uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  iVar71 = *(int *)(uVar36 + 8);
                  if ((iVar71 == 0) || (*(int *)(uVar36 + 8) = iVar71 + -1, iVar71 == 0)) {
                    uVar79 = CONCAT44(uVar77,uVar36);
                    (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
                    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  }
                }
              }
            }
          }
        }
      }
code_r0x80f17f2a:
      auVar115._0_4_ = unnamed_function_7011(auStack_1f0);
      auVar140._4_12_ = auVar158._4_12_;
      auVar140._0_4_ = 1;
      uVar49 = uVar49 + 1;
    } while (uVar49 < auVar115._0_4_);
  }
  uVar36 = auStack_1d0._4_4_;
  if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
     (iVar71 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar71 + -1,
     iVar71 == 0)) {
    uVar79 = CONCAT44(uVar77,auStack_1d0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    iVar71 = *(int *)(uVar36 + 8);
    if ((iVar71 == 0) || (*(int *)(uVar36 + 8) = iVar71 + -1, iVar71 == 0)) {
      uVar79 = CONCAT44(uVar77,uVar36);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    }
  }
  piVar46 = piStack_1d4;
  if ((piStack_1d4 != (int *)0x0) &&
     (iVar71 = piStack_1d4[1], piStack_1d4[1] = iVar71 + -1, iVar71 == 0)) {
    uVar79 = CONCAT44(uVar77,piStack_1d4);
    (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    iVar71 = piVar46[2];
    if ((iVar71 == 0) || (piVar46[2] = iVar71 + -1, iVar71 == 0)) {
      uVar79 = CONCAT44(uVar77,piVar46);
      (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    }
  }
  uVar36 = auStack_1e0._4_4_;
  if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
     (iVar71 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar71 + -1,
     iVar71 == 0)) {
    uVar79 = CONCAT44(uVar77,auStack_1e0._4_4_);
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar79);
    uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    iVar71 = *(int *)(uVar36 + 8);
    if ((iVar71 == 0) || (*(int *)(uVar36 + 8) = iVar71 + -1, iVar71 == 0)) {
      uVar79 = CONCAT44(uVar77,uVar36);
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
    }
  }
  dVar64 = uStack_290;
  if ((((*(int *)(param1 + 0x1a4) != 3) && (*(char *)(param1 + 0x240) == '\x01')) &&
      (*(double *)(param1 + 0x228) < 600.0)) &&
     (((70.0 <= *(double *)(param1 + 0x220) && (*(double *)(param1 + 0x220) < 940.0)) &&
      (60.0 <= *(double *)(param1 + 0x228))))) {
    unnamed_function_12976(&ppppppuStack_2a0,param1);
    auVar17[8] = uStack_298;
    auVar17._0_8_ = CONCAT44(puStack_29c,ppppppuStack_2a0);
    auVar17._9_2_ = uStack_297;
    auVar17._11_4_ = uStack_295;
    auVar17[0xf] = cStack_291;
    auVar18._8_4_ = (int *)uStack_288;
    auVar18._0_8_ = uStack_290;
    auVar18._12_4_ = uStack_288._4_4_;
    dVar64 = (((654.0 - *(double *)(param1 + 0x228)) - auVar17._8_8_) / auVar18._8_8_) *
             SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),8) +
             SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),8);
    auVar156._0_8_ = dVar64 * 8192.0;
    auVar156._8_8_ = dVar64;
    unnamed_function_5228
              (&ppppppuStack_2a0,
               (((*(double *)(param1 + 0x220) - (double)CONCAT44(puStack_29c,ppppppuStack_2a0)) /
                uStack_290) * SUB168(*(undefined1 (*) [16])(param1 + 0x1b8),0) +
               SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),0)) * 8192.0,auVar156._0_8_);
    uStack_314 = 4;
    uStack_318 = 0x13f95a;
    uStack_388 = 0x40013f95a;
    auVar157._4_12_ = auVar156._4_12_;
    pcVar37 = (char *)unnamed_function_7014(&ppppppuStack_2a0,&uStack_388);
    if (*pcVar37 == '\x03') {
      uStack_31c = 4;
      uStack_320 = 0x13f95a;
      uStack_390 = 0x40013f95a;
      pcVar37 = (char *)unnamed_function_7014(&ppppppuStack_2a0,&uStack_390);
      puVar40 = (undefined8 *)0x1c0b90;
      if (*pcVar37 == '\x03') {
        puVar40 = *(undefined8 **)(pcVar37 + 0x10);
      }
      if (*(char *)((int)puVar40 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_1f0,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
      }
      else {
        uStack_1e8._0_4_ = *(undefined4 *)(puVar40 + 1);
        _auStack_1f0 = *puVar40;
      }
    }
    else {
      uStack_1e8._0_4_ = 0;
      auVar26._8_8_ = 0;
      auVar26._0_8_ = uStack_1e8;
      _auStack_1f0 = auVar26 << 0x40;
    }
    iVar71 = (int)uStack_1e8._3_1_;
    if (*(char *)(param1 + 0x1ff) < '\0') {
      auVar130 = auStack_1ec;
      auVar55 = auStack_1f0;
      if (-1 < iVar71) {
        auVar130 = (undefined1  [4])iVar71;
        auVar55 = (undefined1  [4])auStack_1f0;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar51,auVar55,auVar130);
code_r0x80f18231:
      if (uStack_1e8._3_1_ < '\0') {
        unnamed_function_14769(auStack_1f0);
      }
    }
    else {
      if (iVar71 < 0) {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                  (piVar51,auStack_1f0,auStack_1ec);
        goto code_r0x80f18231;
      }
      *(int *)(param1 + 0x1fc) = (int)uStack_1e8;
      *(ulonglong *)piVar51 = _auStack_1f0;
    }
    uStack_324 = 4;
    uStack_328 = 0x1430bb;
    uStack_398 = 0x4001430bb;
    pcVar37 = (char *)unnamed_function_7014(&ppppppuStack_2a0,&uStack_398);
    if (*pcVar37 == '\x03') {
      uStack_32c = 4;
      uStack_330 = 0x1430bb;
      uStack_3a0 = 0x4001430bb;
      pcVar37 = (char *)unnamed_function_7014(&ppppppuStack_2a0,&uStack_3a0);
      puVar40 = (undefined8 *)0x1c0b90;
      if (*pcVar37 == '\x03') {
        puVar40 = *(undefined8 **)(pcVar37 + 0x10);
      }
      if (*(char *)((int)puVar40 + 0xb) < '\0') {
        export::
        _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                  (auStack_1f0,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
      }
      else {
        uStack_1e8._0_4_ = *(undefined4 *)(puVar40 + 1);
        _auStack_1f0 = *puVar40;
      }
    }
    else {
      uStack_1e8._0_4_ = 0;
      auVar27._8_8_ = 0;
      auVar27._0_8_ = uStack_1e8;
      _auStack_1f0 = auVar27 << 0x40;
    }
    auVar158._4_12_ = auVar157._4_12_;
    if (*(int *)(param1 + 0x1a0) == 3) {
      auVar157._0_4_ = CONCAT31(0,uStack_1e8._3_1_ < 0);
      auVar55 = auStack_1ec;
      if (auVar157._0_4_ == 0) {
        auVar55 = (undefined1  [4])(int)uStack_1e8._3_1_;
      }
      if (9 < (int)auVar55) {
        auVar130 = auStack_1f0;
        if (auVar157._0_4_ == 0) {
          auVar130 = (undefined1  [4])auStack_1f0;
        }
        plVar54 = (longlong *)((int)auVar130 + (int)auVar55);
        iVar71 = (int)auVar55;
        puVar57 = (undefined1 *)auVar130;
        while( true ) {
          auVar158._4_12_ = auVar157._4_12_;
          auVar158._0_4_ = iVar71 + -9;
          plVar39 = (longlong *)unnamed_function_14742(puVar57,0x54,auVar158._0_4_);
          if (plVar39 == (longlong *)0x0) break;
          auVar158._8_8_ = auVar157._8_8_;
          auVar158._0_8_ = 0x6572;
          if (*plVar39 == 0x7574754620656854 && (short)plVar39[1] == 0x6572) {
            if ((plVar39 != plVar54) && ((int)plVar39 - (int)auVar130 != -1)) goto code_r0x80f18441;
            break;
          }
          auVar158._0_4_ = 1;
          puVar57 = (undefined1 *)((int)plVar39 + 1);
          iVar71 = (int)plVar54 - (int)puVar57;
          auVar157 = auVar158;
          if (iVar71 < 10) break;
        }
        puVar57 = (undefined1 *)auVar130;
        if (0xc < (int)auVar55) {
          while( true ) {
            plVar39 = (longlong *)unnamed_function_14742(puVar57,0x54,(int)auVar55 + -0xc);
            if (plVar39 == (longlong *)0x0) break;
            auVar159._8_8_ = auVar158._8_8_;
            auVar159._0_8_ = 0x73646e616c6b7261;
            auVar158._4_12_ = auVar159._4_12_;
            if (*plVar39 == 0x6b72614420656854 &&
                *(longlong *)((int)plVar39 + 5) == 0x73646e616c6b7261) {
              if ((plVar39 != plVar54) && ((int)plVar39 - (int)auVar130 != -1)) {
code_r0x80f18441:
                if (*(char *)(param1 + 0x1ff) < '\0') {
                  **(undefined1 **)(param1 + 500) = 0;
                  *(undefined4 *)(param1 + 0x1f8) = 0;
                }
                else {
                  *(undefined1 *)(param1 + 0x1ff) = 0;
                  *(undefined1 *)(param1 + 500) = 0;
                }
              }
              break;
            }
            auVar158._0_4_ = 1;
            puVar57 = (undefined1 *)((int)plVar39 + 1);
            auVar55 = (undefined1  [4])((int)plVar54 - (int)puVar57);
            if ((int)auVar55 < 0xd) break;
          }
        }
      }
    }
    if (uStack_1e8._3_1_ < '\0') {
      unnamed_function_14769(auStack_1f0);
    }
    piVar46 = piStack_27c;
    dVar65 = uStack_288;
    if ((piStack_27c != (int *)0x0) &&
       (iVar71 = piStack_27c[1], piStack_27c[1] = iVar71 + -1, iVar71 == 0)) {
      uVar79 = CONCAT44(uVar77,piStack_27c);
      (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = piVar46[2];
      if ((iVar71 == 0) || (piVar46[2] = iVar71 + -1, dVar65 = uStack_288, iVar71 == 0)) {
        uVar79 = CONCAT44(uVar77,piVar46);
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        dVar65 = uStack_288;
      }
    }
    uStack_288._4_4_ = (int *)((ulonglong)dVar65 >> 0x20);
    piVar46 = uStack_288._4_4_;
    dVar64 = uStack_290;
    if ((uStack_288._4_4_ != (int *)0x0) &&
       (iVar71 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar71 + -1, iVar71 == 0)) {
      iVar71 = *uStack_288._4_4_;
      uVar79 = CONCAT44(uVar77,uStack_288._4_4_);
      uStack_288 = dVar65;
      (**(code **)((ulonglong)*(uint *)(iVar71 + 8) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = piVar46[2];
      if ((iVar71 == 0) ||
         (piVar46[2] = iVar71 + -1, dVar64 = uStack_290, dVar65 = uStack_288, iVar71 == 0)) {
        uVar79 = CONCAT44(uVar77,piVar46);
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        dVar64 = uStack_290;
        dVar65 = uStack_288;
      }
    }
    uStack_290._4_4_ = (int *)((ulonglong)dVar64 >> 0x20);
    piVar46 = uStack_290._4_4_;
    uStack_288 = dVar65;
    if ((uStack_290._4_4_ != (int *)0x0) &&
       (iVar71 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar71 + -1, iVar71 == 0)) {
      iVar71 = *uStack_290._4_4_;
      uVar79 = CONCAT44(uVar77,uStack_290._4_4_);
      uStack_290 = dVar64;
      (**(code **)((ulonglong)*(uint *)(iVar71 + 8) * 4))(uVar79);
      uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
      iVar71 = piVar46[2];
      if ((iVar71 == 0) || (piVar46[2] = iVar71 + -1, dVar64 = uStack_290, iVar71 == 0)) {
        uVar79 = CONCAT44(uVar77,piVar46);
        (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        dVar64 = uStack_290;
      }
    }
  }
  auVar160._0_4_ = auStack_310;
  uStack_290 = dVar64;
  unnamed_function_12981(param1,iVar63,auVar160._0_4_,param1 + 0x278,1.0);
  *(undefined4 *)(param1 + 0x80) = 0x16be40;
  auVar160._4_12_ = auVar158._4_12_;
  unnamed_function_12981(param1,iVar63,auVar160._0_4_,param1 + 0x2a0,1.6);
  *(undefined4 *)(param1 + 0x80) = 0;
  dVar64 = import::h::now();
  if (dVar64 / 1000.0 - dRam001de740 <= 2.0) {
    if (cRam001f47b8 == '\0') {
      uRam001f47a8 = 0;
      _uRam001f4798 = ZEXT816(0);
      uRam001f47b0 = 0x3f80000000000000;
      unnamed_function_14685(0x3463);
      cRam001f47b8 = '\x01';
    }
    if (uRam001f4798._4_4_ != 0) {
      export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
                (puVar47,0x16b851);
      if (cRam001f47b8 == '\0') {
        uRam001f47a8 = 0;
        _uRam001f4798 = ZEXT816(0);
        uRam001f47b0 = 0x3f80000000000000;
        unnamed_function_14685(0x3463);
        cRam001f47b8 = '\x01';
      }
      if (uRam001f4798._4_4_ != 0) {
        iVar71 = uRam001f4798._4_4_ << 6;
        pauVar56 = (undefined1 (*) [16])((int)uRam001f4798 + 0x20);
        do {
          dVar65 = 1.0;
          auVar91._0_8_ = *(double *)(pauVar56[1] + 8) - *(double *)pauVar56[1];
          if (0.0001 < auVar91._0_8_) {
            dVar65 = (dVar64 / 1000.0 - *(double *)(pauVar56[1] + 8)) / auVar91._0_8_;
          }
          auVar91._0_8_ = SUB168(pauVar56[-1],0);
          dVar78 = SUB168(pauVar56[-1],8);
          auVar161._8_8_ = auVar160._8_8_;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = auVar161._8_8_;
          auVar160 = auVar6 << 0x40;
          if (0.0 <= dVar65) {
            auVar161._0_8_ = dVar65;
            auVar160 = auVar161;
          }
          dVar65 = 1.0;
          if (auVar160._0_8_ <= 1.0) {
            dVar65 = auVar160._0_8_;
          }
          auVar91._0_8_ =
               ((SUB168(*pauVar56,0) - auVar91._0_8_) * dVar65 + auVar91._0_8_) * 0.0001220703125;
          if (*pdVar50 <= auVar91._0_8_) {
            auVar160._0_8_ = *(double *)(param1 + 0x1b8);
            if (auVar91._0_8_ < *pdVar50 + auVar160._0_8_) {
              dVar65 = ((SUB168(*pauVar56,8) - dVar78) * dVar65 + dVar78) * 0.0001220703125;
              if ((*(double *)(param1 + 0x1b0) <= dVar65) &&
                 (auVar160._0_8_ = *(double *)(param1 + 0x1c0),
                 dVar65 < *(double *)(param1 + 0x1b0) + auVar160._0_8_)) {
                auVar160._0_8_ =
                     (((double)auStack_310._8_8_ + (double)auStack_300._8_8_) -
                     ((dVar65 - *(double *)(param1 + 0x1d0)) / *(double *)(param1 + 0x1e0)) *
                     (double)auStack_300._8_8_) + -3.5;
                unnamed_function_12935
                          (puVar47,((auVar91._0_8_ - *(double *)(param1 + 0x1c8)) /
                                   *(double *)(param1 + 0x1d8)) * (double)auStack_300._0_8_ +
                                   (double)auStack_310._0_8_ + -3.5,auVar160._0_8_,7.0,7.0);
              }
            }
          }
          pauVar56 = pauVar56 + 4;
          iVar71 = iVar71 + -0x40;
        } while (iVar71 != 0);
      }
    }
  }
  dVar64 = 0.0;
  dVar65 = 0.0;
  if (iRam001f541c != 0) {
    iVar71 = *(int *)(iRam001f541c + 0x138);
    if (iVar71 == 0) {
      dVar65 = 0.0;
    }
    else {
      dVar64 = *(double *)(iVar71 + 0x30) * -0.0001220703125;
      dVar65 = *(double *)(iVar71 + 0x40) * 0.0001220703125;
    }
  }
  iVar71 = iRam001eeed0;
  if (-1 < cRam001eeed7) {
    iVar71 = (int)cRam001eeed7;
  }
  if (iVar71 != 0) {
    piVar46 = (int *)unnamed_function_8569(0x1eeecc);
    if ((((*piVar46 != 0) && (*pdVar50 <= dVar64)) &&
        (dVar64 < *pdVar50 + *(double *)(param1 + 0x1b8))) &&
       ((*(double *)(param1 + 0x1b0) <= dVar65 &&
        (dVar65 < *(double *)(param1 + 0x1b0) + *(double *)(param1 + 0x1c0))))) {
      auVar91._0_8_ = *(double *)(iVar63 + 0xa0);
      dVar78 = *(double *)(param1 + 0x1d8);
      dVar68 = *(double *)(param1 + 0x1c8);
      dVar69 = *(double *)(param1 + 0x1e0);
      dVar70 = *(double *)(param1 + 0x1d0);
      uVar79 = auStack_310._0_8_;
      uVar32 = auStack_300._0_8_;
      uVar33 = auStack_300._8_8_;
      uVar31 = auStack_310._8_8_;
      unnamed_function_12932(puVar47);
      dVar64 = (double)uVar79 + (double)uVar32 * ((dVar64 - dVar68) / dVar78) + -8.0 + 8.0;
      dVar65 = (((double)uVar31 + (double)uVar33) - (double)uVar33 * ((dVar65 - dVar70) / dVar69)) +
               -8.0 + 8.0;
      auVar129._0_8_ =
           SUB168(*(undefined1 (*) [16])(param1 + 0xf0),0) +
           SUB168(*(undefined1 (*) [16])(param1 + 0xd0),0) * dVar64 +
           dVar65 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),0);
      auVar129._8_8_ =
           SUB168(*(undefined1 (*) [16])(param1 + 0xf0),8) +
           SUB168(*(undefined1 (*) [16])(param1 + 0xd0),8) * dVar64 +
           dVar65 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),8);
      *(undefined1 (*) [16])(param1 + 0xf0) = auVar129;
      unnamed_function_12934(puVar47,-auVar91._0_8_);
      unnamed_function_12936(puVar47,0x1eeecc,piVar46,-8.0,-8.0,16.0,16.0);
      unnamed_function_12933(puVar47);
    }
  }
  iVar63 = iRam001eee28;
  if (-1 < cRam001eee2f) {
    iVar63 = (int)cRam001eee2f;
  }
  if (iVar63 != 0) {
    piVar46 = (int *)unnamed_function_8569(0x1eee24);
    if (*piVar46 != 0) {
      unnamed_function_12936
                (puVar47,0x1eee24,piVar46,(double)auStack_310._0_8_,(double)auStack_310._8_8_,
                 (double)auStack_300._0_8_,(double)auStack_300._8_8_);
    }
  }
  uVar36 = unnamed_function_8252();
  pcVar37 = (char *)unnamed_function_7012(uVar36,0);
  uStack_1e8._3_1_ = 0;
  auVar28[0xf] = 0;
  auVar28._0_15_ = stack0xfffffe11;
  _auStack_1f0 = auVar28 << 8;
  puVar40 = *(undefined8 **)(pcVar37 + 0x10);
  if (*pcVar37 != '\x03') {
    puVar40 = (undefined8 *)auStack_1f0;
  }
  if (*(char *)((int)puVar40 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (&ppppppuStack_2a0,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
  }
  else {
    uVar36 = *(undefined4 *)(puVar40 + 1);
    uStack_298 = (undefined1)uVar36;
    uStack_297 = (undefined2)((uint)uVar36 >> 8);
    uStack_295._0_1_ = (char)((uint)uVar36 >> 0x18);
    ppppppuStack_2a0 = (undefined8 ******)*puVar40;
    puStack_29c = (undefined1 *)((ulonglong)*puVar40 >> 0x20);
  }
  uVar36 = unnamed_function_8252();
  pcVar37 = (char *)unnamed_function_7012(uVar36,1);
  cStack_3d = '\0';
  uStack_48 = 0;
  puVar40 = *(undefined8 **)(pcVar37 + 0x10);
  if (*pcVar37 != '\x03') {
    puVar40 = (undefined8 *)&uStack_48;
  }
  if (*(char *)((int)puVar40 + 0xb) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (auStack_1f0,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
  }
  else {
    uStack_1e8._0_4_ = *(undefined4 *)(puVar40 + 1);
    _auStack_1f0 = *puVar40;
  }
  puVar57 = puStack_29c;
  if (-1 < (char)uStack_295) {
    puVar57 = (undefined1 *)(int)(char)uStack_295;
  }
  if (puVar57 != (undefined1 *)0x0) {
    piVar46 = (int *)unnamed_function_8569(&ppppppuStack_2a0);
    if (*piVar46 != 0) {
      dVar64 = param2 * 0.15 + *(double *)(param1 + 0x210);
      *(double *)(param1 + 0x210) = dVar64;
      dVar65 = (double)piVar46[6];
      if (dVar65 / (double)auStack_300._8_8_ + 1.0 < dVar64) {
        *(undefined8 *)(param1 + 0x210) = 0;
        dVar64 = 0.0;
      }
      auVar91._0_8_ = dVar64 * (double)auStack_300._8_8_ - dVar65;
      bVar35 = 0.0 <= auVar91._0_8_;
      dVar64 = 0.0;
      if (bVar35) {
        dVar64 = auVar91._0_8_;
      }
      dVar78 = auVar91._0_8_;
      if (bVar35) {
        dVar78 = -0.0;
      }
      dVar68 = (double)auStack_300._8_8_ - dVar64;
      if (dVar64 <= (double)auStack_300._8_8_ - (dVar78 + dVar65)) {
        dVar68 = dVar78 + dVar65;
      }
      if (0.0 < dVar68) {
        auVar91._0_8_ = -auVar91._0_8_;
        if (bVar35) {
          auVar91._0_8_ = 0.0;
        }
        unnamed_function_12937
                  (puVar47,&ppppppuStack_2a0,piVar46,0.0,auVar91._0_8_,(double)piVar46[5],dVar68,
                   (double)auStack_310._0_8_,dVar64 + (double)auStack_310._8_8_,
                   (double)auStack_300._0_8_,dVar68);
      }
    }
  }
  auVar55 = auStack_1ec;
  if (-1 < uStack_1e8._3_1_) {
    auVar55 = (undefined1  [4])(int)uStack_1e8._3_1_;
  }
  if (auVar55 != (undefined1  [4])0x0) {
    piVar46 = (int *)unnamed_function_8569(auStack_1f0);
    if (*piVar46 != 0) {
      dVar65 = param2 * 0.5 + *(double *)(param1 + 0x218);
      dVar64 = 0.0;
      if (dVar65 <= 1.0) {
        dVar64 = dVar65;
      }
      *(double *)(param1 + 0x218) = dVar64;
      auVar91._0_8_ = (double)auStack_300._8_8_ - (double)piVar46[6];
      dVar65 = (double)auStack_300._8_8_ * dVar64;
      if (auVar91._0_8_ <= (double)auStack_300._8_8_ * dVar64) {
        dVar65 = auVar91._0_8_;
      }
      unnamed_function_12936
                (puVar47,auStack_1f0,piVar46,(double)auStack_310._0_8_,
                 (double)auStack_310._8_8_ + dVar65,(double)auStack_300._0_8_,(double)piVar46[6]);
    }
  }
  if (uStack_1e8._3_1_ < '\0') {
    unnamed_function_14769(auStack_1f0);
  }
  if ((char)uStack_295 < '\0') {
    unnamed_function_14769(ppppppuStack_2a0);
  }
  if (*(char *)(param1 + 0x54) == '\x01') {
    iVar71 = param1 + 0x48;
    iVar63 = *(int *)(param1 + 0x1f8);
    if (-1 < *(char *)(param1 + 0x1ff)) {
      iVar63 = (int)*(char *)(param1 + 0x1ff);
    }
    if (iVar63 == 0) {
      uStack_8c = 1;
      cStack_3d = '\x03';
      uStack_45 = 0;
      uStack_48 = (undefined1)uRam00138c31;
      uStack_47 = (undefined1)((ushort)uRam00138c31 >> 8);
      uStack_46 = uRam00138c33;
      ppppppuStack_90 = (undefined8 ******)&ppppppuStack_2a0;
      uStack_410 = CONCAT44(1,ppppppuStack_90);
      uStack_298 = 1;
      ppppppuStack_2a0 = (undefined8 ******)0x14467c;
      uStack_290._0_4_ = 0;
      uStack_290._4_4_ = (int *)0x0;
      uStack_288._0_4_ = (int *)0x0;
      uStack_288._4_4_ = (int *)0x0;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      uStack_278 = 0;
      piStack_274 = (int *)0x0;
      unnamed_function_5756(auStack_1f0,&uStack_410);
      unnamed_function_12909(iVar71,&uStack_48,auStack_1f0);
      uVar36 = auStack_1d0._4_4_;
      if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44(uVar77,auStack_1d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = *(int *)(uVar36 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar36 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44(uVar77,uVar36);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        }
      }
      piVar46 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar63 = piStack_1d4[1], piStack_1d4[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44(uVar77,piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44(uVar77,piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        }
      }
      uVar36 = auStack_1e0._4_4_;
      if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44(uVar77,auStack_1e0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = *(int *)(uVar36 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar36 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44(uVar77,uVar36);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        }
      }
      piVar46 = piStack_274;
      if ((piStack_274 != (int *)0x0) &&
         (iVar63 = piStack_274[1], piStack_274[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44(uVar77,piStack_274);
        (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44(uVar77,piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        }
      }
      piVar46 = piStack_27c;
      if ((piStack_27c != (int *)0x0) &&
         (iVar63 = piStack_27c[1], piStack_27c[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44(uVar77,piStack_27c);
        (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44(uVar77,piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        }
      }
      piVar46 = uStack_288._4_4_;
      if ((uStack_288._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))
                  (CONCAT44(uVar77,uStack_288._4_4_));
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
        }
      }
      if (cStack_3d < '\0') {
        unnamed_function_14769
                  (CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))));
      }
    }
    else {
      uStack_e8._3_1_ = 3;
      auVar30._12_4_ = 0;
      auVar30._0_12_ = stack0xffffff14;
      _auStack_f0 = auVar30 << 0x20;
      auStack_f0[2] = uRam00138c33;
      auStack_f0._0_2_ = uRam00138c31;
      _auStack_1e0 = ZEXT816(0x3ff0000000000000);
      uStack_1e8._0_1_ = 1;
      auStack_1f0 = (undefined1  [4])0x14467c;
      _auStack_1d0 = ZEXT816(0);
      uStack_290._0_4_ = 0;
      uStack_290._4_4_ = (int *)0x0;
      ppppppuStack_2a0 = (undefined8 ******)CONCAT31(ppppppuStack_2a0._1_3_,2);
      uStack_288._0_4_ = (int *)0x0;
      uStack_288._4_4_ = (int *)0x0;
      uStack_280 = 0;
      piStack_27c = (int *)0x0;
      uStack_268 = 0;
      uStack_278 = CONCAT31(uStack_278._1_3_,2);
      _auStack_260 = ZEXT816(0);
      uStack_240 = 0;
      uStack_248 = 0x4069000000000000;
      auStack_250[0] = 2;
      auStack_238 = ZEXT816(0);
      uStack_220 = 0x4034000000000000;
      uStack_228 = 2;
      auStack_218 = ZEXT816(0);
      uStack_208 = 0;
      uStack_270 = *(undefined8 *)(param1 + 0x238);
      dVar64 = *(double *)(param1 + 0x230) + 12.0;
      uStack_298 = SUB81(dVar64,0);
      uStack_297 = (undefined2)((ulonglong)dVar64 >> 8);
      uStack_295 = (uint)((ulonglong)dVar64 >> 0x18);
      cStack_291 = (char)((ulonglong)dVar64 >> 0x38);
      uStack_1f4 = 4;
      ppppppuStack_1f8 = (undefined8 ******)&ppppppuStack_2a0;
      uStack_3a8 = CONCAT44(4,ppppppuStack_1f8);
      unnamed_function_5755(&ppppppuStack_90,&uStack_3a8);
      uStack_198 = uStack_70;
      uStack_18c = 2;
      uStack_1c0 = 0x13393e;
      auStack_1b8._4_4_ = uStack_8c;
      auStack_1b8._0_4_ = ppppppuStack_90;
      auStack_1b8._8_4_ = uStack_88;
      auStack_1b8._12_4_ = iStack_84;
      _auStack_1a8 = _auStack_80;
      uStack_70 = 0;
      puStack_190 = auStack_1f0;
      uStack_3b0 = CONCAT44(2,puStack_190);
      _auStack_80 = ZEXT816(0);
      unnamed_function_5756(&uStack_48,&uStack_3b0);
      uVar79 = CONCAT44(uVar77,iVar71);
      unnamed_function_12909(iVar71,auStack_f0,&uStack_48);
      piVar46 = uStack_28._4_4_;
      if ((uStack_28._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_28._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = piStack_2c;
      if ((piStack_2c != (int *)0x0) &&
         (iVar63 = piStack_2c[1], piStack_2c[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_2c);
        (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      uVar77 = auStack_38._4_4_;
      if (((int *)auStack_38._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_38._4_4_ + 4), *(int *)(auStack_38._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_38._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar79);
        iVar63 = *(int *)(uVar77 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = uStack_198._4_4_;
      if ((uStack_198._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_198._4_4_[1], uStack_198._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_198._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_198._4_4_ + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = piStack_19c;
      if ((piStack_19c != (int *)0x0) &&
         (iVar63 = piStack_19c[1], piStack_19c[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_19c);
        (**(code **)((ulonglong)*(uint *)(*piStack_19c + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      uVar77 = auStack_1a8._4_4_;
      if (((int *)auStack_1a8._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_1a8._4_4_ + 4), *(int *)(auStack_1a8._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1a8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1a8._4_4_ + 8) * 4))(uVar79);
        iVar63 = *(int *)(uVar77 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = uStack_1c8._4_4_;
      if ((uStack_1c8._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_1c8._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      uVar77 = auStack_1d0._4_4_;
      if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1d0._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
        iVar63 = *(int *)(uVar77 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = piStack_1d4;
      if ((piStack_1d4 != (int *)0x0) &&
         (iVar63 = piStack_1d4[1], piStack_1d4[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_1d4);
        (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = uStack_70._4_4_;
      if ((uStack_70._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_70._4_4_[1], uStack_70._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_70._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_70._4_4_ + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      piVar46 = uStack_78._4_4_;
      if ((uStack_78._4_4_ != (int *)0x0) &&
         (iVar63 = uStack_78._4_4_[1], uStack_78._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_78._4_4_);
        (**(code **)((ulonglong)*(uint *)(*uStack_78._4_4_ + 8) * 4))(uVar79);
        iVar63 = piVar46[2];
        if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
        }
      }
      uVar77 = auStack_80._4_4_;
      if (((int *)auStack_80._4_4_ != (int *)0x0) &&
         (iVar63 = *(int *)(auStack_80._4_4_ + 4), *(int *)(auStack_80._4_4_ + 4) = iVar63 + -1,
         iVar63 == 0)) {
        uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_80._4_4_);
        (**(code **)((ulonglong)*(uint *)(*(int *)auStack_80._4_4_ + 8) * 4))(uVar79);
        iVar63 = *(int *)(uVar77 + 8);
        if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
          (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
        }
      }
      iVar63 = 0xa0;
      do {
        piVar46 = *(int **)((int)&iStack_2a4 + iVar63);
        if ((piVar46 != (int *)0x0) &&
           (auVar92._0_4_ = piVar46[1], piVar46[1] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(uVar79);
          auVar92._0_4_ = piVar46[2];
          if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = *(int **)((int)&iStack_2ac + iVar63);
        if ((piVar46 != (int *)0x0) &&
           (auVar92._0_4_ = piVar46[1], piVar46[1] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(uVar79);
          auVar92._0_4_ = piVar46[2];
          if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = *(int **)((int)&iStack_2b4 + iVar63);
        if ((piVar46 != (int *)0x0) &&
           (auVar92._0_4_ = piVar46[1], piVar46[1] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
          (**(code **)((ulonglong)*(uint *)(*piVar46 + 8) * 4))(uVar79);
          auVar92._0_4_ = piVar46[2];
          if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        iVar63 = iVar63 + -0x28;
      } while (iVar63 != 0);
      if (uStack_e8._3_1_ < '\0') {
        unnamed_function_14769(auStack_f0._0_4_);
      }
      piVar46 = (int *)(param1 + 0x2d4);
      auVar115._0_4_ = (uint)*(char *)(param1 + 0x2df);
      uVar49 = *(uint *)(param1 + 0x2d8);
      if (-1 < (int)auVar115._0_4_) {
        uVar49 = auVar115._0_4_;
      }
      uVar73 = *(uint *)(param1 + 0x1f8);
      uVar131 = (uint)*(char *)(param1 + 0x1ff);
      auVar126._0_4_ = uVar73;
      if (-1 < (int)uVar131) {
        auVar126._0_4_ = uVar131;
      }
      if (uVar49 == auVar126._0_4_) {
        piVar38 = (int *)*piVar46;
        if (-1 < (int)auVar115._0_4_) {
          piVar38 = piVar46;
        }
        param2_01 = (int *)*piVar51;
        if (-1 < (int)uVar131) {
          param2_01 = piVar51;
        }
        uVar79 = CONCAT44(uVar77,piVar38);
        iVar63 = unnamed_function_14743(piVar38,param2_01,uVar49);
        uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
        if (iVar63 != 0) goto code_r0x80f197a9;
      }
      else {
code_r0x80f197a9:
        if ((int)auVar115._0_4_ < 0) {
          piVar38 = (int *)*piVar51;
          if (-1 < (int)uVar131) {
            piVar38 = piVar51;
          }
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                    (piVar46,piVar38,auVar126._0_4_);
        }
        else if ((int)uVar131 < 0) {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                    (piVar46,*piVar51,uVar73);
        }
        else {
          *(undefined4 *)(param1 + 0x2dc) = *(undefined4 *)(param1 + 0x1fc);
          *(undefined8 *)piVar46 = *(undefined8 *)piVar51;
        }
        uStack_48 = 0x74;
        uStack_47 = 0x69;
        uStack_46 = 0x70;
        uStack_45 = 0x4c;
        uStack_44 = 0x6261;
        uStack_42 = 0x65;
        cStack_41 = 'l';
        cStack_3d = '\b';
        uStack_40 = 0;
        ppppppuStack_2a0 = (undefined8 ******)0x130738;
        if (*(char *)(param1 + 0x1ff) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (auStack_1f0,*(undefined4 *)(param1 + 500),*(undefined4 *)(param1 + 0x1f8));
        }
        else {
          uStack_1e8._0_4_ = *(undefined4 *)(param1 + 0x1fc);
          _auStack_1f0 = *(undefined8 *)piVar51;
        }
        uStack_290._0_4_ = 0;
        uStack_290._4_4_ = (int *)0x0;
        uStack_298 = 3;
        uStack_288._4_4_ = (int *)export::_Znwm(0x18);
        *uStack_288._4_4_ = 0x174328;
        uStack_288._4_4_[1] = 0;
        uStack_288._4_4_[2] = 0;
        uStack_288._4_4_[5] = (int)uStack_1e8;
        *(ulonglong *)(uStack_288._4_4_ + 3) = _auStack_1f0;
        iStack_2a4 = 1;
        uStack_280 = 0;
        piStack_27c = (int *)0x0;
        uStack_278 = 0;
        piStack_274 = (int *)0x0;
        uStack_288._0_4_ = uStack_288._4_4_ + 3;
        ppppppuStack_2a8 = (undefined8 ******)&ppppppuStack_2a0;
        uStack_3b8 = CONCAT44(1,ppppppuStack_2a8);
        unnamed_function_5756(auStack_1f0,&uStack_3b8);
        uVar79 = CONCAT44(uVar77,iVar71);
        unnamed_function_12909(iVar71,&uStack_48,auStack_1f0);
        uVar77 = auStack_1d0._4_4_;
        if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
           (iVar63 = *(int *)(auStack_1d0._4_4_ + 4), *(int *)(auStack_1d0._4_4_ + 4) = iVar63 + -1,
           iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1d0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
          iVar63 = *(int *)(uVar77 + 8);
          if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = piStack_1d4;
        if ((piStack_1d4 != (int *)0x0) &&
           (iVar63 = piStack_1d4[1], piStack_1d4[1] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_1d4);
          (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
          iVar63 = piVar46[2];
          if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        uVar77 = auStack_1e0._4_4_;
        if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
           (iVar63 = *(int *)(auStack_1e0._4_4_ + 4), *(int *)(auStack_1e0._4_4_ + 4) = iVar63 + -1,
           iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1e0._4_4_);
          (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar79);
          iVar63 = *(int *)(uVar77 + 8);
          if ((iVar63 == 0) || (*(int *)(uVar77 + 8) = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
            (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = piStack_274;
        if ((piStack_274 != (int *)0x0) &&
           (iVar63 = piStack_274[1], piStack_274[1] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_274);
          (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar79);
          iVar63 = piVar46[2];
          if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = piStack_27c;
        if ((piStack_27c != (int *)0x0) &&
           (iVar63 = piStack_27c[1], piStack_27c[1] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_27c);
          (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
          iVar63 = piVar46[2];
          if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        piVar46 = uStack_288._4_4_;
        if ((uStack_288._4_4_ != (int *)0x0) &&
           (iVar63 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar63 + -1, iVar63 == 0)) {
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_288._4_4_);
          (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uVar79);
          iVar63 = piVar46[2];
          if ((iVar63 == 0) || (piVar46[2] = iVar63 + -1, iVar63 == 0)) {
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar46);
            (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(uVar79);
          }
        }
        if (cStack_3d < '\0') {
          uVar77 = CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
          uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
          unnamed_function_14769(uVar77);
        }
        uVar131 = (uint)*(byte *)(param1 + 0x1ff);
        uVar73 = *(uint *)(param1 + 0x1f8);
      }
      bVar35 = -1 < (char)uVar131;
      if (bVar35) {
        uVar73 = uVar131;
      }
      if (uVar73 == 7) {
        piVar46 = (int *)*piVar51;
        if (bVar35) {
          piVar46 = piVar51;
        }
        if (*piVar46 != 0x6e6b6e75 || *(int *)((int)piVar46 + 3) != 0x6e776f6e)
        goto code_r0x80f19b78;
        piVar46 = (int *)0x1d3fd0;
      }
      else {
code_r0x80f19b78:
        piVar46 = (int *)0x1d3fd0;
        if (*(int *)(param1 + 0x1a4) == 3) {
          piVar46 = (int *)(param1 + 0x200);
        }
      }
      if (piVar46[1] == 0) {
        auVar115._0_4_ = 0;
      }
      else {
        piVar51 = (int *)(param1 + 0x2c8);
        iVar63 = 0;
        auVar92._0_4_ = 0;
        uVar49 = 0;
        do {
          uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
          if (uVar49 < *(uint *)(param1 + 0x2cc)) {
            pcVar37 = (char *)(*piVar51 + auVar92._0_4_);
          }
          else {
            export::_ZNSt3__29to_stringEm(&ppppppuStack_2a0,uVar49);
            puVar40 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&ppppppuStack_2a0,0,0x13b86f,2);
            uStack_8 = *(int *)(puVar40 + 1);
            ppppppuStack_10 = (undefined4 ******)*puVar40;
            iStack_c = (int)((ulonglong)*puVar40 >> 0x20);
            *puVar40 = 0;
            *(undefined4 *)(puVar40 + 1) = 0;
            if ((char)uStack_295 < '\0') {
              unnamed_function_14769(ppppppuStack_2a0);
            }
            pppppppuVar75 = (undefined4 *******)ppppppuStack_10;
            cStack_11 = '\x03';
            uStack_19 = 0;
            uStack_1c = uRam00138c31;
            uStack_1a = uRam00138c33;
            uStack_50 = 0x4034000000000000;
            uStack_58 = 0x4069000000000000;
            uStack_60 = (double)(uVar49 + 1) * 20.0;
            uStack_68 = 0;
            iVar74 = (int)uStack_8._3_1_;
            iVar52 = iStack_c;
            if (-1 < iVar74) {
              iVar52 = iVar74;
            }
            puVar57 = (undefined1 *)(iVar52 + 6);
            if ((undefined1 *)0x7fffffee < puVar57) {
code_r0x80f1b37e:
              unnamed_function_209();
              do {
                halt_trap();
              } while( true );
            }
            if (puVar57 < (undefined1 *)0xb) {
              uStack_9c = CONCAT13((char)puVar57,(undefined3)uStack_9c);
              pppppppuVar41 = &ppppppuStack_a4;
            }
            else {
              pppppppuVar41 = (undefined8 *******)export::_Znwm(((uint)puVar57 & 0x7ffffff0) + 0x10)
              ;
              uStack_9c = ((uint)puVar57 & 0x7ffffff0) + 0x80000010;
              ppppppuStack_a4 = (undefined8 ******)pppppppuVar41;
              puStack_a0 = puVar57;
            }
            if (iVar52 != 0) {
              if (-1 < iVar74) {
                pppppppuVar75 = &ppppppuStack_10;
              }
              memory_copy(0,0,iVar52,pppppppuVar75,pppppppuVar41);
            }
            puVar47 = (undefined4 *)((int)pppppppuVar41 + iVar52);
            *(undefined1 *)((int)puVar47 + 6) = 0;
            *(undefined2 *)(puVar47 + 1) = uRam00141a87;
            *puVar47 = uRam00141a83;
            auStack_c8 = ZEXT816(0);
            uStack_b0 = 0x4034000000000000;
            uStack_b8 = 0x4069000000000000;
            uVar36 = unnamed_function_8267();
            uStack_d0 = 0;
            _auStack_e0 = ZEXT816(0);
            _auStack_f0 = ZEXT816(0);
            unnamed_function_11740
                      (&ppppppuStack_2a0,&ppppppuStack_a4,auStack_c8,0x1eef64,uVar36,auStack_f0);
            pppppppuVar75 = (undefined4 *******)ppppppuStack_10;
            iVar74 = (int)uStack_8._3_1_;
            iVar52 = iStack_c;
            if (-1 < iVar74) {
              iVar52 = iVar74;
            }
            auVar115._0_4_ = iVar52 + 6;
            if (0x7fffffee < auVar115._0_4_) goto code_r0x80f1b37e;
            if (auVar115._0_4_ < 0xb) {
              uStack_f4 = CONCAT13((char)auVar115._0_4_,(undefined3)uStack_f4);
              pppppppuVar42 = &ppppppuStack_fc;
            }
            else {
              pppppppuVar42 =
                   (undefined4 *******)export::_Znwm((auVar115._0_4_ & 0x7ffffff0) + 0x10);
              uStack_f4 = (auVar115._0_4_ & 0x7ffffff0) + 0x80000010;
              ppppppuStack_fc = pppppppuVar42;
              uStack_f8 = auVar115._0_4_;
            }
            if (iVar52 != 0) {
              if (-1 < iVar74) {
                pppppppuVar75 = &ppppppuStack_10;
              }
              memory_copy(0,0,iVar52,pppppppuVar75,pppppppuVar42);
            }
            puVar47 = (undefined4 *)((int)pppppppuVar42 + iVar52);
            *(undefined1 *)((int)puVar47 + 6) = 0;
            *(undefined2 *)(puVar47 + 1) = uRam0013c24d;
            *puVar47 = uRam0013c249;
            auStack_110._8_8_ = 0x4030000000000000;
            auStack_110._0_8_ = 0x4069000000000000;
            auStack_120 = ZEXT816(0x4010000000000000) << 0x40;
            auStack_12c[0] = auStack_12c[0] & 0xffffff00;
            cStack_121 = '\0';
            uVar36 = unnamed_function_8264();
            uStack_138 = 0;
            _auStack_148 = ZEXT816(0);
            _auStack_158 = ZEXT816(0);
            unnamed_function_11737
                      (&uStack_278,&ppppppuStack_fc,auStack_120,auStack_12c,uVar36,auStack_158);
            uStack_94 = 2;
            ppppppuStack_98 = (undefined8 ******)&ppppppuStack_2a0;
            uStack_3c0 = CONCAT44(2,ppppppuStack_98);
            unnamed_function_5755(&ppppppuStack_90,&uStack_3c0);
            _auStack_1d0 = ZEXT816(0);
            _auStack_1e0 = ZEXT816(0);
            uStack_184 = 1;
            uStack_1e8._0_1_ = 1;
            auStack_1f0 = (undefined1  [4])0x14467c;
            puStack_188 = auStack_1f0;
            uStack_3c8 = CONCAT44(1,puStack_188);
            unnamed_function_5756(&uStack_180,&uStack_3c8);
            uStack_3d0 = uStack_70;
            auStack_3e0 = _auStack_80;
            auStack_3f0._4_4_ = uStack_8c;
            auStack_3f0._0_4_ = ppppppuStack_90;
            auStack_3f0._8_4_ = uStack_88;
            auStack_3f0._12_4_ = iStack_84;
            unnamed_function_11735(&uStack_48,&ppppppuStack_10,&uStack_68,auStack_3f0,&uStack_180);
            uVar79 = CONCAT44(uVar77,iVar71);
            unnamed_function_12908(iVar71,&uStack_1c,&uStack_48,0xffffffff);
            piVar38 = uStack_28._4_4_;
            if ((uStack_28._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_28._4_4_[1], uStack_28._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_28._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_28._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar52 = piStack_2c[1], piStack_2c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_2c);
              (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_38._4_4_;
            if (((int *)auStack_38._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_38._4_4_ + 4),
               *(int *)(auStack_38._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_38._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_38._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_15c;
            if ((piStack_15c != (int *)0x0) &&
               (iVar52 = piStack_15c[1], piStack_15c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_15c);
              (**(code **)((ulonglong)*(uint *)(*piStack_15c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_164;
            if ((piStack_164 != (int *)0x0) &&
               (iVar52 = piStack_164[1], piStack_164[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_164);
              (**(code **)((ulonglong)*(uint *)(*piStack_164 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_16c;
            if ((piStack_16c != (int *)0x0) &&
               (iVar52 = piStack_16c[1], piStack_16c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_16c);
              (**(code **)((ulonglong)*(uint *)(*piStack_16c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_1c8._4_4_;
            if ((uStack_1c8._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_1c8._4_4_[1], uStack_1c8._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_1c8._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_1c8._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_1d0._4_4_;
            if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_1d0._4_4_ + 4),
               *(int *)(auStack_1d0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_1d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_254;
            if ((piStack_254 != (int *)0x0) &&
               (iVar52 = piStack_254[1], piStack_254[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_254);
              (**(code **)((ulonglong)*(uint *)(*piStack_254 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_260._4_4_;
            if (((int *)auStack_260._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_260._4_4_ + 4),
               *(int *)(auStack_260._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_260._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_260._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_268._4_4_;
            if ((uStack_268._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_268._4_4_[1], uStack_268._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_268._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_268._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_27c;
            if ((piStack_27c != (int *)0x0) &&
               (iVar52 = piStack_27c[1], piStack_27c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_27c);
              (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_288._4_4_;
            if ((uStack_288._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_288._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_290._4_4_;
            if ((uStack_290._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_290._4_4_[1], uStack_290._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_290._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_290._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_138._4_4_;
            if ((uStack_138._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_138._4_4_[1], uStack_138._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_138._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_138._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_13c;
            if ((piStack_13c != (int *)0x0) &&
               (iVar52 = piStack_13c[1], piStack_13c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_13c);
              (**(code **)((ulonglong)*(uint *)(*piStack_13c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_148._4_4_;
            if (((int *)auStack_148._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_148._4_4_ + 4),
               *(int *)(auStack_148._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_148._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_148._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            if (cStack_121 < '\0') {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_12c[0]);
              unnamed_function_14769(auStack_12c[0]);
            }
            if (uStack_f4 < 0) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),ppppppuStack_fc);
              unnamed_function_14769(ppppppuStack_fc);
            }
            piVar38 = uStack_d0._4_4_;
            if ((uStack_d0._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_d0._4_4_[1], uStack_d0._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_d0._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_d4;
            if ((piStack_d4 != (int *)0x0) &&
               (iVar52 = piStack_d4[1], piStack_d4[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_d4 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_e0._4_4_;
            if (((int *)auStack_e0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_e0._4_4_ + 4),
               *(int *)(auStack_e0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_e0._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            if (uStack_9c < 0) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),ppppppuStack_a4);
              unnamed_function_14769(ppppppuStack_a4);
            }
            if (cStack_11 < '\0') {
              uVar77 = CONCAT13(uStack_19,CONCAT12(uStack_1a,uStack_1c));
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
              unnamed_function_14769(uVar77);
            }
            uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
            puStack_29c = (undefined1 *)0x0;
            uStack_298 = 0;
            uStack_297 = 0;
            uStack_295 = 0;
            cStack_291 = '\0';
            ppppppuStack_2a0 = (undefined8 ******)((uint)ppppppuStack_2a0 & 0xffffff00);
            puVar57 = (undefined1 *)(*(int *)(param1 + 0x2c8) + *(int *)(param1 + 0x2cc) * 0x10);
            uStack_48 = SUB41(puVar57,0);
            uStack_47 = (undefined1)((uint)puVar57 >> 8);
            uStack_46 = (undefined1)((uint)puVar57 >> 0x10);
            uStack_45 = (undefined1)((uint)puVar57 >> 0x18);
            uStack_1e8._0_4_ = (int)piVar51;
            auStack_1ec = (undefined1  [4])&ppppppuStack_2a0;
            auStack_1f0 = (undefined1  [4])&uStack_48;
            if (*(int *)(param1 + 0x2d0) == *(int *)(param1 + 0x2cc)) {
              iVar52 = *(int *)(param1 + 0x2cc);
              auVar115._0_4_ = iVar52 + 1;
              if (0xfffffff < auVar115._0_4_) {
                unnamed_function_201();
                do {
                  halt_trap();
                } while( true );
              }
              auVar126._0_4_ = *(uint *)(param1 + 0x2d0) << 1;
              if (auVar126._0_4_ <= auVar115._0_4_) {
                auVar126._0_4_ = auVar115._0_4_;
              }
              auVar115._0_4_ = 0xfffffff;
              if (*(uint *)(param1 + 0x2d0) < 0x7ffffff) {
                auVar115._0_4_ = auVar126._0_4_;
              }
              if (auVar115._0_4_ == 0) {
                iVar74 = 0;
              }
              else {
                if (0xfffffff < auVar115._0_4_) {
                  unnamed_function_197();
                  do {
                    halt_trap();
                  } while( true );
                }
                uVar79 = CONCAT44(uVar77,auVar115._0_4_ << 4);
                iVar74 = export::_Znwm(auVar115._0_4_ << 4);
              }
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              puVar58 = (undefined1 *)(iVar74 + iVar52 * 0x10);
              *puVar58 = ppppppuStack_2a0._0_1_;
              *(uint *)(puVar58 + 0xc) = CONCAT13(cStack_291,uStack_295._1_3_);
              *(ulonglong *)(puVar58 + 4) =
                   CONCAT17((char)uStack_295,CONCAT25(uStack_297,CONCAT14(uStack_298,puStack_29c)));
              iVar74 = *(int *)(param1 + 0x2cc);
              iVar52 = iVar74 * 0x10;
              puVar59 = puVar58 + iVar74 * -0x10;
              puVar57 = (undefined1 *)*piVar51;
              if (iVar74 != 0) {
                auVar126._0_4_ = (iVar52 - 0x10U >> 4) + 1 & 3;
                puVar61 = puVar59;
                puVar62 = puVar57;
                if (auVar126._0_4_ != 0) {
                  iVar60 = auVar126._0_4_ << 4;
                  do {
                    *puVar61 = *puVar62;
                    *(undefined4 *)(puVar61 + 0xc) = *(undefined4 *)(puVar62 + 0xc);
                    *(undefined8 *)(puVar61 + 4) = *(undefined8 *)(puVar62 + 4);
                    *(undefined4 *)(puVar62 + 0xc) = 0;
                    *(undefined8 *)(puVar62 + 4) = 0;
                    puVar61 = puVar61 + 0x10;
                    puVar62 = puVar62 + 0x10;
                    iVar60 = iVar60 + -0x10;
                  } while (iVar60 != 0);
                }
                if (0x2f < iVar52 - 0x10U) {
                  do {
                    *puVar61 = *puVar62;
                    *(undefined4 *)(puVar61 + 0xc) = *(undefined4 *)(puVar62 + 0xc);
                    *(undefined8 *)(puVar61 + 4) = *(undefined8 *)(puVar62 + 4);
                    *(undefined4 *)(puVar62 + 0xc) = 0;
                    *(undefined8 *)(puVar62 + 4) = 0;
                    puVar61[0x10] = puVar62[0x10];
                    *(undefined4 *)(puVar61 + 0x1c) = *(undefined4 *)(puVar62 + 0x1c);
                    *(undefined8 *)(puVar61 + 0x14) = *(undefined8 *)(puVar62 + 0x14);
                    *(undefined4 *)(puVar62 + 0x1c) = 0;
                    *(undefined8 *)(puVar62 + 0x14) = 0;
                    puVar61[0x20] = puVar62[0x20];
                    *(undefined4 *)(puVar61 + 0x2c) = *(undefined4 *)(puVar62 + 0x2c);
                    *(undefined8 *)(puVar61 + 0x24) = *(undefined8 *)(puVar62 + 0x24);
                    *(undefined4 *)(puVar62 + 0x2c) = 0;
                    *(undefined8 *)(puVar62 + 0x24) = 0;
                    puVar61[0x30] = puVar62[0x30];
                    *(undefined4 *)(puVar61 + 0x3c) = *(undefined4 *)(puVar62 + 0x3c);
                    *(undefined8 *)(puVar61 + 0x34) = *(undefined8 *)(puVar62 + 0x34);
                    *(undefined4 *)(puVar62 + 0x3c) = 0;
                    *(undefined8 *)(puVar62 + 0x34) = 0;
                    puVar61 = puVar61 + 0x40;
                    puVar62 = puVar62 + 0x40;
                  } while (puVar62 != puVar57 + iVar52);
                }
                puVar57 = puVar57 + 0xc;
                do {
                  if ((char)puVar57[3] < '\0') {
                    uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),*(undefined4 *)(puVar57 + -8)
                                     );
                    unnamed_function_14769(*(undefined4 *)(puVar57 + -8));
                  }
                  uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
                  puVar57 = puVar57 + 0x10;
                  iVar52 = iVar52 + -0x10;
                } while (iVar52 != 0);
                puVar57 = (undefined1 *)*piVar51;
              }
              *piVar51 = (int)puVar59;
              *(uint *)(param1 + 0x2d0) = auVar115._0_4_;
              *(int *)(param1 + 0x2cc) = iVar74 * 0x10 + 0x10 >> 4;
              if (puVar57 != (undefined1 *)0x0) {
                unnamed_function_14769(puVar57);
              }
              *(undefined1 **)auStack_1f0 = puVar58 + 0x10;
            }
            else {
              *(undefined8 *)(puVar57 + 4) = 0;
              *puVar57 = 0;
              *(undefined4 *)(puVar57 + 0xc) = 0;
              cStack_291 = '\0';
              puStack_29c = (undefined1 *)0x0;
              uStack_298 = 0;
              uStack_297 = 0;
              uStack_295 = 0;
              puVar57 = puVar57 + 0x10;
              uStack_48 = SUB41(puVar57,0);
              uStack_47 = (undefined1)((uint)puVar57 >> 8);
              uStack_46 = (undefined1)((uint)puVar57 >> 0x10);
              uStack_45 = (undefined1)((uint)puVar57 >> 0x18);
            }
            iVar52 = *(int *)(param1 + 0x2c8);
            iVar74 = CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))) - iVar52
                     >> 4;
            *(int *)(param1 + 0x2cc) = iVar74;
            if (cStack_291 < '\0') {
              unnamed_function_14769(puStack_29c);
              iVar74 = *(int *)(param1 + 0x2cc);
              iVar52 = *(int *)(param1 + 0x2c8);
            }
            if (uStack_8 < 0) {
              unnamed_function_14769(ppppppuStack_10);
            }
            pcVar37 = (char *)(iVar52 + iVar74 * 0x10 + -0x10);
          }
          export::_ZNSt3__29to_stringEm(&ppppppuStack_2a0,uVar49);
          puVar40 = (undefined8 *)
                    export::
                    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                              (&ppppppuStack_2a0,0,0x13b86f,2);
          uVar36 = *(undefined4 *)(puVar40 + 1);
          uStack_40 = (undefined1)uVar36;
          uStack_3f = (undefined2)((uint)uVar36 >> 8);
          cStack_3d = (char)((uint)uVar36 >> 0x18);
          uVar79 = *puVar40;
          uStack_48 = (undefined1)uVar79;
          uStack_47 = (undefined1)((ulonglong)uVar79 >> 8);
          uStack_46 = (undefined1)((ulonglong)uVar79 >> 0x10);
          uStack_45 = (undefined1)((ulonglong)uVar79 >> 0x18);
          uStack_44 = (undefined2)((ulonglong)uVar79 >> 0x20);
          uStack_42 = (undefined1)((ulonglong)uVar79 >> 0x30);
          cStack_41 = (char)((ulonglong)uVar79 >> 0x38);
          *puVar40 = 0;
          *(undefined4 *)(puVar40 + 1) = 0;
          if ((char)uStack_295 < '\0') {
            unnamed_function_14769(ppppppuStack_2a0);
          }
          if (*pcVar37 == '\0') {
            *pcVar37 = '\x01';
            uStack_280 = 0;
            piStack_27c = (int *)0x0;
            uStack_278 = 0;
            piStack_274 = (int *)0x0;
            uStack_288._0_4_ = (int *)0x0;
            uStack_288._4_4_ = (int *)0x0;
            iStack_2ac = 1;
            uStack_290._0_4_ = 0;
            uStack_290._4_4_ = (int *)0x3ff00000;
            uStack_298 = 1;
            ppppppuStack_2a0 = (undefined8 ******)0x14467c;
            ppppppuStack_2b0 = (undefined8 ******)&ppppppuStack_2a0;
            uStack_3f8 = CONCAT44(1,ppppppuStack_2b0);
            unnamed_function_5756(auStack_1f0,&uStack_3f8);
            unnamed_function_12909(iVar71,&uStack_48,auStack_1f0);
            uVar36 = auStack_1d0._4_4_;
            if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_1d0._4_4_ + 4),
               *(int *)(auStack_1d0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,auStack_1d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = *(int *)(uVar36 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar36 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,uVar36);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
            piVar38 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,piStack_1d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
            uVar36 = auStack_1e0._4_4_;
            if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_1e0._4_4_ + 4),
               *(int *)(auStack_1e0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,auStack_1e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = *(int *)(uVar36 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar36 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,uVar36);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar36 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
            piVar38 = piStack_274;
            if ((piStack_274 != (int *)0x0) &&
               (iVar52 = piStack_274[1], piStack_274[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,piStack_274);
              (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
            piVar38 = piStack_27c;
            if ((piStack_27c != (int *)0x0) &&
               (iVar52 = piStack_27c[1], piStack_27c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,piStack_27c);
              (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
            piVar38 = uStack_288._4_4_;
            if ((uStack_288._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44(uVar77,uStack_288._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uVar79);
              uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44(uVar77,piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
                uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
              }
            }
          }
          param1_01 = pcVar37 + 4;
          iVar74 = (int)pcVar37[0xf];
          iVar52 = *(int *)(pcVar37 + 8);
          if (-1 < iVar74) {
            iVar52 = iVar74;
          }
          pcVar76 = (char *)(*piVar46 + iVar63);
          param3 = *(int *)(pcVar76 + 4);
          iVar132 = (int)pcVar76[0xb];
          bVar35 = -1 < iVar132;
          iVar60 = param3;
          if (bVar35) {
            iVar60 = iVar132;
          }
          if (iVar52 == iVar60) {
            param1_02 = *(char **)param1_01;
            if (-1 < iVar74) {
              param1_02 = param1_01;
            }
            param2_02 = *(char **)pcVar76;
            if (bVar35) {
              param2_02 = pcVar76;
            }
            uVar79 = CONCAT44(uVar77,param1_02);
            iVar52 = unnamed_function_14743(param1_02,param2_02,iVar52);
            uVar77 = (undefined4)((ulonglong)uVar79 >> 0x20);
            if (iVar52 != 0) goto code_r0x80f1af1d;
          }
          else {
code_r0x80f1af1d:
            if (param1_01 != pcVar76) {
              if (iVar74 < 0) {
                pcVar37 = *(char **)pcVar76;
                if (bVar35) {
                  pcVar37 = pcVar76;
                }
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                          (param1_01,pcVar37,iVar60);
              }
              else if (iVar132 < 0) {
                export::
                _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                          (param1_01,*(undefined4 *)pcVar76,param3);
              }
              else {
                *(undefined4 *)(pcVar37 + 0xc) = *(undefined4 *)(pcVar76 + 8);
                *(undefined8 *)param1_01 = *(undefined8 *)pcVar76;
              }
            }
            iVar74 = (int)cStack_3d;
            iVar52 = CONCAT13(cStack_41,CONCAT12(uStack_42,uStack_44));
            if (-1 < iVar74) {
              iVar52 = iVar74;
            }
            auVar115._0_4_ = iVar52 + 6;
            if (0x7fffffee < auVar115._0_4_) goto code_r0x80f1b37e;
            puVar57 = (undefined1 *)
                      CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
            if (auVar115._0_4_ < 0xb) {
              uStack_88 = CONCAT13((char)auVar115._0_4_,(undefined3)uStack_88);
              pppppppuVar41 = &ppppppuStack_90;
            }
            else {
              pppppppuVar41 =
                   (undefined8 *******)export::_Znwm((auVar115._0_4_ & 0x7ffffff0) + 0x10);
              uStack_88 = (auVar115._0_4_ & 0x7ffffff0) + 0x80000010;
              ppppppuStack_90 = (undefined8 ******)pppppppuVar41;
              uStack_8c = auVar115._0_4_;
            }
            if (iVar52 != 0) {
              if (-1 < iVar74) {
                puVar57 = &uStack_48;
              }
              memory_copy(0,0,iVar52,puVar57,pppppppuVar41);
            }
            puVar47 = (undefined4 *)((int)pppppppuVar41 + iVar52);
            *(undefined1 *)((int)puVar47 + 6) = 0;
            *(undefined2 *)(puVar47 + 1) = uRam0013c24d;
            *puVar47 = uRam0013c249;
            ppppppuStack_2a0 = (undefined8 ******)0x130738;
            puVar40 = (undefined8 *)(*piVar46 + iVar63);
            if (*(char *)((int)puVar40 + 0xb) < '\0') {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (auStack_1f0,*(undefined4 *)puVar40,*(undefined4 *)((int)puVar40 + 4));
            }
            else {
              uStack_1e8._0_4_ = *(undefined4 *)(puVar40 + 1);
              _auStack_1f0 = *puVar40;
            }
            uStack_290._0_4_ = 0;
            uStack_290._4_4_ = (int *)0x0;
            uStack_298 = 3;
            uStack_288._4_4_ = (int *)export::_Znwm(0x18);
            *uStack_288._4_4_ = 0x174328;
            uStack_288._4_4_[1] = 0;
            uStack_288._4_4_[2] = 0;
            uStack_280 = 0;
            piStack_27c = (int *)0x0;
            uStack_278 = 0;
            piStack_274 = (int *)0x0;
            uStack_288._4_4_[5] = (int)uStack_1e8;
            *(ulonglong *)(uStack_288._4_4_ + 3) = _auStack_1f0;
            iStack_2b4 = 1;
            uStack_288._0_4_ = uStack_288._4_4_ + 3;
            ppppppuStack_2b8 = (undefined8 ******)&ppppppuStack_2a0;
            uStack_400 = CONCAT44(1,ppppppuStack_2b8);
            unnamed_function_5756(auStack_1f0,&uStack_400);
            uVar79 = CONCAT44(uVar77,iVar71);
            unnamed_function_12909(iVar71,&ppppppuStack_90,auStack_1f0);
            uVar77 = auStack_1d0._4_4_;
            if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_1d0._4_4_ + 4),
               *(int *)(auStack_1d0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1d0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (iVar52 = piStack_1d4[1], piStack_1d4[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_1d4);
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            uVar77 = auStack_1e0._4_4_;
            if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
               (iVar52 = *(int *)(auStack_1e0._4_4_ + 4),
               *(int *)(auStack_1e0._4_4_ + 4) = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),auStack_1e0._4_4_);
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))(uVar79);
              iVar52 = *(int *)(uVar77 + 8);
              if ((iVar52 == 0) || (*(int *)(uVar77 + 8) = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_274;
            if ((piStack_274 != (int *)0x0) &&
               (iVar52 = piStack_274[1], piStack_274[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_274);
              (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = piStack_27c;
            if ((piStack_27c != (int *)0x0) &&
               (iVar52 = piStack_27c[1], piStack_27c[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piStack_27c);
              (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            piVar38 = uStack_288._4_4_;
            if ((uStack_288._4_4_ != (int *)0x0) &&
               (iVar52 = uStack_288._4_4_[1], uStack_288._4_4_[1] = iVar52 + -1, iVar52 == 0)) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uStack_288._4_4_);
              (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uVar79);
              iVar52 = piVar38[2];
              if ((iVar52 == 0) || (piVar38[2] = iVar52 + -1, iVar52 == 0)) {
                uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),piVar38);
                (**(code **)((ulonglong)*(uint *)(*piVar38 + 0x10) * 4))(uVar79);
              }
            }
            if (uStack_88 < 0) {
              uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),ppppppuStack_90);
              unnamed_function_14769(ppppppuStack_90);
            }
          }
          if (cStack_3d < '\0') {
            uVar77 = CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
            uVar79 = CONCAT44((int)((ulonglong)uVar79 >> 0x20),uVar77);
            unnamed_function_14769(uVar77);
          }
          iVar63 = iVar63 + 0xc;
          auVar92._0_4_ = auVar92._0_4_ + 0x10;
          uVar49 = uVar49 + 1;
          auVar115._0_4_ = piVar46[1];
        } while (uVar49 < auVar115._0_4_);
      }
      uVar49 = *(uint *)(param1 + 0x2cc);
      if (auVar115._0_4_ < uVar49) {
        iVar63 = auVar115._0_4_ << 4;
        do {
          pcVar37 = (char *)(*(int *)(param1 + 0x2c8) + iVar63);
          if (*pcVar37 == '\x01') {
            *pcVar37 = '\0';
            export::_ZNSt3__29to_stringEm(&ppppppuStack_90,auVar115._0_4_);
            puVar40 = (undefined8 *)
                      export::
                      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE6insertEmPKcm
                                (&ppppppuStack_90,0,0x13b86f,2);
            uVar77 = *(undefined4 *)(puVar40 + 1);
            uStack_40 = (undefined1)uVar77;
            uStack_3f = (undefined2)((uint)uVar77 >> 8);
            cStack_3d = (char)((uint)uVar77 >> 0x18);
            uVar79 = *puVar40;
            uStack_48 = (undefined1)uVar79;
            uStack_47 = (undefined1)((ulonglong)uVar79 >> 8);
            uStack_46 = (undefined1)((ulonglong)uVar79 >> 0x10);
            uStack_45 = (undefined1)((ulonglong)uVar79 >> 0x18);
            uStack_44 = (undefined2)((ulonglong)uVar79 >> 0x20);
            uStack_42 = (undefined1)((ulonglong)uVar79 >> 0x30);
            cStack_41 = (char)((ulonglong)uVar79 >> 0x38);
            *puVar40 = 0;
            *(undefined4 *)(puVar40 + 1) = 0;
            uStack_280 = 0;
            piStack_27c = (int *)0x0;
            uStack_278 = 0;
            piStack_274 = (int *)0x0;
            uStack_290._0_4_ = 0;
            uStack_290._4_4_ = (int *)0x0;
            uStack_288._0_4_ = (int *)0x0;
            uStack_288._4_4_ = (int *)0x0;
            auStack_f0 = (undefined1  [8])0x100000000;
            uStack_298 = 1;
            ppppppuStack_2a0 = (undefined8 ******)0x14467c;
            auStack_f0._0_4_ = &ppppppuStack_2a0;
            uStack_408 = auStack_f0;
            unnamed_function_5756(auStack_1f0,&uStack_408);
            unnamed_function_12909(iVar71,&uStack_48,auStack_1f0);
            uVar77 = auStack_1d0._4_4_;
            if (((int *)auStack_1d0._4_4_ != (int *)0x0) &&
               (auVar92._0_4_ = *(int *)(auStack_1d0._4_4_ + 4),
               *(int *)(auStack_1d0._4_4_ + 4) = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1d0._4_4_ + 8) * 4))
                        (auStack_1d0._4_4_);
              auVar92._0_4_ = *(int *)(uVar77 + 8);
              if ((auVar92._0_4_ == 0) ||
                 (*(int *)(uVar77 + 8) = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar77);
              }
            }
            piVar46 = piStack_1d4;
            if ((piStack_1d4 != (int *)0x0) &&
               (auVar92._0_4_ = piStack_1d4[1], piStack_1d4[1] = auVar92._0_4_ + -1,
               auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_1d4 + 8) * 4))(piStack_1d4);
              auVar92._0_4_ = piVar46[2];
              if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
              }
            }
            uVar77 = auStack_1e0._4_4_;
            if (((int *)auStack_1e0._4_4_ != (int *)0x0) &&
               (auVar92._0_4_ = *(int *)(auStack_1e0._4_4_ + 4),
               *(int *)(auStack_1e0._4_4_ + 4) = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1e0._4_4_ + 8) * 4))
                        (auStack_1e0._4_4_);
              auVar92._0_4_ = *(int *)(uVar77 + 8);
              if ((auVar92._0_4_ == 0) ||
                 (*(int *)(uVar77 + 8) = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*(int *)uVar77 + 0x10) * 4))(uVar77);
              }
            }
            piVar46 = piStack_274;
            if ((piStack_274 != (int *)0x0) &&
               (auVar92._0_4_ = piStack_274[1], piStack_274[1] = auVar92._0_4_ + -1,
               auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_274 + 8) * 4))(piStack_274);
              auVar92._0_4_ = piVar46[2];
              if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
              }
            }
            piVar46 = piStack_27c;
            if ((piStack_27c != (int *)0x0) &&
               (auVar92._0_4_ = piStack_27c[1], piStack_27c[1] = auVar92._0_4_ + -1,
               auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*piStack_27c + 8) * 4))(piStack_27c);
              auVar92._0_4_ = piVar46[2];
              if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
              }
            }
            piVar46 = uStack_288._4_4_;
            if ((uStack_288._4_4_ != (int *)0x0) &&
               (auVar92._0_4_ = uStack_288._4_4_[1], uStack_288._4_4_[1] = auVar92._0_4_ + -1,
               auVar92._0_4_ == 0)) {
              (**(code **)((ulonglong)*(uint *)(*uStack_288._4_4_ + 8) * 4))(uStack_288._4_4_);
              auVar92._0_4_ = piVar46[2];
              if ((auVar92._0_4_ == 0) || (piVar46[2] = auVar92._0_4_ + -1, auVar92._0_4_ == 0)) {
                (**(code **)((ulonglong)*(uint *)(*piVar46 + 0x10) * 4))(piVar46);
              }
            }
            if (cStack_3d < '\0') {
              unnamed_function_14769
                        (CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48))));
            }
            if (uStack_88 < 0) {
              unnamed_function_14769(ppppppuStack_90);
            }
            uVar49 = *(uint *)(param1 + 0x2cc);
          }
          iVar63 = iVar63 + 0x10;
          auVar115._0_4_ = auVar115._0_4_ + 1;
        } while (auVar115._0_4_ < uVar49);
      }
    }
  }
  if (*(char *)(param1 + 0x19c) != '\x01') {
    return;
  }
  if (*(char *)(param1 + 0x19d) != '\0') {
    return;
  }
  iVar63 = param1 + 0x110;
  if (*(int *)(param1 + 0x130) != 0) {
    if ((*(double *)(param1 + 0x120) == *(double *)(param1 + 0x88)) &&
       (*(double *)(param1 + 0x128) == *(double *)(param1 + 0x90))) goto code_r0x80f1b73e;
    unnamed_function_8829(iVar63);
  }
  unnamed_function_8825(iVar63,param1 + 0x98,*(double *)(param1 + 0x88),*(double *)(param1 + 0x90));
code_r0x80f1b73e:
  unnamed_function_8827(iVar63,param1 + 0xa8);
  return;
}



/* F12970   WASM index 12970  Address 0x80f1b74c */

undefined4 unnamed_function_12970(int param1,undefined4 param2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 ****ppppuVar3;
  int iVar4;
  undefined8 uStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 ***pppuStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  int *piStack_14;
  int *piStack_c;
  int *piStack_4;
  
  uVar2 = unnamed_function_14745(param2);
  if (uVar2 < 0x7fffffef) {
    if (uVar2 < 0xb) {
      uStack_2c = CONCAT13((char)uVar2,(undefined3)uStack_2c);
      ppppuVar3 = &pppuStack_34;
    }
    else {
      ppppuVar3 = (undefined4 ****)export::_Znwm((uVar2 & 0x7ffffff0) + 0x10);
      uStack_2c = (uVar2 & 0x7ffffff0) + 0x80000010;
      pppuStack_34 = ppppuVar3;
      uStack_30 = uVar2;
    }
    if (uVar2 != 0) {
      memory_copy(0,0,uVar2,param2,ppppuVar3);
    }
    uVar1 = 0;
    *(undefined1 *)(uVar2 + (int)ppppuVar3) = 0;
    unnamed_function_12911(auStack_28,param1 + 0x48,&pppuStack_34);
    if (uStack_2c < 0) {
      unnamed_function_14769(pppuStack_34);
    }
    iVar4 = unnamed_function_7010(auStack_28);
    if (iVar4 != 0) {
      uStack_38 = 4;
      uStack_3c = 0x13963e;
      uStack_48 = 0x40013963e;
      uVar1 = unnamed_function_7014(auStack_28,&uStack_48);
      uVar1 = unnamed_function_7010(uVar1);
    }
    if ((piStack_4 != (int *)0x0) && (iVar4 = piStack_4[1], piStack_4[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_4 + 8) * 4))(piStack_4);
      iVar4 = piStack_4[2];
      if ((iVar4 == 0) || (piStack_4[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_4 + 0x10) * 4))(piStack_4);
      }
    }
    if ((piStack_c != (int *)0x0) && (iVar4 = piStack_c[1], piStack_c[1] = iVar4 + -1, iVar4 == 0))
    {
      (**(code **)((ulonglong)*(uint *)(*piStack_c + 8) * 4))(piStack_c);
      iVar4 = piStack_c[2];
      if ((iVar4 == 0) || (piStack_c[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_c + 0x10) * 4))(piStack_c);
      }
    }
    if ((piStack_14 != (int *)0x0) &&
       (iVar4 = piStack_14[1], piStack_14[1] = iVar4 + -1, iVar4 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_14 + 8) * 4))(piStack_14);
      iVar4 = piStack_14[2];
      if ((iVar4 == 0) || (piStack_14[2] = iVar4 + -1, iVar4 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_14 + 0x10) * 4))(piStack_14);
      }
    }
    return uVar1;
  }
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12971   WASM index 12971  Address 0x80f1b944 */

void unnamed_function_12971(undefined4 param1)

{
  unnamed_function_12939(param1);
  return;
}



/* F12972   WASM index 12972  Address 0x80f1b94d */

void unnamed_function_12972(int param1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param1 + 0x194);
  *(undefined8 *)(param1 + 400) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar1 + 8) * 4))(piVar1);
    iVar2 = piVar1[2];
    if ((iVar2 == 0) || (piVar1[2] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar1 + 0x10) * 4))(piVar1);
    }
  }
  unnamed_function_11904(param1);
  if (*(int *)(param1 + 0x198) != 0) {
    unnamed_function_9295(*(int *)(param1 + 0x198));
    *(undefined4 *)(param1 + 0x198) = 0;
  }
  if (*(int *)(param1 + 0x130) != 0) {
    unnamed_function_8829(param1 + 0x110);
  }
  unnamed_function_12906(param1 + 0x48);
  unnamed_function_12900(param1 + 0x28);
  unnamed_function_12931();
  unnamed_function_8953(param1 + 0x150);
  return;
}



/* F12973   WASM index 12973  Address 0x80f1ba05 */

void unnamed_function_12973(int param1,undefined1 (*param2) [16])

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  int iVar3;
  undefined1 auStack_10 [16];
  
  auVar1 = auStack_10;
  if (*(int *)(param1 + 0x1a0) == 3) {
    if (*(int *)(param1 + 0x1a4) - 1U < 2) {
      puVar2 = (undefined8 *)export::_Znwm(0x10);
      *(undefined1 *)((int)puVar2 + 0xb) = 0;
      *puVar2 = CONCAT17((undefined1)uRam0013962d,uRam00139626);
      *(undefined4 *)((int)puVar2 + 7) = uRam0013962d;
      auStack_10._0_12_ = ZEXT812(0x800000100000000b) << 0x20;
      auStack_10._0_4_ = puVar2;
      unnamed_function_9296(auStack_10);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
      iVar3 = *(int *)(param1 + 0x1a4);
      *(int *)(param1 + 0x1a4) = iVar3 + -1;
      iVar3 = iVar3 * 8;
      auStack_10._0_8_ =
           SUB168(*param2,0) * *(double *)(iVar3 + 0x1d3d90) +
           SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),0);
      auStack_10._8_8_ =
           SUB168(*param2,8) * *(double *)(iVar3 + 0x1d3db0) +
           SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),8);
      unnamed_function_12974(param1,auStack_10);
    }
    else {
      auStack_10[0xb] = 9;
      auStack_10._0_9_ = auVar1._0_9_;
      auStack_10[9] = 0;
      auStack_10[8] = uRam00139897;
      auStack_10._0_8_ = uRam0013988f;
      unnamed_function_9296(auStack_10);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
    }
  }
  return;
}



/* F12974   WASM index 12974  Address 0x80f1bb29 */

void unnamed_function_12974(int param1,double *param2)

{
  double *pdVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar3 = *(int *)(param1 + 0x1a4) * 8;
  dVar4 = *(double *)(iVar3 + 0x1d3db0);
  dVar7 = param2[1] - dVar4 * 0.5;
  dVar6 = 0.0;
  if (0.0 <= dVar7) {
    dVar6 = dVar7;
  }
  dVar7 = 1.0 - dVar4;
  if (dVar4 + dVar6 <= 1.0) {
    dVar7 = dVar6;
  }
  dVar5 = *(double *)(iVar3 + 0x1d3d90);
  dVar8 = *param2 - dVar5 * 0.5;
  dVar6 = 0.0;
  if (0.0 <= dVar8) {
    dVar6 = dVar8;
  }
  dVar8 = 1.0 - dVar5;
  if (dVar5 + dVar6 <= 1.0) {
    dVar8 = dVar6;
  }
  if (*(uint *)(param1 + 0x1a0) < 3) {
    pdVar1 = *(double **)(*(uint *)(param1 + 0x1a0) * 4 + 0x1d3fec);
    dVar2 = (*pdVar1 + pdVar1[2]) * 0.0001220703125;
    dVar6 = *pdVar1 * 0.0001220703125;
    if (dVar6 <= dVar8) {
      dVar6 = dVar8;
    }
    dVar8 = dVar2 - dVar5;
    if (dVar5 + dVar6 <= dVar2) {
      dVar8 = dVar6;
    }
    dVar6 = pdVar1[1] * 0.0001220703125;
    if (dVar6 <= dVar7) {
      dVar6 = dVar7;
    }
    dVar7 = dVar6;
    dVar6 = (pdVar1[1] + pdVar1[3]) * 0.0001220703125;
    if (dVar6 < dVar4 + dVar7) {
      dVar7 = dVar6 - dVar4;
    }
  }
  *(double *)(param1 + 0x1c0) = dVar4;
  *(double *)(param1 + 0x1b8) = dVar5;
  *(double *)(param1 + 0x1b0) = dVar7;
  *(double *)(param1 + 0x1a8) = dVar8;
  if (*(char *)(param1 + 0x1ff) < '\0') {
    **(undefined1 **)(param1 + 500) = 0;
    *(undefined4 *)(param1 + 0x1f8) = 0;
    unnamed_function_12953(param1);
    return;
  }
  *(undefined1 *)(param1 + 0x1ff) = 0;
  *(undefined1 *)(param1 + 500) = 0;
  unnamed_function_12953(param1);
  return;
}



/* F12975   WASM index 12975  Address 0x80f1bcd6 */

void unnamed_function_12975(int param1,undefined1 (*param2) [16])

{
  unkbyte9 Var1;
  undefined1 auVar2 [11];
  int iVar3;
  undefined1 auStack_10 [16];
  
  if (*(int *)(param1 + 0x1a0) == 3) {
    auVar2 = auStack_10._0_11_;
    Var1 = auStack_10._0_9_;
    if (*(uint *)(param1 + 0x1a4) < 2) {
      auStack_10[0xb] = 9;
      auStack_10._0_12_ = CONCAT111(auStack_10[0xb],auVar2);
      auStack_10[9] = 0;
      auStack_10._0_10_ = CONCAT19(auStack_10[9],Var1);
      auStack_10[8] = uRam00138684;
      auStack_10._0_8_ = uRam0013867c;
      unnamed_function_9296(auStack_10);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
      iVar3 = *(int *)(param1 + 0x1a4);
      *(int *)(param1 + 0x1a4) = iVar3 + 1;
      iVar3 = iVar3 * 8;
      auStack_10._0_8_ =
           SUB168(*param2,0) * *(double *)(iVar3 + 0x1d3d90) +
           SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),0);
      auStack_10._8_8_ =
           SUB168(*param2,8) * *(double *)(iVar3 + 0x1d3db0) +
           SUB168(*(undefined1 (*) [16])(param1 + 0x1a8),8);
      unnamed_function_12974(param1,auStack_10);
    }
    else {
      auStack_10[0xb] = 9;
      auStack_10._0_12_ = CONCAT111(auStack_10[0xb],auVar2);
      auStack_10[9] = 0;
      auStack_10._0_10_ = CONCAT19(auStack_10[9],Var1);
      auStack_10[8] = uRam00139897;
      auStack_10._0_8_ = uRam0013988f;
      unnamed_function_9296(auStack_10);
      if (auStack_10[0xb] < '\0') {
        unnamed_function_14769(auStack_10._0_4_);
      }
    }
  }
  return;
}



/* F12976   WASM index 12976  Address 0x80f1bde2 */

void unnamed_function_12976(undefined1 (*param1) [16],int param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  int *piVar4;
  double dVar5;
  undefined4 uStack_c;
  int iStack_8;
  char cStack_1;
  
  piVar4 = (int *)0x0;
  auVar1._8_8_ = 0x4083800000000000;
  auVar1._0_8_ = 0x408db00000000000;
  param1[1] = auVar1;
  auVar2._8_8_ = 0x402c000000000000;
  auVar2._0_8_ = 0x4034000000000000;
  *param1 = auVar2;
  if (*(int *)(param2 + 0x1a4) == 0) {
    unnamed_function_8286(&uStack_c,*(undefined4 *)(param2 + 0x1a0),0);
    if (-1 < cStack_1) {
      iStack_8 = (int)cStack_1;
    }
    if ((iStack_8 != 0) && (piVar4 = (int *)unnamed_function_8569(&uStack_c), *piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    if (cStack_1 < '\0') {
      unnamed_function_14769(uStack_c);
    }
    if (piVar4 != (int *)0x0) {
      dVar5 = (double)piVar4[5];
      dVar3 = (double)piVar4[6];
      if (dVar3 / 624.0 < dVar5 / 950.0) {
        dVar3 = (dVar3 * -950.0) / dVar5 + 624.0;
        dVar5 = dVar3 / 3.0;
        *(double *)(*param1 + 8) = dVar5 + 14.0;
        *(double *)(param1[1] + 8) = (dVar5 - dVar3) + 624.0;
      }
      else {
        dVar3 = (dVar5 * -624.0) / dVar3 + 950.0;
        dVar5 = dVar3 / 3.0;
        *(double *)*param1 = dVar5 + 20.0;
        *(double *)param1[1] = (dVar5 - dVar3) + 950.0;
      }
    }
  }
  return;
}



/* F12977   WASM index 12977  Address 0x80f1bf4d */

void unnamed_function_12977(int *param1)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = dRam001de1a8;
  piVar2 = (int *)*param1;
  if ((((piVar2[2] != 0) && (*(int *)(piVar2[2] + 4) != -1)) &&
      (iVar3 = *piVar2, *(char *)(iVar3 + 0x19c) == '\x01')) &&
     ((*(byte *)(iVar3 + 0x248) & 1) == 0)) {
    dVar4 = *(double *)(piVar2 + 6);
    dVar5 = *(double *)(piVar2 + 4);
    *(undefined1 *)(iVar3 + 0x240) = 1;
    dVar5 = dVar5 / dVar1;
    *(double *)(iVar3 + 0x230) = dVar5;
    dVar4 = dVar4 / dVar1;
    *(double *)(iVar3 + 0x238) = dVar4;
    *(double *)(iVar3 + 0x220) = dVar5 - *(double *)(iVar3 + 0x268);
    *(double *)(iVar3 + 0x228) = dVar4 - *(double *)(iVar3 + 0x270);
  }
  return;
}



/* F12978   WASM index 12978  Address 0x80f1bfe3 */

undefined8 * unnamed_function_12978(undefined8 *param1)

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
  *(undefined1 (*) [16])(puVar1 + 2) = *(undefined1 (*) [16])(param1 + 2);
  return puVar1;
}



/* F12979   WASM index 12979  Address 0x80f1c024 */

void unnamed_function_12979(undefined4 param1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [16];
  undefined8 *puStack_c;
  longlong lStack_8;
  
  puStack_c = (undefined8 *)export::_Znwm(0x10);
  *(undefined1 *)((int)puStack_c + 0xd) = 0;
  *puStack_c = CONCAT35(uRam00138f95,uRam00138f90);
  *(ulonglong *)((int)puStack_c + 5) = CONCAT53(uRam00138f98,uRam00138f95);
  lStack_8 = -0x7fffffeffffffff3;
  _auStack_20 = ZEXT816(0);
  auStack_30 = ZEXT816(0);
  auStack_38[0] = 4;
  puVar2 = (undefined4 *)export::_Znwm(0x18);
  puVar2[5] = 0;
  *puVar2 = 0x1743b8;
  *(undefined1 (*) [16])(puVar2 + 1) = ZEXT816(0);
  auStack_1c._0_4_ = puVar2;
  auStack_20 = (undefined1  [4])(puVar2 + 3);
  unnamed_function_11890(&puStack_c,auStack_38);
  uVar1 = auStack_1c._8_4_;
  if (((int *)auStack_1c._8_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._8_4_ + 4), *(int *)(auStack_1c._8_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._8_4_ + 8) * 4))(auStack_1c._8_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_1c._0_4_;
  if (((int *)auStack_1c._0_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_1c._0_4_ + 4), *(int *)(auStack_1c._0_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_1c._0_4_ + 8) * 4))(auStack_1c._0_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  uVar1 = auStack_30._12_4_;
  if (((int *)auStack_30._12_4_ != (int *)0x0) &&
     (iVar3 = *(int *)(auStack_30._12_4_ + 4), *(int *)(auStack_30._12_4_ + 4) = iVar3 + -1,
     iVar3 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*(int *)auStack_30._12_4_ + 8) * 4))(auStack_30._12_4_);
    iVar3 = *(int *)(uVar1 + 8);
    if ((iVar3 == 0) || (*(int *)(uVar1 + 8) = iVar3 + -1, iVar3 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)uVar1 + 0x10) * 4))(uVar1);
    }
  }
  if (lStack_8 < 0) {
    unnamed_function_14769(puStack_c);
  }
  return;
}



/* F12980   WASM index 12980  Address 0x80f1c212 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void unnamed_function_12980(undefined1 (*param1) [16],undefined4 param2,undefined4 param3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 **param2_00;
  undefined8 **ppuVar9;
  undefined8 ***param1_00;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 param1_01;
  undefined4 param1_02;
  undefined4 param1_03;
  undefined4 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  undefined8 **ppuVar20;
  int iVar21;
  int iVar22;
  undefined8 *puVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  uint uVar28;
  uint param2_01;
  undefined8 *puVar29;
  int *param2_02;
  undefined4 *puVar30;
  undefined8 **ppuVar31;
  undefined8 *puVar32;
  undefined8 **ppuStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 *puStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  undefined8 ***pppuStack_1c;
  undefined8 **ppuStack_18;
  undefined8 ***pppuStack_14;
  undefined8 *puStack_10;
  undefined8 *puStack_c;
  undefined8 *puStack_4;
  
  param1_01 = unnamed_function_7012(param3,0);
  param1_02 = unnamed_function_7012(param3,1);
  param1_03 = unnamed_function_7012(param3,2);
  uVar12 = unnamed_function_7012(param3,3);
  dVar13 = unnamed_function_5753(uVar12);
  param2_01 = 0;
  dVar14 = import::h::now();
  puStack_5c = &uStack_58;
  uStack_58 = 0;
  dVar14 = dVar14 / 1000.0;
  if (0.0 < dVar13) {
    do {
      uVar12 = unnamed_function_7012(param1_01,param2_01);
      unnamed_function_5761(&ppuStack_68,uVar12);
      uVar12 = unnamed_function_7012(param1_02,param2_01);
      dVar15 = unnamed_function_5753(uVar12);
      uVar12 = unnamed_function_7012(param1_03,param2_01);
      dVar16 = unnamed_function_5753(uVar12);
      ppuStack_18 = &puStack_5c;
      unnamed_function_575(&uStack_50,&ppuStack_18,&ppuStack_68,&ppuStack_68);
      if (cRam001f47b8 == '\0') {
        uRam001f47a8 = 0;
        _uRam001f4798 = ZEXT816(0);
        uRam001f47b0 = 0x3f80000000000000;
        unnamed_function_14685(0x3463);
        cRam001f47b8 = '\x01';
      }
      dVar15 = dVar15 / 100.0;
      dVar16 = dVar16 / 100.0;
      iVar18 = unnamed_function_169(0x1f47a4,&ppuStack_68);
      if (iVar18 == 0) {
        if (cRam001f47b8 == '\0') {
          uRam001f47a8 = 0;
          _uRam001f4798 = ZEXT816(0);
          uRam001f47b0 = 0x3f80000000000000;
          unnamed_function_14685(0x3463);
          cRam001f47b8 = '\x01';
        }
        dStack_40 = dVar15;
        dStack_38 = dVar16;
        dStack_30 = dVar14;
        dStack_28 = dVar14;
        uStack_48 = dVar16;
        uStack_50 = dVar15;
        iVar18 = unnamed_function_169(0x1f47a4,&ppuStack_68);
        if (iVar18 == 0) {
          puVar23 = (undefined8 *)uRam001f4798._4_4_;
          puStack_4 = (undefined8 *)0x1f47a4;
          pppuStack_1c = &ppuStack_68;
          unnamed_function_167(&ppuStack_18,&puStack_4,&ppuStack_68,&pppuStack_1c);
          ppuStack_18[5] = puVar23;
          uVar11 = (uint)uRam001f4798._4_4_;
          puVar23 = (undefined8 *)((int)(undefined8 *)uRam001f4798 + (int)uRam001f4798._4_4_ * 0x40)
          ;
          puStack_c = &uRam001f4798;
          puStack_10 = &uStack_50;
          ppuStack_18 = &puStack_4;
          pppuStack_14 = &ppuStack_68;
          puStack_4 = puVar23;
          if (uRam001f4798._4_4_ == (undefined8 **)(uint)uRam001f47a0) {
            uVar17 = (int)uRam001f4798._4_4_ + 1;
            if (0x3ffffff < uVar17) {
              unnamed_function_201();
              do {
                halt_trap();
              } while( true );
            }
            uVar28 = (uint)uRam001f47a0 << 1;
            if ((uint)uRam001f47a0 << 1 <= uVar17) {
              uVar28 = uVar17;
            }
            uVar17 = 0x3ffffff;
            if ((uint)uRam001f47a0 < 0x1ffffff) {
              uVar17 = uVar28;
            }
            if (uVar17 == 0) {
              iVar18 = 0;
            }
            else {
              if (0x3ffffff < uVar17) {
                unnamed_function_197();
                do {
                  halt_trap();
                } while( true );
              }
              iVar18 = export::_Znwm(uVar17 << 6);
            }
            puVar23 = (undefined8 *)(iVar18 + uVar11 * 0x40);
            if (iStack_60 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar23,ppuStack_68,uStack_64);
              uVar11 = (uint)uRam001f4798._4_4_;
              dVar15 = uStack_48;
            }
            else {
              *(int *)(puVar23 + 1) = iStack_60;
              *puVar23 = CONCAT44(uStack_64,ppuStack_68);
              dVar15 = uStack_48;
            }
            uStack_48._4_4_ = (undefined4)((ulonglong)dVar15 >> 0x20);
            uStack_48._0_4_ = SUB84(dVar15,0);
            auVar8._8_8_ = dStack_28;
            auVar8._0_8_ = dStack_30;
            *(undefined1 (*) [16])(puVar23 + 6) = auVar8;
            auVar7._8_8_ = dStack_38;
            auVar7._0_8_ = dStack_40;
            *(undefined1 (*) [16])(puVar23 + 4) = auVar7;
            auVar6._8_4_ = (undefined8 ***)uStack_48;
            auVar6._0_8_ = uStack_50;
            auVar6._12_4_ = uStack_48._4_4_;
            *(undefined1 (*) [16])(puVar23 + 2) = auVar6;
            iVar24 = uVar11 * 0x40;
            iVar18 = (int)(undefined8 *)uRam001f4798;
            if (iVar24 != 0) {
              memory_copy(0,0,iVar24,(undefined8 *)uRam001f4798,puVar23 + uVar11 * -8);
            }
                    /* WARNING: Ignoring partial resolution of indirect */
            uRam001f47a0._0_4_ = uVar17;
                    /* WARNING: Ignoring partial resolution of indirect */
            uRam001f4798._4_4_ = (undefined8 **)(iVar24 + 0x40 >> 6);
                    /* WARNING: Ignoring partial resolution of indirect */
            uRam001f4798._0_4_ = puVar23 + uVar11 * -8;
            if (iVar18 != 0) {
              uStack_48 = dVar15;
              unnamed_function_14769(iVar18);
              dVar15 = uStack_48;
            }
            *ppuStack_18 = puVar23 + 8;
            uStack_48 = dVar15;
          }
          else {
            if (iStack_60 < 0) {
              export::
              _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                        (puVar23,ppuStack_68,uStack_64);
              dVar15 = uStack_48;
            }
            else {
              *(int *)(puVar23 + 1) = iStack_60;
              *puVar23 = CONCAT44(uStack_64,ppuStack_68);
              dVar15 = uStack_48;
            }
            uStack_48._4_4_ = (undefined4)((ulonglong)dVar15 >> 0x20);
            uStack_48._0_4_ = SUB84(dVar15,0);
            auVar5._8_8_ = dStack_28;
            auVar5._0_8_ = dStack_30;
            *(undefined1 (*) [16])(puVar23 + 6) = auVar5;
            auVar3._8_8_ = dStack_38;
            auVar3._0_8_ = dStack_40;
            *(undefined1 (*) [16])(puVar23 + 4) = auVar3;
            auVar1._8_4_ = (undefined8 ***)uStack_48;
            auVar1._0_8_ = uStack_50;
            auVar1._12_4_ = uStack_48._4_4_;
            *(undefined1 (*) [16])(puVar23 + 2) = auVar1;
            puStack_4 = puStack_4 + 8;
            uStack_48 = dVar15;
          }
          uRam001f4798._4_4_ =
               (undefined8 **)((int)puStack_4 - (int)(undefined8 *)uRam001f4798 >> 6);
        }
        else {
          iVar18 = (int)(undefined8 *)uRam001f4798 + *(int *)(iVar18 + 0x14) * 0x40;
          auVar4._8_8_ = dStack_28;
          auVar4._0_8_ = dStack_30;
          *(undefined1 (*) [16])(iVar18 + 0x30) = auVar4;
          auVar2._8_8_ = dStack_38;
          auVar2._0_8_ = dStack_40;
          *(undefined1 (*) [16])(iVar18 + 0x20) = auVar2;
          auVar27._8_4_ = (undefined8 ***)uStack_48;
          auVar27._0_8_ = uStack_50;
          auVar27._12_4_ = uStack_48._4_4_;
          *(undefined1 (*) [16])(iVar18 + 0x10) = auVar27;
        }
      }
      else {
        iVar18 = (int)(undefined8 *)uRam001f4798 + *(int *)(iVar18 + 0x14) * 0x40;
        auVar27 = *(undefined1 (*) [16])(iVar18 + 0x20);
        *(double *)(iVar18 + 0x28) = dVar16;
        *(double *)(iVar18 + 0x20) = dVar15;
        *(undefined1 (*) [16])(iVar18 + 0x10) = auVar27;
        uVar26 = *(undefined8 *)(iVar18 + 0x38);
        *(double *)(iVar18 + 0x38) = dVar14;
        *(undefined8 *)(iVar18 + 0x30) = uVar26;
      }
      if (iStack_60 < 0) {
        unnamed_function_14769(ppuStack_68);
      }
      param2_01 = param2_01 + 1;
    } while ((double)param2_01 < dVar13);
  }
  if (cRam001f47b8 == '\0') {
    uRam001f47a8 = 0;
    _uRam001f4798 = ZEXT816(0);
    uRam001f47b0 = 0x3f80000000000000;
    unnamed_function_14685(0x3463);
    cRam001f47b8 = '\x01';
  }
  pppuStack_14 = (undefined8 ***)0x0;
  puVar23 = (undefined8 *)uRam001f4798._4_4_;
  if (uRam001f4798._4_4_ != (undefined8 **)0x0) {
    if ((undefined8 *)0x15555555 < uRam001f4798._4_4_) {
      unnamed_function_201();
      do {
        halt_trap();
      } while( true );
    }
    ppuStack_18 = (undefined8 **)export::_Znwm((int)uRam001f4798._4_4_ * 0xc);
    puStack_10 = puVar23;
    iVar18 = (int)puVar23 << 6;
    puVar29 = (undefined8 *)0x0;
    puVar23 = (undefined8 *)uRam001f4798;
    do {
      uStack_48._4_4_ = (undefined4)((ulonglong)uStack_48 >> 0x20);
      ppuStack_68 = ppuStack_18 + (int)puVar29 * 3;
      uStack_48._0_4_ = &ppuStack_18;
      uStack_50._0_4_ = &ppuStack_68;
      uStack_50._4_4_ = puVar23;
      if (puStack_10 == puVar29) {
        unnamed_function_174(&uStack_50);
      }
      else {
        if (*(char *)((int)puVar23 + 0xb) < '\0') {
          export::
          _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                    (ppuStack_68,*(undefined4 *)puVar23,*(undefined4 *)((int)puVar23 + 4));
        }
        else {
          ppuStack_68[2] = *(undefined8 **)(puVar23 + 1);
          *(undefined8 *)ppuStack_68 = *puVar23;
        }
        ppuStack_68 = ppuStack_68 + 3;
      }
      ppuVar9 = ppuStack_68;
      puVar29 = (undefined8 *)(((int)ppuStack_68 - (int)ppuStack_18) / 0xc);
      puVar23 = puVar23 + 8;
      iVar18 = iVar18 + -0x40;
      pppuStack_14 = (undefined8 ***)puVar29;
      param2_00 = ppuStack_18;
      ppuVar20 = ppuStack_18;
    } while (iVar18 != 0);
    for (; ppuStack_18 = ppuVar20, param2_00 != ppuVar9; param2_00 = param2_00 + 3) {
      if ((int *)uStack_58 != (int *)0x0) {
        puVar29 = (undefined8 *)(int)*(char *)((int)param2_00 + 0xb);
        puVar23 = param2_00[1];
        if (-1 < (int)puVar29) {
          puVar23 = puVar29;
        }
        piVar19 = (int *)uStack_58;
        ppuVar20 = (undefined8 **)*param2_00;
        if (-1 < (int)puVar29) {
          ppuVar20 = param2_00;
        }
        do {
          puVar29 = (undefined8 *)(int)*(char *)((int)piVar19 + 0x1b);
          param2_02 = (int *)piVar19[4];
          if (-1 < (int)puVar29) {
            param2_02 = piVar19 + 4;
          }
          puVar32 = (undefined8 *)piVar19[5];
          if (-1 < (int)puVar29) {
            puVar32 = puVar29;
          }
          puVar29 = puVar32;
          if (puVar23 <= puVar32) {
            puVar29 = puVar23;
          }
          iVar18 = unnamed_function_14743(ppuVar20,param2_02,puVar29);
          if (iVar18 == 0) {
            if (puVar23 == puVar32) goto code_r0x80f1cb42;
            if (puVar32 <= puVar23) goto code_r0x80f1c8bc;
          }
          else if (-1 < iVar18) {
code_r0x80f1c8bc:
            piVar19 = piVar19 + 1;
          }
          piVar19 = (int *)*piVar19;
        } while (piVar19 != (int *)0x0);
      }
      if (cRam001f47b8 == '\0') {
        uRam001f47a8 = 0;
        _uRam001f4798 = ZEXT816(0);
        uRam001f47b0 = 0x3f80000000000000;
        unnamed_function_14685(0x3463);
        cRam001f47b8 = '\x01';
      }
      iVar18 = unnamed_function_169(0x1f47a4,param2_00);
      if (iVar18 != 0) {
        ppuVar20 = *(undefined8 ***)(iVar18 + 0x14);
        unnamed_function_170(&uStack_50,0x1f47a4,iVar18);
        param1_00 = (undefined8 ***)uStack_50;
        uStack_50._0_4_ = (undefined8 ***)0x0;
        if (param1_00 != (undefined8 ***)0x0) {
          if (((char)uStack_48 == '\x01') && (*(char *)((int)param1_00 + 0x13) < '\0')) {
            unnamed_function_14769(param1_00[2]);
          }
          unnamed_function_14769(param1_00);
        }
        iVar21 = (int)ppuVar20 * 0x40;
        iVar24 = (int)(undefined8 *)uRam001f4798;
        iVar18 = (int)(undefined8 *)uRam001f4798;
        if (uRam001f4798._4_4_ != (undefined8 **)((int)ppuVar20 + 1)) {
          iVar22 = (int)uRam001f4798._4_4_ * 0x40 + -0x40;
          iVar18 = -(int)(undefined8 *)uRam001f4798;
          do {
            puVar23 = (undefined8 *)(iVar21 + iVar24);
            if (*(char *)((int)puVar23 + 0xb) < '\0') {
              unnamed_function_14769(*(undefined4 *)puVar23);
            }
            *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar23 + 9);
            *puVar23 = puVar23[8];
            *(undefined1 *)(puVar23 + 8) = 0;
            *(undefined1 *)((int)puVar23 + 0x4b) = 0;
            *(undefined1 (*) [16])(puVar23 + 2) = *(undefined1 (*) [16])(puVar23 + 10);
            *(undefined1 (*) [16])(puVar23 + 4) = *(undefined1 (*) [16])(puVar23 + 0xc);
            *(undefined1 (*) [16])(puVar23 + 6) = *(undefined1 (*) [16])(puVar23 + 0xe);
            iVar18 = iVar18 + -0x40;
            iVar24 = iVar24 + 0x40;
            iVar22 = iVar22 + -0x40;
          } while (iVar21 != iVar22);
          iVar24 = (int)(undefined8 *)uRam001f4798;
          iVar18 = -iVar18;
        }
        puVar25 = (undefined4 *)(iVar21 + iVar18);
        puVar30 = (undefined4 *)(iVar24 + (int)uRam001f4798._4_4_ * 0x40);
        if (puVar25 != puVar30) {
          do {
            puVar10 = puVar30 + -0x10;
            if (*(char *)((int)puVar30 + -0x35) < '\0') {
              unnamed_function_14769(*puVar10);
            }
            puVar30 = puVar10;
          } while (puVar10 != puVar25);
          iVar24 = (int)(undefined8 *)uRam001f4798;
        }
        ppuVar31 = (undefined8 **)((int)puVar25 - iVar24 >> 6);
        uRam001f4798._4_4_ = ppuVar31;
        if (ppuVar20 < ppuVar31) {
          do {
            puStack_4 = (undefined8 *)((int)(undefined8 *)uRam001f4798 + iVar21);
            ppuStack_68 = (undefined8 **)((int)&uRam001f47a0 + 4);
            unnamed_function_167(&uStack_50,&ppuStack_68,puStack_4,&puStack_4);
            ((undefined8 ***)uStack_50)[5] = ppuVar20;
            iVar21 = iVar21 + 0x40;
            ppuVar20 = (undefined8 **)((int)ppuVar20 + 1);
          } while (ppuVar20 < uRam001f4798._4_4_);
        }
      }
code_r0x80f1cb42:
      ppuVar20 = ppuStack_18;
    }
    if (ppuVar20 != (undefined8 **)0x0) {
      if (pppuStack_14 != (undefined8 ***)0x0) {
        iVar18 = (int)pppuStack_14 * 0xc;
        do {
          if (*(char *)((int)ppuVar20 + iVar18 + -1) < '\0') {
            unnamed_function_14769(*(undefined4 *)((int)ppuVar20 + iVar18 + -0xc));
          }
          iVar18 = iVar18 + -0xc;
        } while (iVar18 != 0);
      }
      pppuStack_14 = (undefined8 ***)(((int)ppuVar20 - (int)ppuStack_18) / 0xc);
      unnamed_function_14769(ppuStack_18);
    }
  }
  uStack_50._4_4_ = (undefined8 *)((ulonglong)uStack_50 >> 0x20);
  uStack_50._0_4_ = (undefined8 ***)&puStack_5c;
  dRam001de740 = dVar14;
  unnamed_function_525(&uStack_50,(int *)uStack_58);
  *(undefined8 *)param1[2] = 0;
  param1[1] = ZEXT816(0);
  *param1 = ZEXT816(0);
  return;
}



/* F12981   WASM index 12981  Address 0x80f1cc31 */

void unnamed_function_12981(int param1,int param2,double *param3,undefined4 param4,double param5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 in_register_20000004;
  undefined8 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 *puVar10;
  int *param3_00;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  int param3_01;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined1 auStack_318 [16];
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [16];
  undefined8 uStack_2e0;
  double dStack_2d8;
  undefined8 uStack_2d0;
  undefined1 auStack_2c8 [16];
  undefined8 uStack_2b8;
  double dStack_2b0;
  undefined8 uStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 uStack_290;
  double dStack_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [16];
  undefined8 uStack_268;
  double dStack_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined8 uStack_230;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined8 uStack_208;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined4 uStack_1e0;
  int *piStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  int iStack_1cc;
  undefined1 uStack_1c8;
  undefined7 uStack_1c7;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined1 uStack_1a0;
  undefined7 uStack_19f;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [16];
  undefined1 uStack_178;
  undefined7 uStack_177;
  double dStack_170;
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 uStack_150;
  undefined7 uStack_14f;
  double dStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  undefined1 uStack_128;
  undefined7 uStack_127;
  double dStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [16];
  undefined1 uStack_100;
  undefined7 uStack_ff;
  double dStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  int iStack_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 uStack_c0;
  undefined4 *puStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined1 auStack_88 [16];
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 uStack_70;
  undefined4 uStack_68;
  int *piStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [12];
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar7 = unnamed_function_7010(param4);
  if (iVar7 == 0) {
    return;
  }
  uStack_4 = 1;
  uStack_8 = 0x12f853;
  uStack_38 = 0x10012f853;
  uVar8 = unnamed_function_7014(param4,&uStack_38);
  dVar14 = unnamed_function_5753(uVar8);
  uStack_c = 1;
  uStack_10 = 0x12f06b;
  uStack_40 = 0x10012f06b;
  uVar8 = unnamed_function_7014(param4,&uStack_40);
  dVar15 = unnamed_function_5753(uVar8);
  uStack_14 = 1;
  uStack_18 = 0x12e198;
  uStack_48 = 0x10012e198;
  uVar8 = unnamed_function_7014(param4,&uStack_48);
  dVar16 = unnamed_function_5753(uVar8);
  if ((((2560.0 <= dVar16) || (dVar14 < 5632.0)) || (7680.0 <= dVar14)) || (dVar16 < 512.0)) {
    if (((7168.0 <= dVar16) || (dVar14 < 1024.0)) || ((3584.0 <= dVar14 || (dVar16 < 5120.0)))) {
      iVar7 = 2;
      if (dVar16 < 0.0) {
        iVar7 = 3;
      }
      if (1536.0 <= dVar14) {
        iVar7 = 3;
      }
      if (dVar14 < 0.0) {
        iVar7 = 3;
      }
      if (1536.0 <= dVar16) {
        iVar7 = 3;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  else {
    iVar7 = 0;
  }
  if (iVar7 != *(int *)(param1 + 0x1a0)) {
    return;
  }
  dVar17 = *(double *)(param1 + 0x1d0);
  bVar2 = dVar16 * 0.0001220703125 < dVar17;
  dVar18 = dVar17;
  if (!bVar2) {
    dVar18 = dVar16 * 0.0001220703125;
  }
  dVar17 = dVar17 + *(double *)(param1 + 0x1e0);
  bVar3 = dVar17 < dVar18;
  dVar27 = *(double *)(param1 + 0x1c8);
  bVar1 = dVar14 * 0.0001220703125 < dVar27;
  dVar16 = dVar27;
  if (!bVar1) {
    dVar16 = dVar14 * 0.0001220703125;
  }
  dVar27 = dVar27 + *(double *)(param1 + 0x1d8);
  bVar4 = dVar27 < dVar16;
  if (bVar3 || ((bVar2 || bVar1) || bVar4)) {
    uVar8 = 0x13f677;
  }
  else {
    dVar14 = *(double *)(*(int *)(param2 + 0x138) + 0x38);
    if (dVar15 <= dVar14 + 5.0) {
      uVar8 = 0x13f7df;
      if (dVar14 + -5.0 <= dVar15) {
        uVar8 = 0x13f706;
      }
    }
    else {
      uVar8 = 0x13f7fb;
    }
  }
  uVar9 = unnamed_function_14745(uVar8);
  if (0x7fffffee < uVar9) goto code_r0x80f1d991;
  if (uVar9 < 0xb) {
    uStack_20 = CONCAT13((char)uVar9,(undefined3)uStack_20);
    puVar10 = &uStack_28;
  }
  else {
    puVar10 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
    uStack_20 = (uVar9 & 0x7ffffff0) + 0x80000010;
    uStack_28 = CONCAT44(uVar9,puVar10);
  }
  if (uVar9 != 0) {
    memory_copy(0,0,uVar9,uVar8,puVar10);
  }
  param3_00 = (int *)0x0;
  *(undefined1 *)(uVar9 + (int)puVar10) = 0;
  iVar7 = uStack_28._4_4_;
  if (-1 < uStack_20._3_1_) {
    iVar7 = (int)uStack_20._3_1_;
  }
  if (iVar7 != 0) {
    param3_00 = (int *)unnamed_function_8569(&uStack_28);
    if (*param3_00 == 0) {
      param3_00 = (int *)0x0;
    }
  }
  if (uStack_20._3_1_ < '\0') {
    unnamed_function_14769((undefined8 *)uStack_28);
  }
  if (param3_00 == (int *)0x0) {
    return;
  }
  dVar14 = *param3;
  dVar15 = param3[2];
  dVar21 = *(double *)(param1 + 0x1d8);
  dVar22 = *(double *)(param1 + 0x1c8);
  dVar23 = *(double *)(param1 + 0x1e0);
  dVar24 = *(double *)(param1 + 0x1d0);
  dVar25 = param3[3];
  dVar26 = param3[1];
  puVar10 = (undefined8 *)(param1 + 0x68);
  unnamed_function_12932(puVar10);
  if (!bVar3) {
    dVar17 = dVar18;
  }
  dVar17 = ((dVar26 + dVar25) - dVar25 * ((dVar17 - dVar24) / dVar23)) + -8.0;
  if (!bVar4) {
    dVar27 = dVar16;
  }
  dVar14 = dVar14 + dVar15 * ((dVar27 - dVar22) / dVar21) + -8.0;
  if (bVar3 || ((bVar2 || bVar1) || bVar4)) {
    dVar16 = param3[1];
    dVar15 = param3[3];
    dVar18 = *param3;
    dVar27 = param3[2];
    dVar21 = dVar14 + 8.0;
    dVar22 = dVar17 + 8.0;
    auVar19._0_8_ =
         SUB168(*(undefined1 (*) [16])(param1 + 0xf0),0) +
         SUB168(*(undefined1 (*) [16])(param1 + 0xd0),0) * dVar21 +
         dVar22 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),0);
    auVar19._8_8_ =
         SUB168(*(undefined1 (*) [16])(param1 + 0xf0),8) +
         SUB168(*(undefined1 (*) [16])(param1 + 0xd0),8) * dVar21 +
         dVar22 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),8);
    *(undefined1 (*) [16])(param1 + 0xf0) = auVar19;
    dVar15 = (dVar22 - (dVar16 + dVar15 * 0.5)) / dVar15;
    dVar16 = unnamed_function_14693(dVar15,(dVar21 - (dVar18 + dVar27 * 0.5)) / dVar27);
    in_register_20000004 = (undefined4)((ulonglong)dVar15 >> 0x20);
    unnamed_function_12934(puVar10,(((dVar16 * 180.0) / 3.14 + 90.0) * 3.141592653589793) / 180.0);
    auVar20._0_8_ =
         SUB168(*(undefined1 (*) [16])(param1 + 0xf0),0) +
         SUB168(*(undefined1 (*) [16])(param1 + 0xd0),0) * -dVar21 +
         -dVar22 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),0);
    auVar20._8_8_ =
         SUB168(*(undefined1 (*) [16])(param1 + 0xf0),8) +
         SUB168(*(undefined1 (*) [16])(param1 + 0xd0),8) * -dVar21 +
         -dVar22 * SUB168(*(undefined1 (*) [16])(param1 + 0xe0),8);
    *(undefined1 (*) [16])(param1 + 0xf0) = auVar20;
  }
  uStack_30 = 0x13848a;
  uStack_2c = 1;
  uStack_50 = 0x10013848a;
  dVar16 = param5 * 16.0;
  uVar11 = unnamed_function_7014(param4,&uStack_50);
  dVar15 = unnamed_function_5753(uVar11);
  if (((!bVar3 && ((!bVar2 && !bVar1) && !bVar4)) && 0.0 < dVar15) &&
     (iVar7 = *(int *)(param1 + 0x80), iVar7 != 0)) {
    dVar18 = ((dVar15 * 0.0001220703125) / *(double *)(param1 + 0x1d8)) * param3[2];
    dVar15 = dVar16 * 0.75;
    if (dVar16 * 0.75 <= dVar18) {
      dVar15 = dVar18;
    }
    if (*(char *)(param1 + 0x73) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_28,*(undefined4 *)(param1 + 0x68),*(undefined4 *)(param1 + 0x6c));
      iVar7 = *(int *)(param1 + 0x80);
    }
    else {
      uStack_20 = *(int *)(param1 + 0x70);
      uStack_28 = *puVar10;
    }
    export::_ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_externalEPKc
              (puVar10,iVar7);
    _auStack_60 = ZEXT816(0);
    uStack_70 = 0;
    uStack_68 = 0;
    piStack_64 = (int *)0x0;
    uStack_78 = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_5c._0_4_ = puVar12;
    uStack_98 = 0;
    uStack_a0 = 3;
    auStack_60 = (undefined1  [4])(puVar12 + 3);
    puStack_8c = (undefined4 *)export::_Znwm(0x18);
    *(undefined1 *)((int)puStack_8c + 0x17) = 4;
    *puStack_8c = 0x174328;
    *(undefined8 *)(puStack_8c + 1) = 0;
    *(undefined1 *)(puStack_8c + 4) = 0;
    puStack_8c[3] = 0x676e6972;
    puStack_90 = puStack_8c + 3;
    auStack_88 = ZEXT816(0);
    auStack_200 = ZEXT816(0);
    auStack_218._1_7_ = uStack_9f;
    auStack_218[0] = uStack_a0;
    auStack_218._8_8_ = uStack_98;
    uStack_208 = CONCAT44(puStack_8c,puStack_90);
    unnamed_function_7013(&uStack_78,auStack_218);
    if (*(char *)(param1 + 0x73) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d8,*(undefined4 *)puVar10,*(undefined4 *)(param1 + 0x6c));
    }
    else {
      iStack_d0 = *(int *)(param1 + 0x70);
      uStack_d8 = *puVar10;
    }
    uStack_c0 = 0;
    uStack_c8 = 3;
    puStack_b4 = (undefined4 *)export::_Znwm(0x18);
    *puStack_b4 = 0x174328;
    *(undefined8 *)(puStack_b4 + 1) = 0;
    puStack_b4[5] = iStack_d0;
    *(undefined8 *)(puStack_b4 + 3) = uStack_d8;
    auStack_228 = ZEXT816(0);
    puStack_b8 = puStack_b4 + 3;
    uStack_d8 = 0;
    iStack_d0 = 0;
    auStack_240._1_7_ = uStack_c7;
    auStack_240[0] = uStack_c8;
    auStack_240._8_8_ = uStack_c0;
    uStack_230 = CONCAT44(puStack_b4,puStack_b8);
    auStack_b0 = auStack_228;
    unnamed_function_7013(&uStack_78,auStack_240);
    if (iStack_d0 < 0) {
      unnamed_function_14769((undefined4)uStack_d8);
    }
    uStack_100 = 2;
    uStack_f0 = 0;
    auStack_e8 = ZEXT816(0);
    uStack_258 = 0;
    auStack_250 = ZEXT816(0);
    uStack_268 = CONCAT71(uStack_ff,2);
    dStack_260 = (dVar14 + 8.0 + *(double *)(param1 + 0xf0)) - dVar15;
    dStack_f8 = dStack_260;
    unnamed_function_7013(&uStack_78,&uStack_268);
    uStack_128 = 2;
    uStack_118 = 0;
    auStack_110 = ZEXT816(0);
    uStack_280 = 0;
    auStack_278 = ZEXT816(0);
    uStack_290 = CONCAT71(uStack_127,2);
    dStack_288 = (dVar17 + 8.0 + *(double *)(param1 + 0xf8)) - dVar15;
    dStack_120 = dStack_288;
    unnamed_function_7013(&uStack_78,&uStack_290);
    uStack_150 = 2;
    dVar15 = dVar15 + dVar15;
    uStack_140 = 0;
    auStack_138 = ZEXT816(0);
    uStack_2a8 = 0;
    auStack_2a0 = ZEXT816(0);
    uStack_2b8 = CONCAT71(uStack_14f,2);
    dStack_2b0 = dVar15;
    dStack_148 = dVar15;
    unnamed_function_7013(&uStack_78,&uStack_2b8);
    uStack_178 = 2;
    uStack_168 = 0;
    auStack_160 = ZEXT816(0);
    uStack_2d0 = 0;
    auStack_2c8 = ZEXT816(0);
    uStack_2e0 = CONCAT71(uStack_177,2);
    dStack_2d8 = dVar15;
    dStack_170 = dVar15;
    unnamed_function_7013(&uStack_78,&uStack_2e0);
    uStack_1a0 = 2;
    uStack_190 = 0;
    auStack_188 = ZEXT816(0);
    uStack_300 = *(undefined8 *)(param1 + 0x78);
    uStack_2f8 = 0;
    auStack_2f0 = ZEXT816(0);
    uStack_308 = CONCAT71(uStack_19f,2);
    uStack_198 = uStack_300;
    unnamed_function_7013(&uStack_78,&uStack_308);
    uStack_1c8 = 2;
    uStack_1c0 = 0x4000000000000000;
    uStack_1b8 = 0;
    auStack_1b0 = ZEXT816(0);
    uStack_328 = 0x4000000000000000;
    uStack_320 = 0;
    auStack_318 = ZEXT816(0);
    uStack_330 = CONCAT71(uStack_1c7,2);
    unnamed_function_7013(&uStack_78,&uStack_330);
    auStack_358._1_7_ = uStack_77;
    auStack_358[0] = uStack_78;
    auStack_358._8_8_ = uStack_70;
    uStack_1e0 = uStack_68;
    piStack_1dc = piStack_64;
    if (piStack_64 != (int *)0x0) {
      piStack_64[1] = piStack_64[1] + 1;
    }
    uStack_1d8 = auStack_60;
    iStack_1d4 = auStack_5c._0_4_;
    if (auStack_5c._0_4_ != 0) {
      *(int *)(auStack_5c._0_4_ + 4) = *(int *)(auStack_5c._0_4_ + 4) + 1;
    }
    uStack_1d0 = auStack_5c._4_4_;
    iStack_1cc = auStack_5c._8_4_;
    if (auStack_5c._8_4_ != 0) {
      *(int *)(auStack_5c._8_4_ + 4) = *(int *)(auStack_5c._8_4_ + 4) + 1;
    }
    uStack_338 = auStack_60._8_8_;
    auStack_348._4_4_ = piStack_64;
    auStack_348._0_4_ = uStack_68;
    auStack_348._8_4_ = auStack_60;
    auStack_348._12_4_ = auStack_5c._0_4_;
    auStack_1f0 = auStack_358;
    unnamed_function_7013(param1 + 0xa8,auStack_358);
    uVar11 = auStack_5c._8_4_;
    if (((int *)auStack_5c._8_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_5c._8_4_ + 4), *(int *)(auStack_5c._8_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_5c._8_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._8_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar11 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    uVar11 = auStack_5c._0_4_;
    if (((int *)auStack_5c._0_4_ != (int *)0x0) &&
       (iVar7 = *(int *)(auStack_5c._0_4_ + 4), *(int *)(auStack_5c._0_4_ + 4) = iVar7 + -1,
       iVar7 == 0)) {
      uVar6 = CONCAT44(in_register_20000004,auStack_5c._0_4_);
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_5c._0_4_ + 8) * 4))(uVar6);
      in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      iVar7 = *(int *)(uVar11 + 8);
      if ((iVar7 == 0) || (*(int *)(uVar11 + 8) = iVar7 + -1, iVar7 == 0)) {
        uVar6 = CONCAT44(in_register_20000004,uVar11);
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar11 + 0x10) * 4))(uVar6);
        in_register_20000004 = (undefined4)((ulonglong)uVar6 >> 0x20);
      }
    }
    piVar5 = piStack_64;
    if ((piStack_64 != (int *)0x0) &&
       (iVar7 = piStack_64[1], piStack_64[1] = iVar7 + -1, iVar7 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_64 + 8) * 4))
                (CONCAT44(in_register_20000004,piStack_64));
      iVar7 = piVar5[2];
      if ((iVar7 == 0) || (piVar5[2] = iVar7 + -1, iVar7 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar5 + 0x10) * 4))(piVar5);
      }
    }
    iVar7 = (int)uStack_20._3_1_;
    if (*(char *)(param1 + 0x73) < '\0') {
      param3_01 = uStack_28._4_4_;
      puVar13 = (undefined8 *)uStack_28;
      if (-1 < iVar7) {
        param3_01 = iVar7;
        puVar13 = &uStack_28;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (puVar10,puVar13,param3_01);
    }
    else {
      if (-1 < iVar7) {
        *(int *)(param1 + 0x70) = uStack_20;
        *puVar10 = uStack_28;
        goto code_r0x80f1d8c5;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (puVar10,(undefined8 *)uStack_28,uStack_28._4_4_);
    }
    if (uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
  }
code_r0x80f1d8c5:
  uVar9 = unnamed_function_14745(uVar8);
  if (uVar9 < 0x7fffffef) {
    if (uVar9 < 0xb) {
      uStack_20 = CONCAT13((char)uVar9,(undefined3)uStack_20);
      puVar13 = &uStack_28;
    }
    else {
      puVar13 = (undefined8 *)export::_Znwm((uVar9 & 0x7ffffff0) + 0x10);
      uStack_20 = (uVar9 & 0x7ffffff0) + 0x80000010;
      uStack_28 = CONCAT44(uVar9,puVar13);
    }
    if (uVar9 != 0) {
      memory_copy(0,0,uVar9,uVar8,puVar13);
    }
    *(undefined1 *)((int)puVar13 + uVar9) = 0;
    dVar15 = (dVar16 + -16.0) * 0.5;
    unnamed_function_12936
              (puVar10,&uStack_28,param3_00,dVar14 - dVar15,dVar17 - dVar15,dVar16,dVar16);
    if (uStack_20 < 0) {
      unnamed_function_14769((undefined8 *)uStack_28);
    }
    unnamed_function_12933(puVar10);
    return;
  }
code_r0x80f1d991:
  unnamed_function_209();
  do {
    halt_trap();
  } while( true );
}



/* F12982_8e9af5b7   WASM index 12982  Address 0x80f1d998 */

/* WARNING: Removing unreachable block (ram,0x80f1dbe3) */
/* WARNING: Removing unreachable block (ram,0x80f1db39) */
/* WARNING: Removing unreachable block (ram,0x80f1da8f) */
/* WARNING: Removing unreachable block (ram,0x80f1da3a) */
/* WARNING: Removing unreachable block (ram,0x80f1dae4) */
/* WARNING: Removing unreachable block (ram,0x80f1db8e) */
/* WARNING: Removing unreachable block (ram,0x80f1e19b) */
/* WARNING: Removing unreachable block (ram,0x80f1e1ec) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int export::_8e9af5b7(int param1,int *param2,uint param3)

{
  double dVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int param2_00;
  int param2_01;
  int param2_02;
  int iVar11;
  undefined8 *puVar12;
  double dVar13;
  double dVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uStack_114;
  undefined4 uStack_10c;
  undefined8 **ppuStack_108;
  int iStack_104;
  undefined8 *puStack_100;
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [12];
  undefined1 auStack_e4 [12];
  undefined1 auStack_d8 [12];
  undefined1 auStack_cc [12];
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [16];
  undefined8 *apuStack_98 [2];
  undefined4 uStack_90;
  int iStack_8c;
  undefined8 uStack_88;
  int iStack_80;
  undefined8 uStack_7c;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  int iStack_64;
  int iStack_60;
  int iStack_58;
  int iStack_54;
  uint *puStack_4c;
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  bVar2 = false;
  iVar11 = 0;
  iVar5 = 0;
  iRam001f47bc = 0;
  uStack_4 = 0;
  uStack_c = 0;
  if (param1 != 1) goto code_r0x80f1e701;
  if ((3 < param3) && (*param2 == 0x31535457)) {
    memory_fill(0,0x60,0,&iStack_70);
    if (param3 < 8) {
code_r0x80f1dc07:
      uStack_28 = 0;
code_r0x80f1dc30:
      uStack_20 = 0;
code_r0x80f1dc59:
      uStack_18 = 0;
      bVar2 = false;
    }
    else {
      iVar6 = param2[1];
      uVar7 = iVar6 * 4;
      if (param3 - 8 < uVar7) goto code_r0x80f1dc07;
      unnamed_function_404(&iStack_70,iVar6);
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,param2 + 2,iStack_70);
      }
      if (param3 - (uVar7 + 8) < 4) goto code_r0x80f1dc07;
      iVar8 = param2[iVar6 + 2];
      uVar9 = iVar8 * 4;
      if (param3 - (uVar7 + 0xc) < uVar9) goto code_r0x80f1dc07;
      unnamed_function_404(&iStack_64,iVar8);
      if (uVar9 != 0) {
        memory_copy(0,0,uVar9,param2 + iVar6 + 3,iStack_64);
      }
      iVar15 = uVar7 + 0xc + uVar9;
      if (param3 - iVar15 < 4) goto code_r0x80f1dc07;
      iVar10 = param2[iVar8 + iVar6 + 3];
      uVar7 = iVar10 * 4;
      iVar15 = iVar15 + 4;
      if (param3 - iVar15 < uVar7) goto code_r0x80f1dc07;
      unnamed_function_404(&iStack_58,iVar10);
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,param2 + iVar8 + iVar6 + 4,iStack_58);
      }
      iVar15 = uVar7 + iVar15;
      if (param3 - iVar15 < 4) goto code_r0x80f1dc07;
      param2_00 = param2[iVar8 + iVar6 + iVar10 + 4];
      uVar7 = param2_00 * 4;
      iVar15 = iVar15 + 4;
      if (param3 - iVar15 < uVar7) goto code_r0x80f1dc07;
      unnamed_function_404(&puStack_4c,param2_00);
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,param2 + iVar8 + iVar6 + iVar10 + 5,puStack_4c);
      }
      iVar15 = uVar7 + iVar15;
      if (param3 - iVar15 < 4) goto code_r0x80f1dc07;
      param2_01 = param2[iVar8 + iVar6 + iVar10 + param2_00 + 5];
      uVar7 = param2_01 * 8;
      iVar15 = iVar15 + 4;
      if (param3 - iVar15 < uVar7) goto code_r0x80f1dc07;
      unnamed_function_4121(&iStack_40,param2_01);
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,param2 + iVar8 + iVar6 + iVar10 + param2_00 + 6,iStack_40);
      }
      iVar15 = uVar7 + iVar15;
      if (param3 - iVar15 < 4) goto code_r0x80f1dc07;
      param2_02 = param2[iVar8 + iVar6 + iVar10 + param2_00 + param2_01 * 2 + 6];
      uVar7 = param2_02 * 8;
      iVar15 = iVar15 + 4;
      if (param3 - iVar15 < uVar7) goto code_r0x80f1dc07;
      unnamed_function_4121(&iStack_34,param2_02);
      if (uVar7 != 0) {
        memory_copy(0,0,uVar7,param2 + iVar8 + iVar6 + iVar10 + param2_00 + param2_01 * 2 + 7,
                    iStack_34);
      }
      iVar15 = uVar7 + iVar15;
      if (param3 - iVar15 < 8) goto code_r0x80f1dc07;
      uStack_28 = *(undefined8 *)
                   (param2 + iVar8 + iVar6 + iVar10 + param2_00 + param2_01 * 2 + param2_02 * 2 + 7)
      ;
      if (param3 - (iVar15 + 8) < 8) goto code_r0x80f1dc30;
      uStack_20 = *(undefined8 *)
                   (param2 + iVar8 + iVar6 + iVar10 + param2_00 + param2_01 * 2 + param2_02 * 2 + 9)
      ;
      if (param3 - (iVar15 + 0x10) < 8) goto code_r0x80f1dc59;
      uStack_18 = *(undefined8 *)
                   (param2 + iVar8 + iVar6 + iVar10 + param2_00 +
                                                      param2_01 * 2 + param2_02 * 2 + 0xb);
      bVar2 = false;
      if ((3 < param3 - (iVar15 + 0x18)) &&
         (uVar7 = param2[iVar8 + iVar6 + iVar10 + param2_00 + param2_01 * 2 + param2_02 * 2 + 0xd],
         uVar7 < 0x41)) {
        uStack_74 = 0;
        uStack_7c = 0;
        iVar6 = 0;
        if (uVar7 != 0) {
          iVar8 = uVar7 * 0x68;
          iVar6 = _Znwm(iVar8);
          uVar9 = (iVar8 - 0x68U) / 0x68 + 1 & 3;
          iVar11 = iVar6;
          if (uVar9 != 0) {
            iVar10 = uVar9 * 0x68;
            do {
              memory_fill(0,0x50,0,iVar11);
              *(undefined8 *)(iVar11 + 0x40) = 0;
              *(undefined8 *)(iVar11 + 0x38) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x30) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x28) = 0x3ff0000000000000;
              *(undefined1 *)(iVar11 + 0x48) = 0;
              *(undefined8 *)(iVar11 + 0x50) = 0;
              *(undefined1 (*) [16])(iVar11 + 0x58) = ZEXT816(0);
              iVar11 = iVar11 + 0x68;
              iVar10 = iVar10 + -0x68;
            } while (iVar10 != 0);
          }
          if (0x137 < iVar8 - 0x68U) {
            do {
              memory_fill(0,0x50,0,iVar11);
              *(undefined8 *)(iVar11 + 0x40) = 0;
              *(undefined8 *)(iVar11 + 0x38) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x30) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x28) = 0x3ff0000000000000;
              *(undefined1 *)(iVar11 + 0x48) = 0;
              *(undefined8 *)(iVar11 + 0x50) = 0;
              *(undefined1 (*) [16])(iVar11 + 0x58) = ZEXT816(0);
              memory_fill(0,0x50,0,iVar11 + 0x68);
              *(undefined8 *)(iVar11 + 0xa8) = 0;
              *(undefined8 *)(iVar11 + 0xa0) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x98) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x90) = 0x3ff0000000000000;
              *(undefined1 *)(iVar11 + 0xb0) = 0;
              *(undefined8 *)(iVar11 + 0xb8) = 0;
              *(undefined1 (*) [16])(iVar11 + 0xc0) = ZEXT816(0);
              memory_fill(0,0x50,0,iVar11 + 0xd0);
              *(undefined8 *)(iVar11 + 0x110) = 0;
              *(undefined8 *)(iVar11 + 0x108) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x100) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0xf8) = 0x3ff0000000000000;
              *(undefined1 *)(iVar11 + 0x118) = 0;
              *(undefined8 *)(iVar11 + 0x120) = 0;
              *(undefined1 (*) [16])(iVar11 + 0x128) = ZEXT816(0);
              memory_fill(0,0x50,0,iVar11 + 0x138);
              *(undefined8 *)(iVar11 + 0x178) = 0;
              *(undefined8 *)(iVar11 + 0x170) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x168) = 0x3ff0000000000000;
              *(undefined8 *)(iVar11 + 0x160) = 0x3ff0000000000000;
              *(undefined1 *)(iVar11 + 0x180) = 0;
              *(undefined8 *)(iVar11 + 0x188) = 0;
              *(undefined1 (*) [16])(iVar11 + 400) = ZEXT816(0);
              iVar11 = iVar11 + 0x1a0;
            } while (iVar11 != iVar6 + iVar8);
          }
          iVar15 = iVar15 + 0x1c;
          uStack_7c = CONCAT44(uVar7,iVar6);
          iVar11 = iVar6 + uVar7 * 0x68;
          iVar8 = 0;
          uStack_74 = uVar7;
          do {
            puVar12 = (undefined8 *)(iVar6 + iVar8);
            if (param3 - iVar15 < 8) {
              *puVar12 = 0;
code_r0x80f1e024:
              puVar12[1] = 0;
code_r0x80f1e051:
              puVar12[2] = 0;
code_r0x80f1e07e:
              puVar12[3] = 0;
code_r0x80f1e0ad:
              puVar12[4] = 0;
code_r0x80f1e0dc:
              puVar12[5] = 0;
code_r0x80f1e109:
              puVar12[6] = 0;
code_r0x80f1e136:
              puVar12[7] = 0;
              goto code_r0x80f1e520;
            }
            *puVar12 = *(undefined8 *)((int)param2 + iVar15);
            if (param3 - (iVar15 + 8) < 8) goto code_r0x80f1e024;
            puVar12[1] = *(undefined8 *)((int)param2 + iVar15 + 8);
            if (param3 - (iVar15 + 0x10) < 8) goto code_r0x80f1e051;
            puVar12[2] = *(undefined8 *)((int)param2 + iVar15 + 0x10);
            if (param3 - (iVar15 + 0x18) < 8) goto code_r0x80f1e07e;
            puVar12[3] = *(double *)((int)param2 + iVar15 + 0x18);
            if (param3 - (iVar15 + 0x20) < 8) goto code_r0x80f1e0ad;
            puVar12[4] = *(double *)((int)param2 + iVar15 + 0x20);
            if (param3 - (iVar15 + 0x28) < 8) goto code_r0x80f1e0dc;
            puVar12[5] = *(undefined8 *)((int)param2 + iVar15 + 0x28);
            if (param3 - (iVar15 + 0x30) < 8) goto code_r0x80f1e109;
            puVar12[6] = *(undefined8 *)((int)param2 + iVar15 + 0x30);
            if (param3 - (iVar15 + 0x38) < 8) goto code_r0x80f1e136;
            puVar12[7] = *(undefined8 *)((int)param2 + iVar15 + 0x38);
            bVar2 = false;
            if (param3 - (iVar15 + 0x40) < 4) goto code_r0x80f1e525;
            iVar10 = *(int *)((int)param2 + iVar15 + 0x40);
            uVar9 = iVar10 * 2;
            iVar15 = iVar15 + 0x44;
            if (param3 - iVar15 < uVar9) goto code_r0x80f1e525;
            unnamed_function_996(puVar12 + 10,iVar10);
            if (uVar9 != 0) {
              memory_copy(0,0,uVar9,(int)param2 + iVar15,*(undefined4 *)(puVar12 + 10));
            }
            iVar15 = iVar15 + uVar9;
            if (param3 - iVar15 < 4) goto code_r0x80f1e525;
            uVar9 = *(uint *)((int)param2 + iVar15);
            iVar15 = iVar15 + 4;
            if (param3 - iVar15 < uVar9) goto code_r0x80f1e525;
            unnamed_function_377((undefined4 *)((int)puVar12 + 0x5c),uVar9);
            if (uVar9 != 0) {
              memory_copy(0,0,uVar9,(int)param2 + iVar15,*(undefined4 *)((int)puVar12 + 0x5c));
            }
            bVar2 = false;
            dVar13 = (double)puVar12[3];
            dVar14 = dVar13;
            if (dVar13 <= 0.0) {
              dVar14 = 0.0;
            }
            dVar1 = (double)puVar12[4];
            iVar10 = (int)dVar14 * (int)dVar1;
            if (dVar1 <= 0.0) {
              iVar10 = 0;
            }
            if ((((iVar10 != *(int *)((int)puVar12 + 0x54)) || (dVar1 < 2.0)) ||
                (*(int *)(puVar12 + 0xc) != 0 && *(int *)(puVar12 + 0xc) != iVar10)) ||
               (dVar13 < 2.0)) goto code_r0x80f1e525;
            iVar15 = uVar9 + iVar15;
            iVar8 = iVar8 + 0x68;
          } while (uVar7 * 0x68 != iVar8);
        }
        uVar9 = uStack_6c / 3;
        if ((uStack_6c % 3 == 0) && (iStack_3c == iStack_30)) {
          iVar8 = iStack_60;
          if (iStack_60 == uVar9 * 3) {
            iVar8 = 0;
          }
          if (iVar8 != 0) goto code_r0x80f1e520;
          iVar8 = iStack_54;
          if (iStack_54 == uVar9 << 1) {
            iVar8 = 0;
          }
          if (iVar8 != 0) goto code_r0x80f1e520;
          if (iStack_48 != 0) {
            iVar8 = iStack_48 << 2;
            puVar4 = puStack_4c;
            do {
              if (uVar9 <= *puVar4) goto code_r0x80f1e520;
              puVar4 = puVar4 + 1;
              iVar8 = iVar8 + -4;
            } while (iVar8 != 0);
          }
          iStack_80 = 0;
          uStack_88 = 0;
          if (uVar7 != 0) {
            iVar15 = 0;
            iVar8 = 0;
            do {
              *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar6 + 0x50);
              *(bool *)(iVar6 + 0x48) = *(int *)(iVar6 + 0x60) != 0;
              if (*(int *)(iVar6 + 0x60) == 0) {
                uVar16 = 0;
              }
              else {
                uVar16 = *(undefined4 *)(iVar6 + 0x5c);
              }
              *(undefined4 *)(iVar6 + 0x44) = uVar16;
              apuStack_98[0] = (undefined8 *)(iVar8 + iVar15 * 0x50);
              puStack_100 = &uStack_88;
              ppuStack_108 = apuStack_98;
              iStack_104 = iVar6;
              if (iVar15 == iStack_80) {
                unnamed_function_1002(&ppuStack_108);
              }
              else {
                memory_copy(0,0,0x50,iVar6,apuStack_98[0]);
                apuStack_98[0] = apuStack_98[0] + 10;
              }
              iVar15 = ((int)apuStack_98[0] - (int)uStack_88) / 0x50;
              uStack_88 = CONCAT44(iVar15,(int)uStack_88);
              iVar6 = iVar6 + 0x68;
              iVar8 = (int)uStack_88;
            } while (iVar6 != iVar11);
          }
          iStack_8c = 0x1903fc;
          uStack_90 = 0x14e8;
          apuStack_98[0] = &uStack_88;
          unnamed_function_4114(&ppuStack_108,&iStack_70,apuStack_98);
          uStack_10c = 0;
          uStack_114 = 0;
          unnamed_function_377(&uStack_114,4);
          *(undefined4 *)uStack_114 = 0x314f5457;
          unnamed_function_4123(&uStack_114,&ppuStack_108);
          unnamed_function_4123(&uStack_114,auStack_fc);
          unnamed_function_4123(&uStack_114,auStack_f0);
          unnamed_function_4123(&uStack_114,auStack_e4);
          unnamed_function_4123(&uStack_114,auStack_d8);
          unnamed_function_4123(&uStack_114,auStack_cc);
          unnamed_function_4123(&uStack_114,auStack_c0);
          unnamed_function_4124(&uStack_114,auStack_b4);
          unnamed_function_4124(&uStack_114,auStack_a8);
          unnamed_function_1161(&uStack_c,&uStack_114);
          iVar11 = (int)(undefined4 *)uStack_114;
          if ((undefined4 *)uStack_114 != (undefined4 *)0x0) {
            uStack_114 = uStack_114 & 0xffffffff;
            unnamed_function_14769(iVar11);
          }
          unnamed_function_3378(&ppuStack_108);
          if (*(uint *)(iStack_8c + 4) != 0) {
            (**(code **)((ulonglong)*(uint *)(iStack_8c + 4) * 4))(apuStack_98[0]);
          }
          iVar11 = (int)uStack_88;
          if ((int)uStack_88 != 0) {
            uStack_88 = uStack_88 & 0xffffffff;
            unnamed_function_14769(iVar11);
          }
          bVar2 = true;
        }
        else {
code_r0x80f1e520:
          bVar2 = false;
        }
code_r0x80f1e525:
        ppuStack_108 = (undefined8 **)&uStack_7c;
        puVar12 = (undefined8 *)uStack_7c;
        if ((undefined8 *)uStack_7c != (undefined8 *)0x0) {
          iVar11 = uStack_7c._4_4_;
          puVar3 = (undefined8 *)uStack_7c;
          if (uStack_7c._4_4_ != 0) {
            iVar8 = uStack_7c._4_4_ * 0x68;
            iVar6 = 0;
            do {
              iVar15 = *(int *)((int)puVar3 + iVar8 + -0xc);
              if (iVar15 != 0) {
                *(undefined4 *)(puVar3 + iVar11 * 0xd + -1) = 0;
                unnamed_function_14769(iVar15);
              }
              iVar15 = *(int *)(puVar3 + iVar11 * 0xd + -3);
              if (iVar15 != 0) {
                *(undefined4 *)((int)puVar3 + iVar8 + -0x14) = 0;
                unnamed_function_14769(iVar15);
              }
              puVar3 = puVar3 + -0xd;
              iVar6 = iVar6 + 0x68;
            } while (iVar8 != iVar6);
            puVar3 = *ppuStack_108;
          }
                    /* WARNING: Ignoring partial resolution of indirect */
          uStack_7c._4_4_ = ((int)puVar12 - (int)(undefined8 *)uStack_7c) / 0x68;
          unnamed_function_14769(puVar3);
        }
      }
    }
    if (iStack_34 != 0) {
      iStack_30 = 0;
      unnamed_function_14769(iStack_34);
    }
    if (iStack_40 != 0) {
      iStack_3c = 0;
      unnamed_function_14769(iStack_40);
    }
    if (puStack_4c != (uint *)0x0) {
      iStack_48 = 0;
      unnamed_function_14769(puStack_4c);
    }
    if (iStack_58 != 0) {
      iStack_54 = 0;
      unnamed_function_14769(iStack_58);
    }
    if (iStack_64 != 0) {
      iStack_60 = 0;
      unnamed_function_14769(iStack_64);
    }
    if (iStack_70 != 0) {
      uStack_6c = 0;
      unnamed_function_14769(iStack_70);
    }
  }
  if (bVar2) {
    iVar11 = uStack_c._4_4_;
    if (uStack_c._4_4_ == 0) {
      iVar6 = unnamed_function_14768(1);
      if (iVar6 == 0) goto code_r0x80f1e701;
    }
    else {
      iVar6 = unnamed_function_14768(uStack_c._4_4_);
      if (iVar6 == 0) goto code_r0x80f1e701;
      memory_copy(0,0,iVar11,(int)uStack_c,iVar6);
    }
    iRam001f47bc = iVar11;
    iVar5 = iVar6;
  }
code_r0x80f1e701:
  iVar11 = (int)uStack_c;
  if ((int)uStack_c != 0) {
    uStack_c = uStack_c & 0xffffffff;
    unnamed_function_14769(iVar11);
  }
  return iVar5;
}



/* F12983_587c0a10   WASM index 12983  Address 0x80f1e728 */

undefined4 export::_587c0a10(void)

{
  return uRam001f47bc;
}



/* F12984   WASM index 12984  Address 0x80f1e734 */

void unnamed_function_12984(undefined4 param1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam001f47c0;
  if (iRam001f47c0 != 0) {
    if (iRam001f47c4 != 0) {
      iVar2 = iRam001f47c4 * 0xc;
      do {
        iVar3 = iVar2 + iVar1;
        if (*(char *)(iVar3 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)(iVar3 + -0xc));
        }
        iVar2 = iVar2 + -0xc;
      } while (iVar2 != 0);
    }
    iRam001f47c4 = (iVar1 - iRam001f47c0) / 0xc;
    unnamed_function_14769(iRam001f47c0);
  }
  return;
}



/* F12985   WASM index 12985  Address 0x80f1e7b8 */

void unnamed_function_12985(undefined8 *param1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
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
  uStack_2c = 4;
  uStack_30 = 0x130738;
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
  auStack_88 = ZEXT816(0);
  puStack_48 = puStack_44 + 3;
  uStack_68 = 0;
  iStack_60 = 0;
  auStack_a0._1_7_ = uStack_57;
  auStack_a0[0] = uStack_58;
  auStack_a0._8_8_ = uStack_50;
  uStack_78 = CONCAT44(uStack_2c,uStack_30);
  uStack_90 = CONCAT44(puStack_44,puStack_48);
  auStack_40 = auStack_88;
  unnamed_function_7016(auStack_28,&uStack_78,auStack_a0);
  if (iStack_60 < 0) {
    unnamed_function_14769((undefined4)uStack_68);
  }
  uStack_6c = 9;
  uStack_70 = 0x12ee85;
  uStack_a8 = 0x90012ee85;
  unnamed_function_6993(&uStack_a8,auStack_28);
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



/* F12986   WASM index 12986  Address 0x80f1ea78 */

void unnamed_function_12986(int *param1,int *param2,int param3)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined4 param1_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  char cStack_61;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined1 auStack_39 [9];
  undefined8 uStack_30;
  undefined2 uStack_28;
  undefined8 uStack_20;
  undefined1 uStack_18;
  undefined1 auStack_10 [16];
  
  *(undefined1 *)(param1 + 1) = 1;
  param1_00 = *(undefined4 *)(*param1 + 0x140);
  piVar4 = param1 + 2;
  if (piVar4 != param2) {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    if (*(char *)((int)param1 + 0x13) < '\0') {
      iVar5 = *param2;
      uVar8 = (char)iVar5;
      uVar9 = (char)((uint)iVar5 >> 8);
      uVar10 = (short)((uint)iVar5 >> 0x10);
      if (-1 < iVar6) {
        uVar8 = (char)param2;
        uVar9 = (char)((uint)param2 >> 8);
        uVar10 = (short)((uint)param2 >> 0x10);
      }
      iVar5 = param2[1];
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb0EEERS5_PKcm
                (piVar4,CONCAT22(uVar10,CONCAT11(uVar9,uVar8)),iVar5);
    }
    else if (iVar6 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE17__assign_no_aliasILb1EEERS5_PKcm
                (piVar4,*param2,param2[1]);
    }
    else {
      param1[4] = param2[2];
      *(undefined8 *)piVar4 = *(undefined8 *)param2;
    }
  }
  iVar5 = *param1;
  iVar6 = *(int *)(iVar5 + 0x140);
  if (((iVar6 != 0) && ((char)param1[5] == '\0')) &&
     ((*(int *)(iVar5 + 0x214) == 0 || (*(char *)(*(int *)(iVar5 + 0x214) + 0xb4) == '\0')))) {
    iVar7 = *(int *)(iVar5 + 0x26c);
    if ((iVar7 != 0) && (*(char *)(iVar7 + 0x9b0) == '\x01')) {
      iVar6 = unnamed_function_5754(iVar7 + 0x9b8);
      if (iVar6 != 0) goto code_r0x80f1ebba;
      iVar6 = *(int *)(iVar5 + 0x140);
    }
    *(undefined1 *)(param1 + 5) = 1;
    cStack_61 = '\x06';
    uStack_6c = uRam001399d6;
    uStack_68 = uRam001399da;
    uStack_66 = 0;
    unnamed_function_573(iVar6,&uStack_6c,0);
    if (cStack_61 < '\0') {
      unnamed_function_14769(uStack_6c);
    }
  }
code_r0x80f1ebba:
  uStack_18 = 0;
  uStack_20 = 0;
  auStack_10 = ZEXT216(0);
  uStack_28 = 0x101;
  uStack_30 = 0x3fb999999999999a;
  auStack_39[1] = 1;
  unnamed_function_732(param1_00,param2,auStack_39 + 1);
  if (param3 != 0) {
    iVar6 = (int)*(char *)((int)param2 + 0xb);
    uVar3 = iVar6 + 9;
    if (0x7fffffee < uVar3) {
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    piVar4 = (int *)*param2;
    if (uVar3 < 0xb) {
      uStack_50 = CONCAT13((char)uVar3,(undefined3)uStack_50);
      puVar2 = &uStack_58;
    }
    else {
      puVar2 = (undefined8 *)export::_Znwm((uVar3 & 0x7ffffff0) + 0x10);
      uStack_50 = (uVar3 & 0x7ffffff0) + 0x80000010;
      uStack_58 = CONCAT44(uVar3,puVar2);
    }
    *(undefined1 *)(puVar2 + 1) = uRam0016d69d;
    *puVar2 = uRam0016d695;
    uVar3 = uStack_50;
    if (iVar6 != 0) {
      if (-1 < iVar6) {
        piVar4 = param2;
      }
      memory_copy(0,0,iVar6,piVar4,(int)puVar2 + 9);
    }
    *(undefined1 *)((int)puVar2 + 9 + iVar6) = 0;
    iVar6 = CONCAT22(uStack_50._3_1_ >> 7,(short)uStack_50._3_1_);
    if (10U - iVar6 < 0x1f) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE21__grow_by_and_replaceEmmmmmmPKc
                (&uStack_58,10,iVar6 + 0x15,iVar6,iVar6,0,0x1f,0x1689fa);
    }
    else {
      auVar1[0xf] = uRam00168a11;
      auVar1._0_15_ = auRam00168a02;
      *(undefined1 (*) [16])((int)&uStack_50 + iVar6) = auVar1;
      *(ulonglong *)(auStack_48 + iVar6 + 7) = CONCAT71(uRam00168a12,uRam00168a11);
      *(undefined8 *)((int)&uStack_58 + iVar6) = uRam001689fa;
      if ((int)uVar3 < 0) {
        uStack_58 = CONCAT44(iVar6 + 0x1f,(undefined4)uStack_58);
      }
      else {
        uStack_50 = CONCAT13((char)(iVar6 + 0x1f),(undefined3)uStack_50) & 0x7fffffff;
      }
      auStack_39[iVar6] = 0;
    }
    uStack_40 = uStack_50;
    auStack_48 = (undefined1  [8])uStack_58;
    uStack_58 = 0;
    uStack_50 = 0;
    unnamed_function_12985(auStack_48);
    if ((int)uStack_40 < 0) {
      unnamed_function_14769(auStack_48._0_4_);
    }
    if ((int)uStack_50 < 0) {
      unnamed_function_14769((undefined4)uStack_58);
    }
  }
  return;
}



/* F12987   WASM index 12987  Address 0x80f1ee01 */

/* WARNING: Removing unreachable block (ram,0x80f1ef99) */

void unnamed_function_12987(int *param1,undefined4 param2)

{
  int iVar1;
  undefined8 ******ppppppuVar2;
  undefined4 *puVar3;
  undefined4 param1_00;
  uint uVar4;
  uint uVar5;
  uint param1_01;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined4 *param2_00;
  int iVar8;
  uint uVar9;
  undefined8 ******ppppppuVar10;
  uint uVar11;
  undefined8 *****pppppuStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  puVar3 = (undefined4 *)*param1;
  if (*(int *)(puVar3[1] + 0x140) == puVar3[2]) {
    param1_00 = *puVar3;
    param2_00 = puVar3 + 4;
    iVar1 = unnamed_function_739(puVar3[2],param2_00);
    if (iVar1 == 0) {
      if ((*(byte *)(puVar3 + 7) & 1) != 0) {
        iVar8 = (int)*(char *)((int)puVar3 + 0x1b);
        iVar1 = puVar3[5];
        if (-1 < iVar8) {
          iVar1 = iVar8;
        }
        uVar4 = iVar1 + 10;
        if (0x7fffffee < uVar4) {
code_r0x80f1f0b8:
          unnamed_function_209();
          do {
            halt_trap();
          } while( true );
        }
        puVar3 = (undefined4 *)puVar3[4];
        if (uVar4 < 0xb) {
          uStack_4 = CONCAT13((char)uVar4,(undefined3)uStack_4);
          ppppppuVar2 = &pppppuStack_c;
        }
        else {
          ppppppuVar2 = (undefined8 ******)export::_Znwm((uVar4 & 0x7ffffff0) + 0x10);
          uStack_4 = (uVar4 & 0x7ffffff0) + 0x80000010;
          pppppuStack_c = (undefined8 *****)ppppppuVar2;
          uStack_8 = uVar4;
        }
        *(undefined2 *)(ppppppuVar2 + 2) = uRam0016d67c;
        *(undefined8 *)ppppppuVar2 = uRam0016d674;
        uVar4 = uStack_4;
        if (iVar1 != 0) {
          if (-1 < iVar8) {
            puVar3 = param2_00;
          }
          memory_copy(0,0,iVar1,puVar3,(int)ppppppuVar2 + 10);
        }
        *(undefined1 *)((int)ppppppuVar2 + 10 + iVar1) = 0;
        uVar5 = (uStack_4 & 0x7fffffff) - 1;
        uVar11 = (uint)uStack_4._3_1_;
        uVar7 = uStack_8;
        if (-1 < (int)uVar11) {
          uVar5 = 10;
          uVar7 = uVar11;
        }
        if (uVar5 - uVar7 < 0x21) {
          uVar4 = uVar7 + 0x21;
          if (0x7fffffee < uVar4) goto code_r0x80f1f0b8;
          uVar9 = uVar4;
          if (uVar4 <= uVar5 << 1) {
            uVar9 = uVar5 << 1;
          }
          param1_01 = 0x7ffffff0;
          if (uVar5 < 0x3fffffe8) {
            param1_01 = (uVar9 & 0x7ffffff0) + 0x10;
          }
          ppppppuVar2 = (undefined8 ******)export::_Znwm(param1_01);
          if (uVar7 != 0) {
            ppppppuVar10 = (undefined8 ******)pppppuStack_c;
            if (-1 < (int)uVar11) {
              ppppppuVar10 = &pppppuStack_c;
            }
            memory_copy(0,0,uVar7,ppppppuVar10,ppppppuVar2);
          }
          pauVar6 = (undefined1 (*) [16])(uVar7 + (int)ppppppuVar2);
          pauVar6[2][0] = uRam00169406;
          pauVar6[1] = auRam001693f6;
          *pauVar6 = auRam001693e6;
          *(undefined1 *)((int)ppppppuVar2 + uVar4) = 0;
          if ((int)uVar11 < 0) {
            unnamed_function_14769(pppppuStack_c);
          }
          uStack_4 = param1_01 | 0x80000000;
          pppppuStack_c = (undefined8 *****)ppppppuVar2;
          uStack_8 = uVar4;
          unnamed_function_12985(&pppppuStack_c);
        }
        else {
          ppppppuVar2 = (undefined8 ******)pppppuStack_c;
          if (-1 < (int)uVar11) {
            ppppppuVar2 = &pppppuStack_c;
          }
          pauVar6 = (undefined1 (*) [16])((int)ppppppuVar2 + uVar7);
          *pauVar6 = auRam001693e6;
          pauVar6[1] = auRam001693f6;
          pauVar6[2][0] = uRam00169406;
          uVar7 = uVar7 + 0x21;
          uVar5 = uVar7;
          if (-1 < (int)uVar4) {
            uStack_4 = CONCAT13((char)uVar7,(undefined3)uStack_4) & 0x7fffffff;
            uVar5 = uStack_8;
          }
          uStack_8 = uVar5;
          *(undefined1 *)(uVar7 + (int)ppppppuVar2) = 0;
          uVar4 = uStack_4;
          ppppppuVar2 = (undefined8 ******)pppppuStack_c;
          unnamed_function_12985(&pppppuStack_c);
          if (-1 < (int)uVar4) {
            return;
          }
        }
        unnamed_function_14769(ppppppuVar2);
      }
    }
    else {
      unnamed_function_12986(param1_00,param2_00,*(byte *)(puVar3 + 7) & 1);
    }
  }
  return;
}



/* F12988   WASM index 12988  Address 0x80f1f0bf */

/* WARNING: Removing unreachable block (ram,0x80f1f266) */

void unnamed_function_12988(undefined4 *param1,uint param2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int *piVar8;
  char *pcVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 (*pauVar14) [16];
  uint uVar15;
  uint uVar16;
  uint param1_00;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  int iVar22;
  uint uVar23;
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [16];
  undefined8 uStack_1a0;
  undefined1 auStack_198 [16];
  undefined8 uStack_188;
  undefined1 auStack_180 [16];
  undefined8 uStack_170;
  undefined1 auStack_168 [16];
  undefined8 uStack_158;
  int *piStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int iStack_144;
  undefined1 (*pauStack_140) [16];
  uint uStack_13c;
  undefined4 uStack_138;
  int *piStack_134;
  undefined8 uStack_130;
  int iStack_128;
  undefined1 uStack_124;
  int iStack_120;
  int *piStack_11c;
  uint uStack_118;
  undefined8 *puStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  int iStack_104;
  char *pcStack_100;
  int *piStack_fc;
  undefined1 auStack_f8 [16];
  undefined4 uStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  undefined8 uStack_d0;
  int iStack_c8;
  undefined1 uStack_c0;
  undefined7 uStack_bf;
  undefined8 uStack_b8;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  int iStack_88;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined8 uStack_38;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar22 = 0;
  puVar13 = (undefined4 *)*param1;
  pauVar14 = (undefined1 (*) [16])*puVar13;
  if (puVar13[0xb] == 0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)export::_ZNSt3__219__shared_weak_count4lockEv(puVar13[0xb]);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      iVar22 = puVar13[10];
    }
  }
  if (param2 < *(uint *)(puVar13[8] + 4)) {
    _auStack_10 = ZEXT816(0);
    auStack_20 = ZEXT816(0);
    auStack_28[0] = 4;
    puVar12 = (undefined4 *)export::_Znwm(0x18);
    puVar12[5] = 0;
    *puVar12 = 0x1743b8;
    *(undefined1 (*) [16])(puVar12 + 1) = ZEXT816(0);
    auStack_c._0_4_ = puVar12;
    auStack_10 = (undefined1  [4])(puVar12 + 3);
    uStack_38 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    piStack_3c = (int *)0x0;
    uStack_50 = 5;
    piStack_2c = (int *)export::_Znwm(0x18);
    piStack_2c[5] = 0;
    *piStack_2c = 0x174360;
    *(undefined1 (*) [16])(piStack_2c + 1) = ZEXT816(0);
    piStack_30 = piStack_2c + 3;
    uStack_54 = 4;
    uStack_58 = 0x1439bf;
    if (*(char *)((int)puVar13 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_90,puVar13[4],puVar13[5]);
    }
    else {
      iStack_88 = puVar13[6];
      uStack_90 = *(undefined8 *)(puVar13 + 4);
    }
    uStack_78 = 0;
    uStack_80 = 3;
    puStack_6c = (undefined4 *)export::_Znwm(0x18);
    *puStack_6c = 0x174328;
    *(undefined8 *)(puStack_6c + 1) = 0;
    puStack_6c[5] = iStack_88;
    *(undefined8 *)(puStack_6c + 3) = uStack_90;
    auStack_168 = ZEXT816(0);
    puStack_70 = puStack_6c + 3;
    uStack_90 = 0;
    iStack_88 = 0;
    auStack_180._1_7_ = uStack_7f;
    auStack_180[0] = uStack_80;
    auStack_180._8_8_ = uStack_78;
    uStack_158 = CONCAT44(uStack_54,uStack_58);
    uStack_170 = CONCAT44(puStack_6c,puStack_70);
    auStack_68 = auStack_168;
    unnamed_function_7016(&uStack_50,&uStack_158,auStack_180);
    if (iStack_88 < 0) {
      unnamed_function_14769((undefined4)uStack_90);
    }
    uStack_94 = 3;
    uStack_98 = 0x13fec4;
    puVar17 = (undefined8 *)(*(int *)puVar13[8] + param2 * 0xc);
    if (*(char *)((int)puVar17 + 0xb) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_d0,*(undefined4 *)puVar17,*(undefined4 *)((int)puVar17 + 4));
    }
    else {
      iStack_c8 = *(int *)(puVar17 + 1);
      uStack_d0 = *puVar17;
    }
    uStack_b8 = 0;
    uStack_c0 = 3;
    puStack_ac = (undefined4 *)export::_Znwm(0x18);
    *puStack_ac = 0x174328;
    *(undefined8 *)(puStack_ac + 1) = 0;
    puStack_ac[5] = iStack_c8;
    *(undefined8 *)(puStack_ac + 3) = uStack_d0;
    auStack_198 = ZEXT816(0);
    puStack_b0 = puStack_ac + 3;
    uStack_d0 = 0;
    iStack_c8 = 0;
    auStack_1b0._1_7_ = uStack_bf;
    auStack_1b0[0] = uStack_c0;
    auStack_1b0._8_8_ = uStack_b8;
    uStack_188 = CONCAT44(uStack_94,uStack_98);
    uStack_1a0 = CONCAT44(puStack_ac,puStack_b0);
    auStack_a8 = auStack_198;
    unnamed_function_7016(&uStack_50,&uStack_188,auStack_1b0);
    if (iStack_c8 < 0) {
      unnamed_function_14769((undefined4)uStack_d0);
    }
    auStack_1d8._1_7_ = uStack_4f;
    auStack_1d8[0] = uStack_50;
    auStack_1d8._8_8_ = uStack_48;
    uStack_e8 = uStack_40;
    piStack_e4 = piStack_3c;
    if (piStack_3c != (int *)0x0) {
      piStack_3c[1] = piStack_3c[1] + 1;
    }
    uStack_e0 = (undefined4)uStack_38;
    iStack_dc = (int)uStack_38._4_4_;
    if (uStack_38._4_4_ != (int *)0x0) {
      *(int *)((int)uStack_38._4_4_ + 4) = *(int *)((int)uStack_38._4_4_ + 4) + 1;
    }
    piStack_d8 = piStack_30;
    piStack_d4 = piStack_2c;
    if (piStack_2c != (int *)0x0) {
      piStack_2c[1] = piStack_2c[1] + 1;
    }
    uStack_1b8 = CONCAT44(piStack_2c,piStack_30);
    auStack_1c8._4_4_ = piStack_3c;
    auStack_1c8._0_4_ = uStack_40;
    auStack_1c8._8_4_ = (undefined4)uStack_38;
    auStack_1c8._12_4_ = uStack_38._4_4_;
    auStack_f8 = auStack_1d8;
    unnamed_function_7013(auStack_28,auStack_1d8);
    iStack_104 = 0x1743cc;
    uStack_108 = 0x12a;
    unnamed_function_730(&pcStack_100,puVar13[2],auStack_28,&puStack_110);
    if (*(uint *)(iStack_104 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
    }
    uStack_13c = puVar13[1];
    uStack_138 = puVar13[2];
    piStack_134 = (int *)puVar13[3];
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    pauStack_140 = pauVar14;
    if (*(char *)((int)puVar13 + 0x1b) < '\0') {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (&uStack_130,puVar13[4],puVar13[5]);
    }
    else {
      iStack_128 = puVar13[6];
      uStack_130 = *(undefined8 *)(puVar13 + 4);
    }
    uStack_124 = *(undefined1 *)(puVar13 + 7);
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    iStack_104 = 0x1d4024;
    uStack_108 = 0x3491;
    iStack_120 = iVar22;
    piStack_11c = piVar11;
    uStack_118 = param2;
    puStack_110 = (undefined8 *)export::_Znwm(0x2c);
    *puStack_110 = CONCAT44(uStack_13c,pauStack_140);
    *(uint *)(puStack_110 + 1) = uStack_138;
    *(int **)((int)puStack_110 + 0xc) = piStack_134;
    if (piStack_134 != (int *)0x0) {
      piStack_134[1] = piStack_134[1] + 1;
    }
    if (iStack_128 < 0) {
      export::
      _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
                (puStack_110 + 2,(undefined4)uStack_130,uStack_130._4_4_);
    }
    else {
      *(int *)(puStack_110 + 3) = iStack_128;
      puStack_110[2] = uStack_130;
    }
    pcVar9 = pcStack_100;
    *(undefined1 *)((int)puStack_110 + 0x1c) = uStack_124;
    *(int *)(puStack_110 + 4) = iStack_120;
    *(ulonglong *)((int)puStack_110 + 0x24) = CONCAT44(uStack_118,piStack_11c);
    iStack_120 = 0;
    piStack_11c = (int *)0x0;
    if (*pcStack_100 == '\x01') {
      if (pcStack_100[1] == '\0') {
        (**(code **)((ulonglong)uStack_108 * 4))(&puStack_110,pcStack_100 + 2);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x14) == *(int *)(pcStack_100 + 0x18)) {
        puVar17 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x10,&puStack_110);
      }
      else {
        puVar17 = (undefined8 *)(*(int *)(pcStack_100 + 0x10) + *(int *)(pcStack_100 + 0x14) * 0x10)
        ;
        *puVar17 = CONCAT44(uStack_10c,puStack_110);
        *(uint *)(puVar17 + 1) = uStack_108;
        *(int *)((int)puVar17 + 0xc) = iStack_104;
        if (*(int *)(iStack_104 + 4) != 0) {
          uStack_108 = 0;
          iStack_104 = 0x1743cc;
        }
        puVar17 = puVar17 + 2;
      }
      *(int *)(pcVar9 + 0x14) = (int)puVar17 - *(int *)(pcVar9 + 0x10) >> 4;
    }
    if (*(uint *)(iStack_104 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_104 + 4) * 4))(puStack_110);
    }
    piVar8 = piStack_11c;
    if ((piStack_11c != (int *)0x0) &&
       (iVar21 = piStack_11c[1], piStack_11c[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_11c + 8) * 4))(piStack_11c);
      iVar21 = piVar8[2];
      if ((iVar21 == 0) || (piVar8[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (iStack_128 < 0) {
      unnamed_function_14769((undefined4)uStack_130);
    }
    piVar8 = piStack_134;
    if ((piStack_134 != (int *)0x0) &&
       (iVar21 = piStack_134[1], piStack_134[1] = iVar21 + -1, iVar21 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_134 + 8) * 4))(piStack_134);
      iVar21 = piVar8[2];
      if ((iVar21 == 0) || (piVar8[2] = iVar21 + -1, iVar21 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    if (piVar11 != (int *)0x0) {
      piVar11[1] = piVar11[1] + 1;
    }
    iStack_144 = 0x1d4034;
    uStack_148 = 0x3492;
    piStack_150 = (int *)export::_Znwm(0xc);
    piStack_150[2] = param2;
    piStack_150[1] = (int)piVar11;
    *piStack_150 = iVar22;
    if (*pcStack_100 == '\x01') {
      if ((pcStack_100[1] == '\x01') && (iVar22 != 0)) {
        (**(code **)((ulonglong)*(uint *)(iVar22 + 8) * 4))(iVar22,param2 + 1);
      }
    }
    else {
      if (*(int *)(pcStack_100 + 0x20) == *(int *)(pcStack_100 + 0x24)) {
        puVar17 = (undefined8 *)unnamed_function_180(pcStack_100 + 0x1c,&piStack_150);
      }
      else {
        puVar17 = (undefined8 *)(*(int *)(pcStack_100 + 0x1c) + *(int *)(pcStack_100 + 0x20) * 0x10)
        ;
        *puVar17 = CONCAT44(uStack_14c,piStack_150);
        *(undefined4 *)(puVar17 + 1) = uStack_148;
        *(int *)((int)puVar17 + 0xc) = iStack_144;
        if (*(int *)(iStack_144 + 4) != 0) {
          uStack_148 = 0;
          iStack_144 = 0x1743cc;
        }
        puVar17 = puVar17 + 2;
      }
      *(int *)(pcStack_100 + 0x20) = (int)puVar17 - *(int *)(pcStack_100 + 0x1c) >> 4;
    }
    if (*(uint *)(iStack_144 + 4) != 0) {
      (**(code **)((ulonglong)*(uint *)(iStack_144 + 4) * 4))(piStack_150);
    }
    if ((piStack_fc != (int *)0x0) &&
       (iVar22 = piStack_fc[1], piStack_fc[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_fc + 8) * 4))(piStack_fc);
      iVar22 = piStack_fc[2];
      if ((iVar22 == 0) || (piStack_fc[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piStack_fc + 0x10) * 4))(piStack_fc);
      }
    }
    piVar8 = piStack_2c;
    if ((piStack_2c != (int *)0x0) &&
       (iVar22 = piStack_2c[1], piStack_2c[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_2c + 8) * 4))(piStack_2c);
      iVar22 = piVar8[2];
      if ((iVar22 == 0) || (piVar8[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = uStack_38._4_4_;
    if ((uStack_38._4_4_ != (int *)0x0) &&
       (iVar22 = uStack_38._4_4_[1], uStack_38._4_4_[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*uStack_38._4_4_ + 8) * 4))(uStack_38._4_4_);
      iVar22 = piVar8[2];
      if ((iVar22 == 0) || (piVar8[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    piVar8 = piStack_3c;
    if ((piStack_3c != (int *)0x0) &&
       (iVar22 = piStack_3c[1], piStack_3c[1] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piStack_3c + 8) * 4))(piStack_3c);
      iVar22 = piVar8[2];
      if ((iVar22 == 0) || (piVar8[2] = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*piVar8 + 0x10) * 4))(piVar8);
      }
    }
    uVar10 = auStack_c._8_4_;
    if (((int *)auStack_c._8_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_c._8_4_ + 4), *(int *)(auStack_c._8_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._8_4_ + 8) * 4))(auStack_c._8_4_);
      iVar22 = *(int *)(uVar10 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    uVar10 = auStack_c._0_4_;
    if (((int *)auStack_c._0_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_c._0_4_ + 4), *(int *)(auStack_c._0_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_c._0_4_ + 8) * 4))(auStack_c._0_4_);
      iVar22 = *(int *)(uVar10 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
    uVar10 = auStack_20._12_4_;
    if (((int *)auStack_20._12_4_ != (int *)0x0) &&
       (iVar22 = *(int *)(auStack_20._12_4_ + 4), *(int *)(auStack_20._12_4_ + 4) = iVar22 + -1,
       iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*(int *)auStack_20._12_4_ + 8) * 4))(auStack_20._12_4_);
      iVar22 = *(int *)(uVar10 + 8);
      if ((iVar22 == 0) || (*(int *)(uVar10 + 8) = iVar22 + -1, iVar22 == 0)) {
        (**(code **)((ulonglong)*(uint *)(*(int *)uVar10 + 0x10) * 4))(uVar10);
      }
    }
  }
  else if (*(char *)(puVar13 + 7) == '\x01') {
    iVar21 = (int)*(char *)((int)puVar13 + 0x1b);
    iVar22 = puVar13[5];
    if (-1 < iVar21) {
      iVar22 = iVar21;
    }
    uVar15 = iVar22 + 0x15;
    if (0x7fffffee < uVar15) {
code_r0x80f1fed8:
      unnamed_function_209();
      do {
        halt_trap();
      } while( true );
    }
    puVar12 = (undefined4 *)puVar13[4];
    if (uVar15 < 0xb) {
      uStack_138 = CONCAT13((char)uVar15,(undefined3)uStack_138);
      pauVar14 = (undefined1 (*) [16])&pauStack_140;
    }
    else {
      pauVar14 = (undefined1 (*) [16])export::_Znwm((uVar15 & 0x7ffffff0) + 0x10);
      uStack_138 = (uVar15 & 0x7ffffff0) + 0x80000010;
      pauStack_140 = pauVar14;
      uStack_13c = uVar15;
    }
    *(ulonglong *)(*pauVar14 + 0xd) = CONCAT53(uRam0016d6ca,uRam0016d6c7);
    auVar7._13_3_ = uRam0016d6c7;
    auVar7._0_13_ = auRam0016d6ba;
    *pauVar14 = auVar7;
    uVar15 = uStack_138;
    if (iVar22 != 0) {
      if (-1 < iVar21) {
        puVar12 = puVar13 + 4;
      }
      memory_copy(0,0,iVar22,puVar12,pauVar14[1] + 5);
    }
    (pauVar14[1] + 5)[iVar22] = 0;
    uVar16 = (uStack_138 & 0x7fffffff) - 1;
    uVar23 = (uint)uStack_138._3_1_;
    uVar18 = uStack_13c;
    if (-1 < (int)uVar23) {
      uVar16 = 10;
      uVar18 = uVar23;
    }
    if (uVar16 - uVar18 < 0x3c) {
      uVar15 = uVar18 + 0x3c;
      if (0x7fffffee < uVar15) goto code_r0x80f1fed8;
      uVar19 = uVar15;
      if (uVar15 <= uVar16 << 1) {
        uVar19 = uVar16 << 1;
      }
      param1_00 = 0x7ffffff0;
      if (uVar16 < 0x3fffffe8) {
        param1_00 = (uVar19 & 0x7ffffff0) + 0x10;
      }
      pauVar14 = (undefined1 (*) [16])export::_Znwm(param1_00);
      if (uVar18 != 0) {
        pauVar20 = pauStack_140;
        if (-1 < (int)uVar23) {
          pauVar20 = (undefined1 (*) [16])&pauStack_140;
        }
        memory_copy(0,0,uVar18,pauVar20,pauVar14);
      }
      pauVar20 = (undefined1 (*) [16])(*pauVar14 + uVar18);
      *(undefined4 *)(pauVar20[3] + 8) = uRam00168f2c;
      *(undefined8 *)pauVar20[3] = uRam00168f24;
      auVar5._8_8_ = uRam00168f1c;
      auVar5._0_8_ = uRam00168f14;
      pauVar20[2] = auVar5;
      auVar3._8_8_ = uRam00168f0c;
      auVar3._0_8_ = uRam00168f04;
      pauVar20[1] = auVar3;
      auVar1._8_8_ = uRam00168efc;
      auVar1._0_8_ = uRam00168ef4;
      *pauVar20 = auVar1;
      pauVar14[3][uVar18 + 0xc] = 0;
      if ((int)uVar23 < 0) {
        unnamed_function_14769(pauStack_140);
      }
      uStack_138 = param1_00 | 0x80000000;
      pauStack_140 = pauVar14;
      uStack_13c = uVar15;
      unnamed_function_12985(&pauStack_140);
    }
    else {
      pauVar14 = pauStack_140;
      if (-1 < (int)uVar23) {
        pauVar14 = (undefined1 (*) [16])&pauStack_140;
      }
      puVar17 = (undefined8 *)(*pauVar14 + uVar18);
      auVar2._8_8_ = uRam00168f04;
      auVar2._0_8_ = uRam00168efc;
      *(undefined1 (*) [16])(puVar17 + 1) = auVar2;
      auVar4._8_8_ = uRam00168f14;
      auVar4._0_8_ = uRam00168f0c;
      *(undefined1 (*) [16])(puVar17 + 3) = auVar4;
      auVar6._8_8_ = uRam00168f24;
      auVar6._0_8_ = uRam00168f1c;
      *(undefined1 (*) [16])(puVar17 + 5) = auVar6;
      *(undefined4 *)(puVar17 + 7) = uRam00168f2c;
      *puVar17 = uRam00168ef4;
      uVar16 = uVar18 + 0x3c;
      if (-1 < (int)uVar15) {
        uStack_138 = CONCAT13((char)(uVar18 + 0x3c),(undefined3)uStack_138) & 0x7fffffff;
        uVar16 = uStack_13c;
      }
      uStack_13c = uVar16;
      pauVar14[3][uVar18 + 0xc] = 0;
      uVar15 = uStack_138;
      pauVar14 = pauStack_140;
      unnamed_function_12985(&pauStack_140);
      if (-1 < (int)uVar15) goto code_r0x80f1fe80;
    }
    unnamed_function_14769(pauVar14);
  }
code_r0x80f1fe80:
  if ((piVar11 != (int *)0x0) && (iVar22 = piVar11[1], piVar11[1] = iVar22 + -1, iVar22 == 0)) {
    (**(code **)((ulonglong)*(uint *)(*piVar11 + 8) * 4))(piVar11);
    iVar22 = piVar11[2];
    if ((iVar22 == 0) || (piVar11[2] = iVar22 + -1, iVar22 == 0)) {
      (**(code **)((ulonglong)*(uint *)(*piVar11 + 0x10) * 4))(piVar11);
    }
  }
  return;
}



/* F12989   WASM index 12989  Address 0x80f1fedf */

void unnamed_function_12989
               (undefined8 *param1,undefined8 *param2,undefined4 param3,int param4,uint param5)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  int *piVar16;
  int *param1_00;
  undefined8 *puVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  iVar6 = param4 + -1;
  while( true ) {
    uVar7 = (int)param2 - (int)param1;
    uVar8 = (int)uVar7 / 0xc;
    if (uVar8 == 0) {
      return;
    }
    if (uVar8 == 1) {
      return;
    }
    if (uVar8 == 2) {
      puVar9 = (undefined8 *)((int)param2 + -0xc);
      uVar7 = (uint)*(char *)((int)param2 + -1);
      puVar15 = *(undefined8 **)puVar9;
      if (-1 < (int)uVar7) {
        puVar15 = puVar9;
      }
      uVar8 = (uint)*(char *)((int)param1 + 0xb);
      puVar17 = *(undefined8 **)param1;
      if (-1 < (int)uVar8) {
        puVar17 = param1;
      }
      uVar14 = *(uint *)((int)param1 + 4);
      if (-1 < (int)uVar8) {
        uVar14 = uVar8;
      }
      uVar8 = *(uint *)(param2 + -1);
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14;
      if (uVar8 <= uVar14) {
        uVar7 = uVar8;
      }
      iVar6 = unnamed_function_14743(puVar15,puVar17,uVar7);
      if (iVar6 == 0) {
        if (uVar14 <= uVar8) {
          return;
        }
      }
      else if (-1 < iVar6) {
        return;
      }
      uVar18 = *(undefined4 *)(param1 + 1);
      uVar25 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)param2 + -4);
      *param1 = *puVar9;
      *(undefined4 *)((int)param2 + -4) = uVar18;
      *puVar9 = uVar25;
      return;
    }
    if (uVar8 == 3) {
      unnamed_function_12992
                (param1,(undefined4 *)((int)param1 + 0xc),(undefined4 *)((int)param2 + -0xc));
      return;
    }
    if (uVar8 == 4) {
      unnamed_function_12990
                (param1,(undefined4 *)((int)param1 + 0xc),param1 + 3,
                 (undefined4 *)((int)param2 + -0xc));
      return;
    }
    if (uVar8 == 5) {
      unnamed_function_12991
                (param1,(undefined4 *)((int)param1 + 0xc),param1 + 3,
                 (undefined4 *)((int)param1 + 0x24),(undefined4 *)((int)param2 + -0xc));
      return;
    }
    if ((int)uVar7 < 0x120) break;
    if (iVar6 == -1) {
      if (param1 == param2) {
        return;
      }
      uVar7 = (int)param2 - (int)param1;
      iVar6 = (int)uVar7 / 0xc;
      if ((int)uVar7 < 0xd) goto code_r0x80f20667;
      uVar8 = iVar6 - 2U >> 1;
      goto code_r0x80f2039d;
    }
    puVar15 = (undefined8 *)((int)param1 + (uVar8 >> 1) * 0xc);
    if (uVar7 < 0x601) {
      unnamed_function_12992(puVar15,param1,(undefined4 *)((int)param2 + -0xc));
    }
    else {
      unnamed_function_12992(param1,puVar15,(undefined4 *)((int)param2 + -0xc));
      unnamed_function_12992
                ((undefined4 *)((int)param1 + 0xc),(undefined4 *)((int)puVar15 + -0xc),param2 + -3);
      unnamed_function_12992
                (param1 + 3,(undefined4 *)((int)puVar15 + 0xc),(undefined4 *)((int)param2 + -0x24));
      unnamed_function_12992
                ((undefined4 *)((int)puVar15 + -0xc),puVar15,(undefined4 *)((int)puVar15 + 0xc));
      uStack_8 = *(undefined4 *)(param1 + 1);
      uStack_10 = *param1;
      *(undefined4 *)(param1 + 1) = *(undefined4 *)(puVar15 + 1);
      *param1 = *puVar15;
      *(undefined4 *)(puVar15 + 1) = uStack_8;
      *puVar15 = uStack_10;
    }
    if ((param5 & 1) == 0) {
      uVar7 = (uint)*(char *)((int)param1 + -1);
      puVar10 = *(undefined4 **)((int)param1 + -0xc);
      if (-1 < (int)uVar7) {
        puVar10 = (undefined4 *)((int)param1 + -0xc);
      }
      uVar8 = (uint)*(char *)((int)param1 + 0xb);
      puVar15 = *(undefined8 **)param1;
      if (-1 < (int)uVar8) {
        puVar15 = param1;
      }
      uVar14 = *(uint *)((int)param1 + 4);
      if (-1 < (int)uVar8) {
        uVar14 = uVar8;
      }
      uVar8 = *(uint *)(param1 + -1);
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14;
      if (uVar8 <= uVar14) {
        uVar7 = uVar8;
      }
      iVar4 = unnamed_function_14743(puVar10,puVar15,uVar7);
      if (iVar4 == 0) {
        if (uVar14 <= uVar8) goto code_r0x80f20b16;
        goto code_r0x80f20f15;
      }
      if (iVar4 < 0) goto code_r0x80f20f15;
code_r0x80f20b16:
      param5 = 0;
      uVar25 = *param1;
      *param1 = 0;
      uVar18 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      uStack_28._3_1_ = (char)((uint)uVar18 >> 0x18);
      uVar7 = (uint)uStack_28._3_1_;
      puVar15 = (undefined8 *)uVar25;
      if (-1 < (int)uVar7) {
        puVar15 = &uStack_30;
      }
      uVar8 = (uint)*(char *)((int)param2 + -1);
      puVar10 = *(undefined4 **)((int)param2 + -0xc);
      if (-1 < (int)uVar8) {
        puVar10 = (undefined4 *)((int)param2 + -0xc);
      }
      uVar14 = *(uint *)(param2 + -1);
      if (-1 < (int)uVar8) {
        uVar14 = uVar8;
      }
      uStack_30._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
      uVar8 = uStack_30._4_4_;
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
      }
      uVar7 = uVar14;
      if (uVar8 <= uVar14) {
        uVar7 = uVar8;
      }
      uStack_30 = uVar25;
      uStack_28 = uVar18;
      iVar4 = unnamed_function_14743(puVar15,puVar10,uVar7);
      puVar9 = param1;
      if (iVar4 == 0) {
        if (uVar14 <= uVar8) goto code_r0x80f20bcb;
code_r0x80f20c44:
        do {
          puVar17 = (undefined8 *)((int)puVar9 + 0xc);
          uVar7 = (uint)*(char *)((int)puVar9 + 0x17);
          puVar2 = *(undefined8 **)puVar17;
          if (-1 < (int)uVar7) {
            puVar2 = puVar17;
          }
          uVar14 = *(uint *)(puVar9 + 2);
          if (-1 < (int)uVar7) {
            uVar14 = uVar7;
          }
          uVar7 = uVar14;
          if (uVar8 <= uVar14) {
            uVar7 = uVar8;
          }
          iVar4 = unnamed_function_14743(puVar15,puVar2,uVar7);
          if (iVar4 == 0) {
            if (uVar14 == uVar8) {
              iVar4 = 0;
            }
            else {
              if (uVar8 < uVar14) break;
              iVar4 = 1;
            }
          }
          puVar9 = puVar17;
        } while (-1 < iVar4);
      }
      else {
        if (iVar4 < 0) goto code_r0x80f20c44;
code_r0x80f20bcb:
        do {
          puVar17 = (undefined8 *)((int)puVar9 + 0xc);
          if (param2 <= puVar17) break;
          uVar7 = (uint)*(char *)((int)puVar9 + 0x17);
          puVar2 = *(undefined8 **)puVar17;
          if (-1 < (int)uVar7) {
            puVar2 = puVar17;
          }
          uVar14 = *(uint *)(puVar9 + 2);
          if (-1 < (int)uVar7) {
            uVar14 = uVar7;
          }
          uVar7 = uVar14;
          if (uVar8 <= uVar14) {
            uVar7 = uVar8;
          }
          iVar4 = unnamed_function_14743(puVar15,puVar2,uVar7);
          if (iVar4 == 0) {
            if (uVar14 == uVar8) {
              iVar4 = 0;
            }
            else {
              if (uVar8 < uVar14) break;
              iVar4 = 1;
            }
          }
          puVar9 = puVar17;
        } while (-1 < iVar4);
      }
      puVar2 = param2;
      puVar9 = param2;
      if (puVar17 < param2) {
        do {
          puVar2 = (undefined8 *)((int)puVar9 + -0xc);
          uVar7 = (uint)*(char *)((int)puVar9 + -1);
          puVar19 = *(undefined8 **)puVar2;
          if (-1 < (int)uVar7) {
            puVar19 = puVar2;
          }
          uVar14 = *(uint *)(puVar9 + -1);
          if (-1 < (int)uVar7) {
            uVar14 = uVar7;
          }
          uVar7 = uVar14;
          if (uVar8 <= uVar14) {
            uVar7 = uVar8;
          }
          iVar4 = unnamed_function_14743(puVar15,puVar19,uVar7);
        } while (((iVar4 != 0) || (iVar4 = -1, uVar8 < uVar14)) && (puVar9 = puVar2, iVar4 < 0));
      }
      if (puVar17 < puVar2) {
        do {
          uStack_18 = *(undefined4 *)(puVar17 + 1);
          uStack_20 = *puVar17;
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar2 + 1);
          *puVar17 = *puVar2;
          *(undefined4 *)(puVar2 + 1) = uStack_18;
          *puVar2 = uStack_20;
          uVar8 = (uint)uStack_28._3_1_;
          uVar7 = uStack_30._4_4_;
          if (-1 < (int)uVar8) {
            uVar7 = uVar8;
          }
          puVar15 = puVar17;
          puVar9 = (undefined8 *)uStack_30;
          if (-1 < (int)uVar8) {
            puVar9 = &uStack_30;
          }
          do {
            puVar17 = (undefined8 *)((int)puVar15 + 0xc);
            uVar8 = (uint)*(char *)((int)puVar15 + 0x17);
            puVar19 = *(undefined8 **)puVar17;
            if (-1 < (int)uVar8) {
              puVar19 = puVar17;
            }
            uVar14 = *(uint *)(puVar15 + 2);
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = uVar14;
            if (uVar7 <= uVar14) {
              uVar8 = uVar7;
            }
            iVar4 = unnamed_function_14743(puVar9,puVar19,uVar8);
            puVar19 = puVar2;
            if (iVar4 == 0) {
              if (uVar14 == uVar7) {
                iVar4 = 0;
              }
              else {
                if (uVar7 < uVar14) break;
                iVar4 = 1;
              }
            }
            puVar15 = puVar17;
          } while (-1 < iVar4);
          do {
            puVar2 = (undefined8 *)((int)puVar19 + -0xc);
            uVar8 = (uint)*(char *)((int)puVar19 + -1);
            puVar15 = *(undefined8 **)puVar2;
            if (-1 < (int)uVar8) {
              puVar15 = puVar2;
            }
            uVar14 = *(uint *)(puVar19 + -1);
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = uVar14;
            if (uVar7 <= uVar14) {
              uVar8 = uVar7;
            }
            iVar4 = unnamed_function_14743(puVar9,puVar15,uVar8);
          } while (((iVar4 != 0) || (iVar4 = -1, uVar7 < uVar14)) && (puVar19 = puVar2, iVar4 < 0));
        } while (puVar17 < puVar2);
      }
      puVar15 = (undefined8 *)((int)puVar17 + -0xc);
      if (puVar15 == param1) {
        if (*(char *)((int)puVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)((int)puVar17 + -4) = 0;
          *puVar15 = 0;
        }
      }
      else {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)puVar17 + -4);
        *param1 = *puVar15;
        *(undefined1 *)((int)puVar17 + -1) = 0;
        *(undefined1 *)puVar15 = 0;
      }
      *(undefined4 *)((int)puVar17 + -4) = uStack_28;
      *puVar15 = uStack_30;
      iVar6 = iVar6 + -1;
      param1 = puVar17;
    }
    else {
code_r0x80f20f15:
      uVar25 = *param1;
      *param1 = 0;
      uVar18 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      uStack_30._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
      uStack_28._3_1_ = (char)((uint)uVar18 >> 0x18);
      puVar15 = (undefined8 *)uVar25;
      uVar7 = uStack_30._4_4_;
      if (-1 < uStack_28._3_1_) {
        puVar15 = &uStack_30;
        uVar7 = (int)uStack_28._3_1_;
      }
      iVar4 = 0;
      uStack_30 = uVar25;
      uStack_28 = uVar18;
      do {
        iVar5 = iVar4;
        piVar16 = (int *)((int)param1 + iVar5 + 0xc);
        uVar8 = (uint)*(char *)((int)param1 + iVar5 + 0x17);
        param1_00 = (int *)*piVar16;
        if (-1 < (int)uVar8) {
          param1_00 = piVar16;
        }
        uVar14 = *(uint *)((int)param1 + iVar5 + 0x10);
        if (-1 < (int)uVar8) {
          uVar14 = uVar8;
        }
        uVar8 = uVar7;
        if (uVar14 <= uVar7) {
          uVar8 = uVar14;
        }
        iVar3 = unnamed_function_14743(param1_00,puVar15,uVar8);
      } while (((iVar3 != 0) || (iVar3 = -1, uVar14 < uVar7)) && (iVar4 = iVar5 + 0xc, iVar3 < 0));
      puVar17 = (undefined8 *)((int)param1 + iVar5 + 0xc);
      puVar9 = param2;
      if (iVar5 == 0) {
        puVar2 = param2;
        if (puVar17 < param2) {
          do {
            puVar2 = (undefined8 *)((int)puVar9 + -0xc);
            uVar8 = (uint)*(char *)((int)puVar9 + -1);
            puVar19 = *(undefined8 **)puVar2;
            if (-1 < (int)uVar8) {
              puVar19 = puVar2;
            }
            uVar14 = *(uint *)(puVar9 + -1);
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = uVar7;
            if (uVar14 <= uVar7) {
              uVar8 = uVar14;
            }
            iVar4 = unnamed_function_14743(puVar19,puVar15,uVar8);
            if (iVar4 == 0) {
              if (uVar14 == uVar7) {
                iVar4 = 0;
              }
              else {
                if (uVar14 < uVar7) break;
                iVar4 = 1;
              }
            }
            if ((iVar4 < 0) || (puVar9 = puVar2, puVar2 <= puVar17)) break;
          } while( true );
        }
      }
      else {
        do {
          puVar2 = (undefined8 *)((int)puVar9 + -0xc);
          uVar8 = (uint)*(char *)((int)puVar9 + -1);
          puVar19 = *(undefined8 **)puVar2;
          if (-1 < (int)uVar8) {
            puVar19 = puVar2;
          }
          uVar14 = *(uint *)(puVar9 + -1);
          if (-1 < (int)uVar8) {
            uVar14 = uVar8;
          }
          uVar8 = uVar7;
          if (uVar14 <= uVar7) {
            uVar8 = uVar14;
          }
          iVar4 = unnamed_function_14743(puVar19,puVar15,uVar8);
          if (iVar4 == 0) {
            if (uVar14 == uVar7) {
              iVar4 = 0;
            }
            else {
              if (uVar14 < uVar7) break;
              iVar4 = 1;
            }
          }
          puVar9 = puVar2;
        } while (-1 < iVar4);
      }
      bVar1 = puVar2 <= puVar17;
      if (!bVar1) {
        do {
          uStack_18 = *(undefined4 *)(puVar17 + 1);
          uStack_20 = *puVar17;
          *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar2 + 1);
          *puVar17 = *puVar2;
          *(undefined4 *)(puVar2 + 1) = uStack_18;
          *puVar2 = uStack_20;
          uVar8 = (uint)uStack_28._3_1_;
          uVar7 = uStack_30._4_4_;
          if (-1 < (int)uVar8) {
            uVar7 = uVar8;
          }
          puVar15 = puVar17;
          puVar9 = (undefined8 *)uStack_30;
          if (-1 < (int)uVar8) {
            puVar9 = &uStack_30;
          }
          do {
            puVar17 = (undefined8 *)((int)puVar15 + 0xc);
            uVar8 = (uint)*(char *)((int)puVar15 + 0x17);
            puVar19 = *(undefined8 **)puVar17;
            if (-1 < (int)uVar8) {
              puVar19 = puVar17;
            }
            uVar14 = *(uint *)(puVar15 + 2);
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = uVar7;
            if (uVar14 <= uVar7) {
              uVar8 = uVar14;
            }
            iVar4 = unnamed_function_14743(puVar19,puVar9,uVar8);
            puVar19 = puVar2;
          } while (((iVar4 != 0) || (iVar4 = -1, uVar14 < uVar7)) && (puVar15 = puVar17, iVar4 < 0))
          ;
          do {
            puVar2 = (undefined8 *)((int)puVar19 + -0xc);
            uVar8 = (uint)*(char *)((int)puVar19 + -1);
            puVar15 = *(undefined8 **)puVar2;
            if (-1 < (int)uVar8) {
              puVar15 = puVar2;
            }
            uVar14 = *(uint *)(puVar19 + -1);
            if (-1 < (int)uVar8) {
              uVar14 = uVar8;
            }
            uVar8 = uVar7;
            if (uVar14 <= uVar7) {
              uVar8 = uVar14;
            }
            iVar4 = unnamed_function_14743(puVar15,puVar9,uVar8);
            if (iVar4 == 0) {
              if (uVar14 == uVar7) {
                iVar4 = 0;
              }
              else {
                if (uVar14 < uVar7) break;
                iVar4 = 1;
              }
            }
            puVar19 = puVar2;
          } while (-1 < iVar4);
        } while (puVar17 < puVar2);
      }
      puVar15 = (undefined8 *)((int)puVar17 + -0xc);
      if (puVar15 == param1) {
        if (*(char *)((int)puVar17 + -1) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
        }
      }
      else {
        if (*(char *)((int)param1 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)param1);
          *(undefined4 *)(param1 + 1) = 0;
          *param1 = 0;
        }
        *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)puVar17 + -4);
        *param1 = *puVar15;
      }
      *puVar15 = uStack_30;
      *(undefined4 *)((int)puVar17 + -4) = uStack_28;
      uStack_10 = CONCAT44(CONCAT31(uStack_10._5_3_,bVar1),puVar15);
      if (bVar1) {
        iVar4 = unnamed_function_12993(param1,puVar15);
        iVar5 = unnamed_function_12993(puVar17,param2);
        if (iVar5 == 0) {
          if (iVar4 == 0) goto code_r0x80f212f8;
        }
        else {
          puVar17 = param1;
          param2 = puVar15;
          if (iVar4 != 0) {
            return;
          }
        }
        iVar6 = iVar6 + -1;
        param1 = puVar17;
      }
      else {
code_r0x80f212f8:
        unnamed_function_12989(param1,puVar15,param3,iVar6,param5 & 1);
        param5 = 0;
        iVar6 = iVar6 + -1;
        param1 = puVar17;
      }
    }
  }
  if ((param5 & 1) != 0) {
    iVar6 = 0;
    puVar15 = param1;
    if (param2 == param1) {
      return;
    }
    goto joined_r0x80f2002c;
  }
  if (param2 == param1) {
    return;
  }
  if ((undefined8 *)((int)param1 + 0xc) == param2) {
    return;
  }
  puVar10 = (undefined4 *)((int)param1 + -0xc);
  puVar15 = (undefined8 *)((int)param1 + 0xc);
  do {
    uVar7 = (uint)*(char *)((int)param1 + 0x17);
    puVar9 = *(undefined8 **)((int)param1 + 0xc);
    if (-1 < (int)uVar7) {
      puVar9 = puVar15;
    }
    uVar8 = (uint)*(char *)((int)param1 + 0xb);
    puVar17 = *(undefined8 **)param1;
    if (-1 < (int)uVar8) {
      puVar17 = param1;
    }
    uVar14 = *(uint *)((int)param1 + 4);
    if (-1 < (int)uVar8) {
      uVar14 = uVar8;
    }
    uVar8 = *(uint *)(param1 + 2);
    if (-1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar7 = uVar14;
    if (uVar8 <= uVar14) {
      uVar7 = uVar8;
    }
    iVar6 = unnamed_function_14743(puVar9,puVar17,uVar7);
    if (iVar6 == 0) {
      if (uVar8 < uVar14) goto code_r0x80f20258;
    }
    else if (iVar6 < 0) {
code_r0x80f20258:
      uVar25 = *puVar15;
      *puVar15 = 0;
      uVar18 = *(undefined4 *)(puVar15 + 1);
      *(undefined4 *)(puVar15 + 1) = 0;
      uStack_20._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
      uStack_18._3_1_ = (char)((uint)uVar18 >> 0x18);
      uVar8 = (uint)uStack_18._3_1_;
      puVar11 = puVar10;
      uStack_18 = uVar18;
      uVar7 = uStack_20._4_4_;
      puVar9 = (undefined8 *)uVar25;
      if (-1 < (int)uVar8) {
        uVar7 = uVar8;
        puVar9 = &uStack_20;
      }
      do {
        uStack_20 = uVar25;
        puVar22 = puVar11 + 5;
        puVar11[8] = *puVar22;
        puVar17 = (undefined8 *)(puVar11 + 3);
        *(undefined8 *)(puVar11 + 6) = *puVar17;
        *(undefined1 *)((int)puVar11 + 0x17) = 0;
        *(undefined1 *)puVar17 = 0;
        uVar8 = (uint)*(char *)((int)puVar11 + 0xb);
        puVar20 = (undefined4 *)*puVar11;
        if (-1 < (int)uVar8) {
          puVar20 = puVar11;
        }
        uVar14 = puVar11[1];
        if (-1 < (int)uVar8) {
          uVar14 = uVar8;
        }
        uVar8 = uVar14;
        if (uVar7 <= uVar14) {
          uVar8 = uVar7;
        }
        iVar6 = unnamed_function_14743(puVar9,puVar20,uVar8);
      } while (((iVar6 != 0) || (iVar6 = -1, uVar7 < uVar14)) &&
              (puVar11 = puVar11 + -3, uVar25 = uStack_20, iVar6 < 0));
      *puVar22 = uStack_18;
      *puVar17 = uStack_20;
    }
    puVar10 = puVar10 + 3;
    puVar9 = (undefined8 *)((int)puVar15 + 0xc);
    param1 = puVar15;
    puVar15 = puVar9;
    if (puVar9 == param2) {
      return;
    }
  } while( true );
joined_r0x80f2002c:
  puVar9 = (undefined8 *)((int)puVar15 + 0xc);
  if (puVar9 == param2) {
    return;
  }
  uVar7 = (uint)*(char *)((int)puVar15 + 0x17);
  puVar17 = *(undefined8 **)((int)puVar15 + 0xc);
  if (-1 < (int)uVar7) {
    puVar17 = puVar9;
  }
  uVar8 = (uint)*(char *)((int)puVar15 + 0xb);
  puVar2 = *(undefined8 **)puVar15;
  if (-1 < (int)uVar8) {
    puVar2 = puVar15;
  }
  uVar14 = *(uint *)((int)puVar15 + 4);
  if (-1 < (int)uVar8) {
    uVar14 = uVar8;
  }
  uVar8 = *(uint *)(puVar15 + 2);
  if (-1 < (int)uVar7) {
    uVar8 = uVar7;
  }
  uVar7 = uVar14;
  if (uVar8 <= uVar14) {
    uVar7 = uVar8;
  }
  iVar4 = unnamed_function_14743(puVar17,puVar2,uVar7);
  if (iVar4 == 0) {
    if (uVar8 < uVar14) goto code_r0x80f2009c;
  }
  else if (iVar4 < 0) {
code_r0x80f2009c:
    uVar18 = *(undefined4 *)(puVar9 + 1);
    uVar25 = *puVar9;
    *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar15 + 1);
    *puVar9 = *puVar15;
    uStack_20._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
    uStack_18._3_1_ = (char)((uint)uVar18 >> 0x18);
    uVar7 = (uint)uStack_18._3_1_;
    *(undefined1 *)puVar15 = 0;
    *(undefined1 *)((int)puVar15 + 0xb) = 0;
    puVar17 = param1;
    uStack_18 = uVar18;
    if (puVar15 != param1) {
      iVar4 = iVar6;
      uVar8 = uStack_20._4_4_;
      puVar15 = (undefined8 *)uVar25;
      if (-1 < (int)uVar7) {
        uVar8 = uVar7;
        puVar15 = &uStack_20;
      }
      do {
        uStack_20 = uVar25;
        puVar17 = (undefined8 *)((int)param1 + iVar4);
        puVar19 = (undefined8 *)((int)puVar17 + -0xc);
        uVar7 = (uint)*(char *)((int)puVar17 + -1);
        puVar2 = *(undefined8 **)puVar19;
        if (-1 < (int)uVar7) {
          puVar2 = puVar19;
        }
        uVar14 = *(uint *)(puVar17 + -1);
        if (-1 < (int)uVar7) {
          uVar14 = uVar7;
        }
        uVar7 = uVar14;
        if (uVar8 <= uVar14) {
          uVar7 = uVar8;
        }
        iVar5 = unnamed_function_14743(puVar15,puVar2,uVar7);
        uVar25 = uStack_20;
        if (((iVar5 == 0) && (iVar5 = -1, uVar14 <= uVar8)) || (-1 < iVar5)) break;
        *(undefined4 *)(puVar17 + 1) = *(undefined4 *)((int)puVar17 + -4);
        *puVar17 = *puVar19;
        *(undefined1 *)puVar19 = 0;
        *(char *)((int)puVar17 + -1) = '\0';
        iVar4 = iVar4 + -0xc;
        puVar17 = param1;
      } while (iVar4 != 0);
    }
    uStack_20 = uVar25;
    *(undefined4 *)(puVar17 + 1) = uStack_18;
    *puVar17 = uStack_20;
  }
  iVar6 = iVar6 + 0xc;
  puVar15 = puVar9;
  goto joined_r0x80f2002c;
code_r0x80f2039d:
  do {
    if ((1 < iVar6) && (uVar14 = iVar6 - 2U >> 1, (int)uVar8 <= (int)uVar14)) {
      uVar23 = uVar8 * 2 | 1;
      uVar28 = uVar8 * 2 + 2;
      if ((int)uVar28 < iVar6) {
        puVar11 = (undefined4 *)((int)param1 + uVar23 * 0xc);
        uVar30 = (uint)*(char *)((int)puVar11 + 0xb);
        puVar10 = (undefined4 *)*puVar11;
        if (-1 < (int)uVar30) {
          puVar10 = puVar11;
        }
        puVar22 = (undefined4 *)((int)param1 + uVar28 * 0xc);
        uVar21 = (uint)*(char *)((int)puVar22 + 0xb);
        puVar20 = (undefined4 *)*puVar22;
        if (-1 < (int)uVar21) {
          puVar20 = puVar22;
        }
        uVar26 = puVar22[1];
        if (-1 < (int)uVar21) {
          uVar26 = uVar21;
        }
        uVar21 = puVar11[1];
        if (-1 < (int)uVar30) {
          uVar21 = uVar30;
        }
        uVar30 = uVar26;
        if (uVar21 <= uVar26) {
          uVar30 = uVar21;
        }
        iVar4 = unnamed_function_14743(puVar10,puVar20,uVar30);
        if (iVar4 == 0) {
          if (uVar21 < uVar26) goto code_r0x80f2044e;
        }
        else if (iVar4 < 0) {
code_r0x80f2044e:
          uVar23 = uVar28;
        }
      }
      puVar11 = (undefined4 *)((int)param1 + uVar23 * 0xc);
      uVar28 = (uint)*(char *)((int)puVar11 + 0xb);
      puVar10 = (undefined4 *)*puVar11;
      if (-1 < (int)uVar28) {
        puVar10 = puVar11;
      }
      puVar9 = (undefined8 *)((int)param1 + uVar8 * 0xc);
      uVar30 = (uint)*(char *)((int)puVar9 + 0xb);
      puVar15 = *(undefined8 **)puVar9;
      if (-1 < (int)uVar30) {
        puVar15 = puVar9;
      }
      uVar21 = *(uint *)((int)puVar9 + 4);
      if (-1 < (int)uVar30) {
        uVar21 = uVar30;
      }
      uVar30 = puVar11[1];
      if (-1 < (int)uVar28) {
        uVar30 = uVar28;
      }
      uVar28 = uVar21;
      if (uVar30 <= uVar21) {
        uVar28 = uVar30;
      }
      iVar4 = unnamed_function_14743(puVar10,puVar15,uVar28);
      if (iVar4 == 0) {
        if (uVar21 <= uVar30) goto code_r0x80f204c5;
      }
      else if (-1 < iVar4) {
code_r0x80f204c5:
        uVar25 = *puVar9;
        *puVar9 = 0;
        uVar18 = *(undefined4 *)(puVar9 + 1);
        *(undefined4 *)(puVar9 + 1) = 0;
        uStack_30._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
        uStack_28._3_1_ = (char)((uint)uVar18 >> 0x18);
        uVar21 = (uint)uStack_28._3_1_;
        uVar30 = uVar8;
        uStack_28 = uVar18;
        uVar28 = uStack_30._4_4_;
        puVar15 = (undefined8 *)uVar25;
        if (-1 < (int)uVar21) {
          uVar28 = uVar21;
          puVar15 = &uStack_30;
        }
        do {
          uStack_30 = uVar25;
          uVar21 = uVar23;
          puVar9 = (undefined8 *)((int)param1 + uVar30 * 0xc);
          puVar17 = (undefined8 *)((int)param1 + uVar21 * 0xc);
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar17 + 1);
          *puVar9 = *puVar17;
          *(undefined1 *)((int)puVar17 + 0xb) = 0;
          *(undefined1 *)puVar17 = 0;
          if ((int)uVar14 < (int)uVar21) break;
          uVar23 = uVar21 * 2 | 1;
          uVar30 = uVar21 * 2 + 2;
          if ((int)uVar30 < iVar6) {
            puVar11 = (undefined4 *)((int)param1 + uVar23 * 0xc);
            uVar26 = (uint)*(char *)((int)puVar11 + 0xb);
            puVar10 = (undefined4 *)*puVar11;
            if (-1 < (int)uVar26) {
              puVar10 = puVar11;
            }
            puVar22 = (undefined4 *)((int)param1 + uVar30 * 0xc);
            uVar29 = (uint)*(char *)((int)puVar22 + 0xb);
            puVar20 = (undefined4 *)*puVar22;
            if (-1 < (int)uVar29) {
              puVar20 = puVar22;
            }
            uVar27 = puVar22[1];
            if (-1 < (int)uVar29) {
              uVar27 = uVar29;
            }
            uVar29 = puVar11[1];
            if (-1 < (int)uVar26) {
              uVar29 = uVar26;
            }
            uVar26 = uVar27;
            if (uVar29 <= uVar27) {
              uVar26 = uVar29;
            }
            iVar4 = unnamed_function_14743(puVar10,puVar20,uVar26);
            if (iVar4 == 0) {
              if (uVar29 < uVar27) goto code_r0x80f205da;
            }
            else if (iVar4 < 0) {
code_r0x80f205da:
              uVar23 = uVar30;
            }
          }
          puVar11 = (undefined4 *)((int)param1 + uVar23 * 0xc);
          uVar30 = (uint)*(char *)((int)puVar11 + 0xb);
          puVar10 = (undefined4 *)*puVar11;
          if (-1 < (int)uVar30) {
            puVar10 = puVar11;
          }
          uVar26 = puVar11[1];
          if (-1 < (int)uVar30) {
            uVar26 = uVar30;
          }
          uVar30 = uVar28;
          if (uVar26 <= uVar28) {
            uVar30 = uVar26;
          }
          iVar4 = unnamed_function_14743(puVar10,puVar15,uVar30);
          if (iVar4 == 0) {
            if (uVar28 == uVar26) {
              iVar4 = 0;
            }
            else {
              if (uVar26 < uVar28) break;
              iVar4 = 1;
            }
          }
          uVar30 = uVar21;
          uVar25 = uStack_30;
        } while (-1 < iVar4);
        *(undefined4 *)(puVar17 + 1) = uStack_28;
        *puVar17 = uStack_30;
      }
    }
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0xffffffff);
code_r0x80f20667:
  if (0xc < (int)uVar7) {
    uVar7 = uVar7 / 0xc;
    do {
      puVar9 = (undefined8 *)((int)param2 + -0xc);
      uVar18 = *(undefined4 *)((int)param1 + 4);
      uVar12 = *(undefined4 *)param1;
      *param1 = 0;
      uVar13 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = 0;
      uVar8 = 0;
      puVar15 = param1;
      do {
        uVar14 = uVar8 * 2 | 1;
        puVar17 = (undefined8 *)((int)puVar15 + uVar8 * 0xc + 0xc);
        uVar23 = uVar8 * 2 + 2;
        if ((int)uVar23 < (int)uVar7) {
          uVar28 = (uint)*(char *)((int)puVar15 + uVar8 * 0xc + 0x17);
          puVar2 = *(undefined8 **)puVar17;
          if (-1 < (int)uVar28) {
            puVar2 = puVar17;
          }
          puVar24 = (undefined8 *)((int)puVar15 + uVar8 * 0xc + 0x18);
          uVar30 = (uint)*(char *)((int)puVar15 + uVar8 * 0xc + 0x23);
          puVar19 = *(undefined8 **)puVar24;
          if (-1 < (int)uVar30) {
            puVar19 = puVar24;
          }
          uVar21 = *(uint *)((int)puVar15 + uVar8 * 0xc + 0x1c);
          if (-1 < (int)uVar30) {
            uVar21 = uVar30;
          }
          uVar8 = *(uint *)((int)puVar15 + uVar8 * 0xc + 0x10);
          if (-1 < (int)uVar28) {
            uVar8 = uVar28;
          }
          uVar28 = uVar21;
          if (uVar8 <= uVar21) {
            uVar28 = uVar8;
          }
          iVar6 = unnamed_function_14743(puVar2,puVar19,uVar28);
          if (iVar6 == 0) {
            if (uVar8 < uVar21) goto code_r0x80f20762;
          }
          else if (iVar6 < 0) {
code_r0x80f20762:
            uVar14 = uVar23;
            puVar17 = puVar24;
          }
        }
        if (*(char *)((int)puVar15 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar15);
          *(undefined4 *)(puVar15 + 1) = 0;
          *puVar15 = 0;
        }
        *(undefined4 *)(puVar15 + 1) = *(undefined4 *)(puVar17 + 1);
        *puVar15 = *puVar17;
        *(undefined1 *)((int)puVar17 + 0xb) = 0;
        *(undefined1 *)puVar17 = 0;
        uVar8 = uVar14;
        puVar15 = puVar17;
      } while ((int)uVar14 <= (int)(uVar7 - 2) / 2);
      if (puVar9 == puVar17) {
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar17);
        }
        *(undefined4 *)(puVar17 + 1) = uVar13;
        *(undefined4 *)((int)puVar17 + 4) = uVar18;
        *(undefined4 *)puVar17 = uVar12;
      }
      else {
        if (*(char *)((int)puVar17 + 0xb) < '\0') {
          unnamed_function_14769(*(undefined4 *)puVar17);
          *(undefined4 *)(puVar17 + 1) = 0;
          *puVar17 = 0;
        }
        *puVar17 = *puVar9;
        *(undefined4 *)(puVar17 + 1) = *(undefined4 *)((int)param2 + -4);
        *(undefined4 *)((int)param2 + -4) = uVar13;
        *(undefined4 *)(param2 + -1) = uVar18;
        *(undefined4 *)puVar9 = uVar12;
        iVar6 = ((int)puVar17 + (0xc - (int)param1)) / 0xc;
        if (1 < iVar6) {
          uVar8 = iVar6 - 2U >> 1;
          puVar15 = (undefined8 *)((int)param1 + uVar8 * 0xc);
          uVar14 = (uint)*(char *)((int)puVar15 + 0xb);
          puVar2 = *(undefined8 **)puVar15;
          if (-1 < (int)uVar14) {
            puVar2 = puVar15;
          }
          uVar23 = (uint)*(char *)((int)puVar17 + 0xb);
          puVar19 = *(undefined8 **)puVar17;
          if (-1 < (int)uVar23) {
            puVar19 = puVar17;
          }
          uVar28 = *(uint *)((int)puVar17 + 4);
          if (-1 < (int)uVar23) {
            uVar28 = uVar23;
          }
          uVar23 = *(uint *)((int)puVar15 + 4);
          if (-1 < (int)uVar14) {
            uVar23 = uVar14;
          }
          uVar14 = uVar28;
          if (uVar23 <= uVar28) {
            uVar14 = uVar23;
          }
          iVar6 = unnamed_function_14743(puVar2,puVar19,uVar14);
          if (iVar6 == 0) {
            if (uVar23 < uVar28) goto code_r0x80f208ef;
          }
          else if (iVar6 < 0) {
code_r0x80f208ef:
            uVar25 = *puVar17;
            *puVar17 = 0;
            uVar18 = *(undefined4 *)(puVar17 + 1);
            *(undefined4 *)(puVar17 + 1) = 0;
            uStack_30._4_4_ = (uint)((ulonglong)uVar25 >> 0x20);
            uStack_28._3_1_ = (char)((uint)uVar18 >> 0x18);
            uVar23 = (uint)uStack_28._3_1_;
            uStack_28 = uVar18;
            uVar14 = uStack_30._4_4_;
            puVar2 = (undefined8 *)uVar25;
            if (-1 < (int)uVar23) {
              uVar14 = uVar23;
              puVar2 = &uStack_30;
            }
            while( true ) {
              uStack_30 = uVar25;
              puVar19 = puVar15;
              *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar19 + 1);
              *puVar17 = *puVar19;
              *(undefined1 *)((int)puVar19 + 0xb) = 0;
              *(undefined1 *)puVar19 = 0;
              if (uVar8 == 0) break;
              uVar8 = uVar8 - 1 >> 1;
              puVar15 = (undefined8 *)((int)param1 + uVar8 * 0xc);
              uVar23 = (uint)*(char *)((int)puVar15 + 0xb);
              puVar17 = *(undefined8 **)puVar15;
              if (-1 < (int)uVar23) {
                puVar17 = puVar15;
              }
              uVar28 = *(uint *)((int)puVar15 + 4);
              if (-1 < (int)uVar23) {
                uVar28 = uVar23;
              }
              uVar23 = uVar14;
              if (uVar28 <= uVar14) {
                uVar23 = uVar28;
              }
              iVar6 = unnamed_function_14743(puVar17,puVar2,uVar23);
              if (((iVar6 == 0) && (iVar6 = -1, uVar14 <= uVar28)) ||
                 (puVar17 = puVar19, uVar25 = uStack_30, -1 < iVar6)) break;
            }
            *(undefined4 *)(puVar19 + 1) = uStack_28;
            *puVar19 = uStack_30;
          }
        }
      }
      bVar1 = 2 < (int)uVar7;
      uVar7 = uVar7 - 1;
      param2 = puVar9;
    } while (bVar1);
  }
  return;
}



/* F12990   WASM index 12990  Address 0x80f2131e */

void unnamed_function_12990(int *param1,int *param2,int *param3,int *param4)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  unnamed_function_12992(param1,param2,param3);
  uVar5 = (uint)*(char *)((int)param4 + 0xb);
  piVar2 = (int *)*param4;
  if (-1 < (int)uVar5) {
    piVar2 = param4;
  }
  uVar7 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar7) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param4[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param3[2];
  param3[2] = param4[2];
  uVar3 = *(undefined8 *)param3;
  *(undefined8 *)param3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = uVar3;
  param4[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  return;
}



/* F12991   WASM index 12991  Address 0x80f214f8 */

void unnamed_function_12991(int *param1,int *param2,int *param3,int *param4,int *param5)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  unnamed_function_12990(param1,param2,param3,param4);
  uVar5 = (uint)*(char *)((int)param5 + 0xb);
  piVar2 = (int *)*param5;
  if (-1 < (int)uVar5) {
    piVar2 = param5;
  }
  uVar7 = (uint)*(char *)((int)param4 + 0xb);
  piVar4 = (int *)*param4;
  if (-1 < (int)uVar7) {
    piVar4 = param4;
  }
  uVar6 = param4[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param5[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param4[2];
  param4[2] = param5[2];
  uVar3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = *(undefined8 *)param5;
  *(undefined8 *)param5 = uVar3;
  param5[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param4 + 0xb);
  piVar2 = (int *)*param4;
  if (-1 < (int)uVar5) {
    piVar2 = param4;
  }
  uVar7 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar7) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param4[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param3[2];
  param3[2] = param4[2];
  uVar3 = *(undefined8 *)param3;
  *(undefined8 *)param3 = *(undefined8 *)param4;
  *(undefined8 *)param4 = uVar3;
  param4[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  return;
}



/* F12992   WASM index 12992  Address 0x80f21766 */

void unnamed_function_12992(int *param1,int *param2,int *param3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = (uint)*(char *)((int)param2 + 0xb);
  piVar2 = (int *)*param2;
  if (-1 < (int)uVar5) {
    piVar2 = param2;
  }
  uVar7 = (uint)*(char *)((int)param1 + 0xb);
  piVar4 = (int *)*param1;
  if (-1 < (int)uVar7) {
    piVar4 = param1;
  }
  uVar6 = param1[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param2[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) goto code_r0x80f217df;
  }
  else if (-1 < iVar1) {
code_r0x80f217df:
    uVar5 = (uint)*(char *)((int)param3 + 0xb);
    piVar4 = (int *)*param3;
    if (-1 < (int)uVar5) {
      piVar4 = param3;
    }
    uVar6 = param3[1];
    if (-1 < (int)uVar5) {
      uVar6 = uVar5;
    }
    uVar5 = uVar7;
    if (uVar6 <= uVar7) {
      uVar5 = uVar6;
    }
    iVar1 = unnamed_function_14743(piVar4,piVar2,uVar5);
    if (iVar1 == 0) {
      if (uVar7 <= uVar6) {
        return;
      }
    }
    else if (-1 < iVar1) {
      return;
    }
    iVar1 = param2[2];
    param2[2] = param3[2];
    uVar3 = *(undefined8 *)param2;
    *(undefined8 *)param2 = *(undefined8 *)param3;
    *(undefined8 *)param3 = uVar3;
    param3[2] = iVar1;
    uVar5 = (uint)*(char *)((int)param2 + 0xb);
    piVar2 = (int *)*param2;
    if (-1 < (int)uVar5) {
      piVar2 = param2;
    }
    uVar7 = (uint)*(char *)((int)param1 + 0xb);
    piVar4 = (int *)*param1;
    if (-1 < (int)uVar7) {
      piVar4 = param1;
    }
    uVar6 = param1[1];
    if (-1 < (int)uVar7) {
      uVar6 = uVar7;
    }
    uVar7 = param2[1];
    if (-1 < (int)uVar5) {
      uVar7 = uVar5;
    }
    uVar5 = uVar6;
    if (uVar7 <= uVar6) {
      uVar5 = uVar7;
    }
    iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
    if (iVar1 == 0) {
      if (uVar6 <= uVar7) {
        return;
      }
    }
    else if (-1 < iVar1) {
      return;
    }
    iVar1 = param1[2];
    param1[2] = param2[2];
    uVar3 = *(undefined8 *)param1;
    *(undefined8 *)param1 = *(undefined8 *)param2;
    *(undefined8 *)param2 = uVar3;
    param2[2] = iVar1;
    return;
  }
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar4 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar4 = param3;
  }
  uVar6 = param3[1];
  if (-1 < (int)uVar5) {
    uVar6 = uVar5;
  }
  uVar5 = uVar7;
  if (uVar6 <= uVar7) {
    uVar5 = uVar6;
  }
  iVar1 = unnamed_function_14743(piVar4,piVar2,uVar5);
  if (iVar1 == 0) {
    if (uVar6 < uVar7) goto code_r0x80f21930;
  }
  else if (iVar1 < 0) {
code_r0x80f21930:
    iVar1 = param1[2];
    param1[2] = param3[2];
    uVar3 = *(undefined8 *)param1;
    *(undefined8 *)param1 = *(undefined8 *)param3;
    *(undefined8 *)param3 = uVar3;
    param3[2] = iVar1;
    return;
  }
  iVar1 = param1[2];
  param1[2] = param2[2];
  uVar3 = *(undefined8 *)param1;
  *(undefined8 *)param1 = *(undefined8 *)param2;
  *(undefined8 *)param2 = uVar3;
  param2[2] = iVar1;
  uVar5 = (uint)*(char *)((int)param3 + 0xb);
  piVar2 = (int *)*param3;
  if (-1 < (int)uVar5) {
    piVar2 = param3;
  }
  uVar7 = (uint)*(char *)((int)param2 + 0xb);
  piVar4 = (int *)*param2;
  if (-1 < (int)uVar7) {
    piVar4 = param2;
  }
  uVar6 = param2[1];
  if (-1 < (int)uVar7) {
    uVar6 = uVar7;
  }
  uVar7 = param3[1];
  if (-1 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar5 = uVar6;
  if (uVar7 <= uVar6) {
    uVar5 = uVar7;
  }
  iVar1 = unnamed_function_14743(piVar2,piVar4,uVar5);
  if (iVar1 == 0) {
    if (uVar6 <= uVar7) {
      return;
    }
  }
  else if (-1 < iVar1) {
    return;
  }
  iVar1 = param2[2];
  param2[2] = param3[2];
  uVar3 = *(undefined8 *)param2;
  *(undefined8 *)param2 = *(undefined8 *)param3;
  *(undefined8 *)param3 = uVar3;
  param3[2] = iVar1;
  return;
}



/* F12993   WASM index 12993  Address 0x80f21a31 */

undefined4 unnamed_function_12993(undefined8 *param1,undefined8 *param2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *param2_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  undefined8 uStack_20;
  undefined4 uStack_18;
  
  iVar2 = 0;
  iVar9 = 0;
  iVar4 = ((int)param2 - (int)param1) / 0xc;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 == 2) {
      puVar5 = (undefined8 *)((int)param2 + -0xc);
      uVar12 = (uint)*(char *)((int)param2 + -1);
      puVar8 = *(undefined8 **)puVar5;
      if (-1 < (int)uVar12) {
        puVar8 = puVar5;
      }
      uVar14 = (uint)*(char *)((int)param1 + 0xb);
      puVar1 = *(undefined8 **)param1;
      if (-1 < (int)uVar14) {
        puVar1 = param1;
      }
      uVar13 = *(uint *)((int)param1 + 4);
      if (-1 < (int)uVar14) {
        uVar13 = uVar14;
      }
      uVar14 = *(uint *)(param2 + -1);
      if (-1 < (int)uVar12) {
        uVar14 = uVar12;
      }
      uVar12 = uVar13;
      if (uVar14 <= uVar13) {
        uVar12 = uVar14;
      }
      iVar2 = unnamed_function_14743(puVar8,puVar1,uVar12);
      if (iVar2 == 0) {
        if (uVar13 <= uVar14) {
          return 1;
        }
      }
      else if (-1 < iVar2) {
        return 1;
      }
      uVar6 = *(undefined4 *)(param1 + 1);
      *(undefined4 *)(param1 + 1) = *(undefined4 *)((int)param2 + -4);
      uVar10 = *param1;
      *param1 = *puVar5;
      *puVar5 = uVar10;
      *(undefined4 *)((int)param2 + -4) = uVar6;
    }
    else if (iVar4 == 3) {
      unnamed_function_12992
                (param1,(undefined4 *)((int)param1 + 0xc),(undefined4 *)((int)param2 + -0xc));
    }
    else if (iVar4 == 4) {
      unnamed_function_12990
                (param1,(undefined4 *)((int)param1 + 0xc),param1 + 3,
                 (undefined4 *)((int)param2 + -0xc));
    }
    else if (iVar4 == 5) {
      unnamed_function_12991
                (param1,(undefined4 *)((int)param1 + 0xc),param1 + 3,
                 (undefined4 *)((int)param1 + 0x24),(undefined4 *)((int)param2 + -0xc));
    }
    else {
      unnamed_function_12992(param1,(undefined4 *)((int)param1 + 0xc),param1 + 3);
      puVar8 = param1 + 3;
      for (puVar5 = (undefined8 *)((int)param1 + 0x24); puVar5 != param2;
          puVar5 = (undefined8 *)((int)puVar5 + 0xc)) {
        uVar12 = (uint)*(char *)((int)puVar5 + 0xb);
        puVar1 = *(undefined8 **)puVar5;
        if (-1 < (int)uVar12) {
          puVar1 = puVar5;
        }
        uVar14 = (uint)*(char *)((int)puVar8 + 0xb);
        puVar7 = *(undefined8 **)puVar8;
        if (-1 < (int)uVar14) {
          puVar7 = puVar8;
        }
        uVar13 = *(uint *)((int)puVar8 + 4);
        if (-1 < (int)uVar14) {
          uVar13 = uVar14;
        }
        uVar14 = *(uint *)((int)puVar5 + 4);
        if (-1 < (int)uVar12) {
          uVar14 = uVar12;
        }
        uVar12 = uVar13;
        if (uVar14 <= uVar13) {
          uVar12 = uVar14;
        }
        iVar4 = unnamed_function_14743(puVar1,puVar7,uVar12);
        if (iVar4 == 0) {
          if (uVar14 < uVar13) goto code_r0x80f21bc9;
        }
        else if (iVar4 < 0) {
code_r0x80f21bc9:
          uStack_18 = *(undefined4 *)(puVar5 + 1);
          uStack_20 = *puVar5;
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar8 + 1);
          *puVar5 = *puVar8;
          *(undefined1 *)puVar8 = 0;
          *(undefined1 *)((int)puVar8 + 0xb) = 0;
          iVar4 = iVar9;
          do {
            puVar7 = (undefined8 *)((int)param1 + iVar4 + 0x18);
            uVar12 = (uint)uStack_18._3_1_;
            puVar1 = (undefined8 *)uStack_20;
            if (-1 < (int)uVar12) {
              puVar1 = &uStack_20;
            }
            puVar11 = (undefined8 *)((int)param1 + iVar4 + 0xc);
            pcVar15 = (char *)((int)param1 + iVar4 + 0x17);
            uVar14 = (uint)*pcVar15;
            param2_00 = *(undefined8 **)puVar11;
            if (-1 < (int)uVar14) {
              param2_00 = puVar11;
            }
            uVar13 = *(uint *)((int)param1 + iVar4 + 0x10);
            if (-1 < (int)uVar14) {
              uVar13 = uVar14;
            }
            uVar14 = uStack_20._4_4_;
            if (-1 < (int)uVar12) {
              uVar14 = uVar12;
            }
            uVar12 = uVar13;
            if (uVar14 <= uVar13) {
              uVar12 = uVar14;
            }
            iVar3 = unnamed_function_14743(puVar1,param2_00,uVar12);
            if (((iVar3 == 0) && (iVar3 = -1, puVar1 = puVar7, uVar13 <= uVar14)) ||
               (puVar1 = puVar8, -1 < iVar3)) break;
            puVar8 = (undefined8 *)((int)puVar8 + -0xc);
            *(undefined4 *)((int)param1 + iVar4 + 0x20) =
                 *(undefined4 *)((int)param1 + iVar4 + 0x14);
            *puVar7 = *puVar11;
            *(undefined1 *)puVar11 = 0;
            *pcVar15 = '\0';
            iVar4 = iVar4 + -0xc;
            puVar1 = param1;
          } while (iVar4 != -0x18);
          *(undefined4 *)(puVar1 + 1) = uStack_18;
          *puVar1 = uStack_20;
          iVar2 = iVar2 + 1;
          if (iVar2 == 8) {
            return (uint)((undefined8 *)((int)puVar5 + 0xc) == param2);
          }
        }
        iVar9 = iVar9 + 0xc;
        puVar8 = puVar5;
      }
    }
  }
  return 1;
}



/* F12994   WASM index 12994  Address 0x80f21d19 */

undefined8 * unnamed_function_12994(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x20);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined1 *)((int)puVar1 + 0x1c) = *(undefined1 *)((int)param1 + 0x1c);
  return puVar1;
}



/* F12995   WASM index 12995  Address 0x80f21da0 */

void unnamed_function_12995(int param1)

{
  int *piVar1;
  int iVar2;
  
  if (param1 != 0) {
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
    unnamed_function_14769(param1);
  }
  return;
}



/* F12996   WASM index 12996  Address 0x80f21e1d */

void unnamed_function_12996(int *param1,undefined4 param2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 param1_00;
  
  puVar2 = (undefined4 *)*param1;
  if (*(int *)(puVar2[1] + 0x140) == puVar2[2]) {
    param1_00 = *puVar2;
    iVar1 = unnamed_function_739(puVar2[2],puVar2 + 4);
    if (iVar1 != 0) {
      unnamed_function_12986(param1_00,puVar2 + 4,(uint)*(byte *)(puVar2 + 7));
      return;
    }
    iVar1 = puVar2[8];
    if (iVar1 != 0) {
      (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,puVar2[10] + 1);
    }
  }
  return;
}



/* F12997   WASM index 12997  Address 0x80f21e7c */

void unnamed_function_12997(int *param1,undefined4 param2)

{
  int iVar1;
  
  iVar1 = *(int *)*param1;
  if (iVar1 != 0) {
    (**(code **)((ulonglong)*(uint *)(iVar1 + 8) * 4))(iVar1,((int *)*param1)[2] + 1);
  }
  return;
}



/* F12998   WASM index 12998  Address 0x80f21ea1 */

undefined8 * unnamed_function_12998(undefined8 *param1)

{
  undefined8 *puVar1;
  int iVar2;
  
  puVar1 = (undefined8 *)export::_Znwm(0x2c);
  *puVar1 = *param1;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param1 + 1);
  iVar2 = *(int *)((int)param1 + 0xc);
  *(int *)((int)puVar1 + 0xc) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(char *)((int)param1 + 0x1b) < '\0') {
    export::
    _ZNSt3__212basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEE25__init_copy_ctor_externalEPKcm
              (puVar1 + 2,*(undefined4 *)(param1 + 2),*(undefined4 *)((int)param1 + 0x14));
  }
  else {
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(param1 + 3);
    puVar1[2] = param1[2];
  }
  *(undefined1 *)((int)puVar1 + 0x1c) = *(undefined1 *)((int)param1 + 0x1c);
  *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param1 + 4);
  iVar2 = *(int *)((int)param1 + 0x24);
  *(int *)((int)puVar1 + 0x24) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(param1 + 5);
  return puVar1;
}



/* F12999   WASM index 12999  Address 0x80f21f5b */

void unnamed_function_12999(int param1)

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
    unnamed_function_14769(param1);
  }
  return;
}


